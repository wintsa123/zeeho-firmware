// 功能：功能未能确认；可见对 builtin_warning、initialize_readline 的调用。
// rea decompile_all
// name: bind_builtin
// address: 0x462770
// body: available
// range: 0x462770-0x462c0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x46291c to 0x463f8c sh_chkwrite (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 bind_builtin(undefined8 param_1)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  char *pcVar20;
  int *piVar21;
  char *pcVar22;
  char *pcVar23;
  bool bVar24;
  long lVar25;
  char *pcVar26;
  char *pcVar27;
  long *plVar28;
  char *pcVar29;
  
  if (no_line_editing != 0) {
    builtin_warning("line editing not enabled");
  }
  if (bash_readline_initialized == 0) {
    initialize_readline();
  }
  begin_unwind_frame("bind_builtin");
  unwind_protect_mem(&rl_outstream,8);
  rl_outstream = stdout;
  reset_internal_getopt();
  bVar24 = false;
  bVar14 = false;
  bVar13 = false;
  bVar12 = false;
  bVar11 = false;
  bVar10 = false;
  bVar9 = false;
  bVar8 = false;
  bVar7 = false;
  bVar6 = false;
  bVar5 = false;
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  pcVar23 = (char *)0x0;
  pcVar20 = (char *)0x0;
  pcVar22 = (char *)0x0;
  pcVar26 = (char *)0x0;
  pcVar27 = (char *)0x0;
  pcVar29 = (char *)0x0;
