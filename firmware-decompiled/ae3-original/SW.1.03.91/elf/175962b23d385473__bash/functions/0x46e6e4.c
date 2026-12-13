// 功能：设置 or_show_attributes。
// rea decompile_all
// name: set_or_show_attributes
// address: 0x46e6e4
// body: available
// range: 0x46e6e4-0x46eb4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong set_or_show_attributes(undefined8 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  char *pcVar10;
  undefined8 uVar11;
  void *__ptr;
  long *__ptr_00;
  undefined1 uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  long *plVar19;
  long lVar20;
  char *local_40;
  char *local_38;
  undefined2 local_8;
  undefined1 local_6;
  
  iVar17 = 0;
  reset_internal_getopt();
  iVar16 = 0;
  iVar18 = 0;
  bVar3 = false;
LAB_0046e728:
  do {
    iVar4 = internal_getopt(param_1,"aAfnp");
    if (iVar4 == -1) break;
    if (iVar4 != 0x61) {
      if (iVar4 < 0x62) {
        if (iVar4 == -99) {
          builtin_help();
          return 0x102;
        }
        if (iVar4 == 0x41) {
          iVar17 = 1;
          goto LAB_0046e728;
        }
      }
      else {
        if (iVar4 == 0x6e) {
          iVar18 = 1;
          goto LAB_0046e728;
        }
        if (iVar4 == 0x70) goto LAB_0046e728;
        if (iVar4 == 0x66) {
          bVar3 = true;
          goto LAB_0046e728;
        }
      }
      builtin_usage();
      return 0x102;
    }
    iVar16 = 1;
  } while( true );
  if (loptend == (undefined8 *)0x0) {
    if ((param_2 & 8) == 0 && !bVar3) {
      __ptr_00 = (long *)all_shell_variables();
    }
    else {
      __ptr_00 = (long *)all_shell_functions();
      if (param_2 != 8) {
        param_2 = param_2 & 0xfffffff7;
      }
    }
    if ((param_2 >> 2 & 1) == 0) {
      if (((param_2 >> 6 & 1) != 0) && (iVar17 = iVar17 + 1, param_2 != 0x40)) {
        param_2 = param_2 & 0xffffffbf;
      }
    }
    else {
      iVar16 = iVar16 + 1;
      if (param_2 != 4) {
        param_2 = param_2 & 0xfffffffb;
      }
    }
    if (__ptr_00 == (long *)0x0) {
      iVar4 = 0;
    }
    else {
      for (plVar19 = __ptr_00; lVar20 = *plVar19, lVar20 != 0; plVar19 = plVar19 + 1) {
        uVar7 = *(uint *)(lVar20 + 0x28);
        if ((((iVar16 == 0) || ((uVar7 >> 2 & 1) != 0)) &&
            ((iVar17 == 0 || ((uVar7 >> 6 & 1) != 0)))) &&
           (((uVar7 & 0x9000) != 0x9000 && ((param_2 & uVar7) != 0)))) {
          show_var_attributes(lVar20,this_shell_builtin == readonly_builtin ||
                                     this_shell_builtin == export_builtin,param_3);
          iVar4 = sh_chkwrite(0);
          if (iVar4 != 0) goto LAB_0046eb2c;
        }
      }
      iVar4 = 0;
LAB_0046eb2c:
      free(__ptr_00);
    }
  }
  else {
    if ((param_2 & 1) != 0) {
      array_needs_making = 1;
    }
    if ((iVar18 != 0) && ((param_2 >> 1 & 1) != 0)) {
      param_2 = param_2 & 0xfffffffd;
    }
    iVar5 = 3;
    if ((param_2 & 2) == 0) {
      iVar5 = 2;
    }
    iVar15 = 0;
    iVar4 = 0;
    iVar1 = iVar5;
    if ((param_2 & 1) != 0) {
      iVar1 = iVar5 + 1;
    }
    local_38 = "%s: cannot export";
    local_40 = "%s: not a function";
    puVar14 = loptend;
    do {
      lVar20 = *(long *)puVar14[1];
      if (bVar3) {
        lVar9 = find_function(lVar20);
        if (lVar9 == 0) {
          pcVar10 = local_40;
LAB_0046e7e4:
          builtin_error(pcVar10,lVar20);
LAB_0046e7e8:
          iVar4 = iVar4 + 1;
        }
        else {
          if ((param_2 & 1) == 0) {
            if (iVar18 != 0) goto LAB_0046e8bc;
LAB_0046e89c:
            uVar7 = *(uint *)(lVar9 + 0x28) | param_2;
          }
          else {
            if (iVar18 == 0) {
              iVar6 = exportable_function_name(lVar20);
              if (iVar6 != 0) goto LAB_0046e89c;
              pcVar10 = local_38;
              goto LAB_0046e7e4;
            }
LAB_0046e8bc:
            uVar7 = *(uint *)(lVar9 + 0x28) & (param_2 ^ 0xffffffff);
          }
          *(uint *)(lVar9 + 0x28) = uVar7;
        }
      }
      else {
        iVar6 = assignment(lVar20,0);
        if (iVar6 == 0) {
LAB_0046e8dc:
          bVar2 = false;
        }
        else {
          *(undefined1 *)(lVar20 + iVar6) = 0;
          lVar9 = (long)iVar6 + -1;
          if (*(char *)(lVar20 + lVar9) != '+') goto LAB_0046e8dc;
          *(undefined1 *)(lVar20 + lVar9) = 0;
          bVar2 = true;
        }
        iVar8 = legal_identifier(lVar20);
        if (iVar8 == 0) {
          sh_invalidid(lVar20);
          if (iVar6 == 0) goto LAB_0046e7e8;
          iVar15 = iVar15 + 1;
        }
        else {
          if (iVar6 != 0) {
            lVar9 = (long)iVar6;
            *(undefined1 *)(lVar20 + lVar9) = 0x3d;
            if (bVar2) {
              *(undefined1 *)(lVar20 + lVar9 + -1) = 0x2b;
            }
            if (iVar16 == 0 && iVar17 == 0) {
              iVar6 = do_assignment_no_expand(lVar20);
              if (iVar6 == 0) {
                iVar15 = iVar15 + 1;
              }
            }
            else {
              uVar13 = *puVar14;
              *puVar14 = 0;
              local_8 = 0x672d;
              if ((param_2 & 2) != 0) {
                local_6 = 0x72;
              }
              if ((param_2 & 1) != 0) {
                *(undefined1 *)((long)&local_8 + (long)iVar5) = 0x78;
              }
              uVar12 = 0x61;
              if (iVar16 == 0) {
                uVar12 = 0x41;
              }
              *(undefined1 *)((long)&local_8 + (long)iVar1) = uVar12;
              *(undefined1 *)((long)&local_8 + (long)(iVar1 + 1)) = 0;
              uVar11 = make_word(&local_8);
              __ptr = (void *)make_word_list(uVar11,puVar14);
              iVar6 = declare_builtin();
              if (iVar6 != 0) {
                iVar15 = iVar15 + 1;
              }
              *puVar14 = uVar13;
              dispose_word(uVar11);
              free(__ptr);
            }
            *(undefined1 *)(lVar20 + lVar9) = 0;
            if (bVar2) {
              *(undefined1 *)(lVar20 + lVar9 + -1) = 0;
            }
          }
          set_var_attribute(lVar20,param_2,iVar18);
        }
      }
      puVar14 = (undefined8 *)*puVar14;
    } while (puVar14 != (undefined8 *)0x0);
    if (iVar15 != 0) {
      return 0x104;
    }
  }
  return (ulong)(iVar4 != 0);
}

