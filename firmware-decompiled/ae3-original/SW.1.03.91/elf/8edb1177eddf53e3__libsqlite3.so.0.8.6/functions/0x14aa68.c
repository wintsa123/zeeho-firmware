// 功能：功能未能确认；函数体调用了 FUN_00149a14、FUN_001151e4。
// rea decompile_all
// name: FUN_0014aa68
// address: 0x14aa68
// body: available
// range: 0x14aa68-0x14ac2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014aa68(undefined8 *param_1,undefined8 *param_2,int *param_3,char *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  long *plVar5;
  char *extraout_x12;
  long *plVar6;
  long lVar7;
  int iVar8;
  undefined8 uVar9;
  int local_4;
  
  if (param_3 == (int *)0x0) {
    return 0;
  }
  plVar6 = (long *)(param_3 + 2);
  uVar9 = *param_1;
  uVar2 = *(undefined4 *)*param_2;
  iVar8 = 0;
  do {
    if (*param_3 <= iVar8) {
      uVar9 = FUN_00149a14(uVar9,param_2,param_3,param_4);
      return uVar9;
    }
    lVar7 = *plVar6;
    pcVar4 = (char *)FUN_001151e4(lVar7);
    if (*param_4 == 'G') {
LAB_0014ab28:
      iVar3 = FUN_0011e408(pcVar4,&local_4);
      if (iVar3 != 0) {
        if (0xfffe < local_4 - 1U) {
          FUN_001454c0(uVar9,"%r %s BY term out of range - should be between 1 and %d",iVar8 + 1,
                       param_4,uVar2);
          return 1;
        }
        goto LAB_0014ab84;
      }
      *(undefined2 *)((long)plVar6 + 0x1c) = 0;
      iVar3 = FUN_001459ec(param_1,lVar7);
      uVar1 = 0;
      if (iVar3 != 0) {
        return 1;
      }
      while( true ) {
        if (*(int *)*param_2 <= (int)uVar1) break;
        iVar3 = FUN_0014a62c(0,lVar7,*(undefined8 *)
                                      ((long)*param_2 +
                                      (-(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 |
                                      (ulong)uVar1 << 5) + 8),0xffffffff);
        if (iVar3 == 0) {
          if (*(long *)(lVar7 + 0x48) != 0) {
            for (plVar5 = param_2 + 0xe; *plVar5 != 0; plVar5 = (long *)(*plVar5 + 0x30)) {
              if (*(long *)(lVar7 + 0x48) == *plVar5) {
                *plVar5 = *(long *)(*(long *)(lVar7 + 0x48) + 0x30);
              }
            }
          }
          *(short *)((long)plVar6 + 0x1c) = (short)uVar1 + 1;
        }
        uVar1 = uVar1 + 1;
      }
    }
    else {
      if (*pcVar4 != ';') {
        local_4 = 0;
        goto LAB_0014ab28;
      }
      local_4 = FUN_0011e1d0(*param_2,pcVar4);
      pcVar4 = extraout_x12;
      if (local_4 < 1) goto LAB_0014ab28;
LAB_0014ab84:
      *(short *)((long)plVar6 + 0x1c) = (short)local_4;
    }
    iVar8 = iVar8 + 1;
    plVar6 = plVar6 + 4;
  } while( true );
}

