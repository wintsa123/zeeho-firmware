// 功能：功能未能确认；可见对 asn1_read_value、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_0018fc54
// address: 0x18fc54
// body: available
// range: 0x18fc54-0x18fdff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18fd28 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0018fc54(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,int param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined1 auStack_80 [128];
  
  FUN_0015cd88(auStack_80,0x80,param_2);
  FUN_0015cd04(auStack_80,0x80,".type");
  iVar1 = asn1_read_value(param_1,auStack_80,param_3);
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"_gnutls_x509_decode_and_read_attribute",
                  0x29a);
    }
    uVar3 = FUN_00142d80(iVar1);
    return uVar3;
  }
  FUN_0015cd88(auStack_80,0x80,param_2);
  FUN_0015cd04(auStack_80,0x80,".value");
  if (param_6 != 0) {
    FUN_0015cd04(auStack_80,0x80,"s.?1");
  }
  if (param_7 == 0) {
    uVar2 = FUN_00180694(param_1,auStack_80,param_5);
  }
  else {
    uVar2 = FUN_00180d00(param_1,auStack_80,param_5,7,0);
  }
  uVar3 = (ulong)uVar2;
  if ((int)uVar2 < 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"_gnutls_x509_decode_and_read_attribute",
                  0x2b0);
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

