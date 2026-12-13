// 功能：功能未能确认；检查 param_3 与掩码 0xffffffef 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0041bf30
// address: 0x41bf30
// body: available
// range: 0x41bf30-0x41c0d3 inclusive
// range: 0x41c0d8-0x41c10b inclusive
// range: 0x41c110-0x41c1a3 inclusive
// range: 0x41c1a8-0x41c293 inclusive
// range: 0x41c298-0x41c343 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0041bf30(byte *param_1,undefined8 *param_2,uint param_3,int param_4,long param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  byte *pbVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  byte *pbVar15;
  ulong uVar16;
  byte *pbVar17;
  long lVar18;
  byte *pbVar19;
  long lVar20;
  char *pcVar21;
  
  if (param_4 == 0) {
LAB_0041bf74:
    pcVar21 = (char *)0x0;
    pbVar17 = (byte *)0x0;
  }
  else {
    pcVar21 = *(char **)(*(long *)(param_5 + 8) + 0x50);
    if (0xfd < (byte)(*pcVar21 - 1U)) goto LAB_0041bf74;
    pbVar17 = *(byte **)(*(long *)(param_5 + 8) + 0x48);
    if (*pbVar17 == 0) {
      pcVar21 = (char *)0x0;
      pbVar17 = (byte *)0x0;
    }
  }
  if (param_3 == 1 || 0x24 < param_3) {
    lVar20 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar20) = 0x16;
    return 0;
  }
  uVar14 = (ulong)*param_1;
  lVar20 = *(long *)(param_5 + 0x68);
  uVar4 = *(ushort *)(lVar20 + uVar14 * 2);
  pbVar19 = param_1;
  while ((uVar4 >> 0xd & 1) != 0) {
    pbVar19 = pbVar19 + 1;
    uVar14 = (ulong)*pbVar19;
    uVar4 = *(ushort *)(lVar20 + uVar14 * 2);
  }
  iVar9 = (int)uVar14;
  if (iVar9 == 0) {
    pbVar19 = param_1;
    goto LAB_0041c12c;
  }
  if (iVar9 == 0x2d) {
    pbVar19 = pbVar19 + 1;
  }
  else {
    pbVar19 = pbVar19 + (iVar9 == 0x2b);
  }
  bVar3 = *pbVar19;
  uVar14 = (ulong)bVar3;
  if (bVar3 == 0x30) {
    if ((param_3 & 0xffffffef) != 0) goto LAB_0041bfe0;
    if (*(int *)(*(long *)(param_5 + 0x78) + (ulong)pbVar19[1] * 4) == 0x58) {
      uVar14 = (ulong)pbVar19[2];
      iVar12 = 0xe;
      pbVar19 = pbVar19 + 2;
      param_3 = 0x10;
    }
    else {
      if (param_3 != 0) goto LAB_0041bfe0;
      iVar12 = 6;
      param_3 = 8;
    }
LAB_0041bfec:
    lVar18 = 0;
    pbVar10 = (byte *)0x0;
  }
  else {
    if (param_3 != 0) {
LAB_0041bfe0:
      if (param_3 != 10) {
        iVar12 = param_3 - 2;
        goto LAB_0041bfec;
      }
    }
    if (pcVar21 == (char *)0x0) {
      iVar12 = 8;
      param_3 = 10;
      goto LAB_0041bfec;
    }
    lVar18 = FUN_00401240(pbVar17);
    if (lVar18 == 0) goto LAB_0041c12c;
    pbVar10 = pbVar19;
    if (bVar3 == *pbVar17) {
      lVar11 = 0;
      do {
        lVar11 = lVar11 + 1;
        if (lVar18 == lVar11) goto LAB_0041c12c;
      } while (pbVar17[lVar11] == pbVar19[lVar11]);
    }
    while (bVar3 != 0) {
      while (9 < ((int)uVar14 - 0x30U & 0xff)) {
        if (*pbVar10 == *pbVar17) {
          lVar11 = 0;
          do {
            lVar11 = lVar11 + 1;
            if (lVar18 == lVar11) goto LAB_0041c264;
          } while (pbVar17[lVar11] == pbVar10[lVar11]);
        }
        if (((*(ushort *)(lVar20 + uVar14 * 2) >> 10 & 1) == 0) ||
           (0x40 < *(int *)(*(long *)(param_5 + 0x78) + uVar14 * 4))) goto LAB_0041c26c;
        pbVar10 = pbVar10 + 1;
        uVar14 = (ulong)*pbVar10;
        if (*pbVar10 == 0) goto LAB_0041c26c;
      }
LAB_0041c264:
      bVar3 = pbVar10[1];
      uVar14 = (ulong)bVar3;
      pbVar10 = pbVar10 + 1;
    }
LAB_0041c26c:
    pbVar10 = (byte *)FUN_00420470(pbVar19,pbVar10,pbVar17,pcVar21);
    uVar14 = (ulong)*pbVar19;
    iVar12 = 8;
    param_3 = 10;
  }
  if ((int)uVar14 != 0 && pbVar10 != pbVar19) {
    bVar6 = false;
    uVar16 = 0;
    pbVar15 = pbVar19;
    do {
      uVar5 = (int)uVar14 - 0x30;
      if (9 < (uVar5 & 0xff)) {
        if ((lVar18 != 0) && (*pbVar17 == *pbVar15)) {
          lVar20 = 0;
          do {
            lVar20 = lVar20 + 1;
            if (lVar18 == lVar20) {
              pbVar15 = pbVar15 + lVar18 + -1;
              goto LAB_0041c078;
            }
          } while (pbVar17[lVar20] == pbVar15[lVar20]);
        }
        if ((*(ushort *)(*(long *)(param_5 + 0x68) + uVar14 * 2) >> 10 & 1) == 0) break;
        uVar5 = (*(uint *)(*(long *)(param_5 + 0x78) + uVar14 * 4) & 0xff) - 0x37;
      }
      uVar13 = uVar5 & 0xff;
      if ((int)param_3 <= (int)uVar13) break;
      if (*(ulong *)(&DAT_004ecda0 + (long)iVar12 * 8) < uVar16) {
LAB_0041c210:
        bVar6 = true;
      }
      else {
        bVar7 = false;
        bVar8 = false;
        if (*(ulong *)(&DAT_004ecda0 + (long)iVar12 * 8) == uVar16) {
          bVar8 = (byte)(&DAT_004eceb8)[iVar12] <= uVar13;
          bVar7 = uVar13 == (byte)(&DAT_004eceb8)[iVar12];
        }
        if (bVar8 && !bVar7) goto LAB_0041c210;
        uVar16 = (ulong)(byte)uVar5 + (long)(int)param_3 * uVar16;
      }
LAB_0041c078:
      pbVar2 = pbVar15 + 1;
      pbVar1 = pbVar15 + 1;
      uVar14 = (ulong)*pbVar1;
      pbVar15 = pbVar2;
    } while (pbVar10 != pbVar2 && *pbVar1 != 0);
    if (pbVar19 != pbVar15) {
      if (param_2 != (undefined8 *)0x0) {
        *param_2 = pbVar15;
      }
      if (!bVar6) {
        uVar14 = -uVar16;
        if (iVar9 != 0x2d) {
          uVar14 = uVar16;
        }
        return uVar14;
      }
      lVar20 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar20) = 0x22;
      return 0xffffffffffffffff;
    }
  }
LAB_0041c12c:
  if (param_2 != (undefined8 *)0x0) {
    if ((((long)pbVar19 - (long)param_1 < 2) ||
        (*(int *)(*(long *)(param_5 + 0x78) + (ulong)pbVar19[-1] * 4) != 0x58)) ||
       (pbVar19[-2] != 0x30)) {
      *param_2 = param_1;
      return 0;
    }
    *param_2 = pbVar19 + -1;
  }
  return 0;
}

