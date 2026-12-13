// 功能：功能未能确认；可见对 bn_mul_recursive、bn_mul_low_normal 的调用。
// rea decompile_all
// name: bn_mul_low_recursive
// address: 0x2990c8
// body: available
// range: 0x2990c8-0x2991e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x29917c to 0x191160 bn_add_words (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2991e4 to 0x191160 bn_add_words (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void bn_mul_low_recursive(long param_1,long param_2,long param_3,int param_4,ulong *param_5)

{
  long lVar1;
  ulong *rp;
  uint num;
  ulong uVar2;
  ulong uVar3;
  
  num = param_4 / 2;
  uVar3 = (ulong)num;
  bn_mul_recursive();
  uVar2 = -(ulong)(num >> 0x1f) & 0xfffffffc00000000 | uVar3 << 2;
  rp = (ulong *)(param_1 + uVar2);
  if ((int)num < 0x20) {
    bn_mul_low_normal(param_5,param_2,param_3 + uVar2,uVar3);
    bn_mul_low_normal((ulong *)((long)param_5 + uVar2),param_2 + uVar2,param_3,num);
    bn_add_words(rp,rp,param_5,num);
    bn_add_words(rp,rp,(ulong *)((long)param_5 + uVar2),num);
    return;
  }
  lVar1 = (long)param_5 + (long)param_4 * 4;
  bn_mul_low_recursive(param_5,param_2,param_3 + uVar2,uVar3,lVar1);
  bn_add_words(rp,rp,param_5,num);
  bn_mul_low_recursive(param_5,param_2 + uVar2,param_3,num,lVar1);
  bn_add_words(rp,rp,param_5,num);
  return;
}

