// 功能：功能未能确认；可见对 CsrSbcMemMove、gettimeofday 的调用。
// rea decompile_all
// name: polyPhaseSynthesisSB8
// address: 0x5a0dc8
// body: available
// range: 0x5a0dc8-0x5a147f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void polyPhaseSynthesisSB8(long *param_1,byte param_2,long param_3,long param_4)

{
  short *psVar1;
  uint *puVar2;
  char *param0;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  char cVar15;
  undefined2 uVar16;
  int iVar17;
  int *piVar18;
  uint *puVar19;
  uint *puVar20;
  short *psVar21;
  int iVar22;
  long lVar23;
  long lVar24;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  if ((((param_1 != (long *)0x0) && ((char *)param_1[4] != (char *)0x0)) && (param_1[6] != 0)) &&
     (*(char *)param_1[4] != '\0')) {
    lVar24 = 0;
    iVar17 = 0;
    param_3 = param_3 + (ulong)param_2 * 0x20;
    while( true ) {
      CsrSbcMemMove((void *)((long)*(void **)(param_4 + lVar24) + 0x40),*(void **)(param_4 + lVar24)
                    ,0x240);
      puVar19 = *(uint **)(param_4 + lVar24);
      piVar18 = *(int **)(*(long *)(*param_1 + (ulong)param_2 * 8) + lVar24);
      if ((piVar18 == (int *)0x0) || (puVar19 == (uint *)0x0)) break;
      uVar12 = ((((*piVar18 + piVar18[3] + piVar18[4] + piVar18[7]) - piVar18[1]) - piVar18[2]) -
               piVar18[5]) - piVar18[6];
      uVar11 = ((int)((uVar12 & 0xffff) * 0x5a82) >> 0x10) + ((int)uVar12 >> 0x10) * 0x5a82;
      *puVar19 = uVar11;
      uVar12 = ((int)((*piVar18 - piVar18[7] & 0xffffU) * 0x471d) >> 0x10) +
               (*piVar18 - piVar18[7] >> 0x10) * 0x471d +
               ((int)((piVar18[1] - piVar18[6] & 0xffffU) * -0x7d8a) >> 0x10) +
               (piVar18[1] - piVar18[6] >> 0x10) * -0x7d8a +
               ((int)((piVar18[2] - piVar18[5] & 0xffffU) * 0x18f9) >> 0x10) +
               (piVar18[2] - piVar18[5] >> 0x10) * 0x18f9 +
               ((int)((piVar18[3] - piVar18[4] & 0xffffU) * 0x6a6e) >> 0x10) +
               (piVar18[3] - piVar18[4] >> 0x10) * 0x6a6e;
      puVar19[1] = uVar12;
      uVar13 = ((*piVar18 + piVar18[7]) - piVar18[3]) - piVar18[4];
      uVar14 = ((piVar18[1] + piVar18[6]) - piVar18[2]) - piVar18[5];
      uVar13 = ((int)((uVar13 & 0xffff) * 0x30fc) >> 0x10) + ((int)uVar13 >> 0x10) * 0x30fc +
               ((int)((uVar14 & 0xffff) * -0x7642) >> 0x10) + ((int)uVar14 >> 0x10) * -0x7642;
      puVar19[2] = uVar13;
      iVar22 = piVar18[1];
      iVar3 = piVar18[6];
      iVar4 = *piVar18;
      iVar5 = piVar18[7];
      iVar6 = piVar18[2];
      iVar7 = piVar18[5];
      iVar8 = piVar18[3];
      iVar9 = piVar18[4];
      puVar19[6] = -uVar13;
      puVar19[7] = -uVar12;
      puVar19[8] = -uVar11;
      puVar19[4] = 0;
      uVar12 = ((int)((iVar4 - iVar5 & 0xffffU) * 0x18f9) >> 0x10) +
               (iVar4 - iVar5 >> 0x10) * 0x18f9 +
               ((int)((iVar22 - iVar3 & 0xffffU) * -0x471d) >> 0x10) +
               (iVar22 - iVar3 >> 0x10) * -0x471d +
               ((int)((iVar6 - iVar7 & 0xffffU) * 0x6a6e) >> 0x10) +
               (iVar6 - iVar7 >> 0x10) * 0x6a6e +
               ((int)((iVar8 - iVar9 & 0xffffU) * -0x7d8a) >> 0x10) +
               (iVar8 - iVar9 >> 0x10) * -0x7d8a;
      puVar19[3] = uVar12;
      puVar19[5] = -uVar12;
      uVar12 = ((int)((*piVar18 - piVar18[7] & 0xffffU) * -0x6a6e) >> 0x10) +
               (*piVar18 - piVar18[7] >> 0x10) * -0x6a6e +
               ((int)((piVar18[1] - piVar18[6] & 0xffffU) * 0x18f9) >> 0x10) +
               (piVar18[1] - piVar18[6] >> 0x10) * 0x18f9 +
               ((int)((piVar18[2] - piVar18[5] & 0xffffU) * 0x7d8a) >> 0x10) +
               (piVar18[2] - piVar18[5] >> 0x10) * 0x7d8a +
               ((int)((piVar18[3] - piVar18[4] & 0xffffU) * 0x471d) >> 0x10) +
               (piVar18[3] - piVar18[4] >> 0x10) * 0x471d;
      puVar19[9] = uVar12;
      uVar13 = ((*piVar18 + piVar18[7]) - piVar18[3]) - piVar18[4];
      uVar11 = ((piVar18[1] + piVar18[6]) - piVar18[2]) - piVar18[5];
      lVar23 = 0;
      uVar13 = ((int)((uVar13 & 0xffff) * -0x7642) >> 0x10) + ((int)uVar13 >> 0x10) * -0x7642 +
               ((int)((uVar11 & 0xffff) * -0x30fc) >> 0x10) + ((int)uVar11 >> 0x10) * -0x30fc;
      puVar19[10] = uVar13;
      uVar11 = ((int)((*piVar18 - piVar18[7] & 0xffffU) * -0x7d8a) >> 0x10) +
               (*piVar18 - piVar18[7] >> 0x10) * -0x7d8a +
               ((int)((piVar18[1] - piVar18[6] & 0xffffU) * -0x6a6e) >> 0x10) +
               (piVar18[1] - piVar18[6] >> 0x10) * -0x6a6e +
               ((int)((piVar18[2] - piVar18[5] & 0xffffU) * -0x471d) >> 0x10) +
               (piVar18[2] - piVar18[5] >> 0x10) * -0x471d +
               ((int)((piVar18[3] - piVar18[4] & 0xffffU) * -0x18f9) >> 0x10) +
               (piVar18[3] - piVar18[4] >> 0x10) * -0x18f9;
      puVar19[0xb] = uVar11;
      iVar22 = *piVar18;
      iVar3 = piVar18[1];
      iVar4 = piVar18[2];
      iVar5 = piVar18[3];
      iVar6 = piVar18[4];
      iVar7 = piVar18[5];
      iVar8 = piVar18[6];
      iVar9 = piVar18[7];
      puVar19[0xd] = uVar11;
      puVar19[0xe] = uVar13;
      puVar19[0xf] = uVar12;
      puVar19[0xc] = ((((((-iVar3 - iVar22) - iVar4) - iVar5) - iVar6) - iVar7) - iVar8) - iVar9 >>
                     1;
      do {
        iVar22 = 0;
        psVar21 = (short *)((long)&C_SB8 + lVar23);
        puVar20 = puVar19;
        do {
          puVar2 = puVar20 + 0x20;
          sVar10 = *psVar21;
          psVar1 = psVar21 + 8;
          psVar21 = psVar21 + 0x10;
          iVar22 = iVar22 - (((int)((int)sVar10 * (*puVar20 & 0xffff)) >> 0x10) +
                             ((int)*puVar20 >> 0x10) * (int)sVar10 +
                            ((int)((int)*psVar1 * (puVar20[0x18] & 0xffff)) >> 0x10) +
                            ((int)puVar20[0x18] >> 0x10) * (int)*psVar1);
          puVar20 = puVar2;
        } while (puVar2 != puVar19 + 0xa0);
        uVar16 = 0x8001;
        if ((-0xffff00 < iVar22) && (uVar16 = 0x7fff, iVar22 < 0xffff00)) {
          uVar16 = (undefined2)(((ulong)(iVar22 + 0x100) << 0x27) >> 0x30);
        }
        *(undefined2 *)(param_3 + lVar23) = uVar16;
        lVar23 = lVar23 + 2;
        puVar19 = puVar19 + 1;
      } while (lVar23 != 0x10);
      iVar17 = iVar17 + 1;
      if ((byte *)param_1[4] == (byte *)0x0) {
        return;
      }
      if (param_1[6] == 0) {
        return;
      }
      lVar24 = lVar24 + 8;
      param_3 = param_3 + 0x10;
      if ((int)(uint)*(byte *)param_1[4] <= iVar17) {
        return;
      }
    }
    cVar15 = ap_is_log_enable();
    if ((cVar15 != '\0') && (iVar17 = get_log_level(), 0 < iVar17)) {
      param0 = local_240 + 0x40;
      local_240[0] = '\0';
      local_240[1] = '\0';
      local_240[2] = '\0';
      local_240[3] = '\0';
      local_240[4] = '\0';
      local_240[5] = '\0';
      local_240[6] = '\0';
      local_240[7] = '\0';
      local_240[8] = '\0';
      local_240[9] = '\0';
      local_240[10] = '\0';
      local_240[0xb] = '\0';
      local_240[0xc] = '\0';
      local_240[0xd] = '\0';
      local_240[0xe] = '\0';
      local_240[0xf] = '\0';
      local_240[0x10] = '\0';
      local_240[0x11] = '\0';
      local_240[0x12] = '\0';
      local_240[0x13] = '\0';
      local_240[0x14] = '\0';
      local_240[0x15] = '\0';
      local_240[0x16] = '\0';
      local_240[0x17] = '\0';
      local_240[0x18] = '\0';
      local_240[0x19] = '\0';
      local_240[0x1a] = '\0';
      local_240[0x1b] = '\0';
      local_240[0x1c] = '\0';
      local_240[0x1d] = '\0';
      local_240[0x1e] = '\0';
      local_240[0x1f] = '\0';
      local_240[0x20] = '\0';
      local_240[0x21] = '\0';
      local_240[0x22] = '\0';
      local_240[0x23] = '\0';
      local_240[0x24] = '\0';
      local_240[0x25] = '\0';
      local_240[0x26] = '\0';
      local_240[0x27] = '\0';
      local_240[0x28] = '\0';
      local_240[0x29] = '\0';
      local_240[0x2a] = '\0';
      local_240[0x2b] = '\0';
      local_240[0x2c] = '\0';
      local_240[0x2d] = '\0';
      local_240[0x2e] = '\0';
      local_240[0x2f] = '\0';
      local_240[0x30] = '\0';
      local_240[0x31] = '\0';
      local_240[0x32] = '\0';
      local_240[0x33] = '\0';
      local_240[0x34] = '\0';
      local_240[0x35] = '\0';
      local_240[0x36] = '\0';
      local_240[0x37] = '\0';
      local_240[0x38] = '\0';
      local_240[0x39] = '\0';
      local_240[0x3a] = '\0';
      local_240[0x3b] = '\0';
      local_240[0x3c] = '\0';
      local_240[0x3d] = '\0';
      local_240[0x3e] = '\0';
      local_240[0x3f] = '\0';
      memset(param0,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s p1 or tmp16_ptr1 is null do not decode more%s",local_240,
              "goc Stack","polyPhaseSynthesisSB8","\n");
      snprintf(param0,0x200,"[%s]: [E][%s] : %s p1 or tmp16_ptr1 is null do not decode more",
               local_240,"goc Stack","polyPhaseSynthesisSB8");
      printf_file_limit_size(param0);
    }
  }
  return;
}

