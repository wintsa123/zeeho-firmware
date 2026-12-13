// 功能：功能未能确认；可见对 _gnutls_log、asn1_create_element 的调用。
// rea decompile_all
// name: gnutls_x509_ext_export_name_constraints
// address: 0x1c07e0
// body: available
// range: 0x1c07e0-0x1c0bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c08fc to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_x509_ext_export_name_constraints(long *param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined1 local_9;
  undefined8 local_8;
  
  local_9 = 0;
  local_8 = 0;
  if ((*param_1 == 0) && (param_1[1] == 0)) {
    uVar4 = 0xffffffce;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_name_constraints",
                  0x1d7);
    }
  }
  else {
    iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.NameConstraints",&local_8);
    if (iVar1 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_name_constraints",
                    0x1dc);
      }
      uVar4 = FUN_00142d80(iVar1);
      return uVar4;
    }
    puVar5 = (undefined4 *)*param_1;
    if (puVar5 == (undefined4 *)0x0) {
      asn1_write_value(local_8,"permittedSubtrees",0,0);
    }
    else {
      do {
        iVar1 = asn1_write_value(local_8,"permittedSubtrees",&DAT_0020e948,1);
        if (iVar1 != 0) {
          if (_gnutls_log_level < 3) goto LAB_001c097c;
          uVar3 = 0x1e8;
          goto LAB_001c0958;
        }
        iVar1 = asn1_write_value(local_8,"permittedSubtrees.?LAST.maximum",0,0);
        if (iVar1 != 0) {
          if (_gnutls_log_level < 3) goto LAB_001c097c;
          uVar3 = 0x1f2;
          goto LAB_001c0958;
        }
        iVar1 = asn1_write_value(local_8,"permittedSubtrees.?LAST.minimum",&local_9,1);
        if (iVar1 != 0) {
          if (_gnutls_log_level < 3) goto LAB_001c097c;
          uVar3 = 0x1fc;
          goto LAB_001c0958;
        }
        uVar2 = FUN_00192560(local_8,"permittedSubtrees.?LAST.base",*puVar5,
                             *(undefined8 *)(puVar5 + 2),puVar5[4]);
        uVar4 = (ulong)uVar2;
        if ((int)uVar2 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001c0988;
          uVar3 = 0x208;
          goto LAB_001c0ab4;
        }
        puVar5 = *(undefined4 **)(puVar5 + 6);
      } while (puVar5 != (undefined4 *)0x0);
    }
    puVar5 = (undefined4 *)param_1[1];
    if (puVar5 == (undefined4 *)0x0) {
      asn1_write_value(local_8,"excludedSubtrees",0,0);
LAB_001c0afc:
      uVar2 = FUN_00181070(local_8,&DAT_00200366,param_2,0);
      uVar4 = (ulong)uVar2;
      if ((int)uVar2 < 0) {
        if (2 < _gnutls_log_level) {
          uVar3 = 0x241;
LAB_001c0ab4:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_name_constraints"
                      ,uVar3);
        }
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      while( true ) {
        iVar1 = asn1_write_value(local_8,"excludedSubtrees",&DAT_0020e948,1);
        if (iVar1 != 0) {
          if (_gnutls_log_level < 3) goto LAB_001c097c;
          uVar3 = 0x217;
          goto LAB_001c0958;
        }
        iVar1 = asn1_write_value(local_8,"excludedSubtrees.?LAST.maximum",0,0);
        if (iVar1 != 0) break;
        iVar1 = asn1_write_value(local_8,"excludedSubtrees.?LAST.minimum",&local_9,1);
        if (iVar1 != 0) {
          if (_gnutls_log_level < 3) goto LAB_001c097c;
          uVar3 = 0x22b;
          goto LAB_001c0958;
        }
        uVar2 = FUN_00192560(local_8,"excludedSubtrees.?LAST.base",*puVar5,
                             *(undefined8 *)(puVar5 + 2),puVar5[4]);
        uVar4 = (ulong)uVar2;
        if ((int)uVar2 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001c0988;
          uVar3 = 0x237;
          goto LAB_001c0ab4;
        }
        puVar5 = *(undefined4 **)(puVar5 + 6);
        if (puVar5 == (undefined4 *)0x0) goto LAB_001c0afc;
      }
      if (_gnutls_log_level < 3) goto LAB_001c097c;
      uVar3 = 0x221;
LAB_001c0958:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_name_constraints",
                  uVar3);
LAB_001c097c:
      uVar4 = FUN_00142d80(iVar1);
      uVar4 = uVar4 & 0xffffffff;
    }
LAB_001c0988:
    asn1_delete_structure(&local_8);
  }
  return uVar4;
}

