// 功能：功能未能确认；可见对 _gnutls_buffer_init、gnutls_buffer_append_data 的调用。
// rea decompile_all
// name: gnutls_x509_crt_print
// address: 0x19742c
// body: available
// range: 0x19742c-0x19762f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crt_print(undefined8 param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_68;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  if (param_2 == 3) {
    _gnutls_buffer_init(auStack_60);
    FUN_00194060(auStack_60,param_1);
    iVar1 = gnutls_buffer_append_data(auStack_60,"\n",1);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","output.c","gnutls_x509_crt_print",0x814);
      return iVar1;
    }
  }
  else {
    if (param_2 == 1) {
      _gnutls_buffer_init(auStack_60);
      FUN_00194060(auStack_60,param_1);
      goto LAB_001974fc;
    }
    _gnutls_buffer_init(auStack_60);
    _gnutls_buffer_append_str(auStack_60,"X.509 Certificate Information:\n");
    FUN_00196db8(auStack_60,param_1,param_2);
    _gnutls_buffer_append_str(auStack_60,"Other Information:\n");
    if (param_2 != 2) {
      local_68 = 0x40;
      _gnutls_buffer_append_str(auStack_60,"\tFingerprint:\n");
      iVar1 = gnutls_x509_crt_get_fingerprint(param_1,3,auStack_40,&local_68);
      if (-1 < iVar1) {
        _gnutls_buffer_append_str(auStack_60,"\t\tsha1:");
        FUN_0015e5f4(auStack_60,auStack_40,local_68);
        _gnutls_buffer_append_str(auStack_60,"\n");
        local_68 = 0x40;
        iVar1 = gnutls_x509_crt_get_fingerprint(param_1,6,auStack_40,&local_68);
        if (-1 < iVar1) {
          _gnutls_buffer_append_str(auStack_60,"\t\tsha256:");
          FUN_0015e5f4(auStack_60,auStack_40,local_68);
          _gnutls_buffer_append_str(auStack_60,"\n");
          goto LAB_001975a0;
        }
      }
      uVar2 = gnutls_strerror();
      FUN_0015d368(auStack_60,"error: get_fingerprint: %s\n",uVar2);
    }
  }
LAB_001975a0:
  FUN_00193e10(auStack_60,param_1);
LAB_001974fc:
  iVar1 = _gnutls_buffer_to_datum(auStack_60,param_3,1);
  return iVar1;
}

