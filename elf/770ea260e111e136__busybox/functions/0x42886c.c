// 功能：功能未能确认；可见对 strchr、exit 的调用。
// rea decompile_all
// name: FUN_0042886c
// address: 0x42886c
// body: available
// range: 0x42886c-0x428e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x428910 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x428968 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x428d3c to 0x4060c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042886c(long *param_1,int param_2,char *param_3)

{
  uint uVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined *puVar10;
  char *pcVar11;
  char local_48 [16];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  param_3[0x20] = '\0';
  param_3[0x21] = '\0';
  param_3[0x22] = '\0';
  param_3[0x23] = '\0';
  param_3[0x24] = '\0';
  param_3[0x25] = '\0';
  param_3[0x26] = '\0';
  param_3[0x27] = '\0';
  param_3[0x28] = '\0';
  param_3[0x29] = '\0';
  param_3[0x2a] = '\0';
  param_3[0x2b] = '\0';
  param_3[0x2c] = '\0';
  param_3[0x2d] = '\0';
  param_3[0x2e] = '\0';
  param_3[0x2f] = '\0';
  iVar4 = 0;
  param_3[0] = '\0';
  param_3[1] = '\0';
  param_3[2] = '\0';
  param_3[3] = '\0';
  param_3[4] = '\0';
  param_3[5] = '\0';
  param_3[6] = '\0';
  param_3[7] = '\0';
  param_3[8] = '\0';
  param_3[9] = '\0';
  param_3[10] = '\0';
  param_3[0xb] = '\0';
  param_3[0xc] = '\0';
  param_3[0xd] = '\0';
  param_3[0xe] = '\0';
  param_3[0xf] = '\0';
  param_3[0x10] = '\0';
  param_3[0x11] = '\0';
  param_3[0x12] = '\0';
  param_3[0x13] = '\0';
  param_3[0x14] = '\0';
  param_3[0x15] = '\0';
  param_3[0x16] = '\0';
  param_3[0x17] = '\0';
  param_3[0x18] = '\0';
  param_3[0x19] = '\0';
  param_3[0x1a] = '\0';
  param_3[0x1b] = '\0';
  param_3[0x1c] = '\0';
  param_3[0x1d] = '\0';
  param_3[0x1e] = '\0';
  param_3[0x1f] = '\0';
  param_3[0x20] = 'E';
  local_48[0] = '\0';
  param_3[0x26] = '@';
  param_3[0x27] = '\0';
  param_3[0x30] = '\0';
  param_3[0x31] = '\0';
  param_3[0x32] = '\0';
  param_3[0x33] = '\0';
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    iVar5 = FUN_00407d98(&DAT_004a178d);
    if (iVar5 == 0) {
      param_1 = (long *)FUN_0042adf0(param_1);
      iVar5 = FUN_00407d98(&DAT_004a178d,*param_1);
      if (iVar5 - 1U < 2) {
        if ((param_3[0x29] & 0xfbU) == 0) {
          cVar2 = '\x04';
LAB_00428970:
          param_3[0x29] = cVar2;
          goto LAB_00428974;
        }
      }
      else if (iVar5 - 3U < 2) {
        if (param_3[0x29] == '/' || param_3[0x29] == '\0') {
          cVar2 = '/';
          goto LAB_00428970;
        }
      }
      else {
        if (1 < iVar5 - 5U) {
          pcVar8 = "can\'t guess";
          goto LAB_00428960;
        }
        if (param_3[0x29] == ')' || param_3[0x29] == '\0') {
          cVar2 = ')';
          goto LAB_00428970;
        }
      }
      pcVar8 = "you managed to ask for more than one";
LAB_00428960:
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("%s tunnel mode",pcVar8);
    }
    if (iVar5 == 7) {
      param_1 = (long *)FUN_0042adf0(param_1);
      *(ushort *)(param_3 + 0x14) = *(ushort *)(param_3 + 0x14) | 0x20;
      pcVar11 = (char *)*param_1;
      *(ushort *)(param_3 + 0x16) = *(ushort *)(param_3 + 0x16) | 0x20;
      pcVar8 = strchr(pcVar11,0x2e);
      if (pcVar8 == (char *)0x0) {
        uVar6 = FUN_0042ae2c(pcVar11,"key");
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
      }
      else {
        uVar6 = FUN_0042ada8(pcVar11);
      }
      *(uint *)(param_3 + 0x1c) = uVar6;
LAB_00428a20:
      *(uint *)(param_3 + 0x18) = uVar6;
    }
    else {
      if (iVar5 == 8) {
        param_1 = (long *)FUN_0042adf0(param_1);
        *(ushort *)(param_3 + 0x14) = *(ushort *)(param_3 + 0x14) | 0x20;
        pcVar11 = (char *)*param_1;
        pcVar8 = strchr(pcVar11,0x2e);
        if (pcVar8 == (char *)0x0) {
          uVar6 = FUN_0042ae2c(pcVar11,&DAT_004a1889);
          uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
          uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
          goto LAB_00428a20;
        }
LAB_00428a74:
        uVar6 = FUN_0042ada8(pcVar11);
      }
      else {
        if (iVar5 != 9) {
          if (iVar5 == 10) {
            *(ushort *)(param_3 + 0x14) = *(ushort *)(param_3 + 0x14) | 0x10;
LAB_00428afc:
            uVar3 = *(ushort *)(param_3 + 0x16) | 0x10;
          }
          else {
            if (iVar5 == 0xb) {
              uVar3 = *(ushort *)(param_3 + 0x14) | 0x10;
LAB_00428b1c:
              *(ushort *)(param_3 + 0x14) = uVar3;
              goto LAB_00428974;
            }
            if (iVar5 == 0xc) goto LAB_00428afc;
            if (iVar5 == 0xd) {
              *(ushort *)(param_3 + 0x14) = *(ushort *)(param_3 + 0x14) | 0x80;
            }
            else {
              if (iVar5 == 0xe) {
                uVar3 = *(ushort *)(param_3 + 0x14) | 0x80;
                goto LAB_00428b1c;
              }
              if (iVar5 != 0xf) {
                if (iVar5 == 0x10) {
                  param_3[0x26] = '\0';
                  param_3[0x27] = '\0';
                }
                else if (iVar5 == 0x11) {
                  param_3[0x26] = '@';
                  param_3[0x27] = '\0';
                }
                else if (iVar5 == 0x12) {
                  param_1 = (long *)FUN_0042adf0(param_1);
                  iVar5 = FUN_00407d98(&DAT_004a178d,*param_1);
                  if (iVar5 != 0x13) {
                    uVar7 = FUN_0042ada8(*param_1);
                    *(undefined4 *)(param_3 + 0x30) = uVar7;
                  }
                }
                else if (iVar5 == 0x14) {
                  param_1 = (long *)FUN_0042adf0(param_1);
                  iVar5 = FUN_00407d98(&DAT_004a178d,*param_1);
                  if (iVar5 != 0x13) {
                    uVar7 = FUN_0042ada8(*param_1);
                    *(undefined4 *)(param_3 + 0x2c) = uVar7;
                  }
                }
                else if (iVar5 == 0x15) {
                  param_1 = (long *)FUN_0042adf0(param_1);
                  FUN_00408544(local_48,*param_1);
                }
                else if (iVar5 == 0x16) {
                  param_1 = (long *)FUN_0042adf0(param_1);
                  iVar5 = FUN_00407d98(&DAT_004a178d,*param_1);
                  if (iVar5 != 0x17) {
                    uVar6 = FUN_0042ae2c(*param_1,&DAT_004a0711);
                    if (0xff < uVar6) {
                      puVar10 = &DAT_004a0711;
LAB_00428c68:
                      uVar6 = FUN_0042ae14(*param_1,puVar10);
                    }
                    param_3[0x28] = (char)uVar6;
                  }
                }
                else if (iVar5 - 0x18U < 2) {
                  param_1 = (long *)FUN_0042adf0(param_1);
                  iVar5 = FUN_00407d98(&DAT_004a178d,*param_1);
                  if (iVar5 == 0x17) {
                    cVar2 = '\x01';
                  }
                  else {
                    iVar5 = FUN_0042a6bc(&local_38,*param_1);
                    if (iVar5 != 0) {
                      puVar10 = &DAT_004a06c1;
                      goto LAB_00428c68;
                    }
                    cVar2 = (char)local_38;
                  }
                  param_3[0x21] = cVar2;
                }
                else {
                  if (iVar5 == 0x1a) {
                    param_1 = (long *)FUN_0042adf0(param_1);
                  }
                  if (*param_3 != '\0') {
                    FUN_0042aef0("name",*param_1);
                  }
                  FUN_00408544(param_3);
                  if (iVar4 == 0 && param_2 == 0x89f3) {
                    local_38 = 0;
                    uStack_30 = 0;
                    local_28 = 0;
                    uStack_20 = 0;
                    local_18 = 0;
                    uStack_10 = 0;
                    local_8 = 0;
                    iVar5 = FUN_00428718(*param_1,&local_38);
                    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
                      exit(1);
                    }
                    memcpy(param_3,&local_38,0x34);
                  }
                }
                goto LAB_00428974;
              }
            }
            uVar3 = *(ushort *)(param_3 + 0x16) | 0x80;
          }
          *(ushort *)(param_3 + 0x16) = uVar3;
          goto LAB_00428974;
        }
        param_1 = (long *)FUN_0042adf0(param_1);
        *(ushort *)(param_3 + 0x16) = *(ushort *)(param_3 + 0x16) | 0x20;
        pcVar11 = (char *)*param_1;
        pcVar8 = strchr(pcVar11,0x2e);
        if (pcVar8 != (char *)0x0) goto LAB_00428a74;
        uVar6 = FUN_0042ae2c(pcVar11,&DAT_004a188e);
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
      }
      *(uint *)(param_3 + 0x1c) = uVar6;
    }
