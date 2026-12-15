// 功能：功能未能确认；可见对 asn1_read_value_type、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_0018008c
// address: 0x18008c
// body: available
// range: 0x18008c-0x1802ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x180164 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0018008c(undefined8 param_1,undefined8 param_2,long *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  int local_8;
  int local_4;
  
  local_8 = 0;
  iVar2 = asn1_read_value_type(param_1,param_2,0,&local_8,&local_4);
  if (param_4 == 0 && iVar2 == 0) {
    if (local_8 == 0) {
      if (_gnutls_log_level < 3) {
        return 0xffffffbb;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","x509_read_value",0x2c1);
      return 0xffffffbb;
    }
LAB_00180138:
    uVar1 = (param_4 ^ 1) & 1;
    if (iVar2 != 0) {
      uVar1 = 1;
    }
    if ((uVar1 != 0) || (local_8 != 0)) {
      uVar3 = FUN_00142d80();
      return uVar3;
    }
  }
  else if (iVar2 != 0xc) goto LAB_00180138;
  if (local_4 == 6) {
    local_8 = (local_8 + 7) / 8;
  }
  lVar4 = (*(code *)gnutls_malloc)((long)local_8 + 1);
  if (lVar4 == 0) {
    uVar3 = 0xffffffe7;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","x509_read_value",0x2d1);
    }
LAB_001801e8:
    (*(code *)gnutls_free)(lVar4);
  }
  else {
    if (local_8 < 1) {
      *(undefined4 *)(param_3 + 1) = 0;
    }
    else {
      iVar2 = asn1_read_value(param_1,param_2,lVar4,&local_8);
      if (iVar2 != 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","x509_read_value",0x2d9);
        }
        uVar3 = FUN_00142d80(iVar2);
        uVar3 = uVar3 & 0xffffffff;
        goto LAB_001801e8;
      }
      if (local_4 == 6) {
        local_8 = (local_8 + 7) / 8;
      }
      *(int *)(param_3 + 1) = local_8;
    }
    *(undefined1 *)(lVar4 + (ulong)*(uint *)(param_3 + 1)) = 0;
    *param_3 = lVar4;
    uVar3 = 0;
  }
  return uVar3;
}

