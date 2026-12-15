// 功能：功能未能确认；可见对 _gnutls_log、gnutls_x509_crt_get_serial 的调用。
// rea decompile_all
// name: FUN_001b4b7c
// address: 0x1b4b7c
// body: available
// range: 0x1b4b7c-0x1b4dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001b4b7c(long param_1,long *param_2,int param_3,code *param_4)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  size_t local_118;
  size_t local_110;
  undefined8 local_108;
  undefined1 auStack_100 [128];
  undefined1 auStack_80 [128];
  
  local_108 = 0;
  if (param_1 == 0) {
    iVar1 = -0x32;
    if (2 < _gnutls_log_level) {
      uVar2 = 0xc0d;
LAB_001b4bfc:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","_gnutls_x509_crt_check_revocation",uVar2);
    }
  }
  else {
    for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
      iVar1 = FUN_001906e4(*param_2 + 0x30,param_1 + 0x38);
      if (iVar1 == 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","_gnutls_x509_crt_check_revocation",0xc1a);
        }
      }
      else {
        local_110 = 0x80;
        iVar1 = gnutls_x509_crt_get_serial(param_1,auStack_80,&local_110);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar2 = 0xc25;
          goto LAB_001b4bfc;
        }
        local_108 = 0;
        while( true ) {
          local_118 = 0x80;
          iVar1 = gnutls_x509_crl_iter_crt_serial(*param_2,&local_108,auStack_100,&local_118,0);
          if (iVar1 == -0x38) break;
          if (iVar1 < 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","_gnutls_x509_crt_check_revocation",0xc39
                         );
            }
            goto LAB_001b4d4c;
          }
          if ((local_118 == local_110) &&
             (iVar1 = memcmp(auStack_100,auStack_80,local_118), iVar1 == 0)) {
            if (param_4 != (code *)0x0) {
              (*param_4)(param_1,0,*param_2,0x22);
            }
            iVar1 = 1;
LAB_001b4d4c:
            gnutls_x509_crl_iter_deinit(local_108);
            return iVar1;
          }
        }
        gnutls_x509_crl_iter_deinit(local_108);
        local_108 = 0;
        if (param_4 != (code *)0x0) {
          (*param_4)(param_1,0,*param_2,0);
        }
      }
      param_2 = param_2 + 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}

