// 功能：功能未能确认；可见对 _gnutls_log、gnutls_buffer_append_data 的调用。
// rea decompile_all
// name: FUN_001d9f48
// address: 0x1d9f48
// body: available
// range: 0x1d9f48-0x1da157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d9f48(long param_1,long param_2)

{
  int iVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 local_28;
  undefined1 local_27;
  int local_24;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  lVar3 = *(long *)(param_1 + 0xf8);
  local_10 = 0;
  local_8 = 0;
  uVar4 = *(undefined8 *)(param_2 + 0x18);
  if (lVar3 == 0) {
    iVar1 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar4 = 0x460;
LAB_001d9f8c:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_gen_cert_client_crt_vrfy",uVar4);
    return iVar1;
  }
  iVar1 = FUN_001d9b98(param_1,&local_20,&local_24,&uStack_18);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar4 = 0x466;
    goto LAB_001d9f8c;
  }
  if (local_24 < 1) {
    return 0;
  }
  iVar1 = FUN_0015acc8(param_1,local_20,uStack_18,&local_10);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar4 = 0x470;
    goto LAB_001d9f8c;
  }
  if (*(char *)(lVar3 + 0x1b) == '\0') {
LAB_001da10c:
    iVar1 = FUN_0015e31c(param_2,0x10,local_10,local_8);
    if (-1 < iVar1) {
      iVar1 = (int)*(undefined8 *)(param_2 + 0x18) - (int)uVar4;
      goto LAB_001da100;
    }
    if (_gnutls_log_level < 3) goto LAB_001da100;
    uVar4 = 0x48d;
  }
  else {
    puVar2 = (undefined1 *)FUN_001e65a8();
    if (puVar2 == (undefined1 *)0x0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_gen_cert_client_crt_vrfy",0x47e);
      }
      return -0x69;
    }
    local_28 = *puVar2;
    local_27 = puVar2[1];
    iVar1 = gnutls_buffer_append_data(param_2,&local_28,2);
    if (-1 < iVar1) goto LAB_001da10c;
    if (_gnutls_log_level < 3) goto LAB_001da100;
    uVar4 = 0x484;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_gen_cert_client_crt_vrfy",uVar4);
LAB_001da100:
  FUN_001d8b54(&local_10);
  return iVar1;
}

