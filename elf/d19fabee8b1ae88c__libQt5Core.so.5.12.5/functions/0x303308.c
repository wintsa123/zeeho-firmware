// 功能：析构 QTextCodec 对象。
// rea decompile_all
// name: QTextCodec::~QTextCodec
// address: 0x303308
// body: available
// range: 0x303308-0x3033eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCodec::~QTextCodec() */

void __thiscall QTextCodec::~QTextCodec(QTextCodec *this)

{
  undefined8 *puVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  Node *pNVar6;
  long lVar7;
  Node *pNVar8;
  undefined1 auStack_10 [8];
  QTextCodec *local_8;
  
  *(undefined ***)this = &PTR___cxa_pure_virtual_004fc280;
  lVar4 = FUN_002fba38();
  if (lVar4 != 0) {
    puVar1 = (undefined8 *)(lVar4 + 0x18);
    do {
      if ((QTextCodec *)*puVar1 != this) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    uVar5 = FUN_00301a40();
    FUN_0019d4a4(auStack_10,uVar5);
    local_8 = this;
    FUN_00304010(lVar4 + 0x10);
    pNVar8 = *(Node **)(lVar4 + 0x20);
    lVar7 = *(long *)(pNVar8 + 8) + 8;
    do {
      if (*(long *)(pNVar8 + 8) + 8 + (ulong)*(uint *)(pNVar8 + 0x20) * 8 == lVar7)
      goto LAB_003033d4;
      pNVar6 = *(Node **)(lVar7 + -8);
      lVar7 = lVar7 + 8;
    } while (pNVar8 == pNVar6);
    while (*(Node **)(lVar4 + 0x20) != pNVar6) {
      if (*(QTextCodec **)(pNVar6 + 0x18) == this) {
        pNVar6 = (Node *)FUN_00303a2c((undefined8 *)(lVar4 + 0x20),pNVar6);
      }
      else {
        pNVar6 = (Node *)QHashData::nextNode(pNVar6);
      }
    }
LAB_003033d4:
    FUN_0019663c(auStack_10);
  }
  return;
}

