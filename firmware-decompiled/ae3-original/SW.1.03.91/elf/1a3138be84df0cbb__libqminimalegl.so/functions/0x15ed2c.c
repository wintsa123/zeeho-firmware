// 功能：功能未能确认；可见在给定长度内比较字符串、计算字符串长度的操作。
// rea decompile_all
// name: FUN_0015ed2c
// address: 0x15ed2c
// body: available
// range: 0x15ed2c-0x15f1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0015ed2c(long *param_1,long *param_2,long param_3,long param_4)

{
  byte *__s1;
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  undefined **ppuVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long *plVar10;
  char *__s2;
  size_t sVar11;
  long *plVar12;
  long **pplVar13;
  undefined4 uVar14;
  byte *__s;
  code *pcVar15;
  ulong uVar16;
  byte *pbVar17;
  byte *__s1_00;
  undefined **local_28;
  undefined1 auStack_10 [8];
  long *local_8;
  
  pbVar1 = (byte *)(param_3 + param_4);
  *param_2 = param_3;
  param_2[2] = (long)pbVar1;
  *(undefined4 *)(param_2 + 3) = 0;
  bVar4 = false;
  pbVar17 = (byte *)0x0;
  (*(code *)param_2[7])(param_2);
  local_28 = &PTR_s_version_0019fed0_0x11_001b6e30;
  while (__s1_00 = (byte *)*param_2, __s1_00 < pbVar1) {
    bVar2 = *__s1_00;
    if (bVar2 == 0x65) {
      if (pbVar1 == __s1_00 + 6) {
LAB_0015edec:
        __s2 = "eexec";
        sVar11 = 5;
LAB_0015edf8:
        iVar7 = strncmp((char *)__s1_00,__s2,sVar11);
        if (iVar7 == 0) break;
      }
      else if (__s1_00 + 6 < pbVar1) {
        bVar3 = __s1_00[5];
        if ((((bVar3 < 0x3f) && ((0x5000832100003601U >> ((ulong)bVar3 & 0x3f) & 1) != 0)) ||
            ((bVar3 & 0xdf) == 0x5b)) || ((bVar3 & 0xdf) == 0x5d)) goto LAB_0015edec;
      }
LAB_0015eefc:
      if (bVar2 - 0x30 < 10) {
        (*(code *)param_2[8])(param_2);
        if ((int)param_2[3] != 0) break;
        bVar4 = true;
        pbVar17 = __s1_00;
      }
      else {
        if (bVar2 == 0x52) {
          if (__s1_00 + 6 < pbVar1) {
            bVar6 = __s1_00[1] == 0x44;
LAB_0015ef44:
            if ((bVar6) && (bVar4)) {
              lVar9 = *(long *)(param_1[0x1e] + 0x68);
              *param_2 = (long)pbVar17;
              iVar7 = FUN_0015d0c4(param_2,auStack_10,&local_8,lVar9 != 0);
              if (iVar7 == 0) {
                return 3;
              }
              goto LAB_0015f120;
            }
          }
LAB_0015f1b0:
          (*(code *)param_2[8])(param_2);
          if ((int)param_2[3] != 0) break;
        }
        else {
          if (bVar2 == 0x2d) {
            if (__s1_00 + 6 < pbVar1) {
              bVar6 = __s1_00[1] == 0x7c;
              goto LAB_0015ef44;
            }
            goto LAB_0015f1b0;
          }
          if ((bVar2 != 0x2f) || (pbVar1 <= __s1_00 + 2)) goto LAB_0015f1b0;
          __s1 = __s1_00 + 1;
          *param_2 = (long)__s1;
          (*(code *)param_2[8])(param_2);
          if ((int)param_2[3] != 0) break;
          uVar16 = *param_2 - (long)__s1;
          if (((int)uVar16 - 1U < 0x15) && ((byte *)*param_2 < pbVar1)) {
            uVar16 = uVar16 & 0xffffffff;
            ppuVar5 = local_28;
LAB_0015eff8:
            __s = *ppuVar5;
            if (__s != (byte *)0x0) {
              if (((__s1_00[1] != *__s) || (sVar11 = strlen((char *)__s), uVar16 != sVar11)) ||
                 (iVar7 = memcmp(__s1,__s,uVar16), iVar7 != 0)) goto LAB_0015f1a8;
              if ((((*(uint *)((long)param_2 + 0x2c4) & 1) + 1 & *(uint *)(ppuVar5 + 5)) == 0) ||
                 (((*(uint *)((long)param_2 + 0x2c4) >> 1 & 1) != 0 &&
                  (iVar7 = strcmp((char *)__s,"CharStrings"), iVar7 != 0)))) goto LAB_0015f120;
              plVar12 = (long *)param_1[0x6a];
              if (plVar12 == (long *)0x0) {
                plVar10 = (long *)0x0;
              }
              else {
                plVar10 = plVar12;
                if ((int)*plVar12 == 0) {
                  plVar10 = (long *)0x0;
                }
              }
              if (*(int *)((long)ppuVar5 + 0xc) == 0xb) {
                (*(code *)ppuVar5[2])(param_1,param_2);
                uVar16 = (ulong)*(uint *)(param_2 + 3);
                goto LAB_0015f0ac;
              }
              switch(*(undefined4 *)(ppuVar5 + 1)) {
              case 2:
                local_8 = param_1 + 0x26;
                goto LAB_0015f12c;
              case 3:
                local_8 = param_1 + 0x1f;
                if (plVar10 == (long *)0x0) break;
                pplVar13 = (long **)(plVar10 + 0x23);
LAB_0015f110:
                uVar14 = (undefined4)*plVar10;
                goto LAB_0015f114;
              case 4:
                local_8 = param_1 + 0x27;
                if (plVar10 != (long *)0x0) {
                  pplVar13 = (long **)(plVar10 + 0x34);
                  goto LAB_0015f110;
                }
                break;
              case 5:
                local_8 = param_1 + 0x5b;
                if (plVar10 != (long *)0x0) {
                  pplVar13 = (long **)(plVar10 + 0x46);
                  goto LAB_0015f110;
                }
                break;
              case 6:
                local_8 = param_2;
                break;
              case 7:
                local_8 = param_1;
                break;
              case 8:
                local_8 = plVar12;
                break;
              default:
                local_8 = param_1 + 0x1f;
LAB_0015f12c:
              }
              uVar14 = 0;
              pplVar13 = &local_8;
LAB_0015f114:
              if (*pplVar13 != (long *)0x0) {
                if (*(int *)((long)ppuVar5 + 0xc) - 9U < 2) {
                  pcVar15 = (code *)param_2[0x11];
                }
                else {
                  pcVar15 = (code *)param_2[0x10];
                }
                uVar16 = (*pcVar15)(param_2,ppuVar5,pplVar13,uVar14,0);
LAB_0015f0ac:
                uVar8 = (uint)uVar16;
                *(uint *)(param_2 + 3) = uVar8;
                if (uVar8 == 0) goto LAB_0015f120;
                if ((uVar8 & 0xff) != 0xa2) {
                  return uVar16;
                }
              }
              *(undefined4 *)(param_2 + 3) = 0;
            }
          }
        }
LAB_0015f120:
        bVar4 = false;
      }
    }
    else {
      if (bVar2 == 99) {
        if (pbVar1 == __s1_00 + 10) {
LAB_0015ee68:
          __s2 = "closefile";
          sVar11 = 9;
          goto LAB_0015edf8;
        }
        if (__s1_00 + 10 < pbVar1) {
          bVar3 = __s1_00[9];
          if (((bVar3 < 0x3f) && ((0x5000832100003601U >> ((ulong)bVar3 & 0x3f) & 1) != 0)) ||
             (((bVar3 & 0xdf) == 0x5b || ((bVar3 & 0xdf) == 0x5d)))) goto LAB_0015ee68;
        }
        goto LAB_0015eefc;
      }
      if (bVar2 != 0x46) goto LAB_0015eefc;
      if (pbVar1 != __s1_00 + 0xe) {
        if (__s1_00 + 0xe < pbVar1) {
          bVar3 = __s1_00[0xd];
          if (((bVar3 < 0x3f) && ((0x5000832100003601U >> ((ulong)bVar3 & 0x3f) & 1) != 0)) ||
             (((bVar3 & 0xdf) == 0x5b || ((bVar3 & 0xdf) == 0x5d)))) goto LAB_0015eebc;
        }
        goto LAB_0015eefc;
      }
LAB_0015eebc:
      iVar7 = strncmp((char *)__s1_00,"FontDirectory",0xd);
      if (iVar7 != 0) goto LAB_0015eefc;
      if ((*(uint *)((long)param_2 + 0x2c4) & 1) != 0) {
        *(uint *)((long)param_2 + 0x2c4) = *(uint *)((long)param_2 + 0x2c4) | 2;
      }
      *param_2 = (long)(__s1_00 + 0xd);
    }
    (*(code *)param_2[7])(param_2);
  }
  return (ulong)*(uint *)(param_2 + 3);
LAB_0015f1a8:
  ppuVar5 = ppuVar5 + 6;
  goto LAB_0015eff8;
}

