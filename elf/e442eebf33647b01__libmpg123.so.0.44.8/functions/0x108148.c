// 功能：功能未能确认；函数体调用了 FUN_001057ac、FUN_00108058。
// rea decompile_all
// name: FUN_00108148
// address: 0x108148
// body: available
// range: 0x108148-0x108333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00108148(long param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  
  lVar3 = FUN_001057ac();
  *(long *)(param_2 + 6) = lVar3 >> ((ulong)*(uint *)(param_1 + 0x7080) & 0x3f);
  iVar1 = FUN_00108058(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 0xf & 1) == 0) {
LAB_001081a8:
      if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 0xf & 1) == 0) {
        return 0;
      }
      if (*(long *)(param_1 + 0x7078) != 0) {
        return 0;
      }
      if (*(int *)(param_1 + 0x7080) != 0) {
        return 0;
      }
      iVar1 = param_2[4];
      uVar4 = FUN_001057ac(param_1);
      iVar2 = FUN_0010800c(param_1 + 0x7068,uVar4);
      if (iVar2 < 0) {
        return 0;
      }
      lVar3 = (long)(iVar1 + -1) * 0x78;
      pcVar7 = (char *)(param_1 + (long)param_3 + (long)iVar2 * 0xc + 0x70ac + lVar3);
      for (iVar1 = param_3; iVar1 < param_4; iVar1 = iVar1 + 1) {
        pcVar5 = pcVar7;
        iVar8 = iVar2;
        while (iVar8 = iVar8 + 1, iVar8 < 9) {
          if (*pcVar5 != '\0') {
            uVar6 = (&DAT_0011d838)[iVar1];
            *(undefined8 *)(param_2 + 6) = (&DAT_0011d7f0)[iVar8];
            goto LAB_001082f8;
          }
          pcVar5 = pcVar5 + 0xc;
        }
        pcVar7 = pcVar7 + 1;
      }
      pcVar7 = (char *)(param_1 + (long)iVar2 * 0xc + lVar3 + (long)param_3 + 0x7094);
      do {
        if (param_4 <= param_3) {
          return 0;
        }
        pcVar5 = pcVar7;
        iVar1 = iVar2;
        while (iVar1 = iVar1 + -1, iVar1 != -1) {
          if (*pcVar5 != '\0') {
            uVar6 = (&DAT_0011d838)[param_3];
            *(undefined8 *)(param_2 + 6) = (&DAT_0011d7f0)[iVar1];
LAB_001082f8:
            *param_2 = uVar6;
            return 1;
          }
          pcVar5 = pcVar5 + -0xc;
        }
        param_3 = param_3 + 1;
        pcVar7 = pcVar7 + 1;
      } while( true );
    }
    *(long *)(param_2 + 6) = *(long *)(param_2 + 6) >> 1;
    iVar1 = FUN_00108058(param_1,param_2,param_3,param_4);
    if (iVar1 == 0) {
      *(long *)(param_2 + 6) = *(long *)(param_2 + 6) >> 1;
      iVar1 = FUN_00108058(param_1,param_2,param_3,param_4);
      if (iVar1 == 0) goto LAB_001081a8;
    }
  }
  return 1;
}

