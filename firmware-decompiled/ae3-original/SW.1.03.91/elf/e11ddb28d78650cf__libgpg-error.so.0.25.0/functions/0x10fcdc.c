// 功能：功能未能确认；可见对 strcmp、exit 的调用。
// rea decompile_all
// name: FUN_0010fcdc
// address: 0x10fcdc
// body: available
// range: 0x10fcdc-0x1100db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10fe90 to 0x103c90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10febc to 0x10c420 FUN_0010c420 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010fcdc(undefined8 *param_1,int *param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  char *pcVar6;
  long *plVar7;
  undefined **unaff_x20;
  char *pcVar8;
  int unaff_w22;
  int *unaff_x23;
  int unaff_w25;
  int unaff_w27;
  long unaff_x28;
  char *local_28;
  char *local_20;
  char *local_18;
  char *local_10;
  int local_8;
  int local_4;
  
  if (param_1[6] == 0) {
    lVar4 = FUN_0010549c(0x38);
    param_1[6] = lVar4;
    if (lVar4 == 0) goto LAB_0010fea4;
LAB_0010fecc:
    puVar5 = (undefined8 *)param_1[6];
    *puVar5 = 0;
    *(undefined4 *)(puVar5 + 1) = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    *(undefined4 *)((long)param_1 + 0x14) = 0;
    if ((param_3 != 0) || ((*(uint *)(param_1 + 2) >> 9 & 1) == 0)) {
      *(undefined4 *)(param_1 + 3) = 0;
    }
    *(uint *)(param_1 + 2) = *(uint *)(param_1 + 2) & 0xffffff7f;
    if (*(int *)*param_1 < 0) {
      FUN_0010eac4("invalid argument passed to gpgrt_argparse\n");
      goto LAB_0010ff18;
    }
  }
  else if ((*(uint *)(param_1 + 2) >> 7 & 1) != 0) {
    if (*(long *)(param_1[6] + 0x30) != 0) {
      FUN_001054ec();
    }
    goto LAB_0010fecc;
  }
  unaff_x28 = param_1[6];
  if (*(long *)(unaff_x28 + 0x30) == 0) {
    unaff_x20 = &PTR_memcpy_00126000;
    unaff_w22 = 0;
    unaff_w25 = 0;
    unaff_w27 = 0;
    local_10 = PTR_DAT_00126358;
    local_18 = PTR_s_version_00126378;
    local_28 = PTR_s_dump_options_001263b8;
    local_20 = PTR_s_warranty_00126398;
    local_8 = 0;
    local_4 = 0;
    for (unaff_x23 = param_2; *unaff_x23 != 0; unaff_x23 = unaff_x23 + 8) {
LAB_0010ff18:
      pcVar8 = *(char **)(unaff_x23 + 2);
      if (pcVar8 != (char *)0x0) {
        iVar1 = strcmp(pcVar8,local_10);
        if (iVar1 == 0) {
          unaff_w27 = 1;
        }
        else {
          iVar1 = strcmp(pcVar8,local_18);
          if (iVar1 == 0) {
            local_4 = 1;
          }
          else {
            iVar1 = strcmp(pcVar8,local_20);
            if (iVar1 == 0) {
              local_8 = 1;
            }
            else {
              iVar1 = strcmp(pcVar8,local_28);
              if (iVar1 == 0) {
                unaff_w25 = 1;
              }
            }
          }
        }
      }
      unaff_w22 = unaff_w22 + 1;
    }
    uVar2 = FUN_00105518((long)(unaff_w22 + 5),8);
    *(undefined8 *)(unaff_x28 + 0x30) = uVar2;
    plVar3 = *(long **)(param_1[6] + 0x30);
    if (plVar3 == (long *)0x0) {
LAB_0010fea4:
      uVar2 = FUN_0010c420();
      return uVar2;
    }
    iVar1 = 0;
    plVar7 = plVar3;
    for (; *param_2 != 0; param_2 = param_2 + 8) {
      *plVar7 = (long)param_2;
      iVar1 = iVar1 + 1;
      plVar7 = plVar7 + 1;
    }
    if (unaff_w27 == 0) {
      iVar1 = iVar1 + 1;
      *plVar7 = (long)(unaff_x20 + 0x6a);
    }
    if (local_4 == 0) {
      plVar3[iVar1] = (long)(unaff_x20 + 0x6e);
      iVar1 = iVar1 + 1;
    }
    if (local_8 == 0) {
      plVar3[iVar1] = (long)(unaff_x20 + 0x72);
      iVar1 = iVar1 + 1;
    }
    if (unaff_w25 == 0) {
      plVar3[iVar1] = (long)(unaff_x20 + 0x76);
      iVar1 = iVar1 + 1;
    }
    plVar3[iVar1] = (long)&DAT_001264f8;
  }
  if (*(int *)((long)param_1 + 0x14) != 0) {
    iVar1 = *(int *)((long)param_1 + 0x1c);
    if (param_3 == 0) {
      pcVar8 = *(char **)(param_1[6] + 0x10);
      if (pcVar8 == (char *)0x0) {
        pcVar8 = "[??]";
      }
      if (iVar1 == -3) {
        pcVar6 = "missing argument for option \"%.50s\"\n";
      }
      else if (iVar1 == -0xc) {
        pcVar6 = "invalid argument for option \"%.50s\"\n";
      }
      else if (iVar1 == -6) {
        pcVar6 = "option \"%.50s\" does not expect an argument\n";
      }
      else if (iVar1 == -7) {
        pcVar6 = "invalid command \"%.50s\"\n";
      }
      else if (iVar1 == -8) {
        pcVar6 = "option \"%.50s\" is ambiguous\n";
      }
      else if (iVar1 == -9) {
        pcVar6 = "command \"%.50s\" is ambiguous\n";
      }
      else if (iVar1 == -0xb) {
        pcVar8 = "out of core\n";
        pcVar6 = "%s\n";
      }
      else {
        pcVar6 = "invalid option \"%.50s\"\n";
      }
      FUN_0010ea38(pcVar6,pcVar8);
    }
    else {
      if (iVar1 == -6) {
        pcVar8 = "argument not expected";
      }
      else if (iVar1 == -5) {
        pcVar8 = "read error";
      }
      else if (iVar1 == -4) {
        pcVar8 = "keyword too long";
      }
      else if (iVar1 == -3) {
        pcVar8 = "missing argument";
      }
      else if (iVar1 == -0xc) {
        pcVar8 = "invalid argument";
      }
      else if (iVar1 == -7) {
        pcVar8 = "invalid command";
      }
      else if (iVar1 == -10) {
        pcVar8 = "invalid alias definition";
      }
      else if (iVar1 == -0xb) {
        pcVar8 = "out of core";
      }
      else {
        pcVar8 = "invalid option";
      }
      uVar2 = FUN_00109e38(param_3);
      FUN_0010ea38("%s:%u: %s\n",uVar2,*(undefined4 *)(param_1 + 3),pcVar8);
    }
    if (*(int *)((long)param_1 + 0x14) != 1) {
      FUN_0010f920(param_1);
                    /* WARNING: Subroutine does not return */
      exit(2);
    }
    *(undefined4 *)((long)param_1 + 0x14) = 0;
  }
  param_1[5] = 0;
  return 0;
}

