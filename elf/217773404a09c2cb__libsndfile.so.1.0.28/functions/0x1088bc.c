// 功能：功能未能确认；可见对 sf_format_check、strrchr 的调用。
// rea decompile_all
// name: FUN_001088bc
// address: 0x1088bc
// body: available
// range: 0x1088bc-0x1091cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001088bc(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  size_t sVar7;
  __int32_t **pp_Var8;
  ulong uVar9;
  char *pcVar10;
  long lVar11;
  uint uVar12;
  byte local_10 [15];
  undefined1 local_1;
  
  iVar5 = *(int *)(param_1 + 0x2f88);
  DAT_0015f5b4 = 0;
  DAT_0015f6b8 = 0;
  if (iVar5 == 0) {
    iVar5 = *(int *)(param_1 + 0x121c);
    if (iVar5 == 0x20 || iVar5 == 0x10) {
      if (param_2 == (undefined8 *)0x0) goto LAB_001091c8;
      if (iVar5 == 0x10) {
        if ((*(uint *)(param_2 + 2) & 0xfff0000) == 0x40000) {
          iVar5 = sf_format_check(param_2);
          if (iVar5 == 0) {
            iVar5 = 0x61;
            goto LAB_00108948;
          }
        }
        else {
          *param_2 = 0;
          param_2[1] = 0;
          param_2[2] = 0;
          param_2[3] = 0;
        }
      }
LAB_00108958:
      puVar1 = (undefined8 *)(param_1 + 0x2fb8);
      uVar6 = param_2[1];
      *puVar1 = *param_2;
      *(undefined8 *)(param_1 + 0x2fc0) = uVar6;
      uVar6 = param_2[3];
      *(undefined8 *)(param_1 + 0x2fc8) = param_2[2];
      *(undefined8 *)(param_1 + 0x2fd0) = uVar6;
      *(undefined4 *)(param_1 + 0x2f80) = 0x1234c0de;
      *(undefined8 *)(param_1 + 0x3030) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x3038) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x3068) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x3070) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x30b8) = 0x100000001;
      *(undefined4 *)(param_1 + 0x2d58) = 0x10000000;
      *(undefined4 *)(param_1 + 0x30c0) = 0;
      *(code **)(param_1 + 0x3108) = FUN_0012d218;
      *(undefined8 *)(param_1 + 0x2f94) = 0xbf80000000000000;
      uVar4 = FUN_0012d784();
      *(undefined4 *)(param_1 + 0x2f84) = uVar4;
      *(undefined4 *)(param_1 + 0x2fcc) = 1;
      iVar5 = FUN_0012ec84(param_1);
      *(int *)(param_1 + 0x2fa0) = iVar5;
      if (iVar5 == 0) {
        *(undefined4 *)(param_1 + 0x2fd0) = 1;
        uVar6 = FUN_0012e770(param_1);
      }
      else {
        uVar6 = 0x7fffffffffffffff;
        *(undefined4 *)(param_1 + 0x2fd0) = 0;
      }
      *(undefined8 *)(param_1 + 0x3018) = uVar6;
      if (0 < *(long *)(param_1 + 0x3020)) {
        iVar5 = *(int *)(param_1 + 0x121c);
        if (iVar5 != 0x20) {
          if (iVar5 == 0x30) {
            iVar5 = 0x1c;
          }
          else {
            if ((iVar5 != 0x10) || (0x2b < *(long *)(param_1 + 0x3018))) goto LAB_00108acc;
            iVar5 = 0x1a;
            FUN_0012b2d0(param_1,"Short filelength: %D (fileoffset: %D)\n");
          }
          goto LAB_00108a30;
        }
        *(undefined8 *)(param_1 + 0x3020) = 0;
        FUN_0012eaf4(param_1,0,2);
        uVar6 = FUN_0012ea78(param_1);
        *(undefined8 *)(param_1 + 0x3020) = uVar6;
LAB_00108acc:
        FUN_0012b2d0(param_1,"Embedded file offset : %D\n",*(undefined8 *)(param_1 + 0x3020));
      }
      if (*(long *)(param_1 + 0x3018) == 0x7fffffffffffffff) {
        FUN_0012b2d0(param_1,"Length : unknown\n");
      }
      else {
        FUN_0012b2d0(param_1,"Length : %D\n");
      }
      uVar12 = *(uint *)(param_1 + 0x2fc8);
      if ((*(int *)(param_1 + 0x121c) == 0x20) ||
         ((*(int *)(param_1 + 0x121c) == 0x30 && (*(long *)(param_1 + 0x3018) == 0)))) {
        if ((uVar12 & 0xfff0000) == 0) {
          iVar5 = 5;
        }
        else if ((uVar12 & 0xffff) == 0) {
          iVar5 = 6;
        }
        else {
          iVar5 = sf_format_check(puVar1);
          if (iVar5 != 0) goto LAB_00108c00;
          iVar5 = 1;
        }
      }
      else {
        if ((uVar12 & 0xfff0000) != 0x40000) {
          iVar5 = FUN_00105098(param_1);
          *(int *)(param_1 + 0x2fc8) = iVar5;
          if (iVar5 == 0) {
            pcVar10 = strrchr((char *)(param_1 + 0x1010),0x2e);
            uVar12 = 0;
            if (pcVar10 != (char *)0x0) {
              sVar7 = strlen(pcVar10 + 1);
              if (sVar7 < 0x10) {
                strncpy((char *)local_10,pcVar10 + 1,0xf);
                local_1 = 0;
                for (lVar11 = 0; bVar2 = local_10[lVar11], bVar2 != 0; lVar11 = lVar11 + 1) {
                  pp_Var8 = __ctype_tolower_loc();
                  local_10[lVar11] = (byte)(*pp_Var8)[bVar2];
                }
                iVar5 = strcmp((char *)local_10,"au");
                if ((iVar5 == 0) || (iVar5 = strcmp((char *)local_10,"snd"), iVar5 == 0)) {
                  uVar12 = 0x10;
                  *(undefined8 *)(param_1 + 0x2fc0) = 0x100001f40;
LAB_00108be8:
                  uVar12 = uVar12 | 0x40000;
                }
                else {
                  iVar5 = strcmp((char *)local_10,"vox");
                  if ((iVar5 == 0) || (iVar5 = strcmp((char *)local_10,"vox8"), iVar5 == 0)) {
                    uVar9 = 8000;
LAB_00108c9c:
                    uVar12 = 0x21;
                    *(ulong *)(param_1 + 0x2fc0) = uVar9 | 0x100000000;
                    goto LAB_00108be8;
                  }
                  iVar5 = strcmp((char *)local_10,"vox6");
                  if (iVar5 == 0) {
                    uVar9 = 6000;
                    goto LAB_00108c9c;
                  }
                  iVar5 = strcmp((char *)local_10,"gsm");
                  if (iVar5 == 0) {
                    uVar12 = 0x20;
                    *(undefined8 *)(param_1 + 0x2fc0) = 0x100001f40;
                    goto LAB_00108be8;
                  }
                }
                if ((uVar12 & 0xfff0000) == 0x40000) {
                  *(undefined8 *)(param_1 + 0x3030) = 0;
                }
              }
            }
            *(uint *)(param_1 + 0x2fc8) = uVar12;
          }
        }
LAB_00108c00:
        *(undefined4 *)(param_1 + 0x3060) = *(undefined4 *)(param_1 + 0x121c);
        uVar12 = *(uint *)(param_1 + 0x2fc8) & 0xffff;
        if (uVar12 == 6) {
LAB_00108d7c:
          uVar12 = 4;
LAB_00108d74:
          *(uint *)(param_1 + 0x304c) = uVar12;
        }
        else {
          if (uVar12 < 7) {
            if (uVar12 != 3) {
              if (uVar12 < 4) {
                if (uVar12 != 1) {
                  bVar3 = uVar12 == 2;
                  goto LAB_00108c34;
                }
              }
              else {
                if (uVar12 == 4) goto LAB_00108d7c;
                if (uVar12 != 5) goto LAB_00108d00;
              }
              goto LAB_00108d70;
            }
            goto LAB_00108d74;
          }
          if (uVar12 < 0x12) {
            if (0xf < uVar12) {
LAB_00108d70:
              uVar12 = 1;
              goto LAB_00108d74;
            }
            if (uVar12 == 7) {
              uVar12 = 8;
              goto LAB_00108d74;
            }
          }
          else {
            if (uVar12 == 0x50) goto LAB_00108d70;
            bVar3 = uVar12 == 0x51;
LAB_00108c34:
            if (bVar3) {
              uVar12 = 2;
              goto LAB_00108d74;
            }
          }
        }
LAB_00108d00:
        uVar12 = *(uint *)(param_1 + 0x2fc8) & 0xfff0000;
        if (uVar12 == 0xf0000) {
          iVar5 = FUN_0011dd30(param_1);
        }
        else if (uVar12 < 0xf0001) {
          if (uVar12 == 0x70000) {
            iVar5 = FUN_00112234(param_1);
          }
          else if (uVar12 < 0x70001) {
            if (uVar12 == 0x30000) {
              iVar5 = FUN_0010cba4(param_1);
            }
            else if (uVar12 < 0x30001) {
              if (uVar12 == 0x10000) {
LAB_00108e40:
                iVar5 = FUN_0011bbbc(param_1);
              }
              else {
                if (uVar12 != 0x20000) goto LAB_00108d38;
                iVar5 = FUN_0010c6ac(param_1);
              }
            }
            else if (uVar12 == 0x50000) {
              iVar5 = FUN_00113044(param_1);
            }
            else if (uVar12 == 0x60000) {
              iVar5 = FUN_00116214(param_1);
            }
            else {
              if (uVar12 != 0x40000) goto LAB_00108d38;
              iVar5 = FUN_00113928(param_1);
            }
          }
          else if (uVar12 == 0xb0000) {
            iVar5 = FUN_00117d24(param_1);
          }
          else if (uVar12 < 0xb0001) {
            if (uVar12 == 0x80000) {
              iVar5 = FUN_00117390(param_1);
            }
            else {
              if (uVar12 != 0xa0000) goto LAB_00108d38;
              iVar5 = FUN_001100c8(param_1);
            }
          }
          else if (uVar12 == 0xd0000) {
            iVar5 = FUN_00111a10(param_1);
          }
          else if (uVar12 == 0xe0000) {
            iVar5 = FUN_001136d0(param_1);
          }
          else {
            if (uVar12 != 0xc0000) goto LAB_00108d38;
            iVar5 = FUN_00110d44(param_1);
          }
        }
        else if (uVar12 == 0x180000) {
          iVar5 = FUN_0010eda8(param_1);
        }
        else if (uVar12 < 0x180001) {
          if (uVar12 == 0x120000) {
            iVar5 = FUN_0010d33c(param_1);
          }
          else if (uVar12 < 0x120001) {
            if (uVar12 == 0x100000) {
              iVar5 = FUN_0010fd6c(param_1);
            }
            else {
              if (uVar12 != 0x110000) {
LAB_00108d38:
                iVar5 = 0x15;
                goto LAB_00108a30;
              }
              iVar5 = FUN_00115a48(param_1);
            }
          }
          else if (uVar12 == 0x160000) {
            iVar5 = FUN_00113f58(param_1);
          }
          else {
            if (uVar12 != 0x170000) {
              if (uVar12 == 0x130000) goto LAB_00108e40;
              goto LAB_00108d38;
            }
            iVar5 = FUN_0010f010(param_1);
          }
        }
        else if (uVar12 == 0x220000) {
          iVar5 = FUN_0011f234(param_1);
        }
        else if (uVar12 < 0x220001) {
          if (uVar12 == 0x200000) {
            iVar5 = FUN_0014045c(param_1);
          }
          else if (uVar12 == 0x210000) {
            iVar5 = FUN_0011e794(param_1);
          }
          else {
            if (uVar12 != 0x190000) goto LAB_00108d38;
            iVar5 = FUN_0011763c(param_1);
          }
        }
        else if (uVar12 == 0x4040000) {
          iVar5 = FUN_0010f000(param_1);
        }
        else if (uVar12 == 0x40d0000) {
          iVar5 = FUN_001139f8(param_1);
        }
        else {
          if (uVar12 != 0x4030000) goto LAB_00108d38;
          iVar5 = FUN_00116920(param_1);
        }
        if (iVar5 != 0) goto LAB_00109184;
        if (0 < *(long *)(param_1 + 0x3020)) {
          uVar12 = *(uint *)(param_1 + 0x2fc8) & 0xfff0000;
          if (uVar12 != 0x30000) {
            if (uVar12 < 0x30001) {
              if (uVar12 != 0x10000) {
                bVar3 = uVar12 == 0x20000;
LAB_00108e7c:
                if (!bVar3) {
                  iVar5 = 0x1b;
                  goto LAB_00108a30;
                }
              }
            }
            else if (uVar12 != 0x130000) {
              bVar3 = uVar12 == 0x170000;
              goto LAB_00108e7c;
            }
          }
          FUN_0012b2d0(param_1,"Embedded file length : %D\n",*(undefined8 *)(param_1 + 0x3018));
        }
        if ((*(int *)(param_1 + 0x121c) == 0x30) && (iVar5 = sf_format_check(puVar1), iVar5 == 0)) {
          iVar5 = 0x18;
        }
        else if ((*(int *)(param_1 + 0x2fc0) < 1) ||
                ((((lVar11 = *(long *)(param_1 + 0x2fb8), lVar11 < 0 ||
                   (*(int *)(param_1 + 0x2fc4) < 1)) ||
                  ((*(uint *)(param_1 + 0x2fc8) & 0xfff0000) == 0)) ||
                 (((*(uint *)(param_1 + 0x2fc8) & 0xffff) == 0 || (*(int *)(param_1 + 0x2fcc) < 1)))
                 ))) {
          FUN_0012d3e8(param_1);
          iVar5 = 0x19;
          snprintf(&DAT_0015f6b8,0x2000,"%s",param_1 + 0x2530);
        }
        else {
          if (*(long *)(param_1 + 0x3038) < 0) {
            pcVar10 = "Invalid SF_PRIVATE field : datalength == %D.\n";
LAB_00109090:
            FUN_0012b2d0(param_1,pcVar10);
          }
          else {
            if (*(long *)(param_1 + 0x3030) < 0) {
              pcVar10 = "Invalid SF_PRIVATE field : dataoffset == %D.\n";
              goto LAB_00109090;
            }
            if ((*(int *)(param_1 + 0x3048) == 0) ||
               (*(int *)(param_1 + 0x3048) ==
                *(int *)(param_1 + 0x2fc4) * *(int *)(param_1 + 0x304c))) {
              *(undefined8 *)(param_1 + 0x3068) = 0;
              *(undefined8 *)(param_1 + 0x3070) = 0;
              if (*(int *)(param_1 + 0x121c) == 0x30) {
                *(long *)(param_1 + 0x3070) = lVar11;
                *(uint *)(param_1 + 0x2fd8) = (uint)(0 < lVar11);
              }
              uVar6 = *(undefined8 *)(param_1 + 0x2fc0);
              *param_2 = *puVar1;
              param_2[1] = uVar6;
              uVar6 = *(undefined8 *)(param_1 + 0x2fd0);
              param_2[2] = *(undefined8 *)(param_1 + 0x2fc8);
              param_2[3] = uVar6;
              if (*(int *)(param_1 + 0x121c) == 0x20) {
                *param_2 = 0;
                *(undefined8 *)((long)param_2 + 0x14) = 0;
                return param_1;
              }
              return param_1;
            }
            FUN_0012b2d0(param_1,"Invalid SF_PRIVATE field : channels * bytewidth == %d.\n");
          }
          iVar5 = 0x1e;
          snprintf(&DAT_0015f6b8,0x2000,"%s",param_1 + 0x2530);
        }
      }
