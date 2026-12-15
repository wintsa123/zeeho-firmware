// 功能：功能未能确认；可见对 memmove、mbrtoc32 的调用。
// rea decompile_all
// name: FUN_001a9cc4
// address: 0x1a9cc4
// body: available
// range: 0x1a9cc4-0x1a9cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a9cc4(long *param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  uint *puVar10;
  size_t sVar11;
  long lVar12;
  wchar_t __wc;
  undefined4 *puVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  int *piVar18;
  byte *pbVar19;
  uint uVar20;
  ulong uVar21;
  uint uVar22;
  wchar_t wStack_14;
  byte abStack_10 [8];
  mbstate_t mStack_8;
  
  uVar4 = param_2 - (int)param_1[5];
  if ((int)uVar4 < 0) {
    if (1 < (int)param_1[0xd]) {
      param_1[4] = 0;
    }
    param_1[5] = 0;
    uVar6 = 6;
    if ((param_3 & 1) != 0) {
      uVar6 = 4;
    }
    *(undefined4 *)(param_1 + 6) = 0;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)((long)param_1 + 0x3c);
    *(undefined4 *)(param_1 + 9) = *(undefined4 *)((long)param_1 + 0x44);
    *(undefined4 *)((long)param_1 + 0x4c) = uVar6;
    *(undefined1 *)((long)param_1 + 100) = 0;
    uVar4 = param_2;
    if (*(char *)((long)param_1 + 99) == '\0') {
      param_1[1] = *param_1;
    }
  }
  if (uVar4 == 0) {
    iVar15 = (int)param_1[0xd];
    goto LAB_001a9d60;
  }
  uVar22 = *(uint *)((long)param_1 + 0x2c);
  iVar7 = (int)param_1[6];
  if ((int)uVar4 < iVar7) {
    if (*(char *)((long)param_1 + 100) != '\0') {
      iVar15 = 0;
      lVar17 = param_1[3];
      uVar20 = uVar22;
      do {
        uVar2 = (int)(iVar15 + uVar20) / 2;
        iVar7 = *(int *)(lVar17 + (long)(int)uVar2 * 4);
        if ((int)uVar4 < iVar7) {
          uVar20 = uVar2;
        }
        else {
          if ((int)uVar4 <= iVar7) goto LAB_001a9f40;
          iVar15 = uVar2 + 1;
        }
      } while (iVar15 < (int)uVar20);
      if (iVar7 < (int)uVar4) {
        uVar2 = uVar2 + 1;
      }
LAB_001a9f40:
      uVar21 = (ulong)uVar2;
      uVar20 = uVar2 - 1;
      uVar6 = FUN_001a9a70(param_1,uVar20,param_3);
      *(undefined4 *)((long)param_1 + 0x4c) = uVar6;
      if ((uVar4 == uVar2 && (int)uVar4 < (int)uVar22) &&
         (*(uint *)(lVar17 + (long)(int)uVar2 * 4) == uVar4)) {
        lVar17 = (long)(int)uVar4;
        memmove((void *)param_1[2],(void *)(param_1[2] + lVar17 * 4),
                -(ulong)(uVar22 - uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar22 - uVar4) << 2
               );
        memmove((void *)param_1[1],(void *)(param_1[1] + lVar17),
                (long)(int)(*(int *)((long)param_1 + 0x2c) - uVar4));
        iVar15 = *(int *)((long)param_1 + 0x2c) - uVar4;
        *(int *)((long)param_1 + 0x2c) = iVar15;
        *(uint *)(param_1 + 6) = (int)param_1[6] - uVar4;
        if (0 < iVar15) {
          iVar15 = 0;
          piVar18 = (int *)param_1[3];
          do {
            iVar15 = iVar15 + 1;
            *piVar18 = piVar18[lVar17] - uVar4;
            piVar18 = piVar18 + 1;
          } while (iVar15 < *(int *)((long)param_1 + 0x2c));
        }
      }
      else {
        *(undefined1 *)((long)param_1 + 100) = 0;
        *(uint *)(param_1 + 8) = (*(int *)((long)param_1 + 0x3c) - param_2) + uVar4;
        *(uint *)(param_1 + 9) = (*(int *)((long)param_1 + 0x44) - param_2) + uVar4;
        if ((0 < (int)uVar2) &&
           (uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | uVar21 << 2,
           *(uint *)(lVar17 + uVar9 + -4) == uVar4)) {
          puVar10 = (uint *)(lVar17 + (uVar9 - 8));
          do {
            uVar21 = (ulong)uVar20;
            if (uVar20 == 0) break;
            uVar2 = *puVar10;
            uVar20 = uVar20 - 1;
            puVar10 = puVar10 + -1;
          } while (uVar2 == uVar4);
        }
        uVar20 = (uint)uVar21;
        if ((int)uVar20 < (int)uVar22) {
          uVar9 = (long)(int)uVar20 * 4;
          iVar15 = *(int *)(param_1[2] + (long)(int)uVar20 * 4);
          while (iVar15 == -1) {
            uVar9 = uVar9 + 4;
            uVar20 = (int)uVar21 + 1;
            uVar21 = (ulong)uVar20;
            if (uVar20 == uVar22) goto LAB_001aa010;
            iVar15 = *(int *)(param_1[2] + uVar9);
          }
LAB_001aa06c:
          iVar15 = *(int *)(lVar17 + uVar9) - uVar4;
          *(int *)((long)param_1 + 0x2c) = iVar15;
          uVar6 = 0;
          if (iVar15 != 0) {
            if (0 < iVar15) {
              iVar7 = 0;
              puVar13 = (undefined4 *)param_1[2];
              do {
                *puVar13 = 0xffffffff;
                iVar7 = iVar7 + 1;
                iVar15 = *(int *)((long)param_1 + 0x2c);
                puVar13 = puVar13 + 1;
              } while (iVar7 < iVar15);
            }
            memset((void *)param_1[1],0xff,(long)iVar15);
            uVar6 = *(undefined4 *)((long)param_1 + 0x2c);
          }
        }
        else {
          if (uVar22 != uVar20) {
            uVar9 = -(uVar21 >> 0x1f) & 0xfffffffc00000000 | uVar21 << 2;
            goto LAB_001aa06c;
          }
LAB_001aa010:
          uVar6 = 0;
          *(undefined4 *)((long)param_1 + 0x2c) = 0;
        }
        *(undefined4 *)(param_1 + 6) = uVar6;
      }
      cVar5 = *(char *)((long)param_1 + 99);
      iVar15 = (int)param_1[0xd];
      goto LAB_001a9ee4;
    }
    uVar6 = FUN_001a9a70(param_1,uVar4 - 1,param_3);
    uVar22 = uVar22 - uVar4;
    *(undefined4 *)((long)param_1 + 0x4c) = uVar6;
    if (1 < (int)param_1[0xd]) {
      memmove((void *)param_1[2],(void *)(param_1[2] + (long)(int)uVar4 * 4),
              -(ulong)(uVar22 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar22 << 2);
      uVar22 = *(int *)((long)param_1 + 0x2c) - uVar4;
    }
    if (*(char *)((long)param_1 + 99) != '\0') {
      memmove((void *)param_1[1],(void *)(param_1[1] + (long)(int)uVar4),(long)(int)uVar22);
      cVar5 = *(char *)((long)param_1 + 99);
      iVar15 = (int)param_1[0xd];
      *(uint *)((long)param_1 + 0x2c) = *(int *)((long)param_1 + 0x2c) - uVar4;
      *(uint *)(param_1 + 6) = (int)param_1[6] - uVar4;
      goto LAB_001a9ee4;
    }
    iVar15 = (int)param_1[0xd];
    *(uint *)((long)param_1 + 0x2c) = uVar22;
    *(uint *)(param_1 + 6) = (int)param_1[6] - uVar4;
  }
  else {
    if (*(char *)((long)param_1 + 100) != '\0') {
      *(undefined1 *)((long)param_1 + 100) = 0;
      *(uint *)(param_1 + 8) = (*(int *)((long)param_1 + 0x3c) - param_2) + uVar4;
      *(uint *)(param_1 + 9) = (*(int *)((long)param_1 + 0x44) - param_2) + uVar4;
    }
    iVar15 = (int)param_1[0xd];
    *(undefined4 *)((long)param_1 + 0x2c) = 0;
    iVar16 = (int)param_1[5];
    if (iVar15 < 2) {
      bVar3 = *(byte *)(*param_1 + (long)(int)(uVar4 + iVar16) + -1);
      uVar21 = (ulong)bVar3;
      *(undefined4 *)(param_1 + 6) = 0;
      if (param_1[10] != 0) {
        bVar3 = *(byte *)(param_1[10] + uVar21);
        uVar21 = (ulong)bVar3;
      }
      iVar7 = 1;
      if (((*(ulong *)(param_1[0xb] + (uVar21 >> 6) * 8) >> (bVar3 & 0x3f) & 1) == 0) &&
         (iVar7 = 0, bVar3 == 10)) {
        iVar7 = (uint)(*(char *)((long)param_1 + 0x65) != '\0') << 1;
      }
      cVar5 = *(char *)((long)param_1 + 99);
      *(int *)((long)param_1 + 0x4c) = iVar7;
    }
    else {
      if (*(char *)((long)param_1 + 0x61) == '\0') {
LAB_001aa118:
        iVar16 = iVar16 + iVar7;
        if (iVar16 < (int)param_2) {
          do {
            iVar15 = *(int *)((long)param_1 + 0x3c) - iVar16;
            lVar17 = param_1[4];
            sVar11 = mbrtoc32(&mStack_8.__count,(char *)(*param_1 + (long)iVar16),(long)iVar15,
                              (mbstate_t *)(param_1 + 4));
            iVar7 = (int)sVar11;
            if ((long)sVar11 < 1) {
              __wc = L'\0';
              if (sVar11 != 0 && iVar15 != 0) {
                __wc = (wchar_t)*(byte *)(*param_1 + (long)iVar16);
              }
              iVar7 = 1;
              param_1[4] = lVar17;
            }
            else {
              __wc = mStack_8.__count;
            }
            iVar16 = iVar16 + iVar7;
          } while (iVar16 < (int)param_2);
          iVar16 = iVar16 - param_2;
          *(int *)((long)param_1 + 0x2c) = iVar16;
          if (__wc != L'\xffffffff') goto LAB_001a9ea4;
        }
        else {
          iVar16 = iVar16 - param_2;
          *(int *)((long)param_1 + 0x2c) = iVar16;
        }
        uVar6 = FUN_001a9a70(param_1,uVar22 - 1,param_3);
        *(undefined4 *)((long)param_1 + 0x4c) = uVar6;
      }
      else {
        pbVar19 = (byte *)*param_1;
        lVar17 = (long)(int)uVar4 + -1;
        pbVar1 = pbVar19 + iVar16;
        pbVar14 = pbVar1 + lVar17;
        bVar3 = pbVar1[lVar17];
        if (((char)bVar3 < '\0') || (param_1[10] != 0)) {
          if (pbVar19 < pbVar1 + (int)(uVar4 - iVar15)) {
            pbVar19 = pbVar1 + (int)(uVar4 - iVar15);
          }
          if (pbVar19 <= pbVar14) {
            while ((bVar3 & 0xc0) == 0x80) {
              pbVar14 = pbVar14 + -1;
              if (pbVar14 < pbVar19) goto LAB_001aa118;
              bVar3 = *pbVar14;
            }
            lVar17 = param_1[10];
            iVar15 = ((int)pbVar1 + (int)param_1[8]) - (int)pbVar14;
            pbVar19 = pbVar14;
            if (lVar17 != 0) {
              iVar7 = iVar15;
              if (6 < iVar15) {
                iVar7 = 6;
              }
              if (iVar7 + -1 < 0) {
                pbVar19 = abStack_10;
              }
              else {
                lVar12 = (long)(iVar7 + -1);
                pbVar19 = abStack_10;
                do {
                  pbVar19[lVar12] = *(byte *)(lVar17 + (ulong)pbVar14[lVar12]);
                  lVar12 = lVar12 + -1;
                } while (-1 < (int)lVar12);
              }
            }
            mStack_8.__count = 0;
            mStack_8.__value.__wch = 0;
            pbVar19 = (byte *)mbrtoc32(&wStack_14,(char *)pbVar19,(long)iVar15,&mStack_8);
            if ((pbVar1 + ((long)(int)uVar4 - (long)pbVar14) <= pbVar19) &&
               (pbVar19 < (byte *)0xfffffffffffffffe)) {
              iVar16 = (int)pbVar19 - (int)(pbVar1 + ((long)(int)uVar4 - (long)pbVar14));
              param_1[4] = 0;
              *(int *)((long)param_1 + 0x2c) = iVar16;
              __wc = wStack_14;
              if (wStack_14 != L'\xffffffff') goto LAB_001a9ea4;
            }
            iVar16 = (int)param_1[5];
            iVar7 = (int)param_1[6];
          }
          goto LAB_001aa118;
        }
        param_1[4] = 0;
        iVar16 = 0;
        __wc = (uint)pbVar1[lVar17];
LAB_001a9ea4:
        if (*(char *)((long)param_1 + 0x66) == '\0') {
LAB_001a9eac:
          iVar15 = 0;
          if (__wc == L'\n') {
            iVar15 = (uint)(*(char *)((long)param_1 + 0x65) != '\0') << 1;
          }
        }
        else {
          iVar7 = iswalnum(__wc);
          iVar15 = 1;
          if (__wc != L'_' && iVar7 == 0) goto LAB_001a9eac;
        }
        *(int *)((long)param_1 + 0x4c) = iVar15;
      }
      uVar6 = 0;
      if (iVar16 != 0) {
        if (0 < iVar16) {
          iVar15 = 0;
          puVar13 = (undefined4 *)param_1[2];
          do {
            *puVar13 = 0xffffffff;
            iVar15 = iVar15 + 1;
            iVar16 = *(int *)((long)param_1 + 0x2c);
            puVar13 = puVar13 + 1;
          } while (iVar15 < iVar16);
        }
        if (*(char *)((long)param_1 + 99) == '\0') {
          iVar15 = (int)param_1[0xd];
          *(undefined4 *)(param_1 + 6) = *(undefined4 *)((long)param_1 + 0x2c);
          goto LAB_001a9d50;
        }
        memset((void *)param_1[1],0xff,(long)iVar16);
        uVar6 = *(undefined4 *)((long)param_1 + 0x2c);
      }
      cVar5 = *(char *)((long)param_1 + 99);
      iVar15 = (int)param_1[0xd];
      *(undefined4 *)(param_1 + 6) = uVar6;
    }
LAB_001a9ee4:
    if (cVar5 != '\0') goto LAB_001a9d60;
  }
LAB_001a9d50:
  param_1[1] = param_1[1] + (long)(int)uVar4;
LAB_001a9d60:
  iVar7 = (int)param_1[8] - uVar4;
  *(uint *)(param_1 + 5) = param_2;
  *(int *)(param_1 + 8) = iVar7;
  *(uint *)(param_1 + 9) = (int)param_1[9] - uVar4;
  if (iVar15 < 2) {
    if (*(char *)((long)param_1 + 99) == '\0') {
      *(int *)((long)param_1 + 0x2c) = iVar7;
    }
    else if ((char)param_1[0xc] == '\0') {
      lVar17 = param_1[10];
      if (lVar17 != 0) {
        iVar15 = *(int *)((long)param_1 + 0x2c);
        iVar16 = *(int *)((long)param_1 + 0x34);
        if (iVar7 < *(int *)((long)param_1 + 0x34)) {
          iVar16 = iVar7;
        }
        if (iVar15 < iVar16) {
          lVar12 = (long)iVar15;
          while( true ) {
            iVar7 = iVar15 + param_2;
            iVar15 = iVar15 + 1;
            *(undefined1 *)(param_1[1] + lVar12) =
                 *(undefined1 *)(lVar17 + (ulong)*(byte *)(*param_1 + (long)iVar7));
            lVar12 = lVar12 + 1;
            if (iVar16 == iVar15) break;
            param_2 = *(uint *)(param_1 + 5);
            lVar17 = param_1[10];
          }
        }
        *(int *)((long)param_1 + 0x2c) = iVar15;
        *(int *)(param_1 + 6) = iVar15;
      }
    }
    else {
      FUN_001a6c48(param_1);
    }
  }
  else if ((char)param_1[0xc] == '\0') {
    FUN_001a63b8(param_1);
  }
  else {
    uVar8 = FUN_001a65d0(param_1);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
  }
  *(undefined4 *)(param_1 + 7) = 0;
  return 0;
}

