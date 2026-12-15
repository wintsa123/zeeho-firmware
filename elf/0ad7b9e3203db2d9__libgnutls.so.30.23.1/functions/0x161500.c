// 功能：功能未能确认；可见对 _gnutls_log、gnutls_privkey_init 的调用。
// rea decompile_all
// name: FUN_00161500
// address: 0x161500
// body: available
// range: 0x161500-0x161673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00161500(long param_1,long param_2,undefined4 param_3,undefined4 param_4,long param_5,
                undefined4 param_6,undefined8 *param_7)

{
  int iVar1;
  code *pcVar2;
  char *__s;
  undefined8 uVar3;
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar3 = 0x180;
LAB_0016155c:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c","_gnutls_read_key_mem",uVar3);
    return iVar1;
  }
  local_10 = param_2;
  local_8 = param_3;
  iVar1 = gnutls_privkey_init(&local_18);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0x165;
    goto LAB_0016155c;
  }
  pcVar2 = *(code **)(param_1 + 0x68);
  if (pcVar2 == (code *)0x0) {
    if (param_5 == 0) goto LAB_00161598;
    __s = (char *)(param_1 + 0x78);
    snprintf(__s,0x20,"%s",param_5);
    pcVar2 = FUN_00160c10;
  }
  else {
    __s = *(char **)(param_1 + 0x70);
  }
  gnutls_privkey_set_pin_function(local_18,pcVar2,__s);
LAB_00161598:
  iVar1 = gnutls_privkey_import_x509_raw(local_18,&local_10,param_4,param_5,param_6);
  if (-1 < iVar1) {
    *param_7 = local_18;
    return 0;
  }
  if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c","_gnutls_read_key_mem",0x179);
  }
  gnutls_privkey_deinit(local_18);
  return iVar1;
}

