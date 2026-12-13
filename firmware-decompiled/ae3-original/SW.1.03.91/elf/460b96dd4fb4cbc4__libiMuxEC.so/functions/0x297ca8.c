// 功能：功能未能确认；可见对 bn_mul_words、bn_mul_add_words 的调用。
// rea decompile_all
// name: bn_mul_normal
// address: 0x297ca8
// body: available
// range: 0x297ca8-0x297de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x297de4 to 0x18ee90 bn_mul_words (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void bn_mul_normal(ulong *param_1,ulong *param_2,int param_3,ulong *param_4,int param_5)

{
  ulong *rp;
  ulong uVar1;
  int iVar2;
  ulong *puVar3;
  undefined4 *puVar4;
  
  puVar3 = param_4;
  iVar2 = param_5;
  if (param_3 < param_5) {
    puVar3 = param_2;
    param_2 = param_4;
    iVar2 = param_3;
    param_3 = param_5;
  }
  if (iVar2 < 1) {
    bn_mul_words(param_1,param_2,param_3,0);
    return;
  }
  puVar4 = (undefined4 *)((long)param_1 + (long)param_3 * 4);
  uVar1 = bn_mul_words(param_1,param_2,param_3,(ulong)(uint)*puVar3);
  *(int *)((long)param_1 + (long)param_3 * 4) = (int)uVar1;
  while( true ) {
    if (iVar2 == 1) {
      return;
    }
    uVar1 = bn_mul_add_words((ulong *)((long)param_1 + 4),param_2,param_3,
                             (ulong)*(uint *)((long)puVar3 + 4));
    puVar4[1] = (int)uVar1;
    if (iVar2 == 2) {
      return;
    }
    uVar1 = bn_mul_add_words(param_1 + 1,param_2,param_3,(ulong)(uint)puVar3[1]);
    puVar4[2] = (int)uVar1;
    rp = (ulong *)((long)param_1 + 0xc);
    param_1 = param_1 + 2;
    if (iVar2 == 3) {
      return;
    }
    uVar1 = bn_mul_add_words(rp,param_2,param_3,(ulong)*(uint *)((long)puVar3 + 0xc));
    puVar4[3] = (int)uVar1;
    iVar2 = iVar2 + -4;
    if (iVar2 == 0) break;
    puVar3 = puVar3 + 2;
    uVar1 = bn_mul_add_words(param_1,param_2,param_3,(ulong)(uint)*puVar3);
    puVar4 = puVar4 + 4;
    *puVar4 = (int)uVar1;
  }
  return;
}

