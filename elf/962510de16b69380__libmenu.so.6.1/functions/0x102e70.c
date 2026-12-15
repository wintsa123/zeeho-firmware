// 功能：功能未能确认；可见对 _nc_Calculate_Text_Width、set_menu_format 的调用。
// rea decompile_all
// name: _nc_Connect_Items
// address: 0x102e70
// body: available
// range: 0x102e70-0x102f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d67d934c46c8b6d9bd58d29e8c0db3d9991f1121d42268ae6e0b07454cc8e6ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 _nc_Connect_Items(long param_1,long *param_2)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  
  if (param_2 != (long *)0x0 && param_1 != 0) {
    for (plVar4 = param_2; *plVar4 != 0; plVar4 = plVar4 + 1) {
      if (*(long *)(*plVar4 + 0x20) != 0) goto LAB_00102f84;
    }
    lVar5 = 0;
    while( true ) {
      lVar7 = param_2[lVar5];
      if (lVar7 == 0) break;
      if ((*(uint *)(param_1 + 0xb0) & 1) != 0) {
        *(undefined1 *)(lVar7 + 0x3a) = 0;
      }
      *(long *)(lVar7 + 0x20) = param_1;
      *(short *)(lVar7 + 0x34) = (short)lVar5;
      lVar5 = lVar5 + 1;
    }
    if ((int)lVar5 != 0) {
      *(short *)(param_1 + 0x58) = (short)lVar5;
      uVar9 = 0;
      uVar8 = 0;
      *(long **)(param_1 + 0x50) = param_2;
      plVar4 = param_2;
      while (*plVar4 != 0) {
        uVar3 = _nc_Calculate_Text_Width();
        if (uVar8 < uVar3) {
          uVar8 = uVar3;
        }
        uVar3 = _nc_Calculate_Text_Width(*plVar4 + 0x10);
        if (uVar9 < uVar3) {
          uVar9 = uVar3;
        }
        plVar4 = plVar4 + 1;
      }
      *(short *)(param_1 + 0xe) = (short)uVar8;
      *(short *)(param_1 + 0x10) = (short)uVar9;
      puVar6 = malloc((ulong)((int)(short)uVar8 + 1));
      *(undefined1 **)(param_1 + 0x20) = puVar6;
      if (puVar6 != (undefined1 *)0x0) {
        sVar1 = *(short *)(param_1 + 10);
        sVar2 = *(short *)(param_1 + 8);
        *puVar6 = 0;
        *(undefined2 *)(param_1 + 0x28) = 0;
        set_menu_format(param_1,(long)sVar2,(long)sVar1);
        *(long *)(param_1 + 0x60) = *param_2;
        *(undefined2 *)(param_1 + 0x68) = 0;
        return 1;
      }
    }
LAB_00102f84:
    FUN_00102e04(param_1,param_2);
  }
  return 0;
}

