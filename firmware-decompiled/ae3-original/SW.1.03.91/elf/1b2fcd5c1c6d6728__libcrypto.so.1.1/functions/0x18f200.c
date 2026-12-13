// 功能：功能未能确认；可见对 getnameinfo、__errno_location 的调用。
// rea decompile_all
// name: FUN_0018f200
// address: 0x18f200
// body: available
// range: 0x18f200-0x18f42f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0018f200(undefined8 param_1,int param_2,long *param_3,long *param_4)

{
  socklen_t __salen;
  int __ecode;
  uint uVar1;
  sockaddr *__sa;
  int *piVar2;
  char *pcVar3;
  char local_428 [1064];
  
  local_428[0x20] = 0;
  memset(local_428 + 0x21,0,0x400);
  local_428[0] = '\0';
  local_428[0x11] = '\0';
  local_428[0x12] = '\0';
  local_428[0x13] = '\0';
  local_428[0x14] = '\0';
  local_428[0x15] = '\0';
  local_428[0x16] = '\0';
  local_428[0x17] = '\0';
  local_428[0x18] = '\0';
  local_428[0x19] = '\0';
  local_428[0x1a] = '\0';
  local_428[0x1b] = '\0';
  local_428[0x1c] = '\0';
  local_428[1] = '\0';
  local_428[2] = '\0';
  local_428[3] = '\0';
  local_428[4] = '\0';
  local_428[5] = '\0';
  local_428[6] = '\0';
  local_428[7] = '\0';
  local_428[8] = '\0';
  local_428[9] = '\0';
  local_428[10] = '\0';
  local_428[0xb] = '\0';
  local_428[0xc] = '\0';
  local_428[0xd] = '\0';
  local_428[0xe] = '\0';
  local_428[0xf] = '\0';
  local_428[0x10] = '\0';
  local_428[0x1d] = '\0';
  local_428[0x1e] = '\0';
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = 3;
  }
  local_428[0x1f] = 0;
  __sa = (sockaddr *)FUN_0018f1c0(param_1);
  __salen = FUN_0018f1c8(param_1);
  __ecode = getnameinfo(__sa,__salen,local_428 + 0x20,0x401,local_428,0x20,uVar1);
  if (__ecode != 0) {
    if (__ecode == -0xb) {
      piVar2 = __errno_location();
      ERR_put_error(2,0xd,*piVar2,"crypto/bio/b_addr.c",0xd2);
      ERR_put_error(0x20,0x86,2,"crypto/bio/b_addr.c",0xd3);
    }
    else {
      ERR_put_error(0x20,0x86,2,"crypto/bio/b_addr.c",0xd7);
      pcVar3 = gai_strerror(__ecode);
      ERR_add_error_data(1,pcVar3);
    }
    return 0;
  }
  if (local_428[0] == '\0') {
    uVar1 = BIO_ADDR_rawport(param_1);
    BIO_snprintf(local_428,0x20,"%d",((uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8) & 0xffff)
    ;
  }
  if (param_3 == (long *)0x0) {
    if (param_4 == (long *)0x0) {
      return 1;
    }
LAB_0018f398:
    pcVar3 = CRYPTO_strdup(local_428,"crypto/bio/b_addr.c",0xeb);
    *param_4 = (long)pcVar3;
    if (param_3 != (long *)0x0) goto LAB_0018f414;
LAB_0018f3b4:
    if (*param_4 != 0) {
      return 1;
    }
    if (param_3 != (long *)0x0) goto LAB_0018f3c0;
  }
  else {
    pcVar3 = CRYPTO_strdup(local_428 + 0x20,"crypto/bio/b_addr.c",0xe9);
    *param_3 = (long)pcVar3;
    if (param_4 != (long *)0x0) goto LAB_0018f398;
LAB_0018f414:
    if (*param_3 != 0) {
      if (param_4 == (long *)0x0) {
        return 1;
      }
      goto LAB_0018f3b4;
    }
LAB_0018f3c0:
    CRYPTO_free((void *)*param_3);
    *param_3 = 0;
    if (param_4 == (long *)0x0) goto LAB_0018f3f4;
  }
  CRYPTO_free((void *)*param_4);
  *param_4 = 0;
LAB_0018f3f4:
  ERR_put_error(0x20,0x86,0x41,"crypto/bio/b_addr.c",0x101);
  return 0;
}

