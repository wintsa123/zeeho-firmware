// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00120184
// address: 0x120184
// body: available
// range: 0x120184-0x1202ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00120184(char *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  size_t sVar4;
  int line;
  char *__s;
  undefined **ppuVar5;
  size_t __n;
  
  lVar2 = OPENSSL_sk_new_null();
  if (lVar2 == 0) {
    ERR_put_error(0x14,0x135,0x16a,"ssl/d1_srtp.c",0x48);
  }
  else {
    while( true ) {
      pcVar3 = strchr(param_1,0x3a);
      if (pcVar3 == (char *)0x0) {
        __n = strlen(param_1);
      }
      else {
        __n = (long)pcVar3 - (long)param_1;
      }
      ppuVar5 = &PTR_s_SRTP_AES128_CM_SHA1_32_00179dc8;
      while( true ) {
        __s = ppuVar5[-2];
        if (__s == (char *)0x0) {
          line = 0x5e;
          iVar1 = 0x16c;
          goto LAB_001202c8;
        }
        sVar4 = strlen(__s);
        if ((__n == sVar4) && (iVar1 = strncmp(__s,param_1,__n), iVar1 == 0)) break;
        ppuVar5 = ppuVar5 + 2;
      }
      iVar1 = OPENSSL_sk_find(lVar2,ppuVar5 + -2);
      if (-1 < iVar1) break;
      iVar1 = OPENSSL_sk_push(lVar2,ppuVar5 + -2);
      if (iVar1 == 0) {
        line = 0x59;
        iVar1 = 0x16a;
        goto LAB_001202c8;
      }
      if (pcVar3 == (char *)0x0) {
        OPENSSL_sk_free(*param_2);
        *param_2 = lVar2;
        return 0;
      }
      param_1 = pcVar3 + 1;
    }
    line = 0x53;
    iVar1 = 0x161;
LAB_001202c8:
    ERR_put_error(0x14,0x135,iVar1,"ssl/d1_srtp.c",line);
    OPENSSL_sk_free(lVar2);
  }
  return 1;
}

