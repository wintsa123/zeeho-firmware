// 功能：功能未能确认；可见对 CRYPTO_push_info_、CRYPTO_free 的调用。
// rea decompile_all
// name: BIO_vprintf
// address: 0x23c530
// body: available
// range: 0x23c530-0x23c607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BIO_vprintf(BIO *bio,char *format,va_list args)

{
  int iVar1;
  undefined8 local_850;
  undefined8 uStack_848;
  undefined8 local_840;
  undefined8 uStack_838;
  undefined1 auStack_824 [4];
  int local_820 [2];
  undefined1 *local_818;
  undefined8 uStack_810;
  void *local_808;
  undefined1 auStack_800 [2048];
  
  uStack_810 = 0x800;
  local_808 = (void *)0x0;
  local_818 = auStack_800;
  CRYPTO_push_info_("doapr()","b_print.c",0x330);
  local_850 = *(undefined8 *)args;
  uStack_848 = *(undefined8 *)((long)args + 8);
  local_840 = *(undefined8 *)((long)args + 0x10);
  uStack_838 = *(undefined8 *)((long)args + 0x18);
  iVar1 = FUN_0023b030(&local_818,&local_808,&uStack_810,local_820,auStack_824,format,&local_850);
  if (iVar1 == 0) {
    iVar1 = -1;
    CRYPTO_free(local_808);
  }
  else {
    if (local_808 == (void *)0x0) {
      iVar1 = BIO_write(bio,auStack_800,local_820[0]);
    }
    else {
      iVar1 = BIO_write(bio,local_808,local_820[0]);
      CRYPTO_free(local_808);
    }
    CRYPTO_pop_info();
  }
  return iVar1;
}