LAB_0046280c:
  do {
    iVar15 = internal_getopt(param_1,"lvpVPsSXf:q:u:m:r:x:");
    plVar28 = (long *)loptend;
    if (iVar15 == -1) break;
    if (iVar15 != 0x6d) {
      if (iVar15 < 0x6e) {
        if (iVar15 == 0x56) {
          bVar8 = true;
          goto LAB_0046280c;
        }
        if (iVar15 < 0x57) {
          if (iVar15 == 0x50) {
            bVar4 = true;
            goto LAB_0046280c;
          }
          if (iVar15 == 0x53) {
            bVar6 = true;
            goto LAB_0046280c;
          }
          if (iVar15 == -99) {
            builtin_help();
            return 0x102;
          }
        }
        else {
          if (iVar15 == 0x66) {
            bVar9 = true;
            pcVar23 = list_optarg;
            goto LAB_0046280c;
          }
          if (iVar15 == 0x6c) {
            bVar24 = true;
            goto LAB_0046280c;
          }
          if (iVar15 == 0x58) {
            bVar14 = true;
            goto LAB_0046280c;
          }
        }
      }
      else {
        if (iVar15 == 0x73) {
          bVar5 = true;
          goto LAB_0046280c;
        }
        if (iVar15 < 0x74) {
          if (iVar15 == 0x71) {
            bVar10 = true;
            pcVar20 = list_optarg;
            goto LAB_0046280c;
          }
          if (0x71 < iVar15) {
            bVar12 = true;
            pcVar22 = list_optarg;
            goto LAB_0046280c;
          }
          if (iVar15 == 0x70) {
            bVar3 = true;
            goto LAB_0046280c;
          }
        }
        else {
          if (iVar15 == 0x76) {
            bVar7 = true;
            goto LAB_0046280c;
          }
          if (iVar15 == 0x78) {
            bVar13 = true;
            pcVar27 = list_optarg;
            goto LAB_0046280c;
          }
          if (iVar15 == 0x75) {
            bVar11 = true;
            pcVar26 = list_optarg;
            goto LAB_0046280c;
          }
        }
      }
      iVar15 = 0x102;
      builtin_usage();
      goto LAB_004628f8;
    }
    bVar2 = true;
    pcVar29 = list_optarg;
  } while( true );
  if ((bVar2) && (pcVar29 != (char *)0x0)) {
    lVar17 = rl_get_keymap_by_name(pcVar29);
    if (lVar17 == 0) {
      builtin_error("`%s\': invalid keymap name",pcVar29);
      iVar15 = 1;
      goto LAB_004628f8;
    }
    lVar19 = rl_get_keymap();
    rl_set_keymap(lVar17);
  }
  else {
    lVar19 = 0;
  }
  if (bVar24) {
    rl_list_funmap_names();
  }
  if (bVar3) {
    rl_function_dumper(1);
  }
  if (bVar4) {
    rl_function_dumper(0);
  }
  if (bVar5) {
    rl_macro_dumper(1);
  }
  if (bVar6) {
    rl_macro_dumper(0);
  }
  if (bVar7) {
    rl_variable_dumper(1);
  }
  if (bVar8) {
    rl_variable_dumper(0);
  }
  if (((bVar9) && (pcVar23 != (char *)0x0)) && (iVar15 = rl_read_init_file(pcVar23), iVar15 != 0)) {
    pcVar20 = (char *)printable_filename(pcVar23,0);
    piVar21 = __errno_location();
    pcVar22 = strerror(*piVar21);
    builtin_error("%s: cannot read: %s",pcVar20,pcVar22);
    if (pcVar23 != pcVar20) {
      free(pcVar20);
    }
LAB_00462a74:
    iVar15 = 1;
  }
  else {
    iVar15 = (uint)bVar10 << 4;
    if (bVar10) {
      if (pcVar20 == (char *)0x0) {
LAB_00462b74:
        iVar15 = 0;
      }
      else {
        lVar17 = rl_named_function(pcVar20);
        if (lVar17 == 0) {
          builtin_error("`%s\': unknown function name",pcVar20);
        }
        else {
          lVar17 = rl_invoking_keyseqs();
          if (lVar17 != 0) {
            printf("%s can be invoked via ",pcVar20);
            lVar25 = 0;
            do {
              pcVar23 = *(char **)(lVar17 + lVar25 * 8);
              iVar15 = (int)lVar25;
              if (pcVar23 == (char *)0x0) goto LAB_00462b58;
              lVar1 = lVar25 * 8;
              lVar25 = lVar25 + 1;
              pcVar20 = ", ";
              if (*(long *)(lVar17 + lVar1 + 8) == 0) {
                pcVar20 = ".\n";
              }
              printf("\"%s\"%s",pcVar23,pcVar20);
            } while (lVar25 != 5);
            iVar15 = 5;
LAB_00462b58:
            if (*(long *)(lVar17 + (long)iVar15 * 8) != 0) {
              puts("...");
            }
            strvec_dispose(lVar17);
            goto LAB_00462b74;
          }
          printf("%s is not bound to any keys.\n",pcVar20);
        }
        iVar15 = 1;
      }
    }
    if ((bVar11) && (pcVar26 != (char *)0x0)) {
      lVar17 = rl_named_function(pcVar26);
      if (lVar17 == 0) {
        iVar15 = 1;
        builtin_error("`%s\': unknown function name",pcVar26);
      }
      else {
        uVar18 = rl_get_keymap();
        iVar15 = 0;
        rl_unbind_function_in_map(lVar17,uVar18);
      }
    }
    if (((bVar12) && (pcVar22 != (char *)0x0)) && (iVar16 = rl_bind_keyseq(pcVar22,0), iVar16 != 0))
    {
      builtin_error("`%s\': cannot unbind",pcVar22);
      goto LAB_00462a74;
    }
    if (bVar13) {
      iVar15 = bind_keyseq_to_unix_command(pcVar27);
    }
    if (bVar14) {
      iVar15 = print_unix_command_map();
    }
    for (; plVar28 != (long *)0x0; plVar28 = (long *)*plVar28) {
      rl_parse_and_bind(*(undefined8 *)plVar28[1]);
    }
  }
  if (lVar19 != 0) {
    rl_set_keymap(lVar19);
  }
LAB_004628f8:
  run_unwind_frame("bind_builtin");
  uVar18 = sh_chkwrite(iVar15);
  return uVar18;
}

