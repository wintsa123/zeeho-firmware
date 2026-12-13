// 功能：功能未能确认；检查 param_5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: QRawFont::advancesForGlyphIndexes
// address: 0x2cc1fc
// body: available
// range: 0x2cc1fc-0x2cc323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRawFont::advancesForGlyphIndexes(unsigned int const*, QPointF*, int,
   QFlags<QRawFont::LayoutFlag>) const */

undefined8 __thiscall
QRawFont::advancesForGlyphIndexes
          (QRawFont *this,undefined8 param_1,double *param_2,ulong param_4,uint param_5)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_440 [8];
  undefined8 local_438;
  undefined1 *puStack_430;
  int local_418;
  int local_410;
  int local_40c;
  undefined1 *local_408;
  undefined1 auStack_400 [1024];
  
  plVar5 = *(long **)this;
  if ((*plVar5 == 0) || (iVar3 = (int)param_4, iVar3 < 1)) {
    uVar2 = 0;
  }
  else {
    local_40c = iVar3;
    if (iVar3 < 0x101) {
      local_408 = auStack_400;
      local_410 = 0x100;
    }
    else {
      local_408 = malloc(-(param_4 >> 0x1f & 1) & 0xfffffffc00000000 | (param_4 & 0xffffffff) << 2);
      local_410 = iVar3;
    }
    puStack_430 = local_408;
    plVar5 = (long *)*plVar5;
    local_438 = param_1;
    local_418 = iVar3;
    (**(code **)(*plVar5 + 0x60))(plVar5,auStack_440,param_5 & 2);
    if ((param_5 & 1) != 0) {
      (**(code **)(*(long *)**(undefined8 **)this + 0x68))
                ((long *)**(undefined8 **)this,auStack_440,param_5 & 2);
    }
    lVar4 = 0;
    do {
      iVar1 = *(int *)(local_408 + lVar4 * 4);
      lVar4 = lVar4 + 1;
      param_2[1] = 0.0;
      *param_2 = (double)iVar1 * 0.015625;
      param_2 = param_2 + 2;
    } while ((int)lVar4 < iVar3);
    if (local_408 != auStack_400) {
      free(local_408);
    }
    uVar2 = 1;
  }
  return uVar2;
}

