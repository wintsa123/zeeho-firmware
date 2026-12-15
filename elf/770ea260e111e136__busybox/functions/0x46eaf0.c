// 功能：功能未能确认；可见对 strlen、strspn 的调用。
// rea decompile_all
// name: FUN_0046eaf0
// address: 0x46eaf0
// body: available
// range: 0x46eaf0-0x46f0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x46ecb8 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x46eef0 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046eaf0(byte *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  size_t sVar6;
  long *plVar7;
  long lVar8;
  char *pcVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  char *local_10;
  byte *local_8;
  
  if (_DAT_004be118 != (byte *)0x0) {
    param_1 = (byte *)FUN_00408f08("%s\n%s",_DAT_004be118,param_1);
    free(_DAT_004be118);
    _DAT_004be118 = param_1;
  }
  sVar5 = strlen((char *)param_1);
  sVar6 = sVar5;
  while ((iVar2 = (int)sVar6, iVar2 != 0 && (param_1[iVar2 - 1U] == 0x5c))) {
    sVar6 = (size_t)(iVar2 - 1U);
  }
  if (((int)sVar5 - iVar2 & 1U) == 0) {
    do {
      while( true ) {
        if (*param_1 == 0) goto LAB_0046eb90;
        sVar6 = strspn((char *)param_1,"; \n\r\t\v");
        pbVar10 = param_1 + sVar6;
        if (param_1[sVar6] == 0) goto LAB_0046eb90;
        if (param_1[sVar6] == 0x23) break;
        plVar7 = (long *)FUN_00408b94(0x48);
        iVar2 = FUN_0046e870(pbVar10,plVar7 + 4,plVar7 + 1);
        pbVar11 = pbVar10 + iVar2;
        *(int *)((long)plVar7 + 0x24) = (int)plVar7[4];
        if (pbVar10[iVar2] == 0x2c) {
          if ((pbVar11[1] == 0x2b) && ((byte)(pbVar11[2] - 0x30) < 10)) {
            lVar8 = strtol((char *)(pbVar11 + 2),(char **)&local_8,10);
            iVar2 = (int)lVar8;
            *(int *)(plVar7 + 5) = -2 - iVar2;
            pbVar11 = local_8;
          }
          else {
            iVar2 = FUN_0046e870(pbVar11 + 1,plVar7 + 5,plVar7 + 2);
            pbVar11 = pbVar11 + 1 + iVar2;
            iVar2 = iVar2 + -1;
          }
          if (iVar2 < 0) {
            pcVar9 = "no address after comma";
            goto LAB_0046ecb8;
          }
          *(int *)((long)plVar7 + 0x2c) = (int)plVar7[5];
        }
        pbVar10 = (byte *)FUN_00484ef4(pbVar11);
        if (*pbVar10 == 0x21) {
          *(byte *)((long)plVar7 + 0x44) = *(byte *)((long)plVar7 + 0x44) | 1;
          pbVar10 = (byte *)FUN_00484ef4(pbVar10 + 1);
        }
        bVar1 = *pbVar10;
        if (bVar1 == 0) {
          pcVar9 = "missing command";
LAB_0046ecb8:
                    /* WARNING: Subroutine does not return */
          FUN_004083a8(pcVar9);
        }
        *(byte *)((long)plVar7 + 0x46) = bVar1;
        param_1 = pbVar10 + 1;
        pcVar9 = strchrnul("saicrw:btTydDgGhHlnNpPqx={}",(uint)bVar1);
        uVar12 = DAT_004be068._4_4_;
        uVar3 = (int)pcVar9 - 0x4aac2e;
        if ((int)pcVar9 == 0x4aac2e) {
          iVar2 = FUN_0046e9a0(param_1,&local_10,plVar7 + 7);
          *(undefined4 *)(plVar7 + 8) = 1;
LAB_0046ed68:
          iVar2 = iVar2 + 1;
          pbVar10 = param_1 + iVar2;
          bVar1 = param_1[iVar2];
          if (bVar1 != 0) {
            if ((byte)(bVar1 - 0x30) < 10) {
              if (*local_10 != '^') {
                local_8 = pbVar10;
                lVar8 = strtol((char *)pbVar10,(char **)&local_8,10);
                *(int *)(plVar7 + 8) = (int)lVar8;
                iVar2 = ((int)local_8 - (int)param_1) + -1;
              }
            }
            else if ((byte)(bVar1 - 9) != 0x17 && 4 < (byte)(bVar1 - 9)) {
              if (bVar1 != 0x67) {
                if (bVar1 < 0x68) {
                  if (bVar1 == 0x3b) goto LAB_0046ee30;
                  if (bVar1 == 0x49) {
LAB_0046ee18:
                    uVar12 = uVar12 | 2;
                    goto LAB_0046ed68;
                  }
                  if (bVar1 == 0x23) {
                    sVar6 = strlen((char *)pbVar10);
                    iVar2 = iVar2 + (int)sVar6;
                    goto LAB_0046ee30;
                  }
                }
                else {
                  if (bVar1 == 0x70) {
                    *(byte *)((long)plVar7 + 0x44) = *(byte *)((long)plVar7 + 0x44) | 4;
                    goto LAB_0046ed68;
                  }
                  if (bVar1 < 0x71) {
                    if (bVar1 == 0x69) goto LAB_0046ee18;
                  }
                  else {
                    if (bVar1 == 0x77) {
                      iVar4 = FUN_0046ea38(param_1 + (long)iVar2 + 1,&local_8);
                      iVar2 = iVar2 + iVar4;
                      lVar8 = FUN_004860f4(local_8);
                      plVar7[6] = lVar8;
                      *(undefined1 *)((long)plVar7 + 0x45) = 10;
                      free(local_8);
                      goto LAB_0046ed68;
                    }
                    if (bVar1 == 0x7d) goto LAB_0046ee30;
                  }
                }
                pcVar9 = "bad option in substitution expression";
                goto LAB_0046ecb8;
              }
              if (*local_10 != '^') {
                *(undefined4 *)(plVar7 + 8) = 0;
              }
            }
            goto LAB_0046ed68;
          }
LAB_0046ee30:
          if (*local_10 != '\0') {
            lVar8 = FUN_00408b94(0x40);
            plVar7[3] = lVar8;
            FUN_00486f50(lVar8,local_10,uVar12);
          }
          free(local_10);
LAB_0046ee5c:
          param_1 = param_1 + iVar2;
        }
        else if (uVar3 < 4) {
          if ((uVar3 != 3) && (((int)plVar7[5] != 0 || (plVar7[2] != 0)))) {
LAB_0046eee4:
            pcVar9 = "command \'%c\' uses only one address";
LAB_0046eef0:
                    /* WARNING: Subroutine does not return */
            FUN_004083a8(pcVar9,bVar1);
          }
          for (; bVar1 = *param_1, bVar1 != 0x5c && bVar1 != 10; param_1 = param_1 + 1) {
            bVar1 = bVar1 - 9;
            if ((bVar1 != 0x17 && 3 < bVar1) && bVar1 != 4) goto LAB_0046ef20;
          }
          param_1 = param_1 + 1;
LAB_0046ef20:
          sVar6 = strlen((char *)param_1);
          lVar8 = FUN_0046e804(param_1,sVar6 & 0xffffffff);
          plVar7[7] = lVar8;
          param_1 = param_1 + (sVar6 & 0xffffffff);
          FUN_0046e740(lVar8,lVar8,0xffffffff,0,0);
        }
        else if (uVar3 < 6) {
          if ((uVar3 == 4) && (((int)plVar7[5] != 0 || (plVar7[2] != 0)))) goto LAB_0046eee4;
          iVar2 = FUN_0046ea38(param_1,plVar7 + 7);
          param_1 = param_1 + iVar2;
          if (*(char *)((long)plVar7 + 0x46) == 'w') {
            lVar8 = FUN_004860f4(plVar7[7]);
            plVar7[6] = lVar8;
            *(undefined1 *)((long)plVar7 + 0x45) = 10;
          }
        }
        else if (uVar3 < 10) {
          param_1 = (byte *)FUN_00484ef4(param_1);
          sVar6 = strcspn((char *)param_1,"; \n\r\t\v");
          iVar2 = (int)sVar6;
          if (iVar2 != 0) {
            lVar8 = FUN_00408bd8(param_1,sVar6 & 0xffffffff);
            plVar7[7] = lVar8;
            goto LAB_0046ee5c;
          }
        }
        else if (uVar3 == 10) {
          bVar1 = pbVar10[1];
          iVar2 = FUN_0046e9a0(param_1,&local_10,&local_8);
          param_1 = param_1 + (iVar2 + 1);
          FUN_0046e740(local_10,local_10,0xffffffff,bVar1,bVar1);
          FUN_0046e740(local_8,local_8,0xffffffff,bVar1,bVar1);
          sVar6 = strlen(local_10);
          lVar8 = FUN_00408b94((sVar6 + 1) * 2);
          plVar7[7] = lVar8;
          for (lVar8 = 0; (local_10[lVar8] != '\0' && (local_8[lVar8] != 0)); lVar8 = lVar8 + 1) {
            *(char *)(plVar7[7] + lVar8 * 2) = local_10[lVar8];
            *(byte *)(plVar7[7] + lVar8 * 2 + 1) = local_8[lVar8];
          }
          free(local_10);
          free(local_8);
        }
        else if (0x1a < uVar3) {
          pcVar9 = "unsupported command %c";
          goto LAB_0046eef0;
        }
        *DAT_004be108 = (long)plVar7;
        DAT_004be108 = plVar7;
      }
      if (pbVar10[1] == 0x6e) {
        DAT_004be068._0_4_ = (int)DAT_004be068 + 1;
      }
      param_1 = (byte *)strpbrk((char *)pbVar10,"\n\r");
    } while (param_1 != (byte *)0x0);
LAB_0046eb90:
    free(_DAT_004be118);
    _DAT_004be118 = (byte *)0x0;
  }
  else {
    if (_DAT_004be118 == (byte *)0x0) {
      _DAT_004be118 = (byte *)FUN_00408bb4(param_1);
    }
    _DAT_004be118[(int)sVar5 - 1] = 0;
  }
  return;
}

