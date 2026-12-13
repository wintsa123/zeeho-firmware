// 功能：功能未能确认；可见对 memcpy、memmove 的调用。
// rea decompile_all
// name: QString::replace_helper
// address: 0x1fdd70
// body: available
// range: 0x1fdd70-0x1fe007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1fe004 to 0x187c40 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::replace_helper(unsigned int*, int, int, QChar const*, int) */

void __thiscall
QString::replace_helper
          (QString *this,uint *param_1,int param_2,int param_3,QChar *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  int *piVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  QChar *pQVar14;
  
  uVar11 = (ulong)(uint)param_5;
  lVar8 = *(long *)this;
  pQVar14 = (QChar *)(lVar8 + *(long *)(lVar8 + 0x10));
  if ((param_4 < pQVar14) || (pQVar14 + (long)*(int *)(lVar8 + 4) * 2 <= param_4)) {
    pQVar14 = (QChar *)0x0;
  }
  else {
    param_4 = (QChar *)FUN_001f81c4(param_4,uVar11);
    pQVar14 = param_4;
  }
  if (param_5 == param_3) {
                    /* try { // try from 001fdde8 to 001fdf4f has its CatchHandler @ 001fe008 */
    FUN_001e87b4(this);
    for (lVar8 = 0; (int)lVar8 < param_2; lVar8 = lVar8 + 1) {
      memcpy((void *)(*(long *)this + *(long *)(*(long *)this + 0x10) + (ulong)param_1[lVar8] * 2),
             param_4,-(ulong)((uint)param_5 >> 0x1f) & 0xfffffffe00000000 | uVar11 << 1);
    }
  }
  else if (param_5 < param_3) {
    FUN_001e87b4(this);
    uVar11 = -(ulong)((uint)param_5 >> 0x1f) & 0xfffffffe00000000 | uVar11 << 1;
    uVar12 = *param_1;
    if (param_5 != 0) {
      memcpy((void *)(*(long *)this + *(long *)(*(long *)this + 0x10) + (ulong)uVar12 * 2),param_4,
             uVar11);
    }
    uVar7 = *param_1;
    uVar12 = param_5 + uVar12;
    lVar8 = 1;
    while( true ) {
      uVar7 = param_3 + uVar7;
      lVar5 = *(long *)this;
      if (param_2 <= (int)lVar8) break;
      uVar3 = param_1[lVar8] - uVar7;
      if (0 < (int)uVar3) {
        memmove((void *)(lVar5 + *(long *)(lVar5 + 0x10) + (ulong)uVar12 * 2),
                (void *)(lVar5 + *(long *)(lVar5 + 0x10) + (ulong)uVar7 * 2),
                -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1);
        uVar12 = uVar12 + uVar3;
      }
      if (param_5 != 0) {
        uVar6 = (ulong)uVar12;
        uVar12 = uVar12 + param_5;
        memcpy((void *)(*(long *)this + *(long *)(*(long *)this + 0x10) + uVar6 * 2),param_4,uVar11)
        ;
      }
      uVar7 = param_1[lVar8];
      lVar8 = lVar8 + 1;
    }
    uVar3 = *(int *)(lVar5 + 4) - uVar7;
    if (0 < (int)uVar3) {
      memmove((void *)(lVar5 + *(long *)(lVar5 + 0x10) + (ulong)uVar12 * 2),
              (void *)(lVar5 + *(long *)(lVar5 + 0x10) + (ulong)uVar7 * 2),
              -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1);
    }
    resize(this,*(int *)(*(long *)this + 4) - (param_3 - param_5) * param_2);
  }
  else {
    iVar4 = param_5 - param_3;
    iVar13 = *(int *)(*(long *)this + 4);
    resize(this,iVar13 + iVar4 * param_2);
    uVar6 = -(ulong)((uint)param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uint)param_2 << 2;
    iVar10 = iVar4 * param_2 - iVar4;
    for (piVar9 = (int *)((long)param_1 + (uVar6 - 4));
        (int *)((long)param_1 + uVar6 + (ulong)(uint)param_2 * -4 + -4) != piVar9;
        piVar9 = piVar9 + -1) {
      lVar8 = *(long *)this;
      iVar1 = param_3 + *piVar9;
      iVar2 = *piVar9 + iVar10;
      memmove((void *)(lVar8 + *(long *)(lVar8 + 0x10) + (long)(param_5 + iVar2) * 2),
              (void *)(lVar8 + *(long *)(lVar8 + 0x10) + (long)iVar1 * 2),
              -(ulong)((uint)(iVar13 - iVar1) >> 0x1f) & 0xfffffffe00000000 |
              (ulong)(uint)(iVar13 - iVar1) << 1);
      iVar10 = iVar10 - iVar4;
      memcpy((void *)(*(long *)this + *(long *)(*(long *)this + 0x10) + (long)iVar2 * 2),param_4,
             -(ulong)((uint)param_5 >> 0x1f) & 0xfffffffe00000000 | uVar11 << 1);
      iVar13 = iVar1 - param_3;
    }
  }
  free(pQVar14);
  return;
}

