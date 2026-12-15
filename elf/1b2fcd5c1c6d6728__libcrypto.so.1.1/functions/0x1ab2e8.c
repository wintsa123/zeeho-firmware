// 功能：功能未能确认；检查条件 param_3 == 4。
// rea decompile_all
// name: FUN_001ab2e8
// address: 0x1ab2e8
// body: available
// range: 0x1ab2e8-0x1ab4c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ab2f0 to 0x19eba8 FUN_0019eba8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ab334 to 0x19e354 FUN_0019e354 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ab358 to 0x1ab1e8 FUN_001ab1e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ab2e8(long param_1,long param_2,uint param_3,long param_4)

{
  void *__s;
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  ulong __n;
  ulong uVar11;
  
  if (param_3 == 4) {
    FUN_0019eba8();
    return;
  }
  if (param_3 == 8) {
    FUN_0019e354();
    return;
  }
  if ((int)param_3 < 0x10) {
    FUN_001ab1e8();
    return;
  }
  uVar1 = (int)param_3 >> 1;
  uVar10 = (ulong)uVar1;
  uVar11 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3;
  lVar6 = param_2 + uVar11;
  iVar3 = FUN_001a4e7c(param_2,lVar6,uVar10);
  if (iVar3 < 1) {
    if (iVar3 == 0) {
      bVar2 = true;
      goto LAB_001ab3a4;
    }
    lVar7 = lVar6;
    lVar9 = param_2;
  }
  else {
    lVar7 = param_2;
    lVar9 = lVar6;
  }
  FUN_0019d5e4(param_4,lVar7,lVar9,uVar10);
  bVar2 = false;
LAB_001ab3a4:
  __n = -(ulong)(param_3 >> 0x1f) & 0xfffffff800000000 | (ulong)param_3 << 3;
  __s = (void *)(param_4 + __n);
  lVar7 = param_4 + (long)(int)(param_3 << 1) * 8;
  if (bVar2) {
    memset(__s,0,__n);
  }
  else {
    FUN_001ab2e8(__s,param_4,uVar10,lVar7);
  }
  FUN_001ab2e8(param_1,param_2,uVar10,lVar7);
  FUN_001ab2e8(param_1 + __n,lVar6,uVar10,lVar7);
  iVar4 = FUN_0019d4e8(param_4,param_1,param_1 + __n,param_3);
  iVar5 = FUN_0019d5e4(__s,param_4,__s,(ulong)param_3);
  lVar6 = param_1 + uVar11;
  iVar3 = FUN_0019d4e8(lVar6,lVar6,__s,param_3);
  iVar3 = (iVar4 - iVar5) + iVar3;
  if (iVar3 != 0) {
    uVar11 = -(ulong)(param_3 + uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)(param_3 + uVar1) << 3;
    plVar8 = (long *)(param_1 + uVar11);
    uVar10 = (long)iVar3 + *(long *)(param_1 + uVar11);
    *(ulong *)(param_1 + uVar11) = uVar10;
    if (uVar10 < (ulong)(long)iVar3) {
      do {
        plVar8 = plVar8 + 1;
        lVar6 = *plVar8;
        *plVar8 = lVar6 + 1;
      } while (lVar6 + 1 == 0);
    }
  }
  return;
}

