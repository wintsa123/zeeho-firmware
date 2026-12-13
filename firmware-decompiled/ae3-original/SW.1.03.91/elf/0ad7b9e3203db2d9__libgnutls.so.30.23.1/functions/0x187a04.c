// 功能：功能未能确认；可见对 asn1_write_value、strlen 的调用。
// rea decompile_all
// name: FUN_00187a04
// address: 0x187a04
// body: available
// range: 0x187a04-0x187d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x187c40 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00187a04(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  tm *ptVar4;
  ulong uVar5;
  char *pcVar6;
  undefined8 uVar7;
  long local_c8;
  char acStack_c0 [64];
  tm atStack_80 [2];
  
  if (param_4 == 0) {
    uVar2 = FUN_001875d0(param_3,acStack_c0,&local_c8);
    uVar5 = (ulong)uVar2;
    if ((int)uVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar5;
      }
      uVar7 = 0x186;
      goto LAB_00187af8;
    }
    FUN_0015cd88(atStack_80,0x80,param_2);
    if ((int)local_c8 == 0x17) {
      iVar1 = asn1_write_value(param_1,param_2,"utcTime",1);
      if (-1 < iVar1) {
        pcVar6 = ".utcTime";
LAB_00187c4c:
        FUN_0015cd04(atStack_80,0x80,pcVar6);
        sVar3 = strlen(acStack_c0);
        iVar1 = asn1_write_value(param_1,atStack_80,acStack_c0,sVar3 & 0xffffffff);
        if (iVar1 == 0) {
          return 0;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","time.c","_gnutls_x509_set_time",0x19c);
        }
        goto LAB_00187c34;
      }
      if (_gnutls_log_level < 3) goto LAB_00187c34;
      uVar7 = 0x18d;
    }
    else {
      iVar1 = asn1_write_value(param_1,param_2,"generalTime",1);
      if (-1 < iVar1) {
        pcVar6 = ".generalTime";
        goto LAB_00187c4c;
      }
      if (_gnutls_log_level < 3) goto LAB_00187c34;
      uVar7 = 0x193;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","time.c","_gnutls_x509_set_time",uVar7);
LAB_00187c34:
    uVar5 = FUN_00142d80(iVar1);
    return uVar5;
  }
  local_c8 = param_3;
  if (param_3 < 0x3afff2e1f0 && param_3 != -1) {
    ptVar4 = gmtime_r(&local_c8,atStack_80);
    if (ptVar4 == (tm *)0x0) {
      uVar5 = 0xffffffc5;
      if (2 < _gnutls_log_level) {
        uVar7 = 0x122;
LAB_00187abc:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","time.c","gtime_to_generalTime",uVar7);
      }
    }
    else {
      sVar3 = strftime(acStack_c0,0x40,"%Y%m%d%H%M%SZ",atStack_80);
      if (sVar3 != 0) goto LAB_00187a50;
      uVar5 = 0xffffffcd;
      if (2 < _gnutls_log_level) {
        uVar7 = 0x128;
        goto LAB_00187abc;
      }
    }
    if (_gnutls_log_level < 3) {
      return uVar5;
    }
    uVar7 = 0x17b;
  }
  else {
    strcpy(acStack_c0,"99991231235959Z");
LAB_00187a50:
    sVar3 = strlen(acStack_c0);
    iVar1 = asn1_write_value(param_1,param_2,acStack_c0,sVar3 & 0xffffffff);
    if (iVar1 == 0) {
      return 0;
    }
    uVar5 = FUN_00142d80();
    uVar5 = uVar5 & 0xffffffff;
    if (_gnutls_log_level < 3) {
      return uVar5;
    }
    uVar7 = 0x17f;
  }
LAB_00187af8:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","time.c","_gnutls_x509_set_time",uVar7);
  return uVar5;
}

