// 功能：功能未能确认；可见对 ERR_put_error、BIO_clear_flags 的调用。
// rea decompile_all
// name: FUN_00238c98
// address: 0x238c98
// body: available
// range: 0x238c98-0x238d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00238c98(BIO *param_1,void *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  BUF_MEM *str;
  int iVar3;
  
  str = param_1->ptr;
  if (param_2 == (void *)0x0) {
    iVar2 = -1;
    ERR_put_error(0x20,0x75,0x73,"bss_mem.c",0xb5);
  }
  else if (((uint)param_1->flags >> 9 & 1) == 0) {
    BIO_clear_flags(param_1,0xf);
    iVar2 = 0;
    if (param_3 != 0) {
      iVar3 = (int)str->length;
      iVar2 = param_3 + iVar3;
      iVar1 = BUF_MEM_grow_clean(str,(long)iVar2);
      if (iVar2 == iVar1) {
        memcpy(str->data + iVar3,param_2,(long)param_3);
        return param_3;
      }
      iVar2 = -1;
    }
  }
  else {
    iVar2 = -1;
    ERR_put_error(0x20,0x75,0x7e,"bss_mem.c",0xba);
  }
  return iVar2;
}

