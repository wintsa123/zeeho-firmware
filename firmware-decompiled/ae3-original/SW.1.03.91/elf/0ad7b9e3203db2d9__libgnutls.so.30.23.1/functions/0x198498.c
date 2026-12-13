// 功能：功能未能确认；可见对 _gnutls_log、asn1_der_decoding 的调用。
// rea decompile_all
// name: gnutls_pkcs12_import
// address: 0x198498
// body: available
// range: 0x198498-0x198637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_pkcs12_import(long param_1,undefined8 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 local_90;
  undefined4 local_88;
  undefined1 auStack_80 [128];
  
  local_88 = *(undefined4 *)(param_2 + 1);
  local_90 = *param_2;
  if (param_1 == 0) {
    iVar2 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar4 = 0xd9;
LAB_001984e0:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_import",uVar4);
    return iVar2;
  }
  if (param_3 == 1) {
    iVar2 = FUN_0014b800("PKCS12",local_90,local_88,&local_90);
    bVar1 = true;
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar4 = 0xe5;
      goto LAB_001984e0;
    }
  }
  else {
    bVar1 = false;
  }
  if (*(int *)(param_1 + 8) == 0) {
LAB_001985c4:
    *(undefined4 *)(param_1 + 8) = 1;
    iVar3 = asn1_der_decoding(param_1,local_90,local_88,auStack_80);
    iVar2 = 0;
    if (iVar3 == 0) goto LAB_001985b4;
    iVar2 = FUN_00142d80();
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"DER error: %s\n",auStack_80);
    }
    if (_gnutls_log_level < 3) goto LAB_001985b4;
    uVar4 = 0xfb;
  }
  else {
    iVar2 = FUN_00197ee8(param_1);
    if (-1 < iVar2) goto LAB_001985c4;
    if (_gnutls_log_level < 3) goto LAB_001985b4;
    uVar4 = 0xef;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_import",uVar4);
LAB_001985b4:
  if (bVar1) {
    FUN_00197eac(&local_90);
  }
  return iVar2;
}

