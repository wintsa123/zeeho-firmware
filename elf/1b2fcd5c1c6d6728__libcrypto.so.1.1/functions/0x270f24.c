// 功能：功能未能确认；可见对 BIO_snprintf、memcpy 的调用。
// rea decompile_all
// name: UI_set_result_ex
// address: 0x270f24
// body: available
// range: 0x270f24-0x271103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 UI_set_result_ex(long param_1,uint *param_2,byte *param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  int line;
  size_t __n;
  char *__s;
  char acStack_20 [16];
  char acStack_10 [16];
  
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffe;
  uVar1 = *param_2;
  if (uVar1 == 0) {
    return 0;
  }
  if (uVar1 < 3) {
    BIO_snprintf(acStack_20,0xd,"%d",param_2[10]);
    BIO_snprintf(acStack_10,0xd,"%d",param_2[0xb]);
    if (param_4 < (int)param_2[10]) {
      line = 0x387;
      iVar4 = 0x65;
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 1;
    }
    else {
      if (param_4 <= (int)param_2[0xb]) {
        if (*(void **)(param_2 + 6) != (void *)0x0) {
          __n = (size_t)param_4;
          memcpy(*(void **)(param_2 + 6),param_3,__n);
          if (param_4 <= (int)param_2[0xb]) {
            *(undefined1 *)(*(long *)(param_2 + 6) + __n) = 0;
          }
          *(size_t *)(param_2 + 8) = __n;
          return 0;
        }
        iVar4 = 0x396;
        goto LAB_00271060;
      }
      line = 0x38e;
      iVar4 = 100;
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 1;
    }
    ERR_put_error(0x28,0x78,iVar4,"crypto/ui/ui_lib.c",line);
    ERR_add_error_data(5,"You must type in ",acStack_20,&DAT_002cccba,acStack_10," characters");
  }
  else {
    if (uVar1 != 3) {
      return 0;
    }
    if (*(undefined1 **)(param_2 + 6) != (undefined1 *)0x0) {
      **(undefined1 **)(param_2 + 6) = 0;
      while( true ) {
        bVar2 = *param_3;
        if (bVar2 == 0) {
          return 0;
        }
        __s = *(char **)(param_2 + 0xc);
        pcVar3 = strchr(__s,(uint)bVar2);
        if (pcVar3 != (char *)0x0) break;
        __s = *(char **)(param_2 + 0xe);
        pcVar3 = strchr(__s,(uint)bVar2);
        if (pcVar3 != (char *)0x0) break;
        param_3 = param_3 + 1;
      }
      **(char **)(param_2 + 6) = *__s;
      return 0;
    }
    iVar4 = 0x3a4;
LAB_00271060:
    ERR_put_error(0x28,0x78,0x69,"crypto/ui/ui_lib.c",iVar4);
  }
  return 0xffffffff;
}

