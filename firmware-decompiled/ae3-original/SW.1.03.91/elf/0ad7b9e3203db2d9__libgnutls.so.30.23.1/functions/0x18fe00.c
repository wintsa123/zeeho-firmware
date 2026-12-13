// 功能：功能未能确认；可见对 _gnutls_log、asn1_write_value 的调用。
// rea decompile_all
// name: FUN_0018fe00
// address: 0x18fe00
// body: available
// range: 0x18fe00-0x1901cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18ff14 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_0018fe00(undefined8 param_1,char *param_2,undefined8 param_3,int param_4,long param_5,
                  int param_6)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 auStack_200 [128];
  undefined1 auStack_180 [192];
  undefined1 auStack_c0 [192];
  
  if (param_6 == 0 || param_5 == 0) {
    uVar4 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar3 = 0x2c8;
LAB_0018fe44:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"_gnutls_x509_set_dn_oid",uVar3);
    return uVar4;
  }
  iVar1 = asn1_write_value(param_1,param_2,"rdnSequence",1);
  if (iVar1 == 0) {
    if (*param_2 == '\0') {
      FUN_0015cd88(auStack_c0,0xc0,"rdnSequence");
    }
    else {
      FUN_0015cd88(auStack_c0,0xc0,param_2);
      FUN_0015cd04(auStack_c0,0xc0,".rdnSequence");
    }
    iVar1 = asn1_write_value(param_1,auStack_c0,&DAT_0020e948,1);
    if (iVar1 == 0) {
      FUN_0015cd88(auStack_180,0xc0,auStack_c0);
      FUN_0015cd04(auStack_180,0xc0,".?LAST");
      iVar1 = asn1_write_value(param_1,auStack_180,&DAT_0020e948,1);
      if (iVar1 == 0) {
        FUN_0015cd88(auStack_180,0xc0,auStack_c0);
        FUN_0015cd04(auStack_180,0xc0,".?LAST.?LAST");
        if (param_4 == 0) {
          uVar2 = FUN_001821b4(param_3,param_1,auStack_180,param_5,param_6,0);
        }
        else {
          FUN_0015cd88(auStack_200,0x80,auStack_180);
          FUN_0015cd04(auStack_200,0x80,".value");
          iVar1 = asn1_write_value(param_1,auStack_200,param_5,param_6);
          if (iVar1 < 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"_gnutls_x509_write_attribute",0x26c
                         );
            }
          }
          else {
            FUN_0015cd88(auStack_200,0x80,auStack_180);
            FUN_0015cd04(auStack_200,0x80,".type");
            iVar1 = asn1_write_value(param_1,auStack_200,param_3,1);
            if (iVar1 == 0) {
              return 0;
            }
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"_gnutls_x509_write_attribute",0x277
                         );
            }
          }
          uVar2 = FUN_00142d80(iVar1);
        }
        uVar4 = (ulong)uVar2;
        if (-1 < (int)uVar2) {
          return 0;
        }
        if (_gnutls_log_level < 3) {
          return uVar4;
        }
        uVar3 = 0x304;
        goto LAB_0018fe44;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"_gnutls_x509_set_dn_oid",0x2ec);
      }
    }
    else if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"_gnutls_x509_set_dn_oid",0x2e1);
    }
  }
  else if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"_gnutls_x509_set_dn_oid",0x2d1);
  }
  uVar4 = FUN_00142d80(iVar1);
  return uVar4;
}

