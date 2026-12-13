// 功能：功能未能确认；可见对 snprintf、asn1_read_value 的调用。
// rea decompile_all
// name: FUN_0018f8f0
// address: 0x18f8f0
// body: available
// range: 0x18f8f0-0x18fc53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18fa7c to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0018f8f0(undefined8 param_1,char *param_2,int param_3,void *param_4,ulong *param_5)

{
  uint param3;
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  uint param3_00;
  int iVar7;
  uint local_3c4;
  char acStack_3c0 [128];
  char local_340 [192];
  char acStack_280 [192];
  undefined1 auStack_1c0 [192];
  undefined1 auStack_100 [256];
  
  param3_00 = 0;
  iVar1 = 0;
  do {
    iVar7 = iVar1;
    param3_00 = param3_00 + 1;
    if (*param_2 == '\0') {
      snprintf(local_340,0xc0,"?%u",param3_00);
    }
    else {
      snprintf(local_340,0xc0,"%s.?%u",param_2,param3_00);
    }
    local_3c4 = 0xff;
    iVar2 = asn1_read_value(param_1,local_340,auStack_100,&local_3c4);
    if (iVar2 == 2) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"_gnutls_x509_get_dn_oid",0x1fe);
      }
      uVar5 = 0xffffffc8;
      if (2 < _gnutls_log_level) {
        uVar4 = 0x250;
LAB_0018fbf4:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"_gnutls_x509_get_dn_oid",uVar4);
      }
      return uVar5;
    }
    if (iVar2 != 5) {
      if (2 < _gnutls_log_level) {
        uVar5 = 0x203;
LAB_0018fa38:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"_gnutls_x509_get_dn_oid",uVar5);
      }
LAB_0018fa5c:
      uVar5 = FUN_00142d80(iVar2);
      return uVar5;
    }
    lVar6 = 0;
    while( true ) {
      param3 = (int)lVar6 + 1;
      iVar1 = iVar7 + (int)lVar6;
      if (local_340[0] == '\0') {
        snprintf(acStack_280,0xc0,"?%u",param3);
      }
      else {
        snprintf(acStack_280,0xc0,"%s.?%u",local_340,param3);
      }
      local_3c4 = 0xff;
      iVar2 = asn1_read_value(param_1,acStack_280,auStack_100,&local_3c4);
      if (iVar2 == 2) break;
      if (iVar2 != 5) {
        if (_gnutls_log_level < 3) goto LAB_0018fa5c;
        uVar5 = 0x221;
        goto LAB_0018fa38;
      }
      FUN_0015cd88(auStack_1c0,0xc0,acStack_280);
      FUN_0015cd04(auStack_1c0,0xc0,".type");
      local_3c4 = 0x7f;
      iVar2 = asn1_read_value(param_1,auStack_1c0,acStack_3c0,&local_3c4);
      if (iVar2 == 2) break;
      if (iVar2 != 0) {
        if (_gnutls_log_level < 3) goto LAB_0018fa5c;
        uVar5 = 0x235;
        goto LAB_0018fa38;
      }
      lVar6 = lVar6 + 1;
      if (lVar6 == (ulong)(uint)(param_3 - iVar7) + 1) {
        sVar3 = strlen(acStack_3c0);
        iVar1 = _gnutls_log_level;
        local_3c4 = (int)sVar3 + 1;
        if ((ulong)local_3c4 <= *param_5) {
          memcpy(param_4,acStack_3c0,(long)(int)local_3c4);
          *param_5 = (long)(int)sVar3;
          return 0;
        }
        uVar5 = 0xffffffcd;
        *param_5 = (long)(int)local_3c4;
        if (iVar1 < 3) {
          return 0xffffffcd;
        }
        uVar4 = 0x240;
        goto LAB_0018fbf4;
      }
    }
  } while( true );
}

