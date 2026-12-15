// 功能：功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_00280b5c
// address: 0x280b5c
// body: available
// range: 0x280b5c-0x280b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00280b5c(undefined1 *param_1,char *param_2)

{
  byte *pbVar1;
  undefined1 *puVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  bool bVar6;
  byte bVar7;
  size_t sVar8;
  char *pcVar9;
  long lVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  uint uVar19;
  int iVar20;
  undefined8 uVar21;
  
  cVar4 = *param_2;
  if ((cVar4 != '\0') && (cVar4 == ' ' || (byte)(cVar4 - 9U) < 2)) {
    do {
      param_2 = param_2 + 1;
      cVar4 = *param_2;
      if (cVar4 == '\0') break;
    } while (cVar4 == ' ' || (byte)(cVar4 - 9U) < 2);
  }
  sVar8 = strlen(param_2);
  uVar11 = (uint)sVar8;
  if (0x9c3 < uVar11) {
    return 0xffffffff;
  }
  lVar18 = 0;
  if ((int)uVar11 < 1) {
    return 0;
  }
  do {
    uVar17 = (uint)lVar18;
    pcVar9 = strchr(s_0123456789ABCDEFGHIJKLMNOPQRSTUV_0035bfb0,(uint)(byte)param_2[lVar18]);
    if (pcVar9 == (char *)0x0) {
      if (uVar17 == 0) {
        return 0;
      }
      break;
    }
    param_1[lVar18] = (char)pcVar9 + 'P';
    uVar17 = uVar17 + 1;
    lVar18 = lVar18 + 1;
  } while ((int)lVar18 < (int)uVar11);
  pbVar12 = param_1 + (int)(uVar17 - 1);
  pbVar14 = param_1 + (int)uVar17;
  iVar20 = uVar17 - 2;
  uVar11 = uVar17;
  do {
    bVar7 = *pbVar12;
    bVar6 = iVar20 == -1;
    *pbVar14 = bVar7;
    uVar5 = uVar11 - 2;
    iVar20 = iVar20 + -4;
    if (bVar6) {
LAB_00280cf0:
      if ((int)uVar17 < (int)uVar11) {
        return 0;
      }
      if (bVar7 != 0) goto LAB_00280d1c;
      goto LAB_00280cfc;
    }
    *pbVar14 = bVar7 | pbVar12[-1] << 6;
    bVar7 = pbVar12[-1] >> 2 & 0xf;
    pbVar14[-1] = bVar7;
    if (uVar11 == uVar17 + (uVar17 + 1 >> 2) * -3) {
      uVar11 = uVar11 - 1;
      goto LAB_00280cf0;
    }
    bVar6 = uVar11 == uVar17 + (uVar17 >> 2) * -3;
    uVar11 = uVar11 - 3;
    pbVar14[-1] = bVar7 | pbVar12[-2] << 4;
    bVar7 = pbVar12[-2] >> 4 & 3;
    pbVar14[-2] = bVar7;
    if (bVar6) {
      uVar11 = uVar5;
      goto LAB_00280cf0;
    }
    pbVar1 = pbVar12 + -3;
    pbVar12 = pbVar12 + -4;
    pbVar14[-2] = bVar7 | *pbVar1 << 2;
    pbVar14 = pbVar14 + -3;
    *pbVar14 = 0;
  } while (uVar11 != (uVar17 - 3) + (uVar17 - 1 >> 2) * -3);
  if ((int)uVar17 < (int)uVar11) {
    return 0;
  }
LAB_00280cfc:
  pcVar9 = param_1 + (int)uVar11;
  do {
    uVar11 = uVar11 + 1;
    if ((int)uVar17 < (int)uVar11) {
      return 0;
    }
    pcVar9 = pcVar9 + 1;
  } while (*pcVar9 == '\0');
LAB_00280d1c:
  lVar18 = (long)(int)uVar11;
  uVar16 = uVar17 - uVar11;
  puVar2 = param_1 + lVar18;
  uVar5 = uVar16 + 1;
  if (0 < lVar18 + 0x10 && puVar2 < param_1 + 0x10 || (uVar5 < 0x16 || (int)uVar17 < (int)uVar11)) {
    lVar10 = lVar18 * -2;
    uVar15 = 0;
    do {
      uVar15 = (ulong)((int)uVar15 + 1);
      puVar2[lVar18 + lVar10] = param_1[lVar18];
      lVar18 = lVar18 + 1;
    } while ((int)lVar18 <= (int)uVar17);
    return uVar15;
  }
  uVar3 = -(int)param_1 & 0xf;
  if ((int)uVar17 < (int)uVar11) {
    uVar5 = 1;
    uVar16 = 0;
  }
  if (uVar16 < uVar3 + 0xf) {
    iVar20 = 0;
    goto LAB_00280f14;
  }
  if (uVar3 == 0) {
    uVar16 = 0;
    goto LAB_00280ea0;
  }
  uVar13 = uVar11 + 1;
  *param_1 = param_1[lVar18];
  uVar16 = uVar3;
  if (uVar3 == 1) {
LAB_00280f74:
    uVar11 = uVar13;
  }
  else {
    param_1[1] = param_1[(int)uVar13];
    uVar13 = uVar11 + 2;
    if (uVar3 == 2) goto LAB_00280f74;
    param_1[2] = param_1[(int)uVar13];
    uVar13 = uVar11 + 3;
    if (uVar3 == 3) goto LAB_00280f74;
    param_1[3] = param_1[(int)uVar13];
    uVar13 = uVar11 + 4;
    if (uVar3 == 4) goto LAB_00280f74;
    param_1[4] = param_1[(int)uVar13];
    uVar13 = uVar11 + 5;
    if (uVar3 == 5) goto LAB_00280f74;
    param_1[5] = param_1[(int)uVar13];
    uVar13 = uVar11 + 6;
    if (uVar3 == 6) goto LAB_00280f74;
    param_1[6] = param_1[(int)uVar13];
    if (uVar3 != 7) {
      param_1[7] = param_1[(int)(uVar11 + 7)];
      uVar13 = uVar11 + 8;
      if (uVar3 != 8) {
        param_1[8] = param_1[(int)uVar13];
        uVar13 = uVar11 + 9;
        if (uVar3 != 9) {
          param_1[9] = param_1[(int)uVar13];
          uVar13 = uVar11 + 10;
          if (uVar3 != 10) {
            param_1[10] = param_1[(int)uVar13];
            uVar13 = uVar11 + 0xb;
            if (uVar3 != 0xb) {
              param_1[0xb] = param_1[(int)uVar13];
              uVar13 = uVar11 + 0xc;
              if (uVar3 != 0xc) {
                param_1[0xc] = param_1[(int)uVar13];
                uVar13 = uVar11 + 0xd;
                if (uVar3 != 0xd) {
                  param_1[0xd] = param_1[(int)uVar13];
                  if (uVar3 == 0xf) {
                    param_1[0xe] = param_1[(int)(uVar11 + 0xe)];
                    uVar11 = uVar11 + 0xf;
                  }
                  else {
                    uVar11 = uVar11 + 0xe;
                    uVar16 = 0xe;
                  }
                  goto LAB_00280ea0;
                }
              }
            }
          }
        }
      }
      goto LAB_00280f74;
    }
    uVar16 = 7;
    uVar11 = uVar11 + 7;
  }
LAB_00280ea0:
  uVar5 = uVar5 - uVar3;
  iVar20 = uVar16 + 3;
  lVar10 = 0;
  uVar13 = 0;
  do {
    uVar21 = *(undefined8 *)(param_1 + lVar10 + (ulong)uVar3 + lVar18);
    uVar13 = uVar13 + 1;
    uVar19 = iVar20 + 0xd;
    iVar20 = iVar20 + 0x10;
    *(undefined8 *)((long)(param_1 + lVar10 + (ulong)uVar3) + 8) =
         *(undefined8 *)((long)(param_1 + lVar10 + (ulong)uVar3 + lVar18) + 8);
    *(undefined8 *)(param_1 + lVar10 + (ulong)uVar3) = uVar21;
    lVar10 = lVar10 + 0x10;
  } while (uVar13 < uVar5 >> 4);
  uVar3 = uVar5 & 0xfffffff0;
  iVar20 = uVar16 + uVar3;
  if (uVar5 == uVar3) {
    return (ulong)uVar19;
  }
  lVar18 = (long)(int)(uVar11 + uVar3);
LAB_00280f14:
  uVar15 = (ulong)iVar20;
  lVar10 = uVar15 - lVar18;
  do {
    uVar15 = (ulong)((int)uVar15 + 1);
    param_1[lVar18 + lVar10] = param_1[lVar18];
    lVar18 = lVar18 + 1;
  } while ((int)lVar18 <= (int)uVar17);
  return uVar15;
}

