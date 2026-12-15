// 功能：功能未能确认；可见对 bind_variable、__ctype_get_mb_cur_max 的调用。
// rea decompile_all
// name: FUN_004600e8
// address: 0x4600e8
// body: available
// range: 0x4600e8-0x4602ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004600e8(char *param_1,int param_2,undefined8 param_3,int param_4,uint param_5)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  size_t sVar4;
  undefined8 uVar5;
  undefined1 auStack_10 [16];
  
  uVar1 = param_5 & 1;
  lVar3 = bind_variable("COMP_LINE",param_1,0);
  if (lVar3 != 0 && uVar1 != 0) {
    *(uint *)(lVar3 + 0x28) = *(uint *)(lVar3 + 0x28) | 1;
  }
  cVar2 = param_1[param_2];
  param_1[param_2] = '\0';
  sVar4 = __ctype_get_mb_cur_max();
  if (sVar4 < 2) {
    if ((param_1 == (char *)0x0) || (*param_1 == '\0')) goto LAB_0046025c;
    if (param_1[1] != '\0') {
      if (param_1[2] == '\0') {
        sVar4 = 2;
      }
      else {
        sVar4 = strlen(param_1);
      }
      goto LAB_00460174;
    }
  }
  else {
    if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
LAB_0046025c:
      sVar4 = 0;
      goto LAB_00460174;
    }
    if (param_1[1] != '\0') {
      sVar4 = mbstrlen(param_1);
      goto LAB_00460174;
    }
  }
  sVar4 = 1;
LAB_00460174:
  param_1[param_2] = cVar2;
  uVar5 = inttostr(sVar4,auStack_10,0xc);
  lVar3 = bind_int_variable("COMP_POINT",uVar5);
  if (lVar3 != 0 && uVar1 != 0) {
    *(uint *)(lVar3 + 0x28) = *(uint *)(lVar3 + 0x28) | 1;
  }
  uVar5 = inttostr((long)rl_completion_type,auStack_10,0xc);
  lVar3 = bind_int_variable("COMP_TYPE",uVar5);
  if (lVar3 != 0 && uVar1 != 0) {
    *(uint *)(lVar3 + 0x28) = *(uint *)(lVar3 + 0x28) | 1;
  }
  uVar5 = inttostr((long)rl_completion_invoking_key,auStack_10,0xc);
  lVar3 = bind_int_variable("COMP_KEY",uVar5);
  if (lVar3 == 0 || uVar1 == 0) {
    if (param_5 == 0) {
      lVar3 = find_variable("COMP_WORDS");
      if (lVar3 == 0) {
        lVar3 = make_new_array_variable("COMP_WORDS");
      }
      if ((*(uint *)(lVar3 + 0x28) >> 1 & 1) != 0) {
        *(uint *)(lVar3 + 0x28) = *(uint *)(lVar3 + 0x28) & 0xfffffffd;
      }
      if ((*(uint *)(lVar3 + 0x28) >> 2 & 1) == 0) {
        lVar3 = convert_var_to_array();
      }
      lVar3 = assign_array_var_from_word_list(lVar3,param_3,0);
      *(uint *)(lVar3 + 0x28) = *(uint *)(lVar3 + 0x28) & 0xffffefff;
      uVar5 = inttostr((long)param_4,auStack_10,0xc);
      bind_int_variable("COMP_CWORD",uVar5);
      return;
    }
  }
  else {
    *(uint *)(lVar3 + 0x28) = *(uint *)(lVar3 + 0x28) | 1;
  }
  array_needs_making = 1;
  return;
}

