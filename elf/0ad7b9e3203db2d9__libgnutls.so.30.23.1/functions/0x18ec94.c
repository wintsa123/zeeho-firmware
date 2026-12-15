// 功能：功能未能确认；可见对 snprintf、asn1_read_value 的调用。
// rea decompile_all
// name: FUN_0018ec94
// address: 0x18ec94
// body: available
// range: 0x18ec94-0x18f193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018ec94(undefined8 param_1,char *param_2,undefined8 param_3,uint param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  uint param3;
  int local_4e8 [2];
  undefined8 local_4e0;
  undefined4 local_4d8;
  undefined8 local_4d0;
  undefined4 local_4c8;
  undefined1 auStack_4c0 [128];
  char local_440 [192];
  char acStack_380 [192];
  undefined1 auStack_2c0 [192];
  undefined1 auStack_200 [512];
  
  local_4e0 = 0;
  local_4d8 = 0;
  local_4d0 = 0;
  local_4c8 = 0;
  if (*param_2 == '\0') {
    snprintf(local_440,0xc0,"?%u",param_4);
  }
  else {
    snprintf(local_440,0xc0,"%s.?%u",param_2,param_4);
  }
  piVar1 = local_4e8 + 1;
  local_4e8[1] = 0x1ff;
  iVar2 = asn1_read_value(param_1,local_440,auStack_200,piVar1);
  if (iVar2 == 0 || iVar2 == 5) {
    iVar2 = asn1_number_of_elements(param_1,local_440,local_4e8);
    if (iVar2 == 0) {
      param3 = 0;
LAB_0018edf0:
      do {
        param3 = param3 + 1;
        if (local_440[0] == '\0') {
          snprintf(acStack_380,0xc0,"?%u",param3);
        }
        else {
          snprintf(acStack_380,0xc0,"%s.?%u",local_440,param3);
        }
        local_4e8[1] = 0x1ff;
        iVar2 = asn1_read_value(param_1,acStack_380,auStack_200,piVar1);
        if (iVar2 == 2) {
LAB_0018ee3c:
          iVar2 = 0;
          goto LAB_0018ee40;
        }
        if (iVar2 != 0 && iVar2 != 5) {
          if (_gnutls_log_level < 3) goto LAB_0018ed78;
          uVar3 = 99;
          goto LAB_0018ed54;
        }
        FUN_0015cd88(auStack_2c0,0xc0,acStack_380);
        FUN_0015cd04(auStack_2c0,0xc0,".type");
        local_4e8[1] = 0x7f;
        iVar2 = asn1_read_value(param_1,auStack_2c0,auStack_4c0,piVar1);
        if (iVar2 == 2) goto LAB_0018ee3c;
        if (iVar2 != 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"append_elements",0x77);
          }
          goto LAB_0018ed78;
        }
        FUN_0015cd88(auStack_2c0,0xc0,acStack_380);
        FUN_0015cd04(auStack_2c0,0xc0,".value");
        local_4e8[1] = 0;
        iVar2 = FUN_00180694(param_1,auStack_2c0,&local_4d0);
        if (iVar2 < 0) {
          if (_gnutls_log_level < 3) goto LAB_0018ee40;
          uVar3 = 0x89;
          goto LAB_0018efa4;
        }
        uVar3 = gnutls_x509_dn_oid_name(auStack_4c0,1);
        iVar2 = _gnutls_buffer_append_str(param_3,uVar3);
        if (iVar2 < 0) {
          if (_gnutls_log_level < 3) goto LAB_0018ee40;
          uVar3 = 0x9c;
          goto LAB_0018efa4;
        }
        iVar2 = _gnutls_buffer_append_str(param_3,"=");
        if (iVar2 < 0) {
          if (_gnutls_log_level < 3) goto LAB_0018ee40;
          uVar3 = 0x9d;
          goto LAB_0018efa4;
        }
        iVar2 = FUN_00180a48(auStack_4c0,local_4d0,local_4c8,&local_4e0);
        if (iVar2 < 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"append_elements",0xa3);
          }
          if (1 < _gnutls_log_level) {
            uVar3 = _gnutls_bin2hex(local_4d0,local_4c8,auStack_2c0,0xc0,0);
            _gnutls_log(2,"Cannot parse OID: \'%s\' with value \'%s\'\n",auStack_4c0,uVar3);
          }
          goto LAB_0018ee40;
        }
        iVar2 = gnutls_buffer_append_data(param_3,local_4e0,local_4d8);
        if (iVar2 < 0) {
          if (_gnutls_log_level < 3) goto LAB_0018ee40;
          uVar3 = 0xaf;
          goto LAB_0018efa4;
        }
        FUN_0018ec58(&local_4e0);
        FUN_0018ec58(&local_4d0);
        if (local_4e8[0] <= (int)param3) {
          if ((param_5 == 0) && (iVar2 = _gnutls_buffer_append_str(param_3,","), iVar2 < 0)) {
            if (_gnutls_log_level < 3) goto LAB_0018ee40;
            uVar3 = 0xba;
            goto LAB_0018efa4;
          }
          goto LAB_0018edf0;
        }
        iVar2 = _gnutls_buffer_append_str(param_3,&DAT_0020907a);
      } while (-1 < iVar2);
      if (2 < _gnutls_log_level) {
        uVar3 = 0xb8;
LAB_0018efa4:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"append_elements",uVar3);
      }
      goto LAB_0018ee40;
    }
    if (2 < _gnutls_log_level) {
      uVar3 = 0x48;
      goto LAB_0018ed54;
    }
  }
  else if (2 < _gnutls_log_level) {
    uVar3 = 0x3f;
LAB_0018ed54:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"append_elements",uVar3);
  }
LAB_0018ed78:
  iVar2 = FUN_00142d80(iVar2);
LAB_0018ee40:
  FUN_0018ec58(&local_4e0);
  FUN_0018ec58(&local_4d0);
  return iVar2;
}

