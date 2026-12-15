// 功能：功能未能确认；可见对 _gnutls_buffer_init、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00176120
// address: 0x176120
// body: available
// range: 0x176120-0x176317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x176268 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00176120(long param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_20 [8];
  undefined8 *local_18;
  ulong local_8;
  
  if (param_2 == 0) {
    lVar1 = 0xc;
    if (*(int *)(param_1 + 0x694) != 1) {
      lVar1 = 4;
    }
    _gnutls_buffer_init(auStack_20);
    iVar3 = FUN_0015cf9c(auStack_20,lVar1 + 0x50U);
    if (iVar3 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","./mbuffers.h","_gnutls_buffer_init_mbuffer",0x80);
      }
      if (_gnutls_log_level < 3) {
        return iVar3;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/encrypted_extensions.c",
                  "_gnutls13_send_encrypted_extensions",0x3b);
      return iVar3;
    }
    *(int *)(local_18 + 6) = (int)lVar1;
    local_8 = lVar1 + 0x50U;
    iVar3 = FUN_0014c48c(param_1,auStack_20,0x10,0);
    if (iVar3 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/encrypted_extensions.c",
                    "_gnutls13_send_encrypted_extensions",0x3f);
      }
      FUN_0015ce04(auStack_20);
      return iVar3;
    }
    uVar2 = *(uint *)(local_18 + 6);
    if (local_8 < (ulong)uVar2 + 0x50) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("buf->length >= sizeof(mbuffer_st)+header_size","./mbuffers.h",0x98,
                    "_gnutls_buffer_to_mbuffer");
    }
    *local_18 = 0;
    local_18[1] = 0;
    local_18[2] = 0;
    local_18[3] = 0;
    local_18[4] = 0;
    local_18[5] = 0;
    local_18[5] = local_8 - 0x50;
    local_18[3] = local_18 + 10;
    local_18[6] = 0;
    local_18[7] = 0;
    *(int *)(local_18 + 4) = (int)local_8 + -0x50 + (int)local_18[2];
    *(uint *)(local_18 + 6) = uVar2;
    local_18[8] = 0;
    local_18[9] = 0;
    _gnutls_buffer_init(auStack_20);
  }
  else {
    local_18 = (undefined8 *)0x0;
  }
  iVar3 = FUN_0013d558(param_1,local_18,8);
  return iVar3;
}

