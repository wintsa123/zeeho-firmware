// 功能：功能未能确认；可见对 blockFormat、QTextFormat::intProperty 的调用。
// rea decompile_all
// name: QTextBlock::textDirection
// address: 0x29f4f4
// body: available
// range: 0x29f4f4-0x29f683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextBlock::textDirection() const */

uint __thiscall QTextBlock::textDirection(QTextBlock *this)

{
  long lVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  undefined8 uVar8;
  long local_28;
  long *local_20;
  uint local_18;
  long *local_10;
  uint local_8;
  
  blockFormat();
  uVar4 = QTextFormat::intProperty((QTextFormat *)&local_10,0x801);
  QTextFormat::~QTextFormat((QTextFormat *)&local_10);
  if (uVar4 == 2) {
    uVar4 = *(byte *)(*(long *)this + 0x141) >> 5 & 3;
    if (uVar4 == 2) {
      local_28 = *(long *)(*(long *)this + 0x78);
      FUN_001f36c8();
      iVar5 = position(this);
      FUN_002a0458(&local_20,*(undefined8 *)this,iVar5);
      uVar8 = *(undefined8 *)this;
      iVar6 = length(this);
      FUN_002a0458((QTextFormat *)&local_10,uVar8,iVar6 + iVar5 + -1);
      while( true ) {
        if ((local_20 == local_10) && (local_18 == local_8)) break;
        lVar1 = *local_20 + (ulong)local_18 * 0x20;
        puVar7 = (ushort *)
                 (local_28 + *(long *)(local_28 + 0x10) + (long)*(int *)(lVar1 + 0x18) * 2);
        puVar2 = puVar7 + *(uint *)(lVar1 + 0x14);
        for (; puVar7 < puVar2; puVar7 = puVar7 + 1) {
          uVar3 = *puVar7;
          uVar4 = (uint)uVar3;
          if ((((uVar3 & 0xfffffc00) == 0xd800) && (puVar7 + 1 < puVar2)) &&
             ((puVar7[1] & 0xfffffc00) == 0xdc00)) {
            uVar4 = puVar7[1] + 0xfca02400 + (uint)uVar3 * 0x400;
            puVar7 = puVar7 + 1;
          }
          iVar5 = QChar::direction(uVar4);
          if (iVar5 == 1) {
LAB_0029f644:
            uVar4 = 1;
            goto LAB_0029f664;
          }
          if (iVar5 == 0) goto LAB_0029f660;
          if (iVar5 == 0xd) goto LAB_0029f644;
        }
        FUN_002a0840(&local_20);
      }
LAB_0029f660:
      uVar4 = 0;
LAB_0029f664:
      FUN_001f37ac(&local_28);
    }
  }
  return uVar4;
}

