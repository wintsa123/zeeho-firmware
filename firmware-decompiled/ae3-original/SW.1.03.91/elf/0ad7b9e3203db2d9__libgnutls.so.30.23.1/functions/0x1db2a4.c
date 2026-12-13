// 功能：功能未能确认；可见对 _gnutls_log、gnutls_buffer_append_data 的调用。
// rea decompile_all
// name: FUN_001db2a4
// address: 0x1db2a4
// body: available
// range: 0x1db2a4-0x1db4f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001db2a4(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 local_40;
  undefined1 local_3f;
  int local_38;
  int local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  lVar4 = *(long *)(param_1 + 0xf8);
  local_20 = 0;
  local_18 = 0;
  if (lVar4 == 0) {
    iVar1 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar3 = 0x681;
LAB_001db2e4:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_gen_dhe_signature",uVar3);
    return iVar1;
  }
  local_10 = param_3;
  local_8 = param_4;
  iVar1 = FUN_001d9b98(param_1,&local_30,&local_38,&uStack_28);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0x68a;
    goto LAB_001db2e4;
  }
  if (local_38 < 1) {
    if (2 < _gnutls_log_level) {
      uVar3 = 0x698;
LAB_001db3fc:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_gen_dhe_signature",uVar3);
    }
  }
  else {
    iVar1 = FUN_0015a1f8(param_1,local_30,uStack_28,&local_10,&local_20,&local_34);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001db3d0;
      uVar3 = 0x694;
LAB_001db3ac:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_gen_dhe_signature",uVar3);
      goto LAB_001db3d0;
    }
    if (*(char *)(lVar4 + 0x1b) != '\0') {
      if (local_34 != 0) {
        puVar2 = (undefined1 *)FUN_001e65a8();
        if (puVar2 != (undefined1 *)0x0) {
          local_40 = *puVar2;
          local_3f = puVar2[1];
          iVar1 = gnutls_buffer_append_data(param_2,&local_40,2);
          if (iVar1 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001db3d0;
            uVar3 = 0x6b2;
            goto LAB_001db3ac;
          }
          goto LAB_001db4c4;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_gen_dhe_signature",0x6a8);
        }
      }
      iVar1 = -0x69;
      goto LAB_001db3d0;
    }
LAB_001db4c4:
    iVar1 = FUN_0015e31c(param_2,0x10,local_20,local_18);
    if ((iVar1 < 0) && (2 < _gnutls_log_level)) {
      uVar3 = 0x6bb;
      goto LAB_001db3fc;
    }
  }
  iVar1 = 0;
LAB_001db3d0:
  FUN_001d8b54(&local_20);
  return iVar1;
}

