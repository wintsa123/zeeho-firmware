// 功能：功能未能确认；检查条件 *param_2 == 1。
// rea decompile_all
// name: FUN_00139fb8
// address: 0x139fb8
// body: available
// range: 0x139fb8-0x13a29f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00139fb8(undefined8 param_1,int *param_2)

{
  short *psVar1;
  long lVar2;
  int iVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  undefined2 *puVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  short sVar16;
  short local_10 [4];
  short local_8 [4];
  
  iVar6 = param_2[5];
  param_2[5] = iVar6 + 1;
  param_2[8] = 0;
  param_2[9] = 0;
  if (param_2[3] < iVar6 + 1) {
    memset(*(void **)(param_2 + 10),0,(long)(param_2[2] * *param_2));
  }
  else {
    iVar6 = FUN_0012e8bc(*(undefined8 *)(param_2 + 0xc),1,(long)param_2[1],param_1);
    if ((param_2[1] == iVar6) ||
       (FUN_0012b2d0(param_1,"*** Warning : short read (%d != %d).\n",iVar6), 0 < iVar6)) {
      if (*param_2 == 1) {
        local_10[0] = FUN_00139f68(param_1,param_2,**(undefined1 **)(param_2 + 0xc));
        lVar7 = *(long *)(param_2 + 0xc);
        iVar6 = 7;
        local_8[1] = 0;
        puVar11 = *(undefined2 **)(param_2 + 10);
        local_8[0] = *(short *)(lVar7 + 1);
        puVar11[1] = *(undefined2 *)(lVar7 + 3);
        *puVar11 = *(undefined2 *)(lVar7 + 5);
      }
      else {
        local_10[0] = FUN_00139f68(param_1,param_2,**(undefined1 **)(param_2 + 0xc));
        local_10[1] = FUN_00139f68(param_1,param_2,*(undefined1 *)(*(long *)(param_2 + 0xc) + 1));
        lVar7 = *(long *)(param_2 + 0xc);
        iVar6 = 0xe;
        local_8[0] = *(short *)(lVar7 + 2);
        local_8[1] = *(undefined2 *)(lVar7 + 4);
        puVar11 = *(undefined2 **)(param_2 + 10);
        puVar11[2] = *(undefined2 *)(lVar7 + 6);
        puVar11[3] = *(undefined2 *)(lVar7 + 8);
        *puVar11 = *(undefined2 *)(lVar7 + 10);
        puVar11[1] = *(undefined2 *)(lVar7 + 0xc);
      }
      iVar3 = *param_2;
      iVar15 = param_2[1];
      uVar12 = iVar3 << 1;
      lVar13 = (long)(int)uVar12;
      lVar9 = lVar13 << 1;
      for (lVar7 = 0; iVar6 + (int)lVar7 < iVar15; lVar7 = lVar7 + 1) {
        bVar4 = *(byte *)(*(long *)(param_2 + 0xc) + lVar7 + (long)iVar6);
        lVar14 = *(long *)(param_2 + 10);
        *(ushort *)(lVar14 + lVar9) = (ushort)(bVar4 >> 4);
        lVar14 = lVar14 + lVar9;
        lVar9 = lVar9 + 4;
        *(ushort *)(lVar14 + 2) = bVar4 & 0xf;
      }
      iVar6 = param_2[2];
      lVar7 = (lVar13 - iVar3) * 2;
      while ((int)uVar12 < iVar3 * iVar6) {
        if (iVar3 < 2) {
          uVar10 = 0;
        }
        else {
          uVar10 = -(uVar12 & 1);
          if (-1 < (int)uVar12) {
            uVar10 = uVar12 & 1;
          }
        }
        lVar9 = lVar7 + lVar13;
        lVar14 = *(long *)(param_2 + 10);
        uVar8 = *(ushort *)(lVar14 + lVar9) & 0xf;
        sVar5 = local_8[(int)uVar10];
        sVar16 = (short)((uint)((int)sVar5 * *(int *)(&DAT_0014b888 + (long)(int)uVar8 * 4)) >> 8);
        if (sVar16 < 0x10) {
          sVar16 = 0x10;
        }
        local_8[(int)uVar10] = sVar16;
        if (uVar8 >> 3 != 0) {
          uVar8 = (uint)(short)((short)uVar8 + -0x10);
        }
        lVar2 = lVar14 + lVar7;
        psVar1 = (short *)(lVar14 + lVar7);
        uVar12 = uVar12 + 1;
        lVar7 = lVar7 + 2;
        iVar15 = uVar8 * (int)sVar5 +
                 ((int)*psVar1 * (&DAT_0014b850)[local_10[(int)uVar10]] +
                  (int)*(short *)(lVar2 - lVar13) * (&DAT_0014b86c)[local_10[(int)uVar10]] >> 8);
        if (iVar15 < -0x8000) {
          iVar15 = -0x8000;
        }
        if (0x7fff < iVar15) {
          iVar15 = 0x7fff;
        }
        *(short *)(lVar14 + lVar9) = (short)iVar15;
      }
      return 0;
    }
  }
  return 1;
}

