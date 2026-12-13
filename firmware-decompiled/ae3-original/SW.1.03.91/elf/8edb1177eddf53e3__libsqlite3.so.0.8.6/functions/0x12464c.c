// 功能：功能未能确认；检查条件 *param_2 == 0。
// rea decompile_all
// name: FUN_0012464c
// address: 0x12464c
// body: available
// range: 0x12464c-0x124753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012464c(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 extraout_x10;
  long extraout_x10_00;
  undefined8 extraout_x10_01;
  undefined8 extraout_x11;
  long extraout_x11_00;
  undefined8 extraout_x11_01;
  long extraout_x11_02;
  undefined8 extraout_x12;
  long *extraout_x12_00;
  undefined8 extraout_x12_01;
  long *extraout_x12_02;
  long extraout_x13;
  undefined4 *puVar3;
  undefined4 *extraout_x14;
  undefined4 *extraout_x14_00;
  undefined4 local_34 [13];
  
  puVar3 = local_34;
  do {
    if (*param_2 == 0) {
      return 0;
    }
    iVar1 = FUN_00124064(param_1,param_2,puVar3);
    if (iVar1 != 0) {
      return 0x10b;
    }
    FUN_001245dc(extraout_x11,extraout_x12,local_34[0],extraout_x10);
    lVar2 = 8;
    while( true ) {
      param_1 = extraout_x11_00;
      param_2 = extraout_x12_00;
      puVar3 = extraout_x14;
      if (((ulong)(*(byte *)(extraout_x11_00 + 0x25) + 1 >> 1) + 1) * 8 == lVar2) break;
      if (*(char *)(extraout_x11_00 + 0x26) == '\x01') {
        if (((int)*(float *)(extraout_x13 + lVar2) < (int)*(float *)(extraout_x10_00 + lVar2)) ||
           (*(int *)(extraout_x10_00 + lVar2 + 4) < *(int *)(extraout_x13 + lVar2 + 4)))
        goto LAB_00124708;
      }
      else if ((*(float *)(extraout_x13 + lVar2) < *(float *)(extraout_x10_00 + lVar2)) ||
              (*(float *)(extraout_x10_00 + lVar2 + 4) < *(float *)(extraout_x13 + lVar2 + 4))) {
LAB_00124708:
        FUN_00120348(*(byte *)(extraout_x11_00 + 0x25),*(char *)(extraout_x11_00 + 0x26),
                     extraout_x10_00,extraout_x13);
        FUN_00118044(extraout_x11_01,extraout_x12_01,extraout_x10_01,local_34[0]);
        param_1 = extraout_x11_02;
        param_2 = extraout_x12_02;
        puVar3 = extraout_x14_00;
        break;
      }
      lVar2 = lVar2 + 8;
    }
  } while( true );
}

