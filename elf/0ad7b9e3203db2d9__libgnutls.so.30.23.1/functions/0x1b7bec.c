// 功能：功能未能确认；可见对 snprintf、asn1_find_node 的调用。
// rea decompile_all
// name: gnutls_x509_dn_get_rdn_ava
// address: 0x1b7bec
// body: available
// range: 0x1b7bec-0x1b7ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b7e6c to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gnutls_x509_dn_get_rdn_ava(undefined8 *param_1,int param_2,int param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 uStack_dd;
  int local_dc;
  undefined1 auStack_d8 [8];
  long local_d0;
  int local_c8;
  char acStack_c0 [192];
  
  param_3 = param_3 + 1;
  snprintf(acStack_c0,0xc0,"rdnSequence.?%d.?%d",param_2 + 1,param_3);
  lVar3 = asn1_find_node(*param_1,acStack_c0);
  if (lVar3 == 0) {
    if (_gnutls_log_level < 3) {
      return 0xffffffbd;
    }
    uVar5 = 0x240;
  }
  else {
    snprintf(acStack_c0,0xc0,"?%d.type",param_3);
    lVar4 = asn1_find_node(lVar3,acStack_c0);
    if (lVar4 == 0) {
      if (_gnutls_log_level < 3) {
        return 0xffffffbd;
      }
      uVar5 = 0x247;
    }
    else {
      iVar1 = asn1_read_node_value(lVar4,auStack_d8);
      if (iVar1 == 0) {
        *param_4 = local_d0;
        *(int *)(param_4 + 1) = local_c8;
        snprintf(acStack_c0,0xc0,"?%d.value",param_3);
        lVar3 = asn1_find_node(lVar3,acStack_c0);
        if (lVar3 == 0) {
          if (_gnutls_log_level < 3) {
            return 0xffffffbd;
          }
          uVar5 = 599;
        }
        else {
          iVar1 = asn1_read_node_value(lVar3,auStack_d8);
          if (iVar1 == 0) {
            lVar3 = asn1_get_length_der(local_d0,local_c8,&local_dc);
            if (lVar3 < 0) {
              if (_gnutls_log_level < 3) {
                return 0xffffffbb;
              }
              uVar5 = 0x268;
            }
            else {
              iVar1 = local_c8 - local_dc;
              lVar3 = (long)local_dc;
              iVar2 = asn1_get_tag_der(local_d0 + lVar3,iVar1,&uStack_dd,&local_dc,param_4 + 4);
              if (iVar2 != 0) {
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f1e,"gnutls_x509_dn_get_rdn_ava",
                              0x271);
                }
                uVar5 = FUN_00142d80(iVar2);
                return uVar5;
              }
              lVar3 = local_d0 + lVar3 + (long)local_dc;
              lVar4 = asn1_get_length_der(lVar3,iVar1 - local_dc,&local_dc);
              if (-1 < lVar4) {
                *(int *)(param_4 + 3) = (int)lVar4;
                param_4[2] = lVar3 + local_dc;
                return 0;
              }
              if (_gnutls_log_level < 3) {
                return 0xffffffbb;
              }
              uVar5 = 0x27d;
            }
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f1e,"gnutls_x509_dn_get_rdn_ava",uVar5);
            return 0xffffffbb;
          }
          if (_gnutls_log_level < 3) {
            return 0xffffffbd;
          }
          uVar5 = 0x25d;
        }
      }
      else {
        if (_gnutls_log_level < 3) {
          return 0xffffffbd;
        }
        uVar5 = 0x24d;
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f1e,"gnutls_x509_dn_get_rdn_ava",uVar5);
  return 0xffffffbd;
}

