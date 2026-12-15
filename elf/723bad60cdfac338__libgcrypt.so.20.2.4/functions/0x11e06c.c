// 功能：功能未能确认；可见对 gpg_err_code_from_syserror、memcpy 的调用。
// rea decompile_all
// name: FUN_0011e06c
// address: 0x11e06c
// body: available
// range: 0x11e06c-0x11e97b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011e06c(undefined8 param_1,long *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  void *pvVar10;
  long lVar11;
  char *pcVar12;
  ulong uVar13;
  size_t sVar14;
  uint local_14;
  size_t local_10;
  ulong local_8;
  
  *param_2 = 0;
  local_14 = 0;
  lVar4 = FUN_00111610(param_1,"data",0);
  if (lVar4 == 0) {
    lVar4 = FUN_00111a78(param_1,0,0);
    iVar2 = 0x41;
    if (lVar4 != 0) {
      iVar2 = 0;
    }
    *param_2 = lVar4;
    return iVar2;
  }
  lVar5 = FUN_00111610(lVar4,"flags",0);
  if (lVar5 == 0) {
    bVar1 = false;
  }
  else {
    iVar2 = FUN_0011d70c(lVar5,&local_14,param_3 + 2);
    bVar1 = iVar2 != 0;
    FUN_00110200(lVar5);
  }
  if (param_3[2] == 5) {
    param_3[2] = 0;
  }
  lVar5 = FUN_00111610(lVar4,&DAT_0016cfb2,0);
  if (lVar5 == 0) {
    lVar6 = FUN_00111610(lVar4,"value",0);
  }
  else {
    lVar6 = 0;
  }
  if ((lVar5 != 0) == (lVar6 == 0)) {
    if (bVar1) {
      iVar2 = 0x48;
      goto LAB_0011e240;
    }
    iVar2 = param_3[2];
    if (iVar2 != 0) {
      if (iVar2 == 1) {
        if (lVar6 == 0) {
          if (*param_3 - 2U < 2) {
            iVar2 = FUN_00111774(lVar5);
            if (((iVar2 == 3) && (lVar7 = thunk_FUN_0010fcc4(lVar5,1,&local_10), lVar7 != 0)) &&
               (local_10 != 0)) {
              iVar2 = FUN_0011d648();
              param_3[4] = iVar2;
              if (iVar2 == 0) goto LAB_0011e964;
              lVar7 = thunk_FUN_0010fcc4(lVar5,2,&local_8);
              if ((lVar7 != 0) && (local_8 != 0)) {
                iVar3 = FUN_00125a74(param_2,param_3[1],lVar7,local_8,param_3[4]);
                goto LAB_0011e4b4;
              }
            }
            goto LAB_0011e33c;
          }
        }
        else if (*param_3 == 0) {
          lVar7 = thunk_FUN_0010fcc4(lVar6,1,&local_8);
          if ((lVar7 == 0) || (local_8 == 0)) goto LAB_0011e33c;
          lVar8 = FUN_00111610(lVar4,"random-override",0);
          if (lVar8 == 0) {
            sVar14 = 0;
            pvVar10 = (void *)0x0;
          }
          else {
            pvVar9 = (void *)thunk_FUN_0010fcc4(lVar8,1,&local_10);
            if (pvVar9 == (void *)0x0) {
              sVar14 = 0;
              pvVar10 = (void *)0x0;
              iVar2 = 0x44;
            }
            else {
              if (local_10 == 0) {
                pvVar10 = (void *)0x0;
              }
              else {
                pvVar10 = (void *)FUN_0010ef94(local_10);
                if (pvVar10 == (void *)0x0) {
                  iVar2 = gpg_err_code_from_syserror();
                  sVar14 = 0;
                  goto LAB_0011e3cc;
                }
                memcpy(pvVar10,pvVar9,local_10);
              }
              iVar2 = 0;
              sVar14 = local_10;
            }
LAB_0011e3cc:
            FUN_00110200(lVar8);
            if (iVar2 != 0) goto LAB_0011e240;
          }
          iVar2 = FUN_001256dc(param_2,param_3[1],lVar7,local_8,pvVar10,sVar14);
LAB_0011e3fc:
          FUN_0010f0e4(pvVar10);
          goto LAB_0011e240;
        }
      }
      else {
        if (iVar2 == 2) {
          if ((lVar6 == 0) || (1 < *param_3 - 2U)) goto LAB_0011e95c;
          iVar2 = FUN_00111774(lVar6);
          if ((iVar2 == 2) &&
             ((lVar7 = thunk_FUN_0010fcc4(lVar6,1,&local_8), lVar7 != 0 && (local_8 != 0)))) {
            iVar3 = FUN_00125c4c(param_2,param_3[1],lVar7);
LAB_0011e4b4:
            iVar2 = iVar3;
            goto LAB_0011e240;
          }
          goto LAB_0011e33c;
        }
        if (iVar2 == 3) {
          if ((lVar6 != 0) && (*param_3 == 0)) {
            lVar7 = thunk_FUN_0010fcc4(lVar6,1,&local_8);
            if ((lVar7 == 0) || (local_8 == 0)) goto LAB_0011e33c;
            lVar8 = FUN_00111610(lVar4,"hash-algo",0);
            if (lVar8 != 0) {
              lVar11 = thunk_FUN_0010fcc4(lVar8,1,&local_10);
              if (lVar11 == 0) {
                iVar2 = 0x44;
              }
              else {
                iVar3 = FUN_0011d648(lVar11,local_10);
                iVar2 = 5;
                if (iVar3 != 0) {
                  iVar2 = 0;
                }
                param_3[4] = iVar3;
              }
              FUN_00110200(lVar8);
              if (iVar2 != 0) goto LAB_0011e240;
            }
            lVar8 = FUN_00111610(lVar4,"label",0);
            if (lVar8 != 0) {
              pvVar10 = (void *)thunk_FUN_0010fcc4(lVar8,1,&local_10);
              if (pvVar10 == (void *)0x0) {
                iVar2 = 0x44;
              }
              else {
                if (local_10 != 0) {
                  pvVar9 = (void *)FUN_0010ef94();
                  sVar14 = local_10;
                  *(void **)(param_3 + 6) = pvVar9;
                  if (pvVar9 == (void *)0x0) {
                    iVar2 = gpg_err_code_from_syserror();
                    goto LAB_0011e648;
                  }
                  memcpy(pvVar9,pvVar10,local_10);
                  *(size_t *)(param_3 + 8) = sVar14;
                }
                iVar2 = 0;
              }
LAB_0011e648:
              FUN_00110200(lVar8);
              if (iVar2 != 0) goto LAB_0011e240;
            }
            lVar8 = FUN_00111610(lVar4,"random-override",0);
            if (lVar8 == 0) {
              sVar14 = 0;
              pvVar10 = (void *)0x0;
            }
            else {
              pvVar9 = (void *)thunk_FUN_0010fcc4(lVar8,1,&local_10);
              if (pvVar9 == (void *)0x0) {
                sVar14 = 0;
                pvVar10 = (void *)0x0;
                iVar2 = 0x44;
              }
              else {
                if (local_10 == 0) {
                  pvVar10 = (void *)0x0;
                }
                else {
                  pvVar10 = (void *)FUN_0010ef94(local_10);
                  if (pvVar10 == (void *)0x0) {
                    iVar2 = gpg_err_code_from_syserror();
                    sVar14 = 0;
                    goto LAB_0011e6b4;
                  }
                  memcpy(pvVar10,pvVar9,local_10);
                }
                iVar2 = 0;
                sVar14 = local_10;
              }
LAB_0011e6b4:
              FUN_00110200(lVar8);
              if (iVar2 != 0) goto LAB_0011e240;
            }
            iVar2 = FUN_00125db0(param_2,param_3[1],param_3[4],lVar7,local_8,
                                 *(undefined8 *)(param_3 + 6),*(undefined8 *)(param_3 + 8),pvVar10,
                                 sVar14);
            goto LAB_0011e3fc;
          }
        }
        else if ((iVar2 == 4) && (lVar5 != 0)) {
          if (*param_3 == 2) {
            iVar2 = FUN_00111774(lVar5);
            if (iVar2 == 3) {
              lVar7 = thunk_FUN_0010fcc4(lVar5,1,&local_10);
              if ((lVar7 != 0) && (local_10 != 0)) {
                iVar2 = FUN_0011d648();
                param_3[4] = iVar2;
                if (iVar2 == 0) goto LAB_0011e964;
                lVar7 = thunk_FUN_0010fcc4(lVar5,2,&local_8);
                if ((lVar7 == 0) || (local_8 == 0)) goto LAB_0011e33c;
                lVar8 = FUN_00111610(lVar4,"salt-length",0);
                if (lVar8 != 0) {
                  pcVar12 = (char *)thunk_FUN_0010fcc4(lVar8,1,&local_10);
                  if (pcVar12 == (char *)0x0) goto LAB_0011e8f0;
                  uVar13 = strtoul(pcVar12,(char **)0x0,10);
                  *(ulong *)(param_3 + 10) = uVar13 & 0xffffffff;
                  FUN_00110200(lVar8);
                }
                lVar8 = FUN_00111610(lVar4,"random-override",0);
                if (lVar8 == 0) {
                  sVar14 = 0;
                  pvVar10 = (void *)0x0;
                }
                else {
                  pvVar9 = (void *)thunk_FUN_0010fcc4(lVar8,1,&local_10);
                  if (pvVar9 == (void *)0x0) {
                    sVar14 = 0;
                    pvVar10 = (void *)0x0;
                    iVar2 = 0x44;
                  }
                  else {
                    if (local_10 == 0) {
                      pvVar10 = (void *)0x0;
                    }
                    else {
                      pvVar10 = (void *)FUN_0010ef94(local_10);
                      if (pvVar10 == (void *)0x0) {
                        iVar2 = gpg_err_code_from_syserror();
                        sVar14 = 0;
                        goto LAB_0011e804;
                      }
                      memcpy(pvVar10,pvVar9,local_10);
                    }
                    iVar2 = 0;
                    sVar14 = local_10;
                  }
LAB_0011e804:
                  FUN_00110200(lVar8);
                  if (iVar2 != 0) goto LAB_0011e240;
                }
                iVar2 = FUN_001262b8(param_2,param_3[1] + -1,param_3[4],lVar7,local_8,param_3[10],
                                     pvVar10,sVar14);
                goto LAB_0011e3fc;
              }
            }
          }
          else {
            if (*param_3 != 3) goto LAB_0011e95c;
            iVar2 = FUN_00111774(lVar5);
            if (iVar2 == 3) {
              lVar7 = thunk_FUN_0010fcc4(lVar5,1,&local_10);
              if ((lVar7 != 0) && (local_10 != 0)) {
                iVar2 = FUN_0011d648();
                param_3[4] = iVar2;
                if (iVar2 != 0) {
                  lVar7 = FUN_00111610(lVar4,"salt-length",0);
                  if (lVar7 != 0) {
                    pcVar12 = (char *)thunk_FUN_0010fcc4(lVar7,1,&local_10);
                    if (pcVar12 == (char *)0x0) {
                      FUN_00110200(lVar7);
LAB_0011e8f0:
                      iVar2 = 0x44;
                      goto LAB_0011e240;
                    }
                    uVar13 = strtoul(pcVar12,(char **)0x0,10);
                    if (0x4000 < uVar13) {
                      FUN_00110200(lVar7);
                      goto LAB_0011e290;
                    }
                    *(ulong *)(param_3 + 10) = uVar13;
                    FUN_00110200(lVar7);
                  }
                  lVar7 = FUN_00111a78(lVar5,2,5);
                  *param_2 = lVar7;
                  *(undefined1 **)(param_3 + 0xc) = &LAB_0011d630;
                  *(long *)(param_3 + 0xe) = lVar7;
                  iVar2 = 0x41;
                  if (lVar7 != 0) {
                    iVar2 = 0;
                  }
                  goto LAB_0011e240;
                }
LAB_0011e964:
                iVar2 = 5;
                goto LAB_0011e240;
              }
            }
          }
          goto LAB_0011e33c;
        }
      }
LAB_0011e95c:
      iVar2 = 0x46;
      goto LAB_0011e240;
    }
    if ((local_14 >> 0xc & 1) == 0) {
      if ((lVar5 == 0) || ((local_14 & 0x12) == 0)) {
        if ((lVar6 == 0) || ((local_14 >> 1 & 1) != 0)) goto LAB_0011e95c;
        lVar7 = FUN_00111a78(lVar6,1,5);
        *param_2 = lVar7;
        if (lVar7 != 0) {
LAB_0011e314:
          iVar2 = 0;
          goto LAB_0011e240;
        }
      }
      else {
        iVar2 = FUN_00111774(lVar5);
        if (((iVar2 == 3) && (lVar7 = thunk_FUN_0010fcc4(lVar5,1,&local_10), lVar7 != 0)) &&
           (local_10 != 0)) {
          iVar2 = FUN_0011d648();
          param_3[4] = iVar2;
          if (iVar2 == 0) goto LAB_0011e964;
          lVar7 = FUN_0011199c(lVar5,2,&local_8);
          if (lVar7 != 0) {
            if (local_8 * 8 < local_8) goto LAB_0011e28c;
            lVar7 = FUN_00167f60(0,lVar7,(int)local_8 << 3);
            *param_2 = lVar7;
            goto LAB_0011e314;
          }
        }
      }
    }
    else if ((lVar6 != 0) && (lVar7 = FUN_00111610(lVar4,"hash-algo",0), lVar7 != 0)) {
      lVar8 = thunk_FUN_0010fcc4(lVar7,1,&local_10);
      if (lVar8 == 0) {
        iVar2 = 0x44;
      }
      else {
        iVar3 = FUN_0011d648(lVar8,local_10);
        iVar2 = 5;
        if (iVar3 != 0) {
          iVar2 = 0;
        }
        param_3[4] = iVar3;
      }
      FUN_00110200(lVar7);
      if (iVar2 != 0) goto LAB_0011e240;
      lVar7 = FUN_0011199c(lVar6,1,&local_8);
      if (lVar7 == 0) {
        local_8 = 0;
        lVar7 = FUN_0010ef94(1);
        if (lVar7 == 0) {
          iVar3 = gpg_err_code_from_syserror();
          if (iVar3 != 0) goto LAB_0011e4b4;
        }
      }
      else if (local_8 * 8 < local_8) {
LAB_0011e28c:
        FUN_0010f0e4();
LAB_0011e290:
        iVar2 = 0x43;
        goto LAB_0011e240;
      }
      lVar7 = FUN_00167f60(0,lVar7,(int)local_8 << 3);
      *param_2 = lVar7;
      goto LAB_0011e240;
    }
  }
LAB_0011e33c:
  iVar2 = 0x41;
LAB_0011e240:
  FUN_00110200(lVar4);
  FUN_00110200(lVar5);
  FUN_00110200(lVar6);
  if (iVar2 == 0) {
    param_3[3] = local_14;
  }
  else {
    FUN_0010f0e4(*(undefined8 *)(param_3 + 6));
    param_3[6] = 0;
    param_3[7] = 0;
  }
  return iVar2;
}

