// 功能：功能未能确认；可见对 snprintf、asn1_read_value 的调用。
// rea decompile_all
// name: FUN_001bfb04
// address: 0x1bfb04
// body: available
// range: 0x1bfb04-0x1bfd63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1bfbdc to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001bfb04(undefined8 param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  size_t sVar5;
  uint param3;
  long lVar6;
  undefined4 local_144;
  char acStack_140 [128];
  char acStack_c0 [192];
  
  param3 = 1;
  while( true ) {
    snprintf(acStack_c0,0xc0,"?%u.accessMethod",param3);
    local_144 = 0x80;
    iVar2 = asn1_read_value(param_1,acStack_c0,acStack_140,&local_144);
    if (iVar2 == 5 || iVar2 == 2) {
      return 0;
    }
    if (iVar2 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","parse_aia",0xaea);
      }
      uVar3 = FUN_00142d80(iVar2);
      return uVar3;
    }
    uVar1 = *(uint *)(param_2 + 1);
    lVar4 = (*(code *)gnutls_realloc)(*param_2,(ulong)(uVar1 + 1) * 0x28);
    if (lVar4 == 0) break;
    *param_2 = lVar4;
    snprintf(acStack_c0,0xc0,"?%u.accessLocation",param3);
    lVar4 = (ulong)uVar1 * 0x28;
    uVar3 = FUN_001b303c(param_1,acStack_c0,0xffffffff,*param_2 + lVar4 + 0x18,
                         *param_2 + lVar4 + 0x10,0);
    if ((int)uVar3 < 0) {
      if ((int)uVar3 == -0x38) {
        return 0;
      }
      return uVar3;
    }
    lVar6 = *param_2;
    uVar3 = (*(code *)gnutls_strdup)(acStack_140);
    *(undefined8 *)(lVar6 + lVar4) = uVar3;
    sVar5 = strlen(acStack_140);
    lVar6 = *param_2;
    *(int *)(lVar6 + lVar4 + 8) = (int)sVar5;
    *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    if (*(long *)(lVar6 + lVar4) == 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","parse_aia",0xb04);
      }
      if (_gnutls_log_level < 3) {
        return 0xffffffe7;
      }
      uVar3 = 0xb05;
      goto LAB_001bfc40;
    }
    param3 = param3 + 1;
  }
  if (_gnutls_log_level < 3) {
    return 0xffffffe7;
  }
  uVar3 = 0xaf1;
LAB_001bfc40:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","parse_aia",uVar3);
  return 0xffffffe7;
}

