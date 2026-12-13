// 功能：功能未能确认；可见对 _gnutls_log、asn1_create_element 的调用。
// rea decompile_all
// name: gnutls_pubkey_import
// address: 0x168cac
// body: available
// range: 0x168cac-0x168ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_pubkey_import(undefined4 *param_1,undefined8 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar2 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar4 = 0x43a;
LAB_00168ce0:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","gnutls_pubkey_import",uVar4);
    return iVar2;
  }
  local_10 = *param_2;
  local_8 = *(undefined4 *)(param_2 + 1);
  if (param_3 == 1) {
    iVar2 = FUN_0014b800("PUBLIC KEY",local_10,local_8,&local_10);
    bVar1 = true;
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar4 = 0x44a;
      goto LAB_00168ce0;
    }
  }
  else {
    bVar1 = false;
  }
  iVar2 = asn1_create_element(DAT_00282fa8,"PKIX1.SubjectPublicKeyInfo",&local_18);
  if (iVar2 == 0) {
    local_1c = local_8;
    iVar2 = asn1_der_decoding2(&local_18,local_10,&local_1c,6,0);
    if (iVar2 == 0) {
      iVar2 = FUN_0019314c(local_18,&DAT_00200366,param_1 + 2);
      if (iVar2 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","gnutls_pubkey_import",0x462);
        }
      }
      else {
        iVar2 = 0;
        uVar3 = FUN_00167b58(param_1 + 2);
        *param_1 = uVar3;
      }
      goto LAB_00168dec;
    }
    if (2 < _gnutls_log_level) {
      uVar4 = 0x45b;
      goto LAB_00168dbc;
    }
  }
  else if (2 < _gnutls_log_level) {
    uVar4 = 0x454;
LAB_00168dbc:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","gnutls_pubkey_import",uVar4);
  }
  iVar2 = FUN_00142d80(iVar2);
LAB_00168dec:
  asn1_delete_structure(&local_18);
  if (bVar1) {
    FUN_00167808(&local_10);
  }
  return iVar2;
}

