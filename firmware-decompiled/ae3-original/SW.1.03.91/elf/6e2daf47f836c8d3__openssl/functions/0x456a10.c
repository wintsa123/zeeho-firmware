// 功能：功能未能确认；可见对 SSL_is_server、SSL_get_sigalgs 的调用。
// rea decompile_all
// name: FUN_00456a10
// address: 0x456a10
// body: available
// range: 0x456a10-0x456bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00456a10(BIO *param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  byte local_a;
  byte local_9;
  int local_8;
  undefined4 local_4;
  
  iVar1 = SSL_is_server(param_2);
  if (param_3 == 0) {
    iVar2 = SSL_get_sigalgs(param_2,0xffffffff,0,0,0,0,0);
    if (iVar2 == 0) {
      return 1;
    }
  }
  else {
    iVar2 = SSL_get_shared_sigalgs(param_2,0);
    if (iVar2 == 0) {
      return 1;
    }
    BIO_puts(param_1,"Shared ");
  }
  if (iVar1 == 0) {
    BIO_puts(param_1,"Requested ");
  }
  BIO_puts(param_1,"Signature Algorithms: ");
  for (iVar1 = 0; iVar1 < iVar2; iVar1 = iVar1 + 1) {
    if (param_3 == 0) {
      SSL_get_sigalgs(param_2,iVar1,&local_4,&local_8,0,&local_9,&local_a);
    }
    else {
      SSL_get_shared_sigalgs();
    }
    if (iVar1 != 0) {
      BIO_puts(param_1,":");
    }
    pcVar3 = (char *)FUN_00456948(local_4);
    if (pcVar3 == (char *)0x0) {
      BIO_printf(param_1,"0x%02X",(uint)local_9);
    }
    else {
      BIO_printf(param_1,"%s",pcVar3);
    }
    if (local_8 == 0) {
      if (pcVar3 == (char *)0x0) {
        BIO_printf(param_1,"+0x%02X",(ulong)local_a);
      }
    }
    else {
      pcVar3 = OBJ_nid2sn(local_8);
      BIO_printf(param_1,"+%s",pcVar3);
    }
  }
  BIO_puts(param_1,"\n");
  return 1;
}

