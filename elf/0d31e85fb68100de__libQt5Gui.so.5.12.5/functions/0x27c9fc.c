// 功能：读取 QFontMetrics 的宽度。
// rea decompile_all
// name: QFontMetrics::width
// address: 0x27c9fc
// body: available
// range: 0x27c9fc-0x27cb9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontMetrics::width(QString const&, int, int) const */

ulong __thiscall QFontMetrics::width(QFontMetrics *this,QString *param_1,int param_2,int param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  int local_844;
  uint local_840;
  uint local_83c;
  undefined1 *local_838;
  undefined1 auStack_830 [2048];
  undefined1 *local_30;
  undefined1 *local_28;
  undefined1 *local_20;
  undefined1 *local_18;
  undefined1 *local_10;
  int local_8;
  
  if ((param_3 & 0x100000U) == 0) {
    uVar5 = horizontalAdvance(this,param_1,param_2);
  }
  else {
    iVar1 = QString::indexOf(param_1,0x9c,0,1);
    if (iVar1 == -1) {
      if (param_2 < 0) {
        param_2 = *(int *)(*(long *)param_1 + 4);
      }
    }
    else {
      if (-1 < param_2) {
        if (param_2 < iVar1) {
          iVar1 = param_2;
        }
      }
      param_2 = iVar1;
    }
    uVar4 = 0;
    if (param_2 != 0) {
      uVar4 = (param_2 * 0x15 >> 3) + 1;
      uVar5 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
      local_844 = param_2;
      local_83c = uVar4;
      if ((int)uVar4 < 0x101) {
        local_838 = auStack_830;
        local_840 = 0x100;
      }
      else {
        local_838 = malloc(uVar5);
        local_840 = uVar4;
      }
      local_30 = local_838;
      local_28 = local_838 + param_2 * 8;
      local_20 = local_838 + param_2 * 0xc;
      local_18 = local_838 + param_2 * 0x10;
      local_10 = local_838 + param_2 * 0x14;
      local_8 = param_2;
      memset(local_838,0,uVar5);
      plVar2 = (long *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
      iVar1 = 0;
      (**(code **)(*plVar2 + 0x58))
                (plVar2,*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10),param_2,&local_30,
                 &local_844,0);
      for (lVar3 = 0; (int)lVar3 < local_844; lVar3 = lVar3 + 1) {
        iVar1 = iVar1 + *(int *)(local_20 + lVar3 * 4);
      }
      uVar4 = iVar1 + 0x20 >> 6;
      if (local_838 != auStack_830) {
        free(local_838);
      }
    }
    uVar5 = (ulong)uVar4;
  }
  return uVar5;
}

