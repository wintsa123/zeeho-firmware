// 功能：功能未能确认；可见对 QRawFont、qt_script_for_writing_system 的调用。
// rea decompile_all
// name: QRawFont::fromFont
// address: 0x2cc674
// body: available
// range: 0x2cc674-0x2cc8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRawFont::fromFont(QFont const&, QFontDatabase::WritingSystem) */

QRawFont * __thiscall QRawFont::fromFont(QRawFont *param_1,QRawFont *this,undefined4 param_3)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  QFontPrivate *this_00;
  Data *pDVar6;
  long lVar7;
  undefined8 local_30;
  undefined8 local_28;
  Data *local_20;
  undefined8 local_18;
  undefined8 local_10;
  ushort local_8;
  undefined1 local_6;
  byte local_5;
  undefined2 local_4;
  ushort local_2;
  
  QRawFont(param_1);
  this_00 = *(QFontPrivate **)this;
  iVar3 = qt_script_for_writing_system(param_3);
  lVar5 = QFontPrivate::engineForScript(this_00,iVar3);
  if (lVar5 != 0) {
    lVar7 = lVar5;
    if (*(int *)(lVar5 + 8) == 1) {
      lVar7 = *(long *)(*(long *)(lVar5 + 0xb0) + *(long *)(*(long *)(lVar5 + 0xb0) + 0x10));
      if (3 < iVar3) {
        local_30 = *(undefined8 *)(lVar5 + 0x10);
        FUN_001f36c8();
        local_28 = *(undefined8 *)(lVar5 + 0x18);
        FUN_001f36c8();
        FUN_00200494(&local_20,lVar5 + 0x20);
        local_6 = *(undefined1 *)(lVar5 + 0x3a);
        local_18 = *(undefined8 *)(lVar5 + 0x28);
        local_10 = *(undefined8 *)(lVar5 + 0x30);
        local_5 = *(byte *)(lVar5 + 0x3b) & 0x7f | *(byte *)(lVar5 + 0x3b) & 0x80;
        sVar1 = (*(ushort *)(lVar5 + 0x3c) >> 2 & 0xfff) << 2;
        local_4._0_1_ = *(byte *)(lVar5 + 0x3c) & 3 | (byte)sVar1;
        local_4._1_1_ = (byte)((ushort)sVar1 >> 8);
        local_4 = CONCAT11(local_4._1_1_ | *(byte *)(lVar5 + 0x3d) & 0xc0,(byte)local_4);
        local_2 = (ushort)(byte)(*(byte *)(lVar5 + 0x3e) & 1 |
                                (*(byte *)(lVar5 + 0x3e) >> 1 & 1) << 1);
        local_2 = local_2 | (ushort)(((uint)((long)((ulong)*(ushort *)(lVar5 + 0x3e) << 0x30) >>
                                            0x32) & 0x3fff) << 2);
        local_8 = *(ushort *)(lVar5 + 0x38) | 0x8000;
        lVar5 = QFontDatabase::findFont((QFontDef *)&local_30,iVar3);
        if (lVar5 != 0) {
          if (0x32 < (local_5 & 0x7f)) {
            *(byte *)(lVar5 + 0x3b) = *(byte *)(lVar5 + 0x3b) & 0x80 | local_5 & 0x7f;
          }
          lVar7 = lVar5;
          if ((local_4 & 3) != 0) {
            *(byte *)(lVar5 + 0x3c) = *(byte *)(lVar5 + 0x3c) & 0xfc | (byte)local_4 & 3;
          }
        }
        cVar2 = FUN_001f3758(local_20);
        if (cVar2 == '\0') {
          iVar3 = *(int *)(local_20 + 8);
          pDVar6 = local_20 + (long)*(int *)(local_20 + 0xc) * 8 + 0x10;
          while (local_20 + (long)iVar3 * 8 + 0x10 != pDVar6) {
            pDVar6 = pDVar6 + -8;
            FUN_001f37ac(pDVar6);
          }
          QListData::dispose(local_20);
        }
        FUN_001f37ac(&local_28);
        FUN_001f37ac((QFontDef *)&local_30);
      }
      if (lVar7 == 0) {
        return param_1;
      }
    }
    FUN_002cc518(*(undefined8 *)param_1,lVar7);
    lVar5 = *(long *)param_1;
    uVar4 = QFont::hintingPreference((QFont *)this);
    *(undefined4 *)(lVar5 + 8) = uVar4;
  }
  return param_1;
}

