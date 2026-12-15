// 功能：功能未能确认；可见对 _gnutls_log、asn1_write_value 的调用。
// rea decompile_all
// name: FUN_001821b4
// address: 0x1821b4
// body: available
// range: 0x1821b4-0x18267b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x182334 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_001821b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                  int param_5,int param_6)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined8 local_108;
  undefined1 auStack_100 [128];
  ulong local_80;
  int local_78;
  
  lVar4 = FUN_0017fd2c();
  if (lVar4 == 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","_gnutls_x509_encode_and_write_attribute",0x5bb
                 );
    }
    if (_gnutls_log_level < 2) {
      return 0xffffff33;
    }
    _gnutls_log(2,"Cannot find OID: %s\n",param_1);
    return 0xffffff33;
  }
  FUN_0015cd88(auStack_100,0x80,param_3);
  FUN_0015cd04(auStack_100,0x80,".value");
  if (param_6 != 0) {
    FUN_0015cd04(auStack_100,0x80,&DAT_0020ad87);
    iVar2 = asn1_write_value(param_2,auStack_100,&DAT_0020e948,1);
    if (iVar2 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","_gnutls_x509_encode_and_write_attribute",
                    0x5cb);
      }
      goto LAB_0018231c;
    }
    FUN_0015cd04(auStack_100,0x80,".?LAST");
  }
  if (*(long *)(lVar4 + 0x20) == 0) {
    local_80 = param_4;
    local_78 = param_5;
    uVar3 = FUN_001816f8(param_2,auStack_100,&local_80,*(undefined4 *)(lVar4 + 0x28));
    uVar5 = (ulong)uVar3;
    if ((int)uVar3 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar5;
      }
      uVar6 = 0x5e3;
      goto LAB_001823d8;
    }
  }
  else {
    iVar2 = asn1_create_element(DAT_00282fa8,*(long *)(lVar4 + 0x20),&local_108);
    if (iVar2 == 0) {
      local_80 = local_80 & 0xffffffffffffff00;
      for (uVar5 = 0; uVar5 < (ulong)(long)param_5; uVar5 = (ulong)((int)uVar5 + 1)) {
        bVar1 = *(byte *)(param_4 + uVar5);
        if ((0x19 < (byte)((bVar1 & 0xdf) + 0xbf)) &&
           ((0x3f < bVar1 || ((0xa7fffb0100000000U >> ((ulong)bVar1 & 0x3f) & 1) == 0)))) {
          pcVar7 = "utf8String";
          goto LAB_00182428;
        }
      }
      pcVar7 = "printableString";
LAB_00182428:
      iVar2 = asn1_write_value(local_108,&DAT_00200366,pcVar7,1);
      if (iVar2 == 0) {
        FUN_0015cd88(&local_80,0x80,pcVar7);
        iVar2 = asn1_write_value(local_108,&local_80,param_4,param_5);
        if (iVar2 != 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","write_complex_string",0x595);
          }
          goto LAB_0018248c;
        }
        uVar3 = FUN_00181584(local_108,&DAT_00200366,param_2,auStack_100,0);
        uVar5 = (ulong)uVar3;
        if ((int)uVar3 < 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","write_complex_string",0x59d);
          }
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","write_complex_string",0x58c);
        }
LAB_0018248c:
        uVar5 = FUN_00142d80(iVar2);
        uVar5 = uVar5 & 0xffffffff;
      }
      asn1_delete_structure(&local_108);
    }
    else {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","write_complex_string",0x575);
      }
      uVar5 = FUN_00142d80(iVar2);
      uVar5 = uVar5 & 0xffffffff;
    }
    if ((int)uVar5 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar5;
      }
      uVar6 = 0x5d8;
LAB_001823d8:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","_gnutls_x509_encode_and_write_attribute",uVar6
                 );
      return uVar5;
    }
  }
  FUN_0015cd88(auStack_100,0x80,param_3);
  FUN_0015cd04(auStack_100,0x80,".type");
  iVar2 = asn1_write_value(param_2,auStack_100,param_1,1);
  if (iVar2 == 0) {
    return 0;
  }
  if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","_gnutls_x509_encode_and_write_attribute",0x5ef);
  }
LAB_0018231c:
  uVar5 = FUN_00142d80(iVar2);
  return uVar5;
}

