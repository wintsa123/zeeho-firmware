// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FT_Bitmap_Convert
// address: 0x16c324
// body: available
// range: 0x16c324-0x16c72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FT_Bitmap_Convert(undefined8 *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  void *pvVar10;
  char cVar11;
  byte *pbVar12;
  byte *pbVar13;
  char *__dest;
  ulong uVar14;
  char *pcVar15;
  byte *__src;
  int local_4;
  
  local_4 = 0;
  if (param_1 == (undefined8 *)0x0) {
    local_4 = 0x21;
  }
  else if (param_2 == (int *)0x0 || param_3 == (int *)0x0) {
    local_4 = 6;
  }
  else {
    if (*(byte *)((long)param_2 + 0x1a) - 1 < 7) {
      iVar2 = *param_3;
      iVar3 = param_3[2];
      uVar9 = *param_1;
      iVar8 = -iVar3;
      if (-1 < iVar3) {
        iVar8 = iVar3;
      }
      *(undefined1 *)((long)param_3 + 0x1a) = 2;
      iVar3 = *param_2;
      iVar1 = param_2[1];
      *param_3 = iVar3;
      param_3[1] = iVar1;
      iVar1 = param_2[1];
      if (param_4 < 1) {
        param_4 = 0;
      }
      else {
        iVar7 = 0;
        if (param_4 != 0) {
          iVar7 = iVar1 / param_4;
        }
        iVar7 = iVar1 - iVar7 * param_4;
        param_4 = param_4 - iVar7;
        if (iVar7 == 0) {
          param_4 = 0;
        }
      }
      param_4 = param_4 + iVar1;
      uVar9 = FUN_00127cc8(uVar9,1,iVar8 * iVar2,param_4 * iVar3,*(undefined8 *)(param_3 + 4),
                           &local_4);
      *(undefined8 *)(param_3 + 4) = uVar9;
      if (local_4 != 0) {
        return local_4;
      }
      if (param_3[2] < 0) {
        param_4 = -param_4;
      }
      param_3[2] = param_4;
    }
    else {
      local_4 = 6;
    }
    __src = *(byte **)(param_2 + 4);
    __dest = *(char **)(param_3 + 4);
    if (param_2[2] < 0) {
      __src = __src + -(long)((*param_2 + -1) * param_2[2]);
    }
    if (param_3[2] < 0) {
      __dest = __dest + -(long)((*param_3 + -1) * param_3[2]);
    }
    if (*(byte *)((long)param_2 + 0x1a) - 1 < 7) {
      iVar8 = *param_2;
      switch((uint)*(byte *)((long)param_2 + 0x1a)) {
      case 1:
        *(undefined2 *)(param_3 + 6) = 2;
        for (; iVar8 != 0; iVar8 = iVar8 + -1) {
          uVar5 = param_2[1];
          pcVar15 = __dest;
          for (pbVar13 = __src; pbVar13 != __src + (uVar5 >> 3); pbVar13 = pbVar13 + 1) {
            bVar6 = *pbVar13;
            *pcVar15 = (char)((int)(uint)bVar6 >> 7);
            pcVar15[1] = bVar6 >> 6 & 1;
            pcVar15[2] = bVar6 >> 5 & 1;
            pcVar15[3] = bVar6 >> 4 & 1;
            pcVar15[4] = bVar6 >> 3 & 1;
            pcVar15[5] = bVar6 >> 2 & 1;
            pcVar15[6] = bVar6 >> 1 & 1;
            pcVar15[7] = bVar6 & 1;
            pcVar15 = pcVar15 + 8;
          }
          uVar4 = param_2[1];
          if ((uVar4 & 7) != 0) {
            uVar14 = (ulong)*pbVar13;
            pbVar13 = (byte *)(__dest + (ulong)(uVar5 >> 3) * 8);
            do {
              pbVar12 = pbVar13 + 1;
              *pbVar13 = (byte)(uVar14 >> 7) & 1;
              uVar14 = (ulong)(uint)((int)uVar14 << 1);
              pbVar13 = pbVar12;
            } while (pbVar12 !=
                     (byte *)(__dest + (ulong)(uVar5 >> 3) * 8 + (ulong)((uVar4 & 7) - 1) + 1));
          }
          __src = __src + param_2[2];
          __dest = __dest + param_3[2];
        }
        break;
      default:
        uVar5 = param_2[1];
        *(undefined2 *)(param_3 + 6) = 0x100;
        for (; iVar8 != 0; iVar8 = iVar8 + -1) {
          pvVar10 = memcpy(__dest,__src,(ulong)uVar5);
          __src = __src + param_2[2];
          __dest = (char *)((long)pvVar10 + (long)param_3[2]);
        }
        break;
      case 3:
        *(undefined2 *)(param_3 + 6) = 4;
        for (; iVar8 != 0; iVar8 = iVar8 + -1) {
          uVar5 = param_2[1];
          pcVar15 = __dest;
          for (pbVar13 = __src; pbVar13 != __src + (uVar5 >> 2); pbVar13 = pbVar13 + 1) {
            bVar6 = *pbVar13;
            *pcVar15 = (char)((int)(uint)bVar6 >> 6);
            pcVar15[1] = bVar6 >> 4 & 3;
            pcVar15[2] = bVar6 >> 2 & 3;
            pcVar15[3] = bVar6 & 3;
            pcVar15 = pcVar15 + 4;
          }
          uVar4 = param_2[1];
          if ((uVar4 & 3) != 0) {
            uVar14 = (ulong)*pbVar13;
            pbVar13 = (byte *)(__dest + (ulong)(uVar5 >> 2) * 4);
            do {
              pbVar12 = pbVar13 + 1;
              *pbVar13 = (byte)(uVar14 >> 6) & 3;
              uVar14 = (ulong)(uint)((int)uVar14 << 2);
              pbVar13 = pbVar12;
            } while (pbVar12 !=
                     (byte *)(__dest + (ulong)(uVar5 >> 2) * 4 + (ulong)((uVar4 & 3) - 1) + 1));
          }
          __src = __src + param_2[2];
          __dest = __dest + param_3[2];
        }
        break;
      case 4:
        *(undefined2 *)(param_3 + 6) = 0x10;
        for (; iVar8 != 0; iVar8 = iVar8 + -1) {
          uVar5 = param_2[1];
          pcVar15 = __dest;
          for (pbVar13 = __src; pbVar13 != __src + (uVar5 >> 1); pbVar13 = pbVar13 + 1) {
            bVar6 = *pbVar13;
            *pcVar15 = (char)((int)(uint)bVar6 >> 4);
            pcVar15[1] = bVar6 & 0xf;
            pcVar15 = pcVar15 + 2;
          }
          if ((param_2[1] & 1U) != 0) {
            __dest[(ulong)(uVar5 >> 1) * 2] = *pbVar13 >> 4;
          }
          __src = __src + param_2[2];
          __dest = __dest + param_3[2];
        }
        break;
      case 7:
        *(undefined2 *)(param_3 + 6) = 0x100;
        for (; iVar8 != 0; iVar8 = iVar8 + -1) {
          uVar5 = param_2[1];
          pbVar13 = __src;
          for (pcVar15 = __dest; pcVar15 != __dest + uVar5; pcVar15 = pcVar15 + 1) {
            bVar6 = pbVar13[3];
            if (bVar6 == 0) {
              cVar11 = '\0';
            }
            else {
              cVar11 = '\0';
              if (bVar6 != 0) {
                cVar11 = (char)((uint)((ulong)pbVar13[1] * (ulong)pbVar13[1] * 0xb717 +
                                       (ulong)*pbVar13 * (ulong)*pbVar13 * 0x127c +
                                       (ulong)pbVar13[2] * (ulong)pbVar13[2] * 0x366d >> 0x10) /
                               (uint)bVar6);
              }
              cVar11 = bVar6 - cVar11;
            }
            *pcVar15 = cVar11;
            pbVar13 = pbVar13 + 4;
          }
          __src = __src + param_2[2];
          __dest = __dest + param_3[2];
        }
      }
    }
  }
  return local_4;
}

