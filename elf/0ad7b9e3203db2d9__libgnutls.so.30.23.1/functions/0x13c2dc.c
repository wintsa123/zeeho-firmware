// 功能：功能未能确认；可见对 gnutls_buffer_append_data、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_0013c2dc
// address: 0x13c2dc
// body: available
// range: 0x13c2dc-0x13c4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013c2dc(int *param_1,int param_2,undefined8 param_3,uint param_4,undefined8 param_5,
                int param_6)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  
  lVar3 = *(long *)(param_1 + 0x3e);
  if (lVar3 == 0) {
    iVar2 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar4 = 0x564;
  }
  else {
    iVar2 = *(int *)(lVar3 + 8);
    if ((((iVar2 != 200) && (param_2 == 3)) || (param_2 == 0 || param_2 == 0x18)) ||
       ((param_2 == 4 && (*(char *)(lVar3 + 0x1e) != '\0')))) {
      return 0;
    }
    iVar5 = (int)*(long *)(param_1 + 0x5c);
    if ((*(ulong *)(param_1 + 0x172) == 0) ||
       (uVar1 = (param_4 & 0xffff) + param_6,
       *(long *)(param_1 + 0x5c) + (ulong)uVar1 <= *(ulong *)(param_1 + 0x172))) {
      param_1[0x50] = iVar5;
      if ((iVar2 == 200) ||
         (iVar2 = gnutls_buffer_append_data(param_1 + 0x56,param_3,param_4 & 0xffff), -1 < iVar2)) {
        if ((param_6 == 0) ||
           (iVar2 = gnutls_buffer_append_data(param_1 + 0x56,param_5,param_6), -1 < iVar2)) {
          if (param_2 == 1) {
            param_1[0x51] = (int)*(undefined8 *)(param_1 + 0x5c);
            return 0;
          }
          if (param_2 == 0x10) {
            param_1[0x52] = (int)*(undefined8 *)(param_1 + 0x5c);
            return 0;
          }
          if (param_2 != 0x14) {
            return 0;
          }
          if (*param_1 == 2) {
            param_1[0x53] = (int)*(undefined8 *)(param_1 + 0x5c);
            return 0;
          }
          if (*param_1 == 1) {
            param_1[0x54] = (int)*(undefined8 *)(param_1 + 0x5c);
            return 0;
          }
          return 0;
        }
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar4 = 0x57e;
      }
      else {
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar4 = 0x576;
      }
    }
    else {
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,"Handshake buffer length is %u (max: %u)\n",uVar1 + iVar5);
      }
      iVar2 = -0xd2;
      if (_gnutls_log_level < 3) {
        return -0xd2;
      }
      uVar4 = 0x56b;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake.c","handshake_hash_add_recvd",uVar4);
  return iVar2;
}

