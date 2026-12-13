// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: QPictureIO::inputFormats
// address: 0x24e338
// body: available
// range: 0x24e338-0x24e49b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPictureIO::inputFormats() */

void __thiscall QPictureIO::inputFormats(QPictureIO *this)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 *in_x8;
  long lVar6;
  int iVar7;
  long local_10;
  long local_8;
  
  *in_x8 = &QListData::shared_null;
  FUN_0024d03c();
  FUN_0024d978();
  lVar3 = FUN_0024d3ac();
  if (lVar3 != 0) {
    for (iVar7 = 0; iVar2 = FUN_001fa21c(lVar3), iVar7 < iVar2; iVar7 = iVar7 + 1) {
      plVar4 = (long *)FUN_0020da18(lVar3,iVar7);
      if (((*(long *)(*plVar4 + 0x18) != 0) && (*(char *)(*plVar4 + 0x28) == '\0')) &&
         (cVar1 = FUN_0024df28(), cVar1 == '\0')) {
        FUN_00248e1c();
      }
    }
  }
  FUN_00248e90();
  lVar3 = FUN_001f3330();
  FUN_00248e90();
  lVar5 = FUN_001f3344();
  if (lVar5 != lVar3) {
    iVar7 = (int)(lVar5 - lVar3 >> 3);
    local_10 = lVar3;
    local_8 = lVar5;
    FUN_0024e100(&local_10,&local_8,(0x1f - (int)LZCOUNT(iVar7)) * 2);
    if (iVar7 < 0x11) {
      local_10 = lVar3;
      local_8 = lVar5;
      FUN_00249110(&local_10,&local_8,0);
    }
    else {
      lVar6 = lVar3 + 0x80;
      local_10 = lVar3;
      local_8 = lVar6;
      FUN_00249110(&local_10,&local_8,0);
      for (; lVar5 != lVar6; lVar6 = lVar6 + 8) {
        local_8 = lVar6;
        FUN_0024d6a4(&local_8);
      }
    }
  }
  return;
}