LAB_00108a30:
      DAT_0015f5b4 = iVar5;
    }
    else {
      if (iVar5 == 0x30) {
        if (param_2 != (undefined8 *)0x0) goto LAB_00108958;
LAB_001091c8:
        iVar5 = 0xb;
        goto LAB_00108a30;
      }
      iVar5 = 0x2d;
LAB_00108948:
      DAT_0015f5b4 = iVar5;
    }
  }
  else {
LAB_00109184:
    DAT_0015f5b4 = iVar5;
    if (iVar5 == 2) {
      snprintf(&DAT_0015f5b8,0x100,"%s",param_1 + 0x2430);
    }
  }
  snprintf(&DAT_0015f6b8,0x2000,"%s",param_1 + 0x2530);
  if (iVar5 != 4) {
    if (iVar5 < 5) {
      bVar3 = iVar5 == 2;
    }
    else {
      if (iVar5 == 0x12) goto LAB_00108a8c;
      bVar3 = iVar5 == 0x61;
    }
    if ((!bVar3) && (*(int *)(param_1 + 0x121c) == 0x10)) {
      uVar6 = sf_error_number(iVar5);
      FUN_0012b2d0(param_1,"Parse error : %s\n",uVar6);
    }
  }
LAB_00108a8c:
  FUN_00104f74(param_1);
  return 0;
}

