// 功能：功能未能确认；可见对 gnutls_digest_get_oid、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00190ebc
// address: 0x190ebc
// body: available
// range: 0x190ebc-0x1910c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x190fb0 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00190ebc(long param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 local_8;
  
  lVar3 = gnutls_digest_get_oid(*(undefined4 *)(param_1 + 0x1bc));
  if (lVar3 == 0) {
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","prov-seed.c","_x509_encode_provable_seed",0x2a);
    return 0xffffffce;
  }
  iVar1 = asn1_create_element(DAT_00282fa0,"GNUTLS.ProvableSeed",&local_8);
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","prov-seed.c","_x509_encode_provable_seed",0x30);
    }
    uVar4 = FUN_00142d80(iVar1);
    return uVar4;
  }
  iVar1 = asn1_write_value(local_8,"seed",param_1 + 0xbc,*(undefined4 *)(param_1 + 0xb8));
  if (iVar1 == 0) {
    iVar1 = asn1_write_value(local_8,"algorithm",lVar3,1);
    if (iVar1 == 0) {
      uVar2 = FUN_00181070(local_8,&DAT_00200366,param_2,0);
      uVar4 = (ulong)uVar2;
      if ((int)uVar2 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","prov-seed.c","_x509_encode_provable_seed",0x44);
        }
      }
      else {
        uVar4 = 0;
      }
      goto LAB_00191018;
    }
    if (2 < _gnutls_log_level) {
      uVar5 = 0x3d;
      goto LAB_00190fec;
    }
  }
  else if (2 < _gnutls_log_level) {
    uVar5 = 0x36;
LAB_00190fec:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","prov-seed.c","_x509_encode_provable_seed",uVar5);
  }
  uVar4 = FUN_00142d80(iVar1);
  uVar4 = uVar4 & 0xffffffff;
LAB_00191018:
  asn1_delete_structure2(&local_8,1);
  return uVar4;
}

