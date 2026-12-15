// 功能：功能未能确认；可见在给定长度内比较字符串、计算字符串长度的操作。
// rea decompile_all
// name: FUN_0015f214
// address: 0x15f214
// body: available
// range: 0x15f214-0x15f6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0015f214(long *param_1,long *param_2,long param_3,long param_4)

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
  local_28 = &PTR_s_version_0019d838_0x11_001b3fa0;
  while (__s1_00 = (byte *)*param_2, __s1_00 < pbVar1) {
    bVar2 = *__s1_00;
    if (bVar2 == 0x65) {
      if (pbVar1 == __s1_00 + 6) {
LAB_0015f2d4:
        __s2 = "eexec";
        sVar11 = 5;
LAB_0015f2e0:
        iVar7 = strncmp((char *)__s1_00,__s2,sVar11);
        if (iVar7 == 0) break;
      }
      else if (__s1_00 + 6 < pbVar1) {
        bVar3 = __s1_00[5];
        if ((((bVar3 < 0x3f) && ((0x5000832100003601U >> ((ulong)bVar3 & 0x3f) & 1) != 0)) ||
            ((bVar3 & 0xdf) == 0x5b)) || ((bVar3 & 0xdf) == 0x5d)) goto LAB_0015f2d4;
      }
LAB_0015f3e4:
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
LAB_0015f42c:
            if ((bVar6) && (bVar4)) {
              lVar9 = *(long *)(param_1[0x1e] + 0x68);
              *param_2 = (long)pbVar17;
              iVar7 = FUN_0015d5ac(param_2,auStack_10,&local_8,lVar9 != 0);
              if (iVar7 == 0) {
                return 3;
              }
              goto LAB_0015f608;
            }
          }
LAB_0015f698:
          (*(code *)param_2[8])(param_2);
          if ((int)param_2[3] != 0) break;
        }
        else {
          if (bVar2 == 0x2d) {
            if (__s1_00 + 6 < pbVar1) {
              bVar6 = __s1_00[1] == 0x7c;
              goto LAB_0015f42c;
            }
            goto LAB_0015f698;
          }
          if ((bVar2 != 0x2f) || (pbVar1 <= __s1_00 + 2)) goto LAB_0015f698;
          __s1 = __s1_00 + 1;
          *param_2 = (long)__s1;
          (*(code *)param_2[8])(param_2);
          if ((int)param_2[3] != 0) break;
          uVar16 = *param_2 - (long)__s1;
          if (((int)uVar16 - 1U < 0x15) && ((byte *)*param_2 < pbVar1)) {
            uVar16 = uVar16 & 0xffffffff;
            ppuVar5 = local_28;
LAB_0015f4e0:
            __s = *ppuVar5;
            if (__s != (byte *)0x0) {
              if (((__s1_00[1] != *__s) || (sVar11 = strlen((char *)__s), uVar16 != sVar11)) ||
                 (iVar7 = memcmp(__s1,__s,uVar16), iVar7 != 0)) goto LAB_0015f690;
              if ((((*(uint *)((long)param_2 + 0x2c4) & 1) + 1 & *(uint *)(ppuVar5 + 5)) == 0) ||
                 (((*(uint *)((long)param_2 + 0x2c4) >> 1 & 1) != 0 &&
                  (iVar7 = strcmp((char *)__s,"CharStrings"), iVar7 != 0)))) goto LAB_0015f608;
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
                goto LAB_0015f594;
              }
              switch(*(undefined4 *)(ppuVar5 + 1)) {
              case 2:
                local_8 = param_1 + 0x26;
                goto LAB_0015f614;
              case 3:
                local_8 = param_1 + 0x1f;
                if (plVar10 == (long *)0x0) break;
                pplVar13 = (long **)(plVar10 + 0x23);
LAB_0015f5f8:
                uVar14 = (undefined4)*plVar10;
                goto LAB_0015f5fc;
              case 4:
                local_8 = param_1 + 0x27;
                if (plVar10 != (long *)0x0) {
                  pplVar13 = (long **)(plVar10 + 0x34);
                  goto LAB_0015f5f8;
                }
                break;
              case 5:
                local_8 = param_1 + 0x5b;
                if (plVar10 != (long *)0x0) {
                  pplVar13 = (long **)(plVar10 + 0x46);
                  goto LAB_0015f5f8;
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
LAB_0015f614:
              }
              uVar14 = 0;
              pplVar13 = &local_8;
LAB_0015f5fc:
              if (*pplVar13 != (long *)0x0) {
                if (*(int *)((long)ppuVar5 + 0xc) - 9U < 2) {
                  pcVar15 = (code *)param_2[0x11];
                }
                else {
                  pcVar15 = (code *)param_2[0x10];
                }
                uVar16 = (*pcVar15)(param_2,ppuVar5,pplVar13,uVar14,0);
LAB_0015f594:
                uVar8 = (uint)uVar16;
                *(uint *)(param_2 + 3) = uVar8;
                if (uVar8 == 0) goto LAB_0015f608;
                if ((uVar8 & 0xff) != 0xa2) {
                  return uVar16;
                }
              }
              *(undefined4 *)(param_2 + 3) = 0;
            }
          }
        }
LAB_0015f608:
        bVar4 = false;
      }
    }
    else {
      if (bVar2 == 99) {
        if (pbVar1 == __s1_00 + 10) {
LAB_0015f350:
          __s2 = "closefile";
          sVar11 = 9;
          goto LAB_0015f2e0;
        }
        if (__s1_00 + 10 < pbVar1) {
          bVar3 = __s1_00[9];
          if (((bVar3 < 0x3f) && ((0x5000832100003601U >> ((ulong)bVar3 & 0x3f) & 1) != 0)) ||
             (((bVar3 & 0xdf) == 0x5b || ((bVar3 & 0xdf) == 0x5d)))) goto LAB_0015f350;
        }
        goto LAB_0015f3e4;
      }
      if (bVar2 != 0x46) goto LAB_0015f3e4;
      if (pbVar1 != __s1_00 + 0xe) {
        if (__s1_00 + 0xe < pbVar1) {
          bVar3 = __s1_00[0xd];
          if (((bVar3 < 0x3f) && ((0x5000832100003601U >> ((ulong)bVar3 & 0x3f) & 1) != 0)) ||
             (((bVar3 & 0xdf) == 0x5b || ((bVar3 & 0xdf) == 0x5d)))) goto LAB_0015f3a4;
        }
        goto LAB_0015f3e4;
      }
LAB_0015f3a4:
      iVar7 = strncmp((char *)__s1_00,"FontDirectory",0xd);
      if (iVar7 != 0) goto LAB_0015f3e4;
      if ((*(uint *)((long)param_2 + 0x2c4) & 1) != 0) {
        *(uint *)((long)param_2 + 0x2c4) = *(uint *)((long)param_2 + 0x2c4) | 2;
      }
      *param_2 = (long)(__s1_00 + 0xd);
    }
    (*(code *)param_2[7])(param_2);
  }
  return (ulong)*(uint *)(param_2 + 3);
LAB_0015f690:
  ppuVar5 = ppuVar5 + 6;
  goto LAB_0015f4e0;
}

