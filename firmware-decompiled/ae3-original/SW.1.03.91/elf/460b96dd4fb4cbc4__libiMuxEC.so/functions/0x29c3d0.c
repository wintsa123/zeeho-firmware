// 功能：功能未能确认；可见对 bn_sqr_comba4、bn_sqr_comba8 的调用。
// rea decompile_all
// name: bn_sqr_recursive
// address: 0x29c3d0
// body: available
// range: 0x29c3d0-0x29c57f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x29c3fc to 0x1950b0 bn_sqr_normal (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x29c52c to 0x196680 bn_sqr_comba4 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x29c538 to 0x196cf0 bn_sqr_comba8 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void bn_sqr_recursive(ulong *param_1,ulong *param_2,uint param_3,ulong *param_4)

{
  uint uVar1;
  ulong *puVar2;
  ulong *rp;
  uint uVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  if (param_3 == 4) {
    bn_sqr_comba4();
    return;
  }
  if (param_3 == 8) {
    bn_sqr_comba8();
    return;
  }
  if ((int)param_3 < 0x10) {
    bn_sqr_normal();
    return;
  }
  uVar3 = (int)param_3 >> 1;
  uVar8 = (ulong)uVar3;
  uVar9 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2;
  uVar7 = -(ulong)(param_3 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_3 << 2;
  puVar2 = (ulong *)((long)param_2 + uVar9);
  rp = (ulong *)((long)param_4 + uVar7);
  lVar6 = (long)param_4 + (long)(int)(param_3 << 1) * 4;
  iVar4 = bn_cmp_words(param_2,puVar2,uVar8);
  if (iVar4 < 1) {
    if (iVar4 == 0) {
      memset(rp,0,uVar7);
      goto LAB_0029c464;
    }
    bn_sub_words(param_4,puVar2,param_2,uVar3);
  }
  else {
    bn_sub_words(param_4,param_2,puVar2,uVar3);
  }
  bn_sqr_recursive(rp,param_4,uVar8,lVar6);
LAB_0029c464:
  bn_sqr_recursive(param_1,param_2,uVar8,lVar6);
  bn_sqr_recursive((ulong *)((long)param_1 + uVar7),puVar2,uVar8,lVar6);
  uVar7 = bn_add_words(param_4,param_1,(ulong *)((long)param_1 + uVar7),param_3);
  uVar8 = bn_sub_words(rp,param_4,rp,param_3);
  puVar2 = (ulong *)((long)param_1 + uVar9);
  uVar9 = bn_add_words(puVar2,puVar2,rp,param_3);
  uVar1 = (int)uVar9 + ((int)uVar7 - (int)uVar8);
  if (uVar1 != 0) {
    lVar6 = (long)(int)(param_3 + uVar3);
    piVar5 = (int *)((long)param_1 + lVar6 * 4);
    uVar3 = uVar1 + *(int *)((long)param_1 + lVar6 * 4);
    *(uint *)((long)param_1 + lVar6 * 4) = uVar3;
    if (uVar3 < uVar1) {
      do {
        piVar5 = piVar5 + 1;
        iVar4 = *piVar5;
        *piVar5 = iVar4 + 1;
      } while (iVar4 + 1 == 0);
    }
  }
  return;
}

