// 功能：功能未能确认；可见对 BIO_clear_flags、memcpy 的调用。
// rea decompile_all
// name: FUN_00195618
// address: 0x195618
// body: available
// range: 0x195618-0x19572f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00195618(BIO *param_1,void *param_2,int param_3)

{
  size_t __n;
  ulong uVar1;
  long lVar2;
  _func_600 *p_Var3;
  ulong uVar4;
  
  uVar4 = (ulong)param_3;
  BIO_clear_flags(param_1,0xf);
  if (param_1->flags != 0) {
    p_Var3 = param_1->next_bio->method->create;
    *(undefined8 *)(p_Var3 + 0x30) = 0;
    if (param_2 != (void *)0x0 && uVar4 != 0) {
      uVar1 = *(ulong *)(p_Var3 + 0x10);
      if (uVar1 != 0) {
        if (uVar4 < uVar1) {
          uVar1 = uVar4;
        }
        uVar4 = uVar1;
        do {
          lVar2 = *(long *)(p_Var3 + 0x18);
          __n = *(ulong *)(p_Var3 + 0x20) - lVar2;
          if (lVar2 + uVar4 <= *(ulong *)(p_Var3 + 0x20)) {
            __n = uVar4;
          }
          memcpy(param_2,(void *)(*(long *)(p_Var3 + 0x28) + lVar2),__n);
          lVar2 = *(long *)(p_Var3 + 0x10);
          *(size_t *)(p_Var3 + 0x10) = lVar2 - __n;
          if (lVar2 - __n == 0) {
            *(undefined8 *)(p_Var3 + 0x18) = 0;
          }
          else {
            lVar2 = *(long *)(p_Var3 + 0x18);
            *(size_t *)(p_Var3 + 0x18) = __n + lVar2;
            if (__n + lVar2 == *(long *)(p_Var3 + 0x20)) {
              *(undefined8 *)(p_Var3 + 0x18) = 0;
            }
            param_2 = (void *)((long)param_2 + __n);
          }
          uVar4 = uVar4 - __n;
        } while (uVar4 != 0);
        return uVar1 & 0xffffffff;
      }
      if (*(int *)(p_Var3 + 8) == 0) {
        BIO_set_flags(param_1,9);
        if (*(ulong *)(p_Var3 + 0x20) < uVar4) {
          *(ulong *)(p_Var3 + 0x30) = *(ulong *)(p_Var3 + 0x20);
        }
        else {
          *(ulong *)(p_Var3 + 0x30) = uVar4;
        }
        return 0xffffffff;
      }
    }
  }
  return 0;
}

