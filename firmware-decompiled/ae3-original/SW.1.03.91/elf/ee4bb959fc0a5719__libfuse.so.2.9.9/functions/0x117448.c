// 功能：功能未能确认；可见对 fuse_opt_parse、strrchr 的调用。
// rea decompile_all
// name: fuse_parse_cmdline
// address: 0x117448
// body: available
// range: 0x117448-0x11757f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 fuse_parse_cmdline(long param_1,undefined8 *param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  size_t sVar4;
  char *__s;
  undefined8 local_18;
  undefined8 local_10;
  void *local_8;
  
  local_18 = 0;
  local_10 = 0;
  local_8 = (void *)0x0;
  uVar2 = fuse_opt_parse(param_1,&local_18,&PTR_DAT_0012f2e8,&LAB_00117344);
  if ((int)uVar2 == -1) {
    return uVar2;
  }
  if ((int)local_10 == 0) {
    __s = (char *)**(undefined8 **)(param_1 + 8);
    pcVar3 = strrchr(__s,0x2f);
    if (pcVar3 != (char *)0x0) {
      if (pcVar3[1] != '\0') {
        pcVar3 = pcVar3 + 1;
      }
      __s = pcVar3;
    }
    sVar4 = strlen(__s);
    pcVar3 = malloc(sVar4 + 0x40);
    if (pcVar3 == (char *)0x0) {
      fputs("fuse: memory allocation failed\n",_stderr);
    }
    else {
      sprintf(pcVar3,"-osubtype=%s",__s);
      iVar1 = fuse_opt_add_arg(param_1,pcVar3);
      free(pcVar3);
      if (iVar1 != -1) goto LAB_0011749c;
    }
    free(local_8);
    uVar2 = 0xffffffff;
  }
  else {
LAB_0011749c:
    if (param_2 == (undefined8 *)0x0) {
      free(local_8);
    }
    else {
      *param_2 = local_8;
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = (uint)((int)local_18 == 0);
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_18._4_4_;
    }
    uVar2 = 0;
  }
  return uVar2;
}

