// 功能：功能未能确认；可见对 strlen、memcmp 的调用。
// rea decompile_all
// name: gnutls_x509_othername_to_virtual
// address: 0x1c64ac
// body: available
// range: 0x1c64ac-0x1c65f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_othername_to_virtual
              (char *param_1,undefined8 *param_2,int *param_3,undefined8 param_4)

{
  int iVar1;
  size_t sVar2;
  undefined8 uVar3;
  
  sVar2 = strlen(param_1);
  if ((int)sVar2 == 0x11) {
    iVar1 = memcmp(param_1,"1.3.6.1.5.5.7.8.5",0x11);
    if (iVar1 == 0) {
      if (param_3 != (int *)0x0) {
        iVar1 = 1000;
LAB_001c64f8:
        *param_3 = iVar1;
        if (iVar1 == 0x3e9) goto LAB_001c65c8;
      }
      iVar1 = FUN_001804c8(0x22,*param_2,*(undefined4 *)(param_2 + 1),param_4,0);
      if (-1 < iVar1) {
        return 0;
      }
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar3 = 0xa4;
      goto LAB_001c6584;
    }
  }
  else if (((int)sVar2 == 0xd) && (iVar1 = memcmp(param_1,"1.3.6.1.5.2.2",0xd), iVar1 == 0)) {
    if (param_3 != (int *)0x0) {
      iVar1 = 0x3e9;
      goto LAB_001c64f8;
    }
LAB_001c65c8:
    iVar1 = FUN_001c715c(param_2,param_4);
    if (-1 < iVar1) {
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0xab;
    goto LAB_001c6584;
  }
  iVar1 = -0x3e;
  if (_gnutls_log_level < 3) {
    return -0x3e;
  }
  uVar3 = 0x99;
LAB_001c6584:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","virt-san.c","gnutls_x509_othername_to_virtual",uVar3);
  return iVar1;
}

