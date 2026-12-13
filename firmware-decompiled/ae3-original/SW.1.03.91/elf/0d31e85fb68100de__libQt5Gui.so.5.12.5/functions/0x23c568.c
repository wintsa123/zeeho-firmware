// 功能：功能未能确认；可见对 QString::simplified_helper、QMapNodeBase::nextNode 的调用。
// rea decompile_all
// name: QImage::text
// address: 0x23c568
// body: available
// range: 0x23c568-0x23c6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::text(QString const&) const */

void QImage::text(QString *param_1)

{
  long ***ppplVar1;
  long *in_x1;
  undefined8 *in_x8;
  long lVar2;
  long ***ppplVar3;
  long lVar4;
  long **local_60;
  undefined1 auStack_58 [8];
  undefined4 local_50 [2];
  undefined *local_48;
  long lStack_40;
  undefined4 *local_38;
  long *local_30;
  undefined1 *puStack_28;
  undefined4 local_20 [2];
  char *local_18;
  long **local_10;
  undefined4 *local_8;
  
  lVar2 = *(long *)(param_1 + 0x18);
  if (lVar2 == 0) {
    *in_x8 = &QArrayData::shared_null;
  }
  else {
    if (*(int *)(*in_x1 + 4) == 0) {
      local_60 = (long **)&QArrayData::shared_null;
      FUN_0023fb10(lVar2 + 0x78);
      lVar2 = *(long *)(lVar2 + 0x78);
      if (*(long *)(lVar2 + 0x10) == 0) {
        lVar2 = lVar2 + 8;
      }
      else {
        lVar2 = *(long *)(lVar2 + 0x20);
      }
      lVar4 = *(long *)(param_1 + 0x18);
      FUN_0023fb10(lVar4 + 0x78);
      lVar4 = *(long *)(lVar4 + 0x78);
      ppplVar3 = &local_60;
      while (lVar4 + 8 != lVar2) {
        lStack_40 = lVar2 + 0x18;
        local_50[0] = 2;
        local_48 = &DAT_0043c2df;
        local_38 = local_50;
        QString::simplified_helper((QString *)(lVar2 + 0x20));
        local_30 = &lStack_40;
        local_18 = "\n\n";
        local_10 = &local_30;
        local_8 = local_20;
        local_20[0] = 2;
        puStack_28 = auStack_58;
        FUN_0023efb4(ppplVar3,&local_10);
        FUN_001f37ac(auStack_58);
        lVar2 = QMapNodeBase::nextNode();
      }
      if (*(int *)((long)local_60 + 4) != 0) {
        QString::chop((int)ppplVar3);
      }
      *in_x8 = local_60;
      local_60 = (long **)&QArrayData::shared_null;
    }
    else {
      ppplVar3 = &local_10;
      local_10 = (long **)&QArrayData::shared_null;
      lVar2 = FUN_0023f828(*(undefined8 *)(lVar2 + 0x78));
      ppplVar1 = (long ***)(lVar2 + 0x20);
      if (lVar2 == 0) {
        ppplVar1 = ppplVar3;
      }
      *in_x8 = *ppplVar1;
      FUN_001f36c8();
    }
    FUN_001f37ac(ppplVar3);
  }
  return;
}

