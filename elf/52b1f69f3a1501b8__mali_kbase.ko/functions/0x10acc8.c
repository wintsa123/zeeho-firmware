// 功能：功能未能确认；可见对 _mcount、LZCOUNT 的调用。
// rea decompile_all
// name: kbase_jm_kick
// address: 0x10acc8
// body: available
// range: 0x10acc8-0x10ad97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint kbase_jm_kick(long param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  
  uVar6 = 0;
  _mcount();
  do {
    if (param_2 == 0) {
      return uVar6;
    }
    uVar4 = (param_2 & 0xaaaaaaaa) >> 1 | (param_2 & 0x55555555) << 1;
    uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    uVar4 = (uint)LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
    if (param_2 == 0) {
      uVar4 = 0xffffffff;
    }
    iVar1 = kbase_backend_slot_free(param_1,uVar4);
    lVar5 = *(long *)(param_1 + (long)(int)uVar4 * 8 + 0x2d00);
    if (lVar5 == 0) {
LAB_0010ad64:
      uVar4 = 1 << (ulong)(uVar4 & 0x1f);
      uVar6 = uVar6 | uVar4;
    }
    else {
      iVar3 = 0;
      if (0 < iVar1) {
        do {
          iVar3 = iVar3 + 1;
          lVar2 = kbase_js_pull(lVar5,uVar4);
          if (lVar2 == 0) goto LAB_0010ad64;
          kbase_backend_run_atom(param_1,lVar2);
        } while (iVar1 != iVar3);
      }
      uVar4 = 1 << (ulong)(uVar4 & 0x1f);
    }
    param_2 = param_2 & (uVar4 ^ 0xffffffff);
  } while( true );
}

