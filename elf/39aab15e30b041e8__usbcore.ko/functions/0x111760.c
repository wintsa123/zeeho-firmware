// 功能：功能未能确认；可见对 _mcount、usb_driver_release_interface 的调用。
// rea decompile_all
// name: usb_suspend
// address: 0x111760
// body: available
// range: 0x111760-0x1118a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_suspend(long param_1,int param_2)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  _mcount();
  lVar8 = *(long *)(param_1 + 0x2d8);
  if ((lVar8 != 0) && (uVar3 = (uint)*(byte *)(lVar8 + 4), *(byte *)(lVar8 + 4) != 0)) {
    plVar6 = (long *)(lVar8 + 0x98);
    iVar5 = 0;
    do {
      while( true ) {
        lVar7 = *plVar6;
        iVar5 = iVar5 + 1;
        plVar6 = plVar6 + 1;
        lVar2 = *(long *)(lVar7 + 0xc0);
        if ((lVar2 == 0) || ((*(long *)(lVar2 + -0x48) != 0 && (*(long *)(lVar2 + -0x40) != 0))))
        break;
        usb_driver_release_interface(lVar2 + -0x68,lVar7);
        *(byte *)(lVar7 + 0x28) = *(byte *)(lVar7 + 0x28) | 0x20;
        uVar3 = (uint)*(byte *)(lVar8 + 4);
        if ((int)(uint)*(byte *)(lVar8 + 4) <= iVar5) goto LAB_001117f8;
      }
    } while (iVar5 < (int)uVar3);
  }
LAB_001117f8:
  if (param_2 == 1 || param_2 == 8) {
    if (*(int *)(param_1 + -0x80) != 8) {
      *(byte *)(param_1 + 0x440) = *(byte *)(param_1 + 0x440) & 0xfe;
    }
  }
  else {
    if (((*(byte *)(param_1 + 0xac) & 1) == 0) || (*(long *)(param_1 + 0xe8) == 0)) {
      iVar5 = *(int *)(param_1 + -0x80);
      bVar4 = 0;
      bVar1 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + -0x80);
      bVar4 = 1;
      bVar1 = 1;
    }
    if ((iVar5 == 8) && (bVar1 != (*(byte *)(param_1 + 0x440) & 1))) {
      __pm_runtime_resume(param_1,0);
    }
    *(byte *)(param_1 + 0x440) = *(byte *)(param_1 + 0x440) & 0xfe | bVar4;
  }
  FUN_00110890(param_1 + -0x98,param_2);
  return;
}

