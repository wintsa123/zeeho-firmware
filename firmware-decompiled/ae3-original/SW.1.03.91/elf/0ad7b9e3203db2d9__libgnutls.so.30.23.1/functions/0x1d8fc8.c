// 功能：功能未能确认；可见对 _gnutls_log、gnutls_pcert_import_rawpk_raw 的调用。
// rea decompile_all
// name: FUN_001d8fc8
// address: 0x1d8fc8
// body: available
// range: 0x1d8fc8-0x1d922f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d8fc8(long param_1,long param_2,long param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long local_10;
  int local_8;
  
  param_3 = param_3 + -3;
  if (param_3 < 0) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar3 = 0x37c;
LAB_001d9010:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_proc_rawpk_crt",uVar3);
    return -9;
  }
  iVar1 = FUN_001d8b98(param_2);
  if (param_3 != iVar1) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar3 = 0x382;
    goto LAB_001d9010;
  }
  if (iVar1 == 0) {
    iVar1 = -0x31;
    if (_gnutls_log_level < 3) {
      return -0x31;
    }
    uVar3 = 0x387;
LAB_001d908c:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_proc_rawpk_crt",uVar3);
    return iVar1;
  }
  local_10 = param_2 + 3;
  local_8 = iVar1;
  puVar2 = (undefined8 *)(*(code *)gnutls_calloc)(1,0x20);
  if (puVar2 == (undefined8 *)0x0) {
    iVar1 = -0x19;
    if (_gnutls_log_level < 3) {
      return -0x19;
    }
    uVar3 = 0x394;
    goto LAB_001d908c;
  }
  iVar1 = gnutls_pcert_import_rawpk_raw(puVar2,&local_10,0,0,0);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001d9158;
    uVar3 = 0x39a;
  }
  else {
    iVar1 = FUN_001d8bc8(param_1,*puVar2);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001d9158;
      uVar3 = 0x3a1;
    }
    else {
      iVar1 = FUN_0014d850(param_1,1,0x58);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001d9158;
        uVar3 = 0x3a8;
      }
      else {
        if (*(int *)(param_1 + 0x1940) == 1) {
          uVar3 = *(undefined8 *)(param_1 + 0x1938);
        }
        else {
          uVar3 = 0;
        }
        iVar1 = FUN_001d8e78(uVar3,puVar2,1);
        if (-1 < iVar1) {
          return 0;
        }
        if (_gnutls_log_level < 3) goto LAB_001d9158;
        uVar3 = 0x3b3;
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_proc_rawpk_crt",uVar3);
LAB_001d9158:
  gnutls_pcert_deinit(puVar2);
  (*(code *)gnutls_free)(puVar2);
  return iVar1;
}

