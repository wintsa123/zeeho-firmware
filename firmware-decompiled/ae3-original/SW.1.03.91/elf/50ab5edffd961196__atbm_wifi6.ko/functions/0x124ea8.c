// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: ieee80211_build_probe_req
// address: 0x124ea8
// body: available
// range: 0x124ea8-0x124fb3 inclusive
// range: 0x124fb8-0x124fcb inclusive
// range: 0x124fd0-0x124fd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long ieee80211_build_probe_req
               (long param_1,undefined4 *param_2,undefined4 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,long param_7,char param_8)

{
  undefined1 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  _mcount();
  lVar5 = *(long *)(param_1 + 0x160);
  lVar3 = atbm_mem_alloc(param_7 + 200,0x24000c0);
  if (lVar3 == 0) {
    lVar5 = 0;
  }
  else {
    uVar1 = 0;
    if (param_8 == '\0') {
      uVar1 = ieee80211_frequency_to_channel(*(undefined2 *)(*(long *)(lVar5 + 0x13c0) + 4));
    }
    iVar2 = ieee80211_build_preq_ies
                      (param_1,lVar3,param_6,param_7,**(undefined4 **)(lVar5 + 0x13c0),param_3,uVar1
                      );
    lVar5 = ieee80211_probereq_get(lVar5,param_1 + 0xc70,param_4,param_5,lVar3,(long)iVar2,0);
    if (lVar5 != 0) {
      if (param_2 != (undefined4 *)0x0) {
        lVar4 = *(long *)(lVar5 + 200);
        *(undefined4 *)(lVar4 + 4) = *param_2;
        *(undefined4 *)(lVar4 + 6) = *(undefined4 *)((long)param_2 + 2);
        *(undefined4 *)(lVar4 + 0x10) = *param_2;
        *(undefined4 *)(lVar4 + 0x12) = *(undefined4 *)((long)param_2 + 2);
      }
      *(uint *)(lVar5 + 0x28) = *(uint *)(lVar5 + 0x28) | 0x10000;
    }
    atbm_mem_free(lVar3);
  }
  return lVar5;
}

