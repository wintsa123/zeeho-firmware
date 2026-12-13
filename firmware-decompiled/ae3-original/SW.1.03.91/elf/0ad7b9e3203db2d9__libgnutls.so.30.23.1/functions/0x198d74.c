// 功能：功能未能确认；可见对 _gnutls_log、snprintf 的调用。
// rea decompile_all
// name: gnutls_pkcs12_get_bag
// address: 0x198d74
// body: available
// range: 0x198d74-0x19902f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_pkcs12_get_bag(undefined8 *param_1,int param_2,long param_3)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 local_15c;
  long local_158 [2];
  undefined4 local_148;
  char acStack_140 [128];
  char acStack_c0 [192];
  
  local_158[0] = 0;
  if (param_1 == (undefined8 *)0x0) {
    iVar2 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar3 = 0x264;
LAB_00198dac:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_get_bag",uVar3);
    return iVar2;
  }
  iVar2 = FUN_00197f7c(*param_1,local_158,0);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    uVar3 = 0x26c;
    goto LAB_00198dac;
  }
  snprintf(acStack_c0,0xc0,"?%u.contentType",param_2 + 1U);
  local_15c = 0x7f;
  iVar2 = asn1_read_value(local_158[0],acStack_c0,acStack_140,&local_15c);
  if (iVar2 == 2) {
    iVar2 = -0x38;
    goto LAB_00198ec0;
  }
  if (iVar2 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_get_bag",0x27e);
    }
    iVar2 = FUN_00142d80(iVar2);
    goto LAB_00198ec0;
  }
  snprintf(acStack_c0,0xc0,"?%u.content",param_2 + 1U);
  iVar2 = strcmp(acStack_140,"1.2.840.113549.1.7.1");
  if (iVar2 != 0) {
    iVar2 = FUN_00180694(local_158[0],acStack_c0,param_3);
    if (iVar2 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_get_bag",0x291);
      }
    }
    else {
      iVar2 = 0;
      *(undefined4 *)(param_3 + 0x10) = 10;
      *(undefined4 *)(param_3 + 0x600) = 1;
    }
    goto LAB_00198ec0;
  }
  plVar1 = local_158 + 1;
  local_158[1] = 0;
  local_148 = 0;
  iVar2 = FUN_00180d00(local_158[0],acStack_c0,plVar1,7,1);
  if (iVar2 < 0) {
    if (2 < _gnutls_log_level) {
      uVar3 = 0x238;
LAB_00198f48:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","_parse_safe_contents",uVar3);
    }
  }
  else {
    iVar2 = FUN_00198734(plVar1,param_3);
    if (-1 < iVar2) {
      FUN_00197eac(plVar1);
      iVar2 = 0;
      goto LAB_00198ec0;
    }
    if (2 < _gnutls_log_level) {
      uVar3 = 0x23e;
      goto LAB_00198f48;
    }
  }
  FUN_00197eac(plVar1);
LAB_00198ec0:
  if (local_158[0] == 0) {
    return iVar2;
  }
  asn1_delete_structure(local_158);
  return iVar2;
}

