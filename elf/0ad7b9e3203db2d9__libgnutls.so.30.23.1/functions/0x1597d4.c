// 功能：功能未能确认；可见对 _gnutls_log、_gnutls_cipher_to_entry 的调用。
// rea decompile_all
// name: FUN_001597d4
// address: 0x1597d4
// body: available
// range: 0x1597d4-0x15999f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001597d4(long param_1,int param_2,long *param_3)

{
  long *plVar1;
  short *psVar2;
  undefined2 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  
  plVar1 = (long *)FUN_00157c18(param_1,*(undefined2 *)(param_1 + 8));
  if (plVar1 == (long *)0x0) {
    uVar5 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar4 = 0x39f;
  }
  else {
    psVar2 = (short *)*plVar1;
    if (psVar2 == (short *)0x0) {
      if (4 < _gnutls_log_level) {
        _gnutls_log(5,"REC[%p]: Allocating epoch #%u\n",param_1,*(undefined2 *)(param_1 + 8));
      }
      puVar3 = (undefined2 *)(*(code *)gnutls_calloc)(1,0x290);
      *plVar1 = (long)puVar3;
      if (puVar3 != (undefined2 *)0x0) {
        *puVar3 = *(undefined2 *)(param_1 + 8);
        if (param_2 == 0) {
          *(undefined8 *)(puVar3 + 4) = 0;
          *(undefined8 *)(puVar3 + 0xc) = 0;
        }
        else {
          uVar5 = _gnutls_cipher_to_entry(1);
          *(undefined8 *)(puVar3 + 4) = uVar5;
          lVar6 = *plVar1;
          uVar5 = _gnutls_mac_to_entry(1);
          *(undefined8 *)(lVar6 + 0x18) = uVar5;
          *(undefined4 *)(*plVar1 + 4) = 1;
        }
        if (*(int *)(param_1 + 0x694) == 1) {
          *(ushort *)(*plVar1 + 0x280) =
               *(ushort *)(param_1 + 8) >> 8 | *(ushort *)(param_1 + 8) << 8;
        }
LAB_00159980:
        if (param_3 != (long *)0x0) {
          *param_3 = *plVar1;
        }
        return 0;
      }
      uVar5 = 0xffffffe7;
      if (_gnutls_log_level < 3) {
        return 0xffffffe7;
      }
      uVar4 = 0x3b0;
    }
    else if ((param_2 == 0) || (*(int *)(psVar2 + 2) != 0)) {
      if (*psVar2 == *(short *)(param_1 + 8)) goto LAB_00159980;
      uVar5 = 0xffffffc5;
      if (_gnutls_log_level < 3) {
        return 0xffffffc5;
      }
      uVar4 = 0x3a6;
    }
    else {
      uVar5 = 0xffffffc5;
      if (_gnutls_log_level < 3) {
        return 0xffffffc5;
      }
      uVar4 = 0x3a3;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","constate.c","_gnutls_epoch_setup_next",uVar4);
  return uVar5;
}

