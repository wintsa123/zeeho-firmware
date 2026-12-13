// 功能：功能未能确认；函数体调用了 FUN_0044c958、FUN_0044ca00。
// rea decompile_all
// name: FUN_0044cb80
// address: 0x44cb80
// body: available
// range: 0x44cb80-0x44cc2b inclusive
// range: 0x44cc30-0x44ccd3 inclusive
// range: 0x44ccd8-0x44cd73 inclusive
// range: 0x44cd78-0x44ce0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044cb80(long *param_1,int param_2,ulong param_3,int param_4,uint param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  
  param_3 = param_3 & 0xffffffff;
  do {
    while( true ) {
      lVar12 = (long)param_2;
      lVar11 = *param_1;
      lVar14 = lVar12 * 0x10;
      iVar3 = (int)param_3;
      if (*(char *)(lVar11 + lVar14 + 8) != '\x04') break;
      lVar11 = (long)iVar3 * 0x10;
      param_2 = *(int *)(param_1[3] + lVar12 * 4);
      *(undefined4 *)(param_1[5] + lVar11 + 4) = 0;
      uVar4 = FUN_0044c958(param_1,param_2,param_5);
      param_3 = (ulong)uVar4;
      if (uVar4 == 0xffffffff) {
        return 0xc;
      }
      lVar14 = param_1[5];
      *(undefined4 *)(param_1[3] + (long)iVar3 * 4) = *(undefined4 *)(param_1[3] + lVar12 * 4);
      iVar3 = FUN_0044ca00(lVar14 + lVar11,uVar4);
      if (iVar3 < 0) {
        return 0xc;
      }
    }
    lVar7 = param_1[5];
    lVar10 = lVar7 + lVar14;
    if (*(int *)(lVar10 + 4) == 0) {
      *(undefined4 *)(param_1[3] + (long)iVar3 * 4) = *(undefined4 *)(param_1[3] + lVar12 * 4);
      return 0;
    }
    if (*(int *)(lVar10 + 4) == 1) {
      uVar13 = -(param_3 >> 0x1f) & 0xfffffff000000000 | param_3 << 4;
      bVar1 = param_2 == param_4;
      bVar2 = param_2 != iVar3;
      param_2 = **(int **)(lVar10 + 8);
      *(undefined4 *)(lVar7 + uVar13 + 4) = 0;
      if (bVar1 && bVar2) {
        iVar3 = FUN_0044ca00(lVar7 + uVar13,param_2);
        if (iVar3 < 0) {
          return 0xc;
        }
        return 0;
      }
      param_5 = param_5 | *(uint *)(lVar11 + lVar14 + 8) >> 8 & 0x3ff;
      uVar4 = FUN_0044c958(param_1,param_2,param_5);
    }
    else {
      uVar13 = -(param_3 >> 0x1f) & 0xfffffff000000000 | param_3 << 4;
      iVar5 = (int)param_1[2] + -1;
      lVar9 = (long)iVar5;
      iVar3 = **(int **)(lVar10 + 8);
      *(undefined4 *)(lVar7 + uVar13 + 4) = 0;
      lVar12 = lVar11 + lVar9 * 0x10;
      if ((*(byte *)(lVar12 + 10) & 4) != 0 && 0 < iVar5) {
        lVar10 = lVar9 * 0x10 - lVar12;
        do {
          lVar7 = lVar9 * 4;
          lVar9 = lVar9 + -1;
          if ((iVar3 == *(int *)(param_1[4] + lVar7)) &&
             (param_5 == (*(uint *)(lVar12 + 8) >> 8 & 0x3ff))) {
            iVar3 = FUN_0044ca00();
            if (iVar3 < 0) {
              return 0xc;
            }
            goto LAB_0044cc78;
          }
          lVar12 = lVar11 + lVar12 + lVar10 + -0x10;
          iVar5 = iVar5 + -1;
        } while ((*(byte *)(lVar12 + 10) & 4) != 0 && 0 < iVar5);
      }
      iVar5 = FUN_0044c958(param_1,iVar3,param_5);
      if (iVar5 == -1) {
        return 0xc;
      }
      iVar6 = FUN_0044ca00(param_1[5] + uVar13,iVar5);
      if (iVar6 < 0) {
        return 0xc;
      }
      uVar8 = FUN_0044cb80(param_1,iVar3,iVar5,param_4,param_5);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
LAB_0044cc78:
      param_2 = *(int *)(*(long *)(param_1[5] + lVar14 + 8) + 4);
      uVar4 = FUN_0044c958(param_1,param_2,param_5);
    }
    if (uVar4 == 0xffffffff) {
      return 0xc;
    }
    param_3 = (ulong)uVar4;
    iVar3 = FUN_0044ca00(param_1[5] + uVar13,param_3);
    if (iVar3 < 0) {
      return 0xc;
    }
  } while( true );
}

