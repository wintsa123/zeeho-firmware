// 功能：功能未能确认；可见对 getsockopt、BIO_socket_nbio 的调用。
// rea decompile_all
// name: BIO_listen
// address: 0x191de0
// body: available
// range: 0x191de0-0x192047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 BIO_listen(int param_1,undefined8 param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint local_c;
  int local_8;
  socklen_t local_4;
  
  local_c = 1;
  local_4 = 4;
  if (param_1 == -1) {
    iVar3 = 0xd5;
    iVar1 = 0x87;
  }
  else {
    iVar1 = getsockopt(param_1,1,3,&local_8,&local_4);
    if ((iVar1 == 0) && (local_4 == 4)) {
      iVar1 = BIO_socket_nbio(param_1,param_3 >> 3 & 1);
      if (iVar1 == 0) {
        return 0;
      }
      if (((param_3 >> 2 & 1) == 0) || (iVar1 = setsockopt(param_1,1,9,&local_c,4), iVar1 == 0)) {
        if (((param_3 >> 4 & 1) == 0) || (iVar1 = setsockopt(param_1,6,1,&local_c,4), iVar1 == 0)) {
          iVar1 = BIO_ADDR_family(param_2);
          if (iVar1 == 10) {
            local_c = param_3 >> 1 & 1;
            iVar1 = setsockopt(param_1,0x29,0x1a,&local_c,4);
            if (iVar1 != 0) {
              piVar2 = __errno_location();
              ERR_put_error(2,0xe,*piVar2,"crypto/bio/b_sock2.c",0xff);
              iVar3 = 0x100;
              iVar1 = 0x88;
              goto LAB_00191f0c;
            }
          }
          iVar1 = BIO_bind(param_1,param_2,param_3);
          if (iVar1 == 0) {
            return 0;
          }
          if ((local_8 == 2) || (iVar1 = listen(param_1,0x80), iVar1 != -1)) {
            return 1;
          }
          piVar2 = __errno_location();
          ERR_put_error(2,7,*piVar2,"crypto/bio/b_sock2.c",0x10a);
          iVar3 = 0x10b;
          iVar1 = 0x77;
        }
        else {
          piVar2 = __errno_location();
          ERR_put_error(2,0xe,*piVar2,"crypto/bio/b_sock2.c",0xf0);
          iVar3 = 0xf1;
          iVar1 = 0x8a;
        }
      }
      else {
        piVar2 = __errno_location();
        ERR_put_error(2,0xe,*piVar2,"crypto/bio/b_sock2.c",0xe7);
        iVar3 = 0xe8;
        iVar1 = 0x89;
      }
LAB_00191f0c:
      ERR_put_error(0x20,0x8b,iVar1,"crypto/bio/b_sock2.c",iVar3);
      return 0;
    }
    piVar2 = __errno_location();
    ERR_put_error(2,0xf,*piVar2,"crypto/bio/b_sock2.c",0xdc);
    iVar3 = 0xdd;
    iVar1 = 0x86;
  }
  ERR_put_error(0x20,0x8b,iVar1,"crypto/bio/b_sock2.c",iVar3);
  return 0;
}

