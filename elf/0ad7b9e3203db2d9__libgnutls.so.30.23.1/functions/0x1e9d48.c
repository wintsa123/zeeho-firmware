// 功能：功能未能确认；可见对 secure_getenv、getauxval 的调用。
// rea decompile_all
// name: FUN_001e9d48
// address: 0x1e9d48
// body: available
// range: 0x1e9d48-0x1ea39b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ea378 to 0x131590 _gnutls_log (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e9d48(void)

{
  uint uVar1;
  int iVar2;
  char *__nptr;
  ulong uVar3;
  
  __nptr = (char *)secure_getenv("GNUTLS_CPUID_OVERRIDE");
  if (__nptr == (char *)0x0) {
LAB_001e9d6c:
    uVar1 = getauxval(0x10);
    if ((uVar1 >> 1 & 1) != 0) {
      DAT_00283b4c = DAT_00283b4c | 1;
    }
    if ((uVar1 >> 3 & 1) != 0) {
      DAT_00283b4c = DAT_00283b4c | 4;
    }
    if ((uVar1 >> 4 & 1) != 0) {
      DAT_00283b4c = DAT_00283b4c | 0x20;
    }
    if ((uVar1 >> 5 & 1) != 0) {
      DAT_00283b4c = DAT_00283b4c | 8;
    }
    if ((uVar1 >> 6 & 1) != 0) {
      DAT_00283b4c = DAT_00283b4c | 0x10;
    }
    if ((uVar1 >> 0x15 & 1) != 0) {
      uVar1 = DAT_00283b4c | 0x40;
      goto LAB_001e9dc4;
    }
  }
  else {
    uVar3 = strtol(__nptr,(char **)0x0,0);
    uVar1 = (uint)uVar3;
    if (uVar1 == 0) goto LAB_001e9d6c;
    if ((uVar3 & 1) != 0) {
      DAT_00283b4c = 0;
      goto LAB_001e9eb0;
    }
LAB_001e9dc4:
    DAT_00283b4c = uVar1;
  }
  if ((DAT_00283b4c >> 3 & 1) != 0) {
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"Aarch64 SHA1 was detected\n");
    }
    iVar2 = FUN_0016c344(3,0x50,&PTR_FUN_0027e898,0);
    if ((iVar2 < 0) && (2 < _gnutls_log_level)) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","aarch64-common.c","_register_aarch64_crypto",0x77);
    }
    iVar2 = FUN_0016c310(3,0x50,&PTR_FUN_0027e858,0);
    if ((iVar2 < 0) && (2 < _gnutls_log_level)) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","aarch64-common.c","_register_aarch64_crypto",0x7e);
    }
  }
LAB_001e9eb0:
  if ((DAT_00283b4c >> 4 & 1) != 0) {
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"Aarch64 SHA2 was detected\n");
    }
    iVar2 = FUN_0016c344(9,0x50,&PTR_FUN_0027e898,0);
    if ((iVar2 < 0) && (2 < _gnutls_log_level)) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","aarch64-common.c","_register_aarch64_crypto",0x8a);
    }
    iVar2 = FUN_0016c310(9,0x50,&PTR_FUN_0027e858,0);
    if ((iVar2 < 0) && (2 < _gnutls_log_level)) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","aarch64-common.c","_register_aarch64_crypto",0x91);
    }
    iVar2 = FUN_0016c344(6,0x50,&PTR_FUN_0027e898,0);
    if ((iVar2 < 0) && (2 < _gnutls_log_level)) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","aarch64-common.c","_register_aarch64_crypto",0x99);
    }
    iVar2 = FUN_0016c310(6,0x50,&PTR_FUN_0027e858,0);
    if ((iVar2 < 0) && (2 < _gnutls_log_level)) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","aarch64-common.c","_register_aarch64_crypto",0xa0);
    }
    iVar2 = FUN_0016c344(7,0x50,&PTR_FUN_0027e898,0);
    if ((iVar2 < 0) && (2 < _gnutls_log_level)) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","aarch64-common.c","_register_aarch64_crypto",0xa8);
    }
    iVar2 = FUN_0016c310(7,0x50,&PTR_FUN_0027e858,0);
    if ((iVar2 < 0) && (2 < _gnutls_log_level)) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","aarch64-common.c","_register_aarch64_crypto",0xaf);
    }
    iVar2 = FUN_0016c344(8,0x50,&PTR_FUN_0027e898,0);
    if ((iVar2 < 0) && (2 < _gnutls_log_level)) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","aarch64-common.c","_register_aarch64_crypto",0xb7);
    }
    iVar2 = FUN_0016c310(8,0x50,&PTR_FUN_0027e858,0);
    if ((iVar2 < 0) && (2 < _gnutls_log_level)) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","aarch64-common.c","_register_aarch64_crypto",0xbe);
    }
  }
  if ((DAT_00283b4c >> 2 & 1) != 0) {
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"Aarch64 AES was detected\n");
    }
    if ((DAT_00283b4c >> 5 & 1) != 0) {
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,"Aarch64 PMULL was detected\n");
      }
      iVar2 = FUN_0016c0dc(10,0x5a,&PTR_FUN_0027e800,0);
      if ((iVar2 < 0) && (2 < _gnutls_log_level)) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","aarch64-common.c","_register_aarch64_crypto",0xcd);
      }
      iVar2 = FUN_0016c0dc(0xb,0x5a,&PTR_FUN_0027e800,0);
      if ((iVar2 < 0) && (2 < _gnutls_log_level)) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","aarch64-common.c","_register_aarch64_crypto",0xd5);
      }
    }
    iVar2 = FUN_0016c0dc(4,0x5a,&PTR_FUN_0027e750,0);
    if ((iVar2 < 0) && (2 < _gnutls_log_level)) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","aarch64-common.c","_register_aarch64_crypto",0xdd);
    }
    iVar2 = FUN_0016c0dc(5,0x5a,&PTR_FUN_0027e750,0);
    if ((iVar2 < 0) && (2 < _gnutls_log_level)) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","aarch64-common.c","_register_aarch64_crypto",0xe4);
    }
    iVar2 = FUN_0016c0dc(0x13,0x5a,&PTR_FUN_0027e7a8,0);
    if ((iVar2 < 0) && (2 < _gnutls_log_level)) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","aarch64-common.c","_register_aarch64_crypto",0xeb);
    }
    iVar2 = FUN_0016c0dc(0x14,0x5a,&PTR_FUN_0027e7a8,0);
    if ((iVar2 < 0) && (2 < _gnutls_log_level)) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","aarch64-common.c","_register_aarch64_crypto",0xf2);
      return;
    }
  }
  return;
}

