// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: QPlatformFontDatabase::standardSizes
// address: 0x2d41d0
// body: available
// range: 0x2d41d0-0x2d42df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformFontDatabase::standardSizes() const */

void __thiscall QPlatformFontDatabase::standardSizes(QPlatformFontDatabase *this)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  Data *pDVar5;
  undefined8 uVar6;
  uint *puVar7;
  ulong *puVar8;
  long *in_x8;
  long lVar9;
  ulong unaff_x23;
  
  iVar2 = QListData::shared_null._4_4_;
  *in_x8 = (long)&QListData::shared_null;
  if (iVar2 < 0x12) {
    cVar3 = FUN_001f4c20();
    if (cVar3 == '\0') {
      QListData::realloc((int)in_x8);
    }
    else {
      uVar4 = FUN_001f3330();
      pDVar5 = (Data *)QListData::detach((int)in_x8);
      uVar6 = FUN_001f3330();
      FUN_002d3698(uVar6,*in_x8 + 0x10 + (long)*(int *)(*in_x8 + 0xc) * 8,uVar4);
      cVar3 = FUN_001f3758(pDVar5);
      if (cVar3 == '\0') {
        QListData::dispose(pDVar5);
      }
    }
  }
  lVar9 = 0;
  do {
    bVar1 = (&DAT_00431bea)[lVar9];
    cVar3 = FUN_001f4c20(*in_x8);
    if (cVar3 == '\0') {
      unaff_x23 = unaff_x23 & 0xffffffff00000000 | (ulong)bVar1;
      puVar8 = (ulong *)QListData::append();
      *puVar8 = unaff_x23;
    }
    else {
      puVar7 = (uint *)FUN_00221080();
      *puVar7 = (uint)bVar1;
    }
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x12);
  return;
}

