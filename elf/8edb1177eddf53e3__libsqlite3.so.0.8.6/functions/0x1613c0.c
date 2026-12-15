// 功能：功能未能确认；可见对 sqlite3_malloc64、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_001613c0
// address: 0x1613c0
// body: available
// range: 0x1613c0-0x161a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001613c0(long param_1,long param_2,int param_3,undefined8 param_4,undefined8 param_5,
                uint param_6,undefined8 param_7)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  uint *__s;
  long lVar12;
  long lVar13;
  void *pvVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  undefined8 *puVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  uint uVar22;
  size_t __n;
  int iVar23;
  undefined8 local_118;
  uint local_f4;
  long local_f0;
  long local_e8;
  long local_e0;
  uint local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  long local_c8 [25];
  
  uVar20 = *(uint *)(param_1 + 0x58);
  lVar11 = **(long **)(param_1 + 0x30);
  local_118 = param_4;
  if (uVar20 <= *(uint *)(lVar11 + 0x60)) {
    __s = (uint *)0x0;
    iVar9 = 0;
    goto LAB_0016181c;
  }
  uVar8 = *(ushort *)(param_1 + 0x56);
  iVar23 = 1;
  iVar9 = 0;
  uVar3 = *(uint *)(param_1 + 0x5c);
  do {
    lVar12 = lVar11 + (long)iVar23 * 4;
    uVar19 = *(uint *)(lVar12 + 100);
    if (uVar19 < uVar20) {
      iVar9 = FUN_0011d8e8(param_1,local_118,param_5,iVar23 + 3,1);
      if (iVar9 == 0) {
        uVar19 = uVar20;
        if (iVar23 != 1) {
          uVar19 = 0xffffffff;
        }
        *(uint *)(lVar12 + 100) = uVar19;
        FUN_0011d950(param_1,iVar23 + 3,1);
      }
      else {
        if (iVar9 != 5) {
          __s = (uint *)0x0;
          goto LAB_001618b0;
        }
        local_118 = 0;
        uVar20 = uVar19;
      }
    }
    iVar23 = iVar23 + 1;
  } while (iVar23 != 5);
  if (*(uint *)(lVar11 + 0x60) < uVar20) {
    uVar19 = *(uint *)(param_1 + 0x58);
    iVar9 = *(int *)(lVar11 + 0x60);
    iVar23 = (int)((ulong)(uVar19 + 0x1000) - 0xfdf >> 0xc);
    __n = (size_t)(int)((uVar19 + 0x14 + iVar23 * 0x10) * 2);
    __s = (uint *)sqlite3_malloc64(__n);
    if (__s == (uint *)0x0) {
      iVar9 = 7;
      goto LAB_0016181c;
    }
    uVar22 = iVar23 + 1;
    memset(__s,0,__n);
    __s[1] = uVar22;
    uVar21 = (ulong)(iVar9 + 0x1001) - 0xfdf >> 0xc;
    uVar10 = uVar19;
    if (0x1000 < uVar19) {
      uVar10 = 0x1000;
    }
    lVar12 = sqlite3_malloc64((ulong)uVar10 << 1);
    iVar9 = 7;
    if (lVar12 != 0) {
      iVar9 = 0;
    }
    puVar15 = __s + (long)(int)uVar21 * 8 + 4;
    uVar21 = uVar21 & 0xffffffff;
    while (iVar9 == 0 && (int)uVar21 < (int)uVar22) {
      uVar10 = (int)uVar21 + 1;
      iVar9 = FUN_0014f360(param_1,uVar21,&local_e8);
      if (iVar9 == 0) {
        lVar1 = local_e0 + 4;
        if (uVar22 == uVar10) {
          iVar23 = uVar19 - local_d8;
        }
        else {
          iVar23 = (int)((ulong)(local_e8 - lVar1) >> 2);
        }
        uVar21 = (ulong)local_d8;
        local_d8 = local_d8 + 1;
        lVar2 = (long)__s + (long)(int)__s[1] * 0x20 + 8 + uVar21 * 2;
        for (lVar13 = 0; (int)lVar13 < iVar23; lVar13 = lVar13 + 1) {
          *(short *)(lVar2 + lVar13 * 2) = (short)lVar13;
        }
        local_f4 = 0;
        local_f0 = 0;
        local_e0 = lVar1;
        pvVar14 = memset(&local_d0,0,0xd0);
        uVar21 = 0;
        for (lVar13 = 0; (int)lVar13 < iVar23; lVar13 = lVar13 + 1) {
          local_f4 = 1;
          uVar21 = 0;
          local_f0 = lVar2 + lVar13 * 2;
          puVar18 = (undefined8 *)((long)pvVar14 + 8);
          while (((int)lVar13 >> ((uint)uVar21 & 0x1f) & 1U) != 0) {
            FUN_00119928(lVar1,*puVar18,*(undefined4 *)(puVar18 + -1),&local_f0,&local_f4,lVar12);
            uVar21 = (ulong)((uint)uVar21 + 1);
            puVar18 = puVar18 + 2;
          }
          local_c8[uVar21 * 2] = local_f0;
          *(uint *)((long)pvVar14 + uVar21 * 0x10) = local_f4;
        }
        uVar21 = (ulong)((int)uVar21 + 1);
        puVar18 = (undefined8 *)((long)pvVar14 + uVar21 * 0x10 + 8);
        while (uVar17 = (uint)uVar21, uVar17 < 0xd) {
          if ((iVar23 >> (uVar17 & 0x1f) & 1U) != 0) {
            FUN_00119928(lVar1,*puVar18,*(undefined4 *)(puVar18 + -1),&local_f0,&local_f4,lVar12);
          }
          puVar18 = puVar18 + 2;
          uVar21 = (ulong)(uVar17 + 1);
        }
        puVar15[4] = local_f4;
        puVar15[5] = local_d8;
        *(long *)puVar15 = lVar2;
        *(long *)(puVar15 + 2) = local_e0;
      }
      puVar15 = puVar15 + 8;
      uVar21 = (ulong)uVar10;
    }
    sqlite3_free(lVar12);
    if (iVar9 != 0) {
      sqlite3_free(__s);
      goto LAB_0016156c;
    }
    iVar9 = FUN_0011d8e8(param_1,local_118,param_5,3,1);
    if (iVar9 == 0) {
      uVar19 = *(uint *)(lVar11 + 0x60);
      *(uint *)(lVar11 + 0x80) = uVar20;
      uVar22 = param_6 >> 2 & 3;
      iVar9 = FUN_00112b34(*(undefined8 *)(param_1 + 0x10),uVar22);
      if (iVar9 == 0) {
        uVar10 = (uVar8 & 1) << 0x10 | uVar8 & 0xfe00;
        lVar12 = (long)(int)uVar10;
        local_e8 = (ulong)uVar3 * lVar12;
        iVar9 = FUN_00112b4c(*(undefined8 *)(param_1 + 8),&local_d0);
        if (iVar9 == 0) {
          if (CONCAT44(uStack_cc,local_d0) < local_e8) {
            FUN_00112b70(*(undefined8 *)(param_1 + 8),5,&local_e8);
          }
          uVar17 = 0;
          do {
            uVar4 = __s[1];
            do {
              uVar5 = *__s;
              uVar16 = 0xffffffff;
              puVar15 = __s + (long)(int)(uVar4 - 1) * 8 + 2;
              for (iVar9 = uVar4 - 1; -1 < iVar9; iVar9 = iVar9 + -1) {
                while( true ) {
                  uVar6 = *puVar15;
                  if ((int)puVar15[6] <= (int)uVar6) break;
                  uVar8 = *(ushort *)(*(long *)(puVar15 + 2) + (long)(int)uVar6 * 2);
                  uVar7 = *(uint *)(*(long *)(puVar15 + 4) + (ulong)uVar8 * 4);
                  if (uVar5 < uVar7) {
                    if (uVar7 < uVar16) {
                      uVar17 = (uint)uVar8 + puVar15[7];
                      uVar16 = uVar7;
                    }
                    break;
                  }
                  *puVar15 = uVar6 + 1;
                }
                puVar15 = puVar15 + -8;
              }
              *__s = uVar16;
              if (uVar16 == 0xffffffff) {
                if ((*(uint *)(**(long **)(param_1 + 0x30) + 0x10) != uVar20) ||
                   ((iVar9 = FUN_00112b28(*(undefined8 *)(param_1 + 8),
                                          (ulong)*(uint *)(param_1 + 0x5c) * lVar12), iVar9 == 0 &&
                    (iVar9 = FUN_00112b34(*(undefined8 *)(param_1 + 8),uVar22), iVar9 == 0)))) {
                  iVar9 = 0;
                  *(uint *)(lVar11 + 0x60) = uVar20;
                }
                goto LAB_00161804;
              }
              if (*(int *)(param_2 + 0x158) != 0) {
                iVar9 = 7;
                if (*(char *)(param_2 + 0x61) == '\0') {
                  iVar9 = 9;
                }
                goto LAB_00161804;
              }
            } while (((uVar17 <= uVar19) || (uVar20 < uVar17)) || (uVar3 < uVar16));
            iVar9 = FUN_00112b10(*(undefined8 *)(param_1 + 0x10),param_7,uVar10,
                                 (ulong)(uVar17 - 1) * (long)(int)(uVar10 + 0x18) + 0x38);
          } while ((iVar9 == 0) &&
                  (iVar9 = FUN_00112b1c(*(undefined8 *)(param_1 + 8),param_7,uVar10,
                                        (ulong)(uVar16 - 1) * lVar12), iVar9 == 0));
        }
      }
LAB_00161804:
      FUN_0011d950(param_1,3,1);
    }
  }
  else {
LAB_0016156c:
    __s = (uint *)0x0;
  }
  if (iVar9 == 5) {
    iVar9 = 0;
  }
LAB_0016181c:
  if (iVar9 == 0 && param_3 != 0) {
    if (*(uint *)(lVar11 + 0x60) < *(uint *)(param_1 + 0x58)) {
      iVar9 = 5;
    }
    else if (param_3 < 2) {
      iVar9 = 0;
    }
    else {
      sqlite3_randomness(4,&local_d0);
      iVar9 = FUN_0011d8e8(param_1,local_118,param_5,4);
      if (iVar9 == 0) {
        if (param_3 == 3) {
          FUN_001198b0(param_1,local_d0);
          iVar9 = FUN_00112b28(*(undefined8 *)(param_1 + 0x10),0);
        }
        FUN_0011d950(param_1,4);
      }
    }
  }
LAB_001618b0:
  sqlite3_free(__s);
  return iVar9;
}

