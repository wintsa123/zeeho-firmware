// 功能：功能未能确认；可见对 snprintf、asn1_read_value 的调用。
// rea decompile_all
// name: FUN_001b303c
// address: 0x1b303c
// body: available
// range: 0x1b303c-0x1b343b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b3144 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_001b303c(undefined8 param_1,char *param_2,int param_3,undefined8 *param_4,uint *param_5,
                  int param_6)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined4 local_1d4;
  undefined8 local_1d0;
  undefined4 local_1c8;
  undefined1 auStack_1c0 [128];
  undefined1 auStack_140 [128];
  char acStack_c0 [192];
  
  local_1d0 = 0;
  local_1c8 = 0;
  if (param_3 == -1) {
    snprintf(acStack_c0,0xc0,"%s",param_2);
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = param_3 + 1;
    if (*param_2 == '\0') {
      snprintf(acStack_c0,0xc0,"?%u",uVar5);
    }
    else {
      snprintf(acStack_c0,0xc0,"%s.?%u",param_2,uVar5);
    }
  }
  local_1d4 = 0x80;
  iVar2 = asn1_read_value(param_1,acStack_c0,auStack_1c0,&local_1d4);
  if (iVar2 == 5 || iVar2 == 2) {
    return 0xffffffc8;
  }
  if (iVar2 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","_gnutls_parse_general_name2",0x684);
    }
    uVar6 = FUN_00142d80(iVar2);
    return uVar6;
  }
  uVar3 = FUN_00180408(auStack_1c0);
  if (uVar3 == 0xffffffff) {
    uVar6 = 0xffffffc2;
    if (_gnutls_log_level < 3) {
      return 0xffffffc2;
    }
    uVar7 = 0x68a;
LAB_001b31b0:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","_gnutls_parse_general_name2",uVar7);
    return uVar6;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = uVar3;
  }
  if (uVar3 == 5) {
    if (param_6 == 0) {
      pcVar1 = "%s.otherName.value";
    }
    else {
      pcVar1 = "%s.otherName.type-id";
    }
    FUN_0015cd04(acStack_c0,0xc0,pcVar1 + 2);
    uVar4 = FUN_00180694(param_1,acStack_c0,&local_1d0);
    uVar6 = (ulong)uVar4;
    if (-1 < (int)uVar4) {
      if (param_6 == 0) {
        if (*param_2 == '\0') {
          snprintf(acStack_c0,0xc0,"?%u.otherName.type-id",uVar5);
        }
        else {
          snprintf(acStack_c0,0xc0,"%s.?%u.otherName.type-id",param_2,uVar5);
        }
        local_1d4 = 0x80;
        iVar2 = asn1_read_value(param_1,acStack_c0,auStack_140,&local_1d4);
        if (iVar2 != 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","_gnutls_parse_general_name2",0x6b1);
          }
          uVar6 = FUN_00142d80(iVar2);
          uVar6 = uVar6 & 0xffffffff;
          goto LAB_001b330c;
        }
      }
LAB_001b3264:
      *(undefined4 *)(param_4 + 1) = local_1c8;
      *param_4 = local_1d0;
      return (ulong)uVar3;
    }
    if (_gnutls_log_level < 3) {
      return uVar6;
    }
    uVar7 = 0x69b;
    goto LAB_001b31b0;
  }
  if (uVar3 == 6) {
    FUN_0015cd04(acStack_c0,0xc0,".directoryName");
    uVar5 = FUN_0018f194(param_1,acStack_c0,param_4,0);
    uVar6 = (ulong)uVar5;
    if (-1 < (int)uVar5) {
      return 6;
    }
    if (_gnutls_log_level < 3) goto LAB_001b330c;
    uVar7 = 0x6be;
  }
  else {
    if (param_6 == 0) {
      FUN_0015cd04(acStack_c0,0xc0,".");
      FUN_0015cd04(acStack_c0,0xc0,auStack_1c0);
      uVar5 = FUN_00180cf8(param_1,acStack_c0,&local_1d0);
      uVar6 = (ulong)uVar5;
      if (-1 < (int)uVar5) goto LAB_001b3264;
      if (_gnutls_log_level < 3) {
        return uVar6;
      }
      uVar7 = 0x6cb;
      goto LAB_001b31b0;
    }
    uVar6 = 0xffffffc8;
    if (_gnutls_log_level < 3) goto LAB_001b330c;
    uVar7 = 0x6c2;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","_gnutls_parse_general_name2",uVar7);
LAB_001b330c:
  (*(code *)gnutls_free)(local_1d0);
  return uVar6;
}

