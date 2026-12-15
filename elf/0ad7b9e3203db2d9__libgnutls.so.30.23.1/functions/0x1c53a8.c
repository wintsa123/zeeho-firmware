// 功能：功能未能确认；可见对 _gnutls_log、asn1_create_element 的调用。
// rea decompile_all
// name: gnutls_x509_ext_import_tlsfeatures
// address: 0x1c53a8
// body: available
// range: 0x1c53a8-0x1c56cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c54c4 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_x509_ext_import_tlsfeatures(long *param_1,long param_2,ulong param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  uint local_cc;
  undefined8 local_c8;
  char acStack_c0 [192];
  
  local_c8 = 0;
  if (((int)param_1[1] == 0) || (*param_1 == 0)) {
    uVar7 = 0xffffffc8;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_import_tlsfeatures",0xd1e);
    }
  }
  else {
    iVar3 = asn1_create_element(DAT_00282fa8,"PKIX1.TlsFeatures",&local_c8);
    if (iVar3 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_import_tlsfeatures",0xd25)
        ;
      }
      uVar7 = FUN_00142d80(iVar3);
      return uVar7;
    }
    iVar3 = FUN_001bfe34(&local_c8,*param_1,(int)param_1[1]);
    uVar6 = local_c8;
    if (iVar3 == 0) {
      if ((param_3 & 1) == 0) {
        *(undefined4 *)(param_2 + 0x40) = 0;
      }
      uVar4 = 1;
      while( true ) {
        snprintf(acStack_c0,0xc0,"?%u",uVar4);
        iVar3 = FUN_00193764(uVar6,acStack_c0,&local_cc);
        uVar7 = 0;
        if (iVar3 == -0x43 || iVar3 == -0x46) break;
        if (iVar3 != 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","parse_tlsfeatures",0xce3);
          }
          uVar4 = FUN_00142d80(iVar3);
          uVar7 = (ulong)uVar4;
          if ((int)uVar4 < 0) {
LAB_001c55dc:
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_import_tlsfeatures",
                          0xd32);
            }
          }
          break;
        }
        if (0xffff < local_cc) {
          uVar7 = 0xffffffd5;
          if (2 < _gnutls_log_level) {
            uVar6 = 0xce8;
LAB_001c5680:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","parse_tlsfeatures",uVar6);
          }
          goto LAB_001c55dc;
        }
        uVar2 = *(uint *)(param_2 + 0x40);
        lVar5 = 0;
        do {
          if (uVar2 <= (uint)lVar5) {
            if (uVar2 == 0x20) {
              uVar7 = 0xffffffc5;
              if (_gnutls_log_level < 3) goto LAB_001c55dc;
              uVar6 = 0xcf6;
              goto LAB_001c5680;
            }
            *(short *)(param_2 + (ulong)uVar2 * 2) = (short)local_cc;
            *(uint *)(param_2 + 0x40) = uVar2 + 1;
            break;
          }
          lVar1 = lVar5 * 2;
          lVar5 = lVar5 + 1;
        } while (local_cc != *(ushort *)(param_2 + lVar1));
        uVar4 = uVar4 + 1;
      }
    }
    else {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_import_tlsfeatures",0xd2b)
        ;
      }
      uVar7 = FUN_00142d80(iVar3);
      uVar7 = uVar7 & 0xffffffff;
    }
    asn1_delete_structure(&local_c8);
  }
  return uVar7;
}

