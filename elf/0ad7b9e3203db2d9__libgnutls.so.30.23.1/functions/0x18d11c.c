// 功能：功能未能确认；可见对 gnutls_x509_crq_get_extension_by_oid、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_crq_set_subject_alt_othername
// address: 0x18d11c
// body: available
// range: 0x18d11c-0x18d3a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crq_set_subject_alt_othername
              (long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_3c;
  ulong local_38 [2];
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  long local_10;
  undefined4 local_8;
  
  local_3c = 0;
  local_38[0] = 0;
  local_38[1] = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if (param_1 == 0) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar2 = 0x828;
    goto LAB_0018d174;
  }
  if ((param_5 & 1) == 0) {
LAB_0018d2e4:
    iVar1 = FUN_001b8e60(param_5,param_3,param_4,&local_20);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_0018d2ac;
      uVar2 = 0x859;
    }
    else {
      iVar1 = FUN_00192aec(5,param_2,local_20,local_18,&local_10,local_38 + 1);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) goto LAB_0018d2ac;
        uVar2 = 0x864;
      }
      else {
        iVar1 = FUN_00191ee4(param_1,"2.5.29.17",local_38 + 1,local_3c);
        if (-1 < iVar1) {
          iVar1 = 0;
          goto LAB_0018d2ac;
        }
        if (_gnutls_log_level < 3) goto LAB_0018d2ac;
        uVar2 = 0x86d;
      }
    }
  }
  else {
    iVar1 = gnutls_x509_crq_get_extension_by_oid(param_1,"2.5.29.17",0,0,local_38,&local_3c);
    local_8 = (undefined4)local_38[0];
    if (iVar1 == -0x38) goto LAB_0018d2e4;
    if (iVar1 != 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar2 = 0x852;
LAB_0018d174:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_set_subject_alt_othername",uVar2)
      ;
      return iVar1;
    }
    local_10 = (*(code *)gnutls_malloc)(local_38[0] & 0xffffffff);
    if (local_10 == 0) {
      iVar1 = -0x19;
      if (_gnutls_log_level < 3) {
        return -0x19;
      }
      uVar2 = 0x83f;
      local_10 = 0;
      goto LAB_0018d174;
    }
    iVar1 = gnutls_x509_crq_get_extension_by_oid(param_1,"2.5.29.17",0,local_10,local_38,&local_3c);
    if (-1 < iVar1) goto LAB_0018d2e4;
    if (_gnutls_log_level < 3) goto LAB_0018d2ac;
    uVar2 = 0x84c;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_set_subject_alt_othername",uVar2);
LAB_0018d2ac:
  FUN_0018a7c8(&local_10);
  FUN_0018a7c8(local_38 + 1);
  FUN_0018a7c8(&local_20);
  return iVar1;
}

