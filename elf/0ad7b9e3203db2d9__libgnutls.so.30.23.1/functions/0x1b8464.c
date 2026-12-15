// 功能：功能未能确认；可见对 gnutls_x509_crq_get_extension_info、strcmp 的调用。
// rea decompile_all
// name: gnutls_x509_crt_set_crq_extension_by_oid
// address: 0x1b8464
// body: available
// range: 0x1b8464-0x1b86cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crt_set_crq_extension_by_oid(long param_1,long param_2,char *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined8 local_98;
  long local_90;
  undefined4 local_88;
  char acStack_80 [128];
  
  if (param_1 == 0 || param_2 == 0) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar3 = 0x159;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = 1;
    iVar4 = 0;
    while( true ) {
      local_a0 = 0x80;
      iVar1 = gnutls_x509_crq_get_extension_info(param_2,iVar4,acStack_80,&local_a0,&local_a4);
      if (iVar1 < 0) break;
      if ((param_3 == (char *)0x0) || (iVar1 = strcmp(acStack_80,param_3), iVar1 == 0)) {
        local_98 = 0;
        iVar1 = gnutls_x509_crq_get_extension_data(param_2,iVar4,0,&local_98);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar3 = 0x17c;
          goto LAB_001b84a8;
        }
        lVar2 = (*(code *)gnutls_malloc)(local_98);
        if (lVar2 == 0) {
          iVar1 = -0x19;
          if (_gnutls_log_level < 3) {
            return -0x19;
          }
          uVar3 = 0x182;
          goto LAB_001b84a8;
        }
        iVar1 = gnutls_x509_crq_get_extension_data(param_2,iVar4,lVar2,&local_98);
        if (iVar1 < 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_write.c",
                        "gnutls_x509_crt_set_crq_extension_by_oid",0x18a);
          }
          (*(code *)gnutls_free)(lVar2);
          return iVar1;
        }
        local_88 = (undefined4)local_98;
        local_90 = lVar2;
        iVar1 = FUN_00191ea0(param_1,acStack_80,&local_90,local_a4);
        (*(code *)gnutls_free)(lVar2);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar3 = 0x197;
          goto LAB_001b84a8;
        }
      }
      iVar4 = iVar4 + 1;
    }
    if (iVar1 == -0x38) {
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0x171;
  }
LAB_001b84a8:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_write.c","gnutls_x509_crt_set_crq_extension_by_oid",
              uVar3);
  return iVar1;
}

