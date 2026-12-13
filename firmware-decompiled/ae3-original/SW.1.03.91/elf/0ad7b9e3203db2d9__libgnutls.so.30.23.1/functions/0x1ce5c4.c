// 功能：功能未能确认；可见对 _gnutls_log、gnutls_buffer_append_data 的调用。
// rea decompile_all
// name: FUN_001ce5c4
// address: 0x1ce5c4
// body: available
// range: 0x1ce5c4-0x1ce7af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001ce5c4(int *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long local_8;
  
  if (*(int *)(*(long *)(param_1 + 0x68) + 0x143c) == 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","safe_renegotiation.c","_gnutls_sr_send_params",0x165);
    }
LAB_001ce5fc:
    iVar1 = 0;
  }
  else {
    uVar3 = *(undefined8 *)(param_2 + 0x18);
    iVar1 = FUN_0014cd68(param_1,0x12,&local_8);
    if (iVar1 < 0) {
      lVar2 = (*(code *)gnutls_calloc)(1,0xb8);
      if (lVar2 != 0) {
        local_8 = lVar2;
        FUN_0014ccac(param_1,0x12,lVar2);
        goto LAB_001ce65c;
      }
      iVar1 = -0x19;
      if (_gnutls_log_level < 3) {
        return -0x19;
      }
      uVar3 = 0x173;
    }
    else {
      lVar2 = local_8;
LAB_001ce65c:
      if (((*(byte *)(lVar2 + 0xb0) >> 2 & 1) == 0) && (*param_1 != 2)) goto LAB_001ce5fc;
      iVar1 = (int)*(undefined8 *)(lVar2 + 0x28);
      if (*param_1 == 1) {
        iVar1 = (int)*(undefined8 *)(lVar2 + 0x58) + iVar1;
      }
      iVar1 = FUN_0015ddac(param_2,8,(long)iVar1);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar3 = 0x187;
      }
      else {
        iVar1 = gnutls_buffer_append_data(param_2,lVar2,*(undefined8 *)(lVar2 + 0x28));
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar3 = 399;
        }
        else {
          if (*param_1 != 1) {
LAB_001ce7a4:
            return (int)*(undefined8 *)(param_2 + 0x18) - (int)uVar3;
          }
          iVar1 = gnutls_buffer_append_data(param_2,lVar2 + 0x30,*(undefined8 *)(lVar2 + 0x58));
          if (-1 < iVar1) goto LAB_001ce7a4;
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar3 = 0x199;
        }
      }
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","safe_renegotiation.c","_gnutls_sr_send_params",uVar3);
  }
  return iVar1;
}