LAB_00428974:
    iVar4 = iVar4 + 1;
  }
  if (param_3[0x29] == '\0') {
    iVar4 = memcmp(param_3,&DAT_004a1893,3);
    if (iVar4 == 0) {
      cVar2 = '/';
    }
    else {
      iVar4 = memcmp(param_3,&DAT_004a1897,4);
      if (iVar4 == 0) {
        cVar2 = '\x04';
      }
      else {
        iVar4 = memcmp(param_3,"sit",3);
        if (iVar4 != 0) goto LAB_004288e8;
        cVar2 = ')';
      }
    }
    param_3[0x29] = cVar2;
  }
LAB_004288e8:
  if ((param_3[0x29] == ')' || param_3[0x29] == '\x04') &&
     (((*(ushort *)(param_3 + 0x14) >> 5 & 1) != 0 || ((*(ushort *)(param_3 + 0x16) >> 5 & 1) != 0))
     )) {
    pcVar8 = "keys are not allowed with ipip and sit";
  }
  else {
    if (local_48[0] != '\0') {
      FUN_00408544(&local_38,local_48);
      uVar9 = FUN_00409210(2,2,0);
      FUN_00409454(uVar9,0x8933,&local_38,"SIOCGIFINDEX");
      close((int)uVar9);
      *(undefined4 *)(param_3 + 0x10) = (undefined4)local_28;
    }
    uVar6 = *(uint *)(param_3 + 0x30);
    uVar1 = uVar6 & 0xf0;
    if ((*(int *)(param_3 + 0x18) == 0) && (uVar1 == 0xe0)) {
      *(uint *)(param_3 + 0x18) = uVar6;
      *(ushort *)(param_3 + 0x14) = *(ushort *)(param_3 + 0x14) | 0x20;
    }
    if (*(int *)(param_3 + 0x1c) == 0) {
      if (uVar1 != 0xe0) {
        return;
      }
      *(uint *)(param_3 + 0x1c) = uVar6;
      *(ushort *)(param_3 + 0x16) = *(ushort *)(param_3 + 0x16) | 0x20;
    }
    else if (uVar1 != 0xe0) {
      return;
    }
    if (*(int *)(param_3 + 0x2c) != 0) {
      return;
    }
    pcVar8 = "broadcast tunnel requires a source address";
  }
                    /* WARNING: Subroutine does not return */
  FUN_004083a8(pcVar8);
}

