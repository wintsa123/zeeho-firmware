// 功能：功能未能确认；可见对 builtin_strncpy、strlen 的调用。
// rea decompile_all
// name: UI_construct_prompt
// address: 0x2cc2d0
// body: available
// range: 0x2cc2d0-0x2cc44b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * UI_construct_prompt(UI *ui_method,char *object_desc,char *object_name)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  char local_18 [8];
  char local_10 [8];
  char local_8 [8];
  
  if (*(code **)(*(long *)ui_method + 0x30) != (code *)0x0) {
    pcVar2 = (char *)(**(code **)(*(long *)ui_method + 0x30))();
    return pcVar2;
  }
  builtin_strncpy(local_10," for ",6);
  local_18[0] = ':';
  local_18[1] = '\0';
  builtin_strncpy(local_8,"Enter ",7);
  if (object_desc == (char *)0x0) {
LAB_002cc3f8:
    pcVar2 = (char *)0x0;
  }
  else {
    sVar3 = strlen(object_desc);
    if (object_name == (char *)0x0) {
      iVar1 = (int)sVar3 + 8;
      pcVar2 = CRYPTO_malloc(iVar1,"ui_lib.c",0x19f);
      if (pcVar2 == (char *)0x0) goto LAB_002cc3f8;
      sVar3 = (size_t)iVar1;
      BUF_strlcpy(pcVar2,local_8,sVar3);
      BUF_strlcat(pcVar2,object_desc,sVar3);
    }
    else {
      sVar4 = strlen(object_name);
      iVar1 = (int)sVar4 + (int)sVar3 + 0xd;
      pcVar2 = CRYPTO_malloc(iVar1,"ui_lib.c",0x19f);
      if (pcVar2 == (char *)0x0) goto LAB_002cc3f8;
      sVar3 = (size_t)iVar1;
      BUF_strlcpy(pcVar2,local_8,sVar3);
      BUF_strlcat(pcVar2,object_desc,sVar3);
      BUF_strlcat(pcVar2,local_10,sVar3);
      BUF_strlcat(pcVar2,object_name,sVar3);
    }
    BUF_strlcat(pcVar2,local_18,sVar3);
  }
  return pcVar2;
}

