// 功能：功能未能确认；可见对 png_create_read_struct、png_create_info_struct 的调用。
// rea decompile_all
// name: FUN_0042b894
// address: 0x42b894
// body: available
// range: 0x42b894-0x42ba43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042b894(long *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  __jmp_buf_tag *__env;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  long *local_8;
  
  FUN_00441140("Reading PNG file %s\n",*param_2);
  local_8 = (long *)FUN_0044408c(param_2);
  if ((*(uint *)((long)local_8 + *(long *)(*local_8 + -0x18) + 0x20) & 5) == 0) {
    puVar6 = (undefined8 *)param_1[1];
    uVar5 = png_create_read_struct("1.6.36",0,0,0);
    *puVar6 = uVar5;
    plVar7 = (long *)param_1[1];
    if (*plVar7 == 0) {
      pcVar3 = "Couldn\'t create libpng read struct\n";
    }
    else {
      lVar4 = png_create_info_struct();
      plVar7[1] = lVar4;
      if (((undefined8 *)param_1[1])[1] != 0) {
        __env = (__jmp_buf_tag *)png_set_longjmp_fn(*(undefined8 *)param_1[1],longjmp,0x138);
        iVar1 = _setjmp(__env);
        if (iVar1 == 0) {
          png_set_read_fn(*(undefined8 *)param_1[1],local_8,&LAB_0042bac0);
          png_read_png(*(undefined8 *)param_1[1],((undefined8 *)param_1[1])[1],0x2015,0);
          puVar6 = (undefined8 *)param_1[1];
          uVar5 = png_get_rows(*puVar6,puVar6[1]);
          puVar6[2] = uVar5;
          *(undefined4 *)(param_1[1] + 0x1c) = 0;
          iVar1 = (**(code **)(*param_1 + 0x10))(param_1);
          iVar2 = (**(code **)(*param_1 + 0x20))(param_1);
          uVar5 = 1;
          *(int *)(param_1[1] + 0x20) = iVar1 * iVar2;
          goto LAB_0042ba24;
        }
        uVar5 = *param_2;
        pcVar3 = "libpng error while reading file %s\n";
        goto LAB_0042b8ec;
      }
      pcVar3 = "Couldn\'t create libpng info struct\n";
    }
    FUN_004411f0(pcVar3);
  }
  else {
    uVar5 = *param_2;
    pcVar3 = "Cannot open file %s!\n";
LAB_0042b8ec:
                    /* try { // try from 0042b8ec to 0042ba0f has its CatchHandler @ 0042ba44 */
    FUN_004411f0(pcVar3,uVar5);
  }
  uVar5 = 0;
LAB_0042ba24:
  FUN_0041e518(&local_8);
  return uVar5;
}

