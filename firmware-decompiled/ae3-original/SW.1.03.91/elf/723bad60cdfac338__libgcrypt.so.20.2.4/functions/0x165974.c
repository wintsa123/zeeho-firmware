// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00165974
// address: 0x165974
// body: available
// range: 0x165974-0x165e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00165974(long *param_1,int param_2,uint *param_3,ulong param_4,size_t *param_5)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  uint *puVar7;
  long lVar8;
  uint uVar9;
  uint *__s;
  uint uVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  size_t sVar14;
  uint *puVar15;
  
  if (param_3 == (uint *)0x0) {
    bVar2 = false;
  }
  else {
    iVar3 = FUN_0010efdc(param_3);
    bVar2 = iVar3 != 0;
  }
  if (param_4 < 0x1000001) {
    if (param_2 == 3) {
      uVar4 = (*param_3 & 0xff00ff00) >> 8 | (*param_3 & 0xff00ff) << 8;
      uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
      lVar6 = (long)(int)uVar4;
      if (bVar2) {
        lVar8 = FUN_00167d28();
      }
      else {
        lVar8 = FUN_00167cd4(lVar6 + 7U >> 3);
      }
      if (lVar6 != 0) {
        FUN_001657c4(lVar8,param_3 + 1,uVar4,0);
        uVar4 = param_3[1];
        *(uint *)(lVar8 + 8) = (uint)((ulong)(long)(char)uVar4 >> 0x1f) & 1;
        if ((char)uVar4 < '\0') {
          FUN_0016571c(lVar8);
          FUN_001620c4(lVar8,lVar8,1);
          *(undefined4 *)(lVar8 + 8) = 1;
        }
      }
      if (param_5 != (size_t *)0x0) {
        *param_5 = lVar6 + 4;
      }
      if (param_1 == (long *)0x0) {
        FUN_00167ed8(lVar8);
      }
      else {
        FUN_00162744();
        *param_1 = lVar8;
      }
    }
    else {
      uVar4 = (uint)param_4;
      if (param_2 == 1) {
        if (bVar2) {
          lVar6 = FUN_00167d28();
        }
        else {
          lVar6 = FUN_00167cd4(uVar4 + 7 >> 3);
        }
        if (param_4 != 0) {
          FUN_001657c4(lVar6,param_3,param_4 & 0xffffffff,0);
          uVar4 = *param_3;
          *(uint *)(lVar6 + 8) = (uint)((ulong)(long)(char)uVar4 >> 0x1f) & 1;
          if ((char)uVar4 < '\0') {
            FUN_0016571c(lVar6);
            FUN_001620c4(lVar6,lVar6,1);
            *(undefined4 *)(lVar6 + 8) = 1;
          }
        }
      }
      else {
        if (param_2 != 5) {
          if (param_2 == 2) {
            if ((param_4 < 2) ||
               (uVar9 = (uint)(ushort)((ushort)*param_3 >> 8) | ((ushort)*param_3 & 0xff00ff) << 8,
               0x4000 < uVar9)) {
              sVar14 = 0;
LAB_00165b78:
              if (param_5 == (size_t *)0x0) goto LAB_001659c8;
              puVar7 = (uint *)0x0;
LAB_00165b80:
              *param_5 = sVar14;
            }
            else {
              pbVar13 = (byte *)((long)param_3 + 2);
              uVar9 = uVar9 + 7 >> 3;
              uVar10 = uVar9 + 7 >> 3;
              if (bVar2) {
                puVar7 = (uint *)FUN_00167d28();
              }
              else {
                puVar7 = (uint *)FUN_00167cd4((ulong)uVar10);
              }
              uVar9 = -uVar9 & 7;
              puVar7[1] = uVar10;
              puVar7[2] = 0;
              sVar14 = 2;
              for (lVar6 = (ulong)uVar10 << 3; lVar6 != 0; lVar6 = lVar6 + -8) {
                iVar3 = (int)sVar14;
                uVar11 = 0;
                pbVar12 = pbVar13;
                do {
                  uVar10 = (int)sVar14 + 1;
                  sVar14 = (size_t)uVar10;
                  if (uVar4 < uVar10) {
                    FUN_00167ed8(puVar7);
                    goto LAB_00165b78;
                  }
                  pbVar13 = pbVar12 + 1;
                  uVar11 = (ulong)*pbVar12 | uVar11 << 8;
                  pbVar12 = pbVar13;
                } while ((uVar9 - iVar3) + uVar10 != 8);
                uVar9 = 0;
                *(ulong *)(*(long *)(puVar7 + 4) + lVar6 + -8) = uVar11;
              }
              if (param_5 != (size_t *)0x0) goto LAB_00165b80;
            }
            if (param_1 != (long *)0x0 && puVar7 != (uint *)0x0) {
              FUN_00162744(puVar7);
              *param_1 = (long)puVar7;
              goto LAB_00165a88;
            }
            if (puVar7 == (uint *)0x0) goto LAB_001659c8;
          }
          else {
            if ((param_2 != 4) || (param_4 != 0)) {
              return 0x2d;
            }
            if (bVar2) {
              puVar7 = (uint *)FUN_00167d28();
            }
            else {
              puVar7 = (uint *)FUN_00167cd4(0);
            }
            bVar2 = (char)*param_3 != '-';
            if (bVar2) {
              __s = param_3;
            }
            else {
              __s = (uint *)((long)param_3 + 1);
            }
            if (((char)*__s == '0') && (*(char *)((long)__s + 1) == 'x')) {
              __s = (uint *)((long)__s + 2);
            }
            sVar14 = strlen((char *)__s);
            uVar4 = (uint)sVar14;
            if (uVar4 < 0x1000001) {
              uVar10 = uVar4 & 1;
              uVar4 = uVar4 * 4 + 7 >> 3;
              uVar9 = uVar4 + 7 >> 3;
              if (*puVar7 < uVar9) {
                FUN_00167e24(puVar7,uVar9);
              }
              puVar7[1] = uVar9;
              puVar7[2] = (uint)!bVar2;
              uVar4 = -uVar4 & 7;
              for (lVar6 = (ulong)uVar9 << 3; lVar6 != 0; lVar6 = lVar6 + -8) {
                uVar11 = 0;
                puVar15 = __s;
                if (uVar10 != 0) {
                  uVar9 = 0x30;
                  goto LAB_00165d44;
                }
                do {
                  uVar9 = (uint)(byte)*puVar15;
                  if ((byte)*puVar15 == 0) goto LAB_00165cb8;
                  __s = (uint *)((long)puVar15 + 1);
LAB_00165d44:
                  puVar15 = (uint *)((long)__s + 1);
                  bVar1 = (byte)*__s;
                  if (bVar1 == 0) goto LAB_00165cb8;
                  uVar10 = uVar9 - 0x30;
                  if (9 < uVar10) {
                    if (uVar9 - 0x61 < 6) {
                      uVar10 = uVar9 - 0x57;
                    }
                    else {
                      if (5 < uVar9 - 0x41) goto LAB_00165cb8;
                      uVar10 = uVar9 - 0x37;
                    }
                  }
                  uVar9 = bVar1 - 0x30;
                  if (9 < uVar9) {
                    uVar9 = (uint)bVar1;
                    if (uVar9 - 0x61 < 6) {
                      uVar9 = uVar9 - 0x57;
                    }
                    else {
                      if (5 < uVar9 - 0x41) goto LAB_00165cb8;
                      uVar9 = uVar9 - 0x37;
                    }
                  }
                  uVar4 = uVar4 + 1;
                  uVar11 = (long)(int)(uVar9 | uVar10 << 4) | uVar11 << 8;
                  uVar10 = 0;
                } while (uVar4 != 8);
                *(ulong *)(*(long *)(puVar7 + 4) + lVar6 + -8) = uVar11;
                uVar4 = 0;
                __s = puVar15;
              }
              if (param_1 == (long *)0x0) {
                FUN_00167ed8(puVar7);
              }
              else {
                FUN_00162744(puVar7);
                *param_1 = (long)puVar7;
              }
              if (param_5 != (size_t *)0x0) {
                sVar14 = strlen((char *)param_3);
                *param_5 = sVar14;
              }
              goto LAB_00165a88;
            }
LAB_00165cb8:
            FUN_00167f48(puVar7);
          }
          FUN_00167ed8(puVar7);
          goto LAB_001659c8;
        }
        if (bVar2) {
          lVar6 = FUN_00167d28();
        }
        else {
          lVar6 = FUN_00167cd4(uVar4 + 7 >> 3);
        }
        if (param_4 != 0) {
          FUN_001657c4(lVar6,param_3,param_4 & 0xffffffff,0);
        }
      }
      if (param_1 == (long *)0x0) {
        FUN_00167ed8(lVar6);
      }
      else {
        FUN_00162744();
        *param_1 = lVar6;
      }
      if (param_5 != (size_t *)0x0) {
        *param_5 = param_4;
      }
    }
LAB_00165a88:
    uVar5 = 0;
  }
  else {
    if (param_5 != (size_t *)0x0) {
      *param_5 = 0;
    }
LAB_001659c8:
    uVar5 = 0x41;
  }
  return uVar5;
}

