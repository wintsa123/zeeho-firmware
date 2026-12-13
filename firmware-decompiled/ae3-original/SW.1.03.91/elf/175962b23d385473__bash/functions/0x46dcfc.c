// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: unset_builtin
// address: 0x46dcfc
// body: available
// range: 0x46dcfc-0x46e0c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint unset_builtin(undefined8 param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  size_t sVar7;
  uint uVar8;
  char *pcVar9;
  long *plVar10;
  uint uVar11;
  int unaff_w23;
  char *pcVar12;
  bool bVar13;
  uint uVar14;
  char *local_8;
  
  uVar11 = 0;
  bVar2 = false;
  uVar14 = 0;
  reset_internal_getopt();
LAB_0046dd34:
  do {
    iVar3 = internal_getopt(param_1,&DAT_0049398a);
    if (iVar3 == -1) break;
    if (iVar3 != 0x66) {
      if (iVar3 < 0x67) {
        if (iVar3 == -99) {
          builtin_help();
          return 0x102;
        }
      }
      else {
        if (iVar3 == 0x6e) {
          bVar2 = true;
          goto LAB_0046dd34;
        }
        if (iVar3 == 0x76) {
          uVar14 = 1;
          goto LAB_0046dd34;
        }
      }
      builtin_usage();
      return 0x102;
    }
    uVar11 = 1;
  } while( true );
  uVar8 = uVar11 & uVar14;
  if (uVar8 == 0) {
    bVar1 = (bool)(bVar2 ^ 1);
    iVar3 = 0;
    for (plVar10 = (long *)loptend; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
      pcVar9 = *(char **)plVar10[1];
      if (bVar2 || uVar11 != 0) {
        if ((uVar11 == 0) || (bVar13 = false, posixly_correct != 0)) goto LAB_0046de14;
LAB_0046de68:
        puVar5 = (undefined8 *)find_function(pcVar9);
LAB_0046de70:
        uVar8 = uVar11 ^ 1;
        if (puVar5 == (undefined8 *)0x0) {
          uVar8 = 0;
        }
        pcVar12 = pcVar9;
        if (uVar8 != 0) {
          if ((*(uint *)(puVar5 + 5) >> 0xd & 1) != 0) {
            builtin_error("%s: cannot unset",pcVar9);
            goto LAB_0046de2c;
          }
          if ((!bVar2) && (pcVar12 = (char *)*puVar5, *pcVar9 == *pcVar12)) {
            iVar4 = strcmp(pcVar9,pcVar12);
            if (iVar4 != 0) {
              pcVar9 = pcVar12;
            }
            pcVar12 = pcVar9;
          }
        }
        uVar8 = uVar11;
        if (puVar5 == (undefined8 *)0x0 && bVar1) {
          if (uVar11 == 0 && uVar14 == 0) {
            puVar5 = (undefined8 *)find_function(pcVar12);
            uVar8 = 0;
            if (puVar5 != (undefined8 *)0x0) {
              uVar8 = 1;
              goto LAB_0046df84;
            }
          }
          else {
            puVar5 = (undefined8 *)0x0;
          }
        }
        else if (puVar5 != (undefined8 *)0x0) {
LAB_0046df84:
          if ((*(uint *)(puVar5 + 5) >> 1 & 1) != 0) {
            pcVar9 = "variable";
            if (uVar8 != 0) {
              pcVar9 = "function";
            }
            builtin_error("%s: cannot unset: readonly %s",*puVar5,pcVar9);
            goto LAB_0046de2c;
          }
        }
        if (puVar5 == (undefined8 *)0x0) {
          bVar13 = false;
        }
        if (bVar13) {
          unaff_w23 = unbind_array_element(puVar5,local_8);
          if (unaff_w23 == -2) {
            if ((*(uint *)(puVar5 + 5) & 0x44) == 0) {
              iVar3 = iVar3 + 1;
              builtin_error("%s: not an array variable",*puVar5);
              goto LAB_0046de30;
            }
          }
          else if (-1 < unaff_w23) goto LAB_0046dfd4;
          iVar3 = iVar3 + 1;
        }
        else {
          pcVar9 = pcVar12;
          if (puVar5 != (undefined8 *)0x0 || !bVar1) {
            if (uVar8 == 0) {
              if (bVar2) {
                unaff_w23 = unbind_nameref(pcVar12);
                goto LAB_0046dfd4;
              }
              goto LAB_0046e084;
            }
          }
          else if (uVar8 == 0) {
            lVar6 = find_variable_last_nameref(pcVar12,0);
            if ((lVar6 != 0) && ((*(uint *)(lVar6 + 0x28) >> 0xb & 1) != 0)) {
              iVar4 = valid_array_reference(*(undefined8 *)(lVar6 + 8),0);
              if (iVar4 != 0) {
                sVar7 = strlen(*(char **)(lVar6 + 8));
                pcVar9 = (char *)xmalloc(sVar7 + 1);
                pcVar9 = strcpy(pcVar9,*(char **)(lVar6 + 8));
                lVar6 = array_variable_part(pcVar9,&local_8,0);
                if (lVar6 != 0) {
                  unaff_w23 = unbind_array_element(lVar6,local_8);
                }
                free(pcVar9);
                goto LAB_0046dfd4;
              }
              pcVar9 = *(char **)(lVar6 + 8);
            }
LAB_0046e084:
            unaff_w23 = unbind_variable(pcVar9);
            goto LAB_0046dfd4;
          }
          unaff_w23 = unbind_func(pcVar12);
        }
LAB_0046dfd4:
        if (bVar1 && unaff_w23 == -1) {
          if (uVar14 != 0 || uVar8 != 0) {
            unaff_w23 = -1;
            goto LAB_0046e0bc;
          }
          unaff_w23 = unbind_func(pcVar12);
        }
        else {
LAB_0046e0bc:
          if (uVar8 != 0) goto LAB_0046de30;
        }
        stupidly_hack_special_variables(*(undefined8 *)plVar10[1]);
      }
      else {
        iVar4 = valid_array_reference(pcVar9,0);
        if (iVar4 == 0) {
LAB_0046de14:
          bVar13 = false;
        }
        else {
          pcVar12 = strchr(pcVar9,0x5b);
          local_8 = pcVar12 + 1;
          bVar13 = true;
          *pcVar12 = '\0';
        }
        iVar4 = legal_identifier(pcVar9);
        if (iVar4 != 0) {
          if (uVar11 != 0) goto LAB_0046de68;
          if (bVar2) {
            puVar5 = (undefined8 *)find_variable_last_nameref(pcVar9,0);
          }
          else {
            puVar5 = (undefined8 *)find_variable(pcVar9);
          }
          goto LAB_0046de70;
        }
        sh_invalidid(pcVar9);
LAB_0046de2c:
        iVar3 = iVar3 + 1;
      }
LAB_0046de30:
    }
    uVar8 = (uint)(iVar3 != 0);
  }
  else {
    builtin_error("cannot simultaneously unset a function and a variable");
  }
  return uVar8;
}

