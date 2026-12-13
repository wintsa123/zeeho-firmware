// 功能：功能未能确认；可见对 getmaxgroups、xrealloc 的调用。
// rea decompile_all
// name: FUN_00426878
// address: 0x426878
// body: available
// range: 0x426878-0x4269e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00426878(void)

{
  int iVar1;
  __gid_t *__list;
  int iVar2;
  undefined4 *puVar3;
  __gid_t *p_Var4;
  ulong uVar5;
  
  if (DAT_004afbc0 == 0) {
    DAT_004afbc0 = getmaxgroups();
  }
  DAT_004afbc4 = 0;
  __list = (__gid_t *)xrealloc(DAT_004afbc8,(long)DAT_004afbc0 << 2);
  iVar2 = DAT_004afbc0;
  DAT_004afbc8 = __list;
  DAT_004afbc4 = getgroups(DAT_004afbc0,__list);
  if (DAT_004afbc4 == 0) {
    *__list = DAT_004a78c0;
    DAT_004afbc4 = 1;
  }
  uVar5 = 0;
  do {
    iVar1 = (int)uVar5;
    if (DAT_004afbc4 <= iVar1) {
      if ((DAT_004afbc4 == iVar1) && (iVar1 < iVar2)) {
        uVar5 = -(uVar5 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar5 & 0xffffffff) << 2;
        for (puVar3 = (undefined4 *)((long)__list + (uVar5 - 4));
            puVar3 != (undefined4 *)((long)__list + uVar5 + (long)iVar1 * -4 + -4);
            puVar3 = puVar3 + -1) {
          puVar3[1] = *puVar3;
        }
        DAT_004afbc4 = iVar1 + 1;
        *__list = DAT_004a78c0;
      }
      break;
    }
    p_Var4 = __list + uVar5;
    uVar5 = uVar5 + 1;
  } while (DAT_004a78c0 != *p_Var4);
  if (*__list != DAT_004a78c0) {
    p_Var4 = __list;
    for (iVar2 = 0; iVar2 < DAT_004afbc4; iVar2 = iVar2 + 1) {
      if (DAT_004a78c0 == *p_Var4) {
        *p_Var4 = *__list;
        *__list = DAT_004a78c0;
        return;
      }
      p_Var4 = p_Var4 + 1;
    }
  }
  return;
}

