// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_0016fbf0
// address: 0x16fbf0
// body: available
// range: 0x16fbf0-0x16fd93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0016fbf0(ushort *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar2 = (*param_2 & 0xff00ff00ff00ff00) >> 8 | (*param_2 & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar2 & 0xffff0000ffff0000) >> 0x10;
  uVar2 = uVar3 | (uVar2 & 0xffff0000ffff) << 0x10;
  if ((ulong)*param_1 == (uVar2 & 0xffffffff) >> 0x10) {
    uVar3 = uVar2 >> 0x20 | uVar3 << 0x20;
    if (*(int *)(param_1 + 0x18) == 0) {
      *(ulong *)(param_1 + 0x10) = uVar3 + 1;
      param_1[0x14] = 0xffff;
      param_1[0x15] = 0xffff;
      param_1[0x16] = 0xffff;
      param_1[0x17] = 0xffff;
      param_1[0x18] = 1;
      param_1[0x19] = 0;
    }
    else {
      uVar1 = *(ulong *)(param_1 + 0x10);
      if (uVar1 == uVar3) {
        *(long *)(param_1 + 0x14) = *(long *)(param_1 + 0x14) << 1;
        uVar3 = uVar1;
      }
      else {
        if (uVar3 <= uVar1) {
          if (uVar1 - uVar3 < 0x42) {
            if (uVar1 - uVar3 == 1) {
              uVar5 = 0xfffffffd;
              if (_gnutls_log_level < 3) {
                return 0xfffffffd;
              }
              uVar4 = 0x92;
            }
            else {
              uVar2 = 1L << ((ulong)(uint)(((int)uVar1 + -2) - (int)(uVar2 >> 0x20)) & 0x3f);
              if ((*(ulong *)(param_1 + 0x14) & uVar2) != 0) {
                *(ulong *)(param_1 + 0x14) =
                     *(ulong *)(param_1 + 0x14) & (uVar2 ^ 0xffffffffffffffff);
                goto LAB_0016fc80;
              }
              uVar5 = 0xfffffffd;
              if (_gnutls_log_level < 3) {
                return 0xfffffffd;
              }
              uVar4 = 0x98;
            }
          }
          else {
            uVar5 = 0xfffffffe;
            if (_gnutls_log_level < 3) {
              return 0xfffffffe;
            }
            uVar4 = 0x8f;
          }
          goto LAB_0016fc2c;
        }
        uVar1 = uVar3 - uVar1;
        if (uVar1 < 0x40) {
          if (uVar1 == 0x3f) {
            uVar2 = 0x7fffffffffffffff;
          }
          else {
            uVar2 = *(long *)(param_1 + 0x14) << ((ulong)((int)uVar1 + 1) & 0x3f) |
                    (1L << (uVar1 & 0x3f)) - 1U;
          }
        }
        else {
          uVar2 = 0xffffffffffffffff;
        }
        *(ulong *)(param_1 + 0x14) = uVar2;
      }
      *(ulong *)(param_1 + 0x10) = uVar3 + 1;
    }
LAB_0016fc80:
    uVar5 = 0;
  }
  else {
    uVar5 = 0xffffffff;
    if (_gnutls_log_level < 3) {
      return 0xffffffff;
    }
    uVar4 = 0x49;
LAB_0016fc2c:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dtls-sw.c","_dtls_record_check",uVar4);
  }
  return uVar5;
}

