// 功能：功能未能确认；可见对 gnutls_pk_get_oid、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00181848
// address: 0x181848
// body: available
// range: 0x181848-0x181a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x181960 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00181848(undefined8 param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 local_90;
  int local_88;
  undefined1 auStack_80 [128];
  
  local_90 = 0;
  local_88 = 0;
  lVar3 = gnutls_pk_get_oid(*(undefined4 *)(param_3 + 0x1d0));
  if (lVar3 == 0) {
    uVar5 = 0xffffffb0;
    if (_gnutls_log_level < 3) {
      return 0xffffffb0;
    }
    uVar4 = 0x41f;
LAB_00181898:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","_gnutls_x509_encode_and_copy_PKI_params",uVar4);
    return uVar5;
  }
  FUN_001817fc(auStack_80,0x80,param_2,".algorithm.algorithm");
  iVar1 = asn1_write_value(param_1,auStack_80,lVar3,1);
  if (iVar1 == 0) {
    uVar2 = FUN_001842e8(param_3,&local_90);
    uVar5 = (ulong)uVar2;
    if ((int)uVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar5;
      }
      uVar4 = 0x431;
      goto LAB_00181898;
    }
    FUN_001817fc(auStack_80,0x80,param_2,".algorithm.parameters");
    iVar1 = asn1_write_value(param_1,auStack_80,local_90,local_88);
    FUN_0017fce8(&local_90);
    if (iVar1 == 0) {
      uVar2 = FUN_00183690(param_3,&local_90);
      uVar5 = (ulong)uVar2;
      if ((int)uVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return uVar5;
        }
        uVar4 = 0x442;
        goto LAB_00181898;
      }
      FUN_001817fc(auStack_80,0x80,param_2,".subjectPublicKey");
      iVar1 = asn1_write_value(param_1,auStack_80,local_90,local_88 << 3);
      FUN_0017fce8(&local_90);
      if (iVar1 == 0) {
        return 0;
      }
      if (_gnutls_log_level < 3) goto LAB_0018194c;
      uVar4 = 0x44e;
    }
    else {
      if (_gnutls_log_level < 3) goto LAB_0018194c;
      uVar4 = 0x43c;
    }
  }
  else {
    if (_gnutls_log_level < 3) goto LAB_0018194c;
    uVar4 = 0x42a;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","_gnutls_x509_encode_and_copy_PKI_params",uVar4);
LAB_0018194c:
  uVar5 = FUN_00142d80(iVar1);
  return uVar5;
}

