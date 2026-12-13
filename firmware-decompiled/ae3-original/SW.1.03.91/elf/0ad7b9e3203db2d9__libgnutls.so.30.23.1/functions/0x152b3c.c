// 功能：功能未能确认；可见对 asn1_create_element、_gnutls_log 的调用。
// rea decompile_all
// name: _gnutls_encode_ber_rs_raw
// address: 0x152b3c
// body: available
// range: 0x152b3c-0x152def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x152bd0 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _gnutls_encode_ber_rs_raw(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 local_8;
  
  iVar1 = asn1_create_element(DAT_00282fa0,"GNUTLS.DSASignatureValue",&local_8);
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_gnutls_encode_ber_rs_raw",0x53);
    }
    uVar3 = FUN_00142d80(iVar1);
    return uVar3;
  }
  if ((*(char *)*param_3 < '\0') || (*(char *)*param_2 < '\0')) {
    uVar2 = *(uint *)(param_3 + 1);
    if (*(uint *)(param_3 + 1) < *(uint *)(param_2 + 1)) {
      uVar2 = *(uint *)(param_2 + 1);
    }
    pcVar4 = (char *)(*(code *)gnutls_malloc)(uVar2 + 1);
    if (pcVar4 != (char *)0x0) goto LAB_00152c5c;
    uVar3 = 0xffffffe7;
    if (_gnutls_log_level < 3) goto LAB_00152ce4;
    uVar6 = 0x5a;
LAB_00152c34:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_gnutls_encode_ber_rs_raw",uVar6);
  }
  else {
    pcVar4 = (char *)0x0;
LAB_00152c5c:
    pcVar5 = (char *)*param_2;
    if (*pcVar5 < '\0') {
      *pcVar4 = '\0';
      memcpy(pcVar4 + 1,(void *)*param_2,(ulong)*(uint *)(param_2 + 1));
      iVar1 = *(int *)(param_2 + 1) + 1;
      pcVar5 = pcVar4;
    }
    else {
      iVar1 = *(int *)(param_2 + 1);
    }
    iVar1 = asn1_write_value(local_8,"r",pcVar5,iVar1);
    if (iVar1 == 0) {
      pcVar5 = (char *)*param_3;
      if (*pcVar5 < '\0') {
        *pcVar4 = '\0';
        memcpy(pcVar4 + 1,(void *)*param_3,(ulong)*(uint *)(param_3 + 1));
        iVar1 = *(int *)(param_3 + 1) + 1;
        pcVar5 = pcVar4;
      }
      else {
        iVar1 = *(int *)(param_3 + 1);
      }
      iVar1 = asn1_write_value(local_8,&DAT_0020ad87,pcVar5,iVar1);
      if (iVar1 == 0) {
        uVar2 = FUN_00181070(local_8,&DAT_00200366,param_1,0);
        uVar3 = (ulong)uVar2;
        if (-1 < (int)uVar2) {
          uVar3 = 0;
          goto LAB_00152ce4;
        }
        if (_gnutls_log_level < 3) goto LAB_00152ce4;
        uVar6 = 0x7e;
        goto LAB_00152c34;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_gnutls_encode_ber_rs_raw",0x77);
      }
    }
    else if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","_gnutls_encode_ber_rs_raw",0x68);
    }
    uVar3 = FUN_00142d80(iVar1);
    uVar3 = uVar3 & 0xffffffff;
  }
LAB_00152ce4:
  (*(code *)gnutls_free)(pcVar4);
  asn1_delete_structure(&local_8);
  return uVar3;
}

