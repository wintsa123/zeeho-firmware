// 功能：功能未能确认；可见对 strlen、BIO_snprintf 的调用。
// rea decompile_all
// name: UI_set_result
// address: 0x2ccac8
// body: available
// range: 0x2ccac8-0x2ccd1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int UI_set_result(UI *ui,UI_STRING *uis,char *result)

{
  uint uVar1;
  byte bVar2;
  size_t sVar3;
  char *pcVar4;
  int reason;
  int line;
  char *__s;
  char *__s_00;
  char acStack_20 [16];
  char acStack_10 [16];
  
  sVar3 = strlen(result);
  *(uint *)(ui + 0x28) = *(uint *)(ui + 0x28) & 0xfffffffe;
  if (uis == (UI_STRING *)0x0) {
    return -1;
  }
  uVar1 = *(uint *)uis;
  if (uVar1 == 0) {
    return 0;
  }
  if (uVar1 < 3) {
    BIO_snprintf(acStack_20,0xd,"%d",*(int *)(uis + 0x20));
    BIO_snprintf(acStack_10,0xd,"%d",*(int *)(uis + 0x24));
    if ((int)sVar3 < *(int *)(uis + 0x20)) {
      line = 0x33f;
      reason = 0x65;
      *(uint *)(ui + 0x28) = *(uint *)(ui + 0x28) | 1;
    }
    else {
      if ((int)sVar3 <= *(int *)(uis + 0x24)) {
        if (*(char **)(uis + 0x18) == (char *)0x0) {
          ERR_put_error(0x28,0x69,0x69,"ui_lib.c",0x34e);
          return -1;
        }
        BUF_strlcpy(*(char **)(uis + 0x18),result,(long)(*(int *)(uis + 0x24) + 1));
        return 0;
      }
      line = 0x346;
      reason = 100;
      *(uint *)(ui + 0x28) = *(uint *)(ui + 0x28) | 1;
    }
    ERR_put_error(0x28,0x69,reason,"ui_lib.c",line);
    ERR_add_error_data(5,"You must type in ",acStack_20,&DAT_0030fe78,acStack_10," characters");
    return -1;
  }
  if (uVar1 != 3) {
    return 0;
  }
  if (*(undefined1 **)(uis + 0x18) == (undefined1 *)0x0) {
    ERR_put_error(0x28,0x69,0x69,"ui_lib.c",0x35a);
    return -1;
  }
  **(undefined1 **)(uis + 0x18) = 0;
  bVar2 = *result;
  if (bVar2 == 0) {
    return 0;
  }
  __s_00 = *(char **)(uis + 0x28);
  while( true ) {
    pcVar4 = strchr(__s_00,(uint)bVar2);
    if (pcVar4 != (char *)0x0) {
      **(char **)(uis + 0x18) = *__s_00;
      return 0;
    }
    __s = *(char **)(uis + 0x30);
    pcVar4 = strchr(__s,(uint)bVar2);
    if (pcVar4 != (char *)0x0) break;
    result = result + 1;
    bVar2 = *result;
    if (bVar2 == 0) {
      return 0;
    }
  }
  **(char **)(uis + 0x18) = *__s;
  return 0;
}

