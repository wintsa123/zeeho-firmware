// 功能：功能未能确认；可见对 snprintf、asn1_read_value 的调用。
// rea decompile_all
// name: FUN_0018f508
// address: 0x18f508
// body: available
// range: 0x18f508-0x18f8ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18f694 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0018f508(undefined8 param_1,char *param_2,char *param_3,int param_4,int param_5,
                  undefined8 *param_6)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  int iVar6;
  uint param3;
  undefined4 local_3d4;
  undefined8 local_3d0;
  undefined4 local_3c8;
  char acStack_3c0 [128];
  char local_340 [192];
  char acStack_280 [192];
  undefined1 auStack_1c0 [192];
  undefined1 auStack_100 [256];
  
  iVar6 = 0;
  uVar3 = 0;
  do {
    uVar3 = uVar3 + 1;
    if (*param_2 == '\0') {
      snprintf(local_340,0xc0,"?%u",uVar3);
    }
    else {
      snprintf(local_340,0xc0,"%s.?%u",param_2,uVar3);
    }
    local_3d4 = 0xff;
    iVar2 = asn1_read_value(param_1,local_340,auStack_100,&local_3d4);
    if (iVar2 == 2) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"_gnutls_x509_parse_dn_oid",0x15e);
      }
      uVar5 = 0xffffffc8;
      if (2 < _gnutls_log_level) {
        uVar4 = 0x1cc;
LAB_0018f850:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"_gnutls_x509_parse_dn_oid",uVar4);
      }
      return uVar5;
    }
    if (iVar2 != 5) {
      if (2 < _gnutls_log_level) {
        uVar4 = 0x163;
LAB_0018f650:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"_gnutls_x509_parse_dn_oid",uVar4);
      }
LAB_0018f678:
      uVar5 = FUN_00142d80(iVar2);
      return uVar5;
    }
    param3 = 0;
    while( true ) {
      param3 = param3 + 1;
      if (local_340[0] == '\0') {
        snprintf(acStack_280,0xc0,"?%u",param3);
      }
      else {
        snprintf(acStack_280,0xc0,"%s.?%u",local_340,param3);
      }
      local_3d4 = 0xff;
      iVar2 = asn1_read_value(param_1,acStack_280,auStack_100,&local_3d4);
      if (iVar2 == 2) break;
      if (iVar2 != 5) {
        if (_gnutls_log_level < 3) goto LAB_0018f678;
        uVar4 = 0x181;
        goto LAB_0018f650;
      }
      FUN_0015cd88(auStack_1c0,0xc0,acStack_280);
      FUN_0015cd04(auStack_1c0,0xc0,".type");
      local_3d4 = 0x7f;
      iVar2 = asn1_read_value(param_1,auStack_1c0,acStack_3c0,&local_3d4);
      if (iVar2 == 2) break;
      if (iVar2 != 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"_gnutls_x509_parse_dn_oid",0x195);
        }
        goto LAB_0018f678;
      }
      iVar2 = strcmp(acStack_3c0,param_3);
      if ((iVar2 == 0) && (bVar1 = iVar6 == param_4, iVar6 = iVar6 + 1, bVar1)) {
        FUN_0015cd88(auStack_1c0,0xc0,acStack_280);
        FUN_0015cd04(auStack_1c0,0xc0,".value");
        uVar3 = FUN_00180694(param_1,auStack_1c0,&local_3d0);
        uVar5 = (ulong)uVar3;
        if ((int)uVar3 < 0) {
          if (_gnutls_log_level < 3) {
            return uVar5;
          }
          uVar4 = 0x1aa;
          goto LAB_0018f850;
        }
        if (param_5 == 0) {
          uVar3 = FUN_00180a48(acStack_3c0,local_3d0,local_3c8,param_6);
          uVar5 = (ulong)uVar3;
          FUN_0018ec58(&local_3d0);
          if ((int)uVar3 < 0) {
            if (_gnutls_log_level < 3) {
              return uVar5;
            }
            uVar4 = 0x1be;
            goto LAB_0018f850;
          }
        }
        else {
          *param_6 = local_3d0;
          *(undefined4 *)(param_6 + 1) = local_3c8;
        }
        return 0;
      }
    }
  } while( true );
}

