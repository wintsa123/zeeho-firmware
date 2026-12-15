// 功能：显示 var_attributes。
// rea decompile_all
// name: show_var_attributes
// address: 0x46e1f4
// body: available
// range: 0x46e1f4-0x46e38b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 show_var_attributes(undefined8 *param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *__format;
  char local_10 [16];
  
  iVar2 = (int)param_2;
  iVar3 = var_attribute_string(param_1,param_2,local_10);
  if (((*(uint *)(param_1 + 5) >> 3 & 1) == 0) || (param_3 != 0)) {
LAB_0046e284:
    if (iVar2 == 0) {
LAB_0046e294:
      pcVar4 = "-";
      if (iVar3 != 0) {
        pcVar4 = local_10;
      }
      goto LAB_0046e270;
    }
LAB_0046e288:
    if (posixly_correct == 0) goto LAB_0046e294;
    if (iVar3 == 0) {
      __format = "%s ";
      pcVar4 = this_command_name;
      goto LAB_0046e278;
    }
    printf("%s -%s ",this_command_name,local_10);
  }
  else {
    if ((iVar2 != 0) && (posixly_correct != 0)) goto LAB_0046e288;
    pcVar4 = (char *)named_function_string(*param_1,param_1[1],3);
    puts(pcVar4);
    if (iVar2 != 0 || iVar3 != 1) {
      param_3 = 1;
      goto LAB_0046e284;
    }
    if (local_10[0] == 'f') {
      return 0;
    }
    param_3 = 1;
    pcVar4 = local_10;
LAB_0046e270:
    __format = "declare -%s ";
LAB_0046e278:
    printf(__format,pcVar4);
  }
  uVar1 = *(uint *)(param_1 + 5);
  if (((uVar1 >> 0xc & 1) == 0) || ((uVar1 & 0x44) == 0)) {
    if ((uVar1 >> 2 & 1) != 0) {
      print_array_assignment(param_1,0);
      return 0;
    }
    if ((uVar1 >> 6 & 1) != 0) {
      print_assoc_assignment(param_1,0);
      return 0;
    }
    if (param_3 == 0) {
      if ((uVar1 >> 3 & 1) == 0) {
        if (((uVar1 & 0x1000) == 0) && (param_1[1] != 0)) {
          pcVar4 = (char *)sh_double_quote();
          printf("%s=%s\n",(char *)*param_1,pcVar4);
          free(pcVar4);
          return 0;
        }
      }
      else if ((iVar2 == 0) || (posixly_correct == 0)) {
        pcVar4 = (char *)named_function_string(*param_1,param_1[1],3);
        goto LAB_0046e2e0;
      }
    }
  }
  pcVar4 = (char *)*param_1;
LAB_0046e2e0:
  puts(pcVar4);
  return 0;
}

