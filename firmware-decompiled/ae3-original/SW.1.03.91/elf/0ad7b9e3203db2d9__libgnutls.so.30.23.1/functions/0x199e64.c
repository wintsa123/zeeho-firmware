// 功能：功能未能确认；可见对 asn1_read_value、asn1_write_value 的调用。
// rea decompile_all
// name: gnutls_pkcs12_set_bag
// address: 0x199e64
// body: available
// range: 0x199e64-0x19a2f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_pkcs12_set_bag(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined1 uStack_22;
  undefined1 local_21;
  int local_20 [2];
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_20[0] = 0;
  local_20[1] = 1;
  local_18 = 0;
  local_10 = 0;
  if (param_1 == (undefined8 *)0x0) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar3 = 0x2eb;
    goto LAB_00199ea8;
  }
  iVar1 = asn1_read_value(*param_1,"authSafe.content",&uStack_22,local_20 + 1);
  if (iVar1 == 5) {
    uVar3 = *param_1;
    local_21 = 3;
    local_8 = 0;
    iVar1 = asn1_write_value(uVar3,"version",&local_21,1);
    if (iVar1 == 0) {
      iVar1 = asn1_write_value(uVar3,"authSafe.contentType","1.2.840.113549.1.7.1",1);
      if (iVar1 != 0) {
        if (2 < _gnutls_log_level) {
          uVar3 = 0x2b6;
          goto LAB_00199f5c;
        }
        goto LAB_00199f80;
      }
      iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-12-AuthenticatedSafe",&local_8);
      if (iVar1 != 0) {
        if (2 < _gnutls_log_level) {
          uVar3 = 0x2c2;
          goto LAB_00199f5c;
        }
        goto LAB_00199f80;
      }
      iVar1 = FUN_00181584(local_8,&DAT_00200366,uVar3,"authSafe.content",1);
      if (-1 < iVar1) {
        asn1_delete_structure(&local_8);
        goto LAB_0019a0a0;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","create_empty_pfx",0x2cb);
      }
    }
    else {
      if (2 < _gnutls_log_level) {
        uVar3 = 0x2ac;
LAB_00199f5c:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","create_empty_pfx",uVar3);
      }
LAB_00199f80:
      iVar1 = FUN_00142d80(iVar1);
    }
    asn1_delete_structure(&local_8);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar3 = 0x2f8;
      goto LAB_00199ea8;
    }
  }
LAB_0019a0a0:
  iVar1 = FUN_00197f7c(*param_1,&local_18,0);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0x301;
LAB_00199ea8:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_set_bag",uVar3);
    return iVar1;
  }
  iVar1 = FUN_00199814(param_2,&local_10,local_20);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0x30a;
    goto LAB_00199ea8;
  }
  iVar1 = asn1_write_value(local_18,&DAT_00200366,&DAT_0020e948,1);
  if (iVar1 == 0) {
    if (local_20[0] == 0) {
      pcVar2 = "1.2.840.113549.1.7.1";
    }
    else {
      pcVar2 = "1.2.840.113549.1.7.6";
    }
    iVar1 = asn1_write_value(local_18,"?LAST.contentType",pcVar2,1);
    if (iVar1 == 0) {
      if (local_20[0] == 0) {
        iVar1 = FUN_00181584(local_10,&DAT_00200366,local_18,"?LAST.content",1);
        if (-1 < iVar1) goto LAB_0019a2a8;
        if (_gnutls_log_level < 3) goto LAB_0019a178;
        uVar3 = 0x336;
      }
      else {
        iVar1 = asn1_write_value(local_18,"?LAST.content",*param_2,*(undefined4 *)(param_2 + 1));
        if (iVar1 != 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_set_bag",0x32d);
          }
          goto LAB_0019a170;
        }
LAB_0019a2a8:
        asn1_delete_structure(&local_10);
        iVar1 = FUN_00181584(local_18,&DAT_00200366,*param_1,"authSafe.content",1);
        if (-1 < iVar1) {
          asn1_delete_structure(&local_18);
          return 0;
        }
        if (_gnutls_log_level < 3) goto LAB_0019a178;
        uVar3 = 0x345;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_set_bag",uVar3);
      goto LAB_0019a178;
    }
    if (2 < _gnutls_log_level) {
      uVar3 = 800;
      goto LAB_0019a14c;
    }
  }
  else if (2 < _gnutls_log_level) {
    uVar3 = 0x313;
LAB_0019a14c:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_set_bag",uVar3);
  }
LAB_0019a170:
  iVar1 = FUN_00142d80(iVar1);
LAB_0019a178:
  asn1_delete_structure(&local_18);
  asn1_delete_structure(&local_10);
  return iVar1;
}

