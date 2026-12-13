// 功能：功能未能确认；可见对 bn_mul_words、bn_mul_add_words 的调用。
// rea decompile_all
// name: bn_sqr_normal
// address: 0x29c2e0
// body: available
// range: 0x29c2e0-0x29c3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x29c3cc to 0x191160 bn_add_words (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void bn_sqr_normal(ulong *param_1,ulong *param_2,int param_3,ulong *param_4)

{
  int num;
  int num_00;
  ulong uVar1;
  int num_01;
  ulong *rp;
  ulong *ap;
  undefined4 *puVar2;
  
  num = param_3 << 1;
  num_00 = param_3 + -1;
  *(undefined4 *)((long)param_1 + (long)num * 4 + -4) = 0;
  rp = (ulong *)((long)param_1 + 4);
  *(undefined4 *)param_1 = 0;
  ap = param_2;
  if (0 < num_00) {
    ap = (ulong *)((long)param_2 + 4);
    uVar1 = bn_mul_words(rp,ap,num_00,(ulong)(uint)*param_2);
    *(int *)((long)rp + (long)num_00 * 4) = (int)uVar1;
    rp = (ulong *)((long)param_1 + 0xc);
  }
  num_01 = param_3 + -2;
  if (0 < num_01) {
    puVar2 = (undefined4 *)((long)rp + (long)num_00 * 4 + -4);
    do {
      uVar1 = bn_mul_add_words(rp,(ulong *)((long)ap + 4),num_01,(ulong)(uint)*ap);
      *puVar2 = (int)uVar1;
      num_01 = num_01 + -1;
      rp = rp + 1;
      ap = (ulong *)((long)ap + 4);
      puVar2 = puVar2 + 1;
    } while (num_01 != 0);
  }
  bn_add_words(param_1,param_1,param_1,num);
  bn_sqr_words(param_4,param_2,param_3);
  bn_add_words(param_1,param_1,param_4,num);
  return;
}

