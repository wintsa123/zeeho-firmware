// 功能：设置 builtin。
// rea decompile_all
// name: set_builtin
// address: 0x46da60
// body: available
// range: 0x46da60-0x46dcfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int set_builtin(long *param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  byte local_8;
  ushort local_7;
  
  if (param_1 == (long *)0x0) {
    pvVar7 = (void *)all_shell_variables();
    if (pvVar7 != (void *)0x0) {
      print_var_list();
      free(pvVar7);
    }
    if ((posixly_correct == 0) && (pvVar7 = (void *)all_shell_functions(), pvVar7 != (void *)0x0)) {
      print_func_list();
      free(pvVar7);
    }
    iVar5 = sh_chkwrite(0);
    return iVar5;
  }
  reset_internal_getopt();
  while (iVar5 = internal_getopt(param_1,optflags), iVar5 != -1) {
    if (iVar5 == 0x3f) {
      builtin_usage();
      iVar5 = 0;
      if (list_optopt != 0x3f) {
        iVar5 = 0x102;
      }
      return iVar5;
    }
    if (iVar5 == 0x69) {
      local_7 = 0x69;
      local_8 = (byte)list_opttype;
      sh_invalidopt(&local_8);
      builtin_usage();
      return 0x102;
    }
    if (iVar5 == -99) {
      builtin_help();
      return 0x102;
    }
  }
  iVar5 = 0;
  bVar3 = false;
  do {
    pbVar9 = *(byte **)param_1[1];
    bVar1 = *pbVar9;
    if ((bVar1 == 0x2d) &&
       ((bVar2 = pbVar9[1], bVar2 == 0 || ((bVar2 == 0x2d && (pbVar9[2] == 0)))))) {
      param_1 = (long *)*param_1;
      if (bVar2 == 0x2d) {
        bVar4 = true;
        goto LAB_0046db6c;
      }
      bVar3 = true;
      change_flag(0x78,0x2b);
      change_flag(0x76,0x2b);
      break;
    }
    bVar4 = false;
    if (bVar1 == 0) goto LAB_0046db6c;
    bVar4 = bVar1 == 0x2b;
    if (bVar1 != 0x2d && !bVar4) break;
    while( true ) {
      pbVar9 = pbVar9 + 1;
      bVar2 = *pbVar9;
      if (bVar2 == 0) break;
      if (bVar2 == 0x3f) {
        builtin_usage();
        return 0;
      }
      if (bVar2 == 0x6f) {
        puVar8 = (undefined8 *)*param_1;
        if (puVar8 == (undefined8 *)0x0) {
          list_minus_o_opts(0xffffffff,bVar4);
          iVar5 = sh_chkwrite(iVar5);
        }
        else {
          if ((*(byte **)puVar8[1] != (byte *)0x0) &&
             ((bVar2 = **(byte **)puVar8[1], 0x2d < bVar2 ||
              ((0x280000000001U >> ((ulong)bVar2 & 0x3f) & 1) == 0)))) {
            iVar6 = set_minus_o_option(bVar1);
            if (iVar6 != 0) {
              set_shellopts();
              return iVar6;
            }
            param_1 = puVar8;
            goto LAB_0046dcec;
          }
          list_minus_o_opts(0xffffffff,bVar4);
        }
      }
      else {
        iVar6 = change_flag(bVar2,bVar1);
        if (iVar6 == -1) {
          local_7 = (ushort)bVar2;
          local_8 = bVar1;
          sh_invalidopt(&local_8);
          builtin_usage();
          set_shellopts();
          return 1;
        }
LAB_0046dcec:
        bVar3 = true;
      }
    }
    param_1 = (long *)*param_1;
  } while (param_1 != (long *)0x0);
  bVar4 = false;
LAB_0046db6c:
  if (param_1 != (long *)0x0) {
    bVar4 = true;
  }
  if (bVar4) {
    remember_args(param_1,1);
  }
  if (bVar3) {
    set_shellopts();
  }
  return iVar5;
}

