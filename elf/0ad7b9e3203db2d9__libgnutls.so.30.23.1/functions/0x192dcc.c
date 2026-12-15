// 功能：功能未能确认；可见对 _gnutls_log、asn1_write_value 的调用。
// rea decompile_all
// name: FUN_00192dcc
// address: 0x192dcc
// body: available
// range: 0x192dcc-0x192fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x192ed8 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00192dcc(undefined8 param_1,undefined8 param_2,undefined8 param_3,int *param_4)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 local_90;
  undefined4 local_88;
  undefined1 auStack_80 [128];
  
  if (param_4 == (int *)0x0) {
    uVar4 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar3 = 0x120;
LAB_00192e00:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","mpi.c","write_oid_and_params",uVar3);
    return uVar4;
  }
  FUN_0015cd88(auStack_80,0x80,param_2);
  FUN_0015cd04(auStack_80,0x80,".algorithm");
  uVar1 = asn1_write_value(param_1,auStack_80,param_3,1);
  if (uVar1 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","mpi.c","write_oid_and_params",299);
    }
    goto LAB_00192ec8;
  }
  FUN_0015cd88(auStack_80,0x80,param_2);
  FUN_0015cd04(auStack_80,0x80,".parameters");
  if (*param_4 == 1) {
    puVar2 = &DAT_00210953;
    uVar3 = 2;
LAB_00192f1c:
    uVar1 = asn1_write_value(param_1,auStack_80,puVar2,uVar3);
  }
  else {
    if (*param_4 != 6) {
      uVar3 = 0;
      puVar2 = (undefined *)0x0;
      goto LAB_00192f1c;
    }
    local_90 = 0;
    local_88 = 0;
    uVar1 = FUN_00183eb0(param_4,&local_90);
    uVar4 = (ulong)uVar1;
    if ((int)uVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar4;
      }
      uVar3 = 0x13a;
      goto LAB_00192e00;
    }
    uVar1 = asn1_write_value(param_1,auStack_80,local_90,local_88);
    FUN_00192d90(&local_90);
  }
  if ((uVar1 & 0xfffffffd) == 0) {
    return (ulong)(uVar1 & 0xfffffffd);
  }
  if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","mpi.c","write_oid_and_params",0x145);
  }
LAB_00192ec8:
  uVar4 = FUN_00142d80(uVar1);
  return uVar4;
}

