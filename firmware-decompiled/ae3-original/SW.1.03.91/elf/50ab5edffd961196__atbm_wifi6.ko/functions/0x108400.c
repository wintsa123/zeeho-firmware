// 功能：功能未能确认；可见对 _mcount、ieee80211_configure_filter 的调用。
// rea decompile_all
// name: FUN_00108400
// address: 0x108400
// body: available
// range: 0x108400-0x108453 inclusive
// range: 0x108458-0x108553 inclusive
// range: 0x108558-0x10856b inclusive
// range: 0x108570-0x10859f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00108400(long param_1,long param_2,long *param_3)

{
  long *plVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  code *pcVar6;
  
  _mcount();
  if ((*(uint *)(param_3 + 2) >> 7 & 1) == 0) {
    uVar4 = (**(code **)(*(long *)(param_1 + 0x100) + 0x90))(param_1,param_2 + 0xc70,param_3);
  }
  else {
    if (*(int *)(param_2 + 0xc70) == 2) {
      if ((*(uint *)(param_3 + 2) >> 8 & 1) == 0) {
        *(uint *)(param_2 + 0x168) = *(uint *)(param_2 + 0x168) | 1;
        *(uint *)(param_2 + 0x73c) = *(uint *)(param_2 + 0x73c) | 0x40;
        ieee80211_configure_filter(param_2);
LAB_0010848c:
        plVar1 = param_3 + 1;
        if ((*(uint *)(param_3 + 2) & 0x40) == 0) {
          plVar1 = (long *)0x0;
        }
        lVar5 = ieee80211_probereq_get
                          (param_1,param_2 + 0xc70,0,0,*(undefined8 *)(*param_3 + 0x18),
                           *(undefined8 *)(*param_3 + 0x20),plVar1);
        if (lVar5 != 0) {
          uVar3 = *(uint *)(lVar5 + 0x28);
          *(uint *)(lVar5 + 0x28) = uVar3 | 0x10004;
          uVar2 = **(undefined4 **)(*param_3 + 0x88);
          *(uint *)(lVar5 + 0x28) = uVar3 | 0x1001e;
          *(char *)(lVar5 + 0x2c) = (char)uVar2;
          *(long *)(lVar5 + 0x48) = param_2 + 0xc70;
          if (*(char *)(param_2 + 0xda6) != '\0') {
            *(uint *)(lVar5 + 0x28) = uVar3 | 0x801001e;
          }
          ieee80211_tx_skb(param_2,lVar5);
        }
        uVar3 = 10000;
        if ((uint)(*(int *)(*param_3 + 0xc) * 300) < 0x2711) {
          uVar3 = *(int *)(*param_3 + 0xc) * 100;
        }
        *(ulong *)(param_1 + 0xe80) = (ulong)uVar3;
        ieee80211_scan_completed(param_1,0);
        return 0;
      }
      pcVar6 = *(code **)(*(long *)(param_1 + 0x100) + 0x1c0);
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(param_1,param_2 + 0xc70,*(undefined8 *)(*param_3 + 0x88));
        goto LAB_0010848c;
      }
    }
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

