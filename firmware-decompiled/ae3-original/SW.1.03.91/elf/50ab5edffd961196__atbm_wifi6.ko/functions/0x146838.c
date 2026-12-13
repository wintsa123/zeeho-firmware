// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: ieee80211_key_alloc
// address: 0x146838
// body: available
// range: 0x146838-0x1469cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long ieee80211_key_alloc(undefined4 param_1,uint param_2,size_t param_3,void *param_4,
                        undefined8 param_5,undefined2 *param_6)

{
  undefined4 *puVar1;
  code *pcVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar8;
  undefined1 *puVar7;
  
  _mcount();
  if (5 < param_2) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x1469c4);
    (*pcVar2)();
  }
  lVar3 = atbm_mem_zalloc(param_3 + 0x1f8,0x24000c0);
  if (lVar3 == 0) {
    lVar3 = -0xc;
  }
  else {
    *(undefined1 *)(lVar3 + 0x1ef) = 0;
    *(char *)(lVar3 + 0x1f0) = (char)param_2;
    *(char *)(lVar3 + 0x1f1) = (char)param_3;
    *(undefined4 *)(lVar3 + 0x28) = 0;
    *(undefined4 *)(lVar3 + 0x1e8) = param_1;
    switch(param_1) {
    case 0xfac01:
    case 0xfac05:
      *(undefined1 *)(lVar3 + 0x1ed) = 4;
      *(undefined1 *)(lVar3 + 0x1ec) = 4;
      break;
    case 0xfac02:
      *(undefined1 *)(lVar3 + 0x1ed) = 8;
      *(undefined1 *)(lVar3 + 0x1ec) = 0xc;
      if (param_6 != (undefined2 *)0x0) {
        puVar6 = (undefined4 *)(lVar3 + 0x4c);
        do {
          puVar1 = puVar6 + 6;
          *puVar6 = *(undefined4 *)(param_6 + 1);
          *(undefined2 *)(puVar6 + 1) = *param_6;
          puVar6 = puVar1;
        } while ((undefined4 *)(lVar3 + 0x1cc) != puVar1);
      }
      *(undefined2 *)(lVar3 + 0x30) = 0;
      *(undefined2 *)(lVar3 + 0x32) = 0;
      break;
    case 0xfac04:
      *(undefined1 *)(lVar3 + 0x1ed) = 8;
      *(undefined1 *)(lVar3 + 0x1ec) = 8;
      if (param_6 != (undefined2 *)0x0) {
        puVar5 = (undefined1 *)(lVar3 + 0x38);
        do {
          puVar8 = (undefined1 *)((long)param_6 + 5);
          puVar4 = puVar5;
          do {
            puVar7 = puVar8 + -1;
            *puVar4 = *puVar8;
            puVar8 = puVar7;
            puVar4 = puVar4 + 1;
          } while (puVar7 != (undefined1 *)((long)param_6 + -1));
          puVar5 = puVar5 + 6;
        } while (puVar5 != (undefined1 *)(lVar3 + 0x9e));
      }
      break;
    case 0xfac06:
      *(undefined1 *)(lVar3 + 0x1ed) = 0;
      *(undefined1 *)(lVar3 + 0x1ec) = 0x12;
      if (param_6 != (undefined2 *)0x0) {
        puVar5 = (undefined1 *)(lVar3 + 0x38);
        puVar8 = (undefined1 *)((long)param_6 + 5);
        do {
          puVar4 = puVar5 + 1;
          *puVar5 = *puVar8;
          puVar5 = puVar4;
          puVar8 = puVar8 + -1;
        } while (puVar4 != (undefined1 *)(lVar3 + 0x3e));
      }
    }
    memcpy((void *)(lVar3 + 0x1f2),param_4,param_3);
    *(long *)(lVar3 + 0x18) = lVar3 + 0x18;
    *(long *)(lVar3 + 0x20) = lVar3 + 0x18;
  }
  return lVar3;
}

