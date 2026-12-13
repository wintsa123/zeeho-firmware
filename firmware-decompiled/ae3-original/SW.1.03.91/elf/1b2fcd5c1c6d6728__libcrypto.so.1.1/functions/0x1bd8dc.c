// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、OPENSSL_sk_pop 的调用。
// rea decompile_all
// name: o2i_SCT_LIST
// address: 0x1bd8dc
// body: available
// range: 0x1bd8dc-0x1bda3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long o2i_SCT_LIST(long *param_1,undefined8 *param_2,long param_3)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  uVar6 = param_3 - 2;
  if (uVar6 < 0xfffe) {
    uVar1 = *(ushort *)*param_2;
    *param_2 = (ushort *)*param_2 + 1;
    if (uVar6 == (ushort)(uVar1 >> 8 | uVar1 << 8)) {
      if ((param_1 == (long *)0x0) || (lVar5 = *param_1, lVar5 == 0)) {
        lVar5 = OPENSSL_sk_new_null();
        if (lVar5 == 0) {
          return 0;
        }
      }
      else {
        while (lVar3 = OPENSSL_sk_pop(lVar5), lVar3 != 0) {
          SCT_free();
        }
      }
      do {
        if (uVar6 == 0) {
          if (param_1 == (long *)0x0) {
            return lVar5;
          }
          if (*param_1 == 0) {
            *param_1 = lVar5;
            return lVar5;
          }
          return lVar5;
        }
        if (uVar6 < 2) {
          iVar2 = 0x123;
LAB_001bd9b0:
          ERR_put_error(0x32,0x6f,0x69,"crypto/ct/ct_oct.c",iVar2);
          goto LAB_001bd9c8;
        }
        uVar1 = *(ushort *)*param_2;
        *param_2 = (ushort *)*param_2 + 1;
        uVar4 = (ulong)((uint)(uVar1 >> 8) | (uVar1 & 0xff00ff) << 8);
        if (uVar4 == 0 || uVar6 - 2 < uVar4) {
          iVar2 = 0x12a;
          goto LAB_001bd9b0;
        }
        uVar6 = (uVar6 - 2) - uVar4;
        lVar3 = o2i_SCT(0,param_2);
        if (lVar3 == 0) goto LAB_001bd9c8;
        iVar2 = OPENSSL_sk_push(lVar5,lVar3);
      } while (iVar2 != 0);
      SCT_free(lVar3);
LAB_001bd9c8:
      if ((param_1 == (long *)0x0) || (*param_1 == 0)) {
        SCT_LIST_free(lVar5);
        return 0;
      }
      return 0;
    }
    iVar2 = 0x10e;
  }
  else {
    iVar2 = 0x108;
  }
  ERR_put_error(0x32,0x6f,0x69,"crypto/ct/ct_oct.c",iVar2);
  return 0;
}

