// 功能：功能未能确认；可见对 BIO_socket_nbio、setsockopt 的调用。
// rea decompile_all
// name: BIO_connect
// address: 0x191b44
// body: available
// range: 0x191b44-0x191cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 BIO_connect(int param_1,undefined8 param_2,uint param_3)

{
  int iVar1;
  socklen_t __len;
  int *piVar2;
  sockaddr *__addr;
  int line;
  undefined4 local_4;
  
  local_4 = 1;
  if (param_1 == -1) {
    line = 0x52;
    iVar1 = 0x87;
  }
  else {
    iVar1 = BIO_socket_nbio(param_1,param_3 >> 3 & 1);
    if (iVar1 == 0) {
      return 0;
    }
    if (((param_3 >> 2 & 1) == 0) || (iVar1 = setsockopt(param_1,1,9,&local_4,4), iVar1 == 0)) {
      if (((param_3 >> 4 & 1) == 0) || (iVar1 = setsockopt(param_1,6,1,&local_4,4), iVar1 == 0)) {
        __addr = (sockaddr *)FUN_0018f1c0(param_2);
        __len = FUN_0018f1c8(param_2);
        iVar1 = connect(param_1,__addr,__len);
        if (iVar1 != -1) {
          return 1;
        }
        iVar1 = BIO_sock_should_retry(-1);
        if (iVar1 == 0) {
          piVar2 = __errno_location();
          ERR_put_error(2,2,*piVar2,"crypto/bio/b_sock2.c",0x6e);
          ERR_put_error(0x20,0x8a,0x67,"crypto/bio/b_sock2.c",0x6f);
          return 0;
        }
        return 0;
      }
      piVar2 = __errno_location();
      ERR_put_error(2,0xe,*piVar2,"crypto/bio/b_sock2.c",0x65);
      line = 0x66;
      iVar1 = 0x8a;
    }
    else {
      piVar2 = __errno_location();
      ERR_put_error(2,0xe,*piVar2,"crypto/bio/b_sock2.c",0x5c);
      line = 0x5d;
      iVar1 = 0x89;
    }
  }
  ERR_put_error(0x20,0x8a,iVar1,"crypto/bio/b_sock2.c",line);
  return 0;
}

