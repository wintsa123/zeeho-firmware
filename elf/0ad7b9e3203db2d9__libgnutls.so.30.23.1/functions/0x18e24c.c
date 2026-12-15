// 功能：功能未能确认；可见对 _gnutls_log、_gnutls_mac_to_entry 的调用。
// rea decompile_all
// name: gnutls_x509_crq_verify
// address: 0x18e24c
// body: available
// range: 0x18e24c-0x18e4af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crq_verify(undefined8 *param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_208;
  undefined4 local_200;
  undefined8 local_1f8;
  undefined4 local_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [472];
  
  local_208 = 0;
  local_200 = 0;
  local_1f8 = 0;
  local_1f0 = 0;
  FUN_00153b68(auStack_1d8);
  iVar1 = FUN_00181d84(*param_1,0,"certificationRequestInfo",&local_208);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_verify",0xa96);
    return iVar1;
  }
  iVar1 = FUN_00181e7c(*param_1,"signatureAlgorithm");
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_0018e370;
    uVar3 = 0xa9e;
  }
  else {
    lVar2 = FUN_001e65fc();
    if (lVar2 == 0) {
      iVar1 = -0x6a;
      if (_gnutls_log_level < 3) goto LAB_0018e370;
      uVar3 = 0xaa4;
    }
    else {
      iVar1 = FUN_00182018(*param_1,"signature",&local_1f8);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) goto LAB_0018e370;
        uVar3 = 0xaac;
      }
      else {
        iVar1 = FUN_001933c0(param_1,auStack_1d8);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) goto LAB_0018e370;
          uVar3 = 0xab2;
        }
        else {
          iVar1 = FUN_001933d4(*param_1,"signatureAlgorithm",auStack_1e8,1);
          if (iVar1 < 0) {
            if (_gnutls_log_level < 3) goto LAB_0018e370;
            uVar3 = 0xaba;
          }
          else {
            uVar3 = _gnutls_mac_to_entry(*(undefined4 *)(lVar2 + 0x18));
            iVar1 = FUN_0016a37c(lVar2,uVar3,&local_208,&local_1f8,auStack_1d8,auStack_1e8,param_2);
            if (-1 < iVar1) {
              iVar1 = 0;
              goto LAB_0018e370;
            }
            if (_gnutls_log_level < 3) goto LAB_0018e370;
            uVar3 = 0xac2;
          }
        }
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_verify",uVar3);
LAB_0018e370:
  FUN_0018a7c8(&local_208);
  FUN_0018a7c8(&local_1f8);
  FUN_00153b74(auStack_1d8);
  return iVar1;
}

