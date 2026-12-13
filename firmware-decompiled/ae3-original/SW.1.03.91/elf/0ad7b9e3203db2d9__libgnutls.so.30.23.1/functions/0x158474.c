// 功能：功能未能确认；可见对 _gnutls_cipher_to_entry、_gnutls_mac_to_entry 的调用。
// rea decompile_all
// name: FUN_00158474
// address: 0x158474
// body: available
// range: 0x158474-0x15867f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00158474(long param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long local_8;
  
  lVar6 = *(long *)(param_1 + 0xf8);
  iVar1 = FUN_00158348(param_1,0x11172,&local_8);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar5 = 0x23d;
  }
  else {
    lVar3 = _gnutls_cipher_to_entry(*(undefined4 *)(param_2 + 0xc));
    lVar4 = _gnutls_mac_to_entry(*(undefined4 *)(param_2 + 0x14));
    if ((*(char *)(lVar6 + 0x1e) == '\0') || ((*(uint *)(param_1 + 0x768) >> 3 & 1) == 0)) {
      if (((*(int *)(local_8 + 4) == 0) && (*(long *)(local_8 + 8) == 0)) &&
         (*(long *)(local_8 + 0x18) == 0)) {
        if (((lVar3 == 0) || (*(int *)(lVar3 + 8) == 0)) ||
           ((lVar4 == 0 || (*(int *)(lVar4 + 0x18) == 0)))) {
          if (_gnutls_log_level < 3) {
            return -0x16;
          }
          uVar5 = 0x250;
LAB_001585f8:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","constate.c","_gnutls_set_cipher_suite2",uVar5);
          return -0x16;
        }
        if ((*(long *)(param_1 + 0xf8) == 0) ||
           (*(char *)(*(long *)(param_1 + 0xf8) + 0x1c) == '\0')) {
          uVar2 = 0xe;
        }
        else {
          if (((*(int *)(param_2 + 0x28) == 0) || (lVar6 = _gnutls_mac_to_entry(), lVar6 == 0)) ||
             (*(int *)(lVar6 + 0x18) == 0)) {
            if (_gnutls_log_level < 3) {
              return -0x16;
            }
            uVar5 = 0x255;
            goto LAB_001585f8;
          }
          uVar2 = *(undefined4 *)(param_2 + 0x28);
        }
        uVar5 = _gnutls_mac_to_entry(uVar2);
        *(long *)(param_1 + 0x10) = param_2;
        *(undefined8 *)(param_1 + 0x18) = uVar5;
        *(long *)(local_8 + 8) = lVar3;
        *(long *)(local_8 + 0x18) = lVar4;
        return 0;
      }
      iVar1 = -0x3b;
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar5 = 0x24b;
    }
    else {
      if (*(int *)(local_8 + 4) == 0) {
        return 0;
      }
      if (((*(long *)(local_8 + 8) == lVar3) && (*(long *)(local_8 + 0x18) == lVar4)) &&
         (*(long *)(param_1 + 0x10) == param_2)) {
        return 0;
      }
      iVar1 = -0x37;
      if (_gnutls_log_level < 3) {
        return -0x37;
      }
      uVar5 = 0x245;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","constate.c","_gnutls_set_cipher_suite2",uVar5);
  return iVar1;
}

