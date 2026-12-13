// 功能：功能未能确认；可见对 QBrush::QBrush、QBrush 的调用。
// rea decompile_all
// name: QPen::detach
// address: 0x359534
// body: available
// range: 0x359534-0x359623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPen::detach() */

void __thiscall QPen::detach(QPen *this)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined8 uVar9;
  
  iVar5 = FUN_001f36c0(*(undefined8 *)this);
  if (iVar5 != 1) {
    puVar6 = operator_new(0x48);
    puVar7 = *(undefined4 **)this;
    *puVar6 = *puVar7;
    *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar7 + 2);
    QBrush::QBrush((QBrush *)(puVar6 + 4),(QBrush *)(puVar7 + 4));
    puVar6[6] = puVar7[6];
    puVar6[7] = puVar7[7];
    puVar6[8] = puVar7[8];
    FUN_00326ab8(puVar6 + 10,puVar7 + 10);
    bVar1 = *(byte *)(puVar7 + 0x10);
    bVar2 = *(byte *)(puVar6 + 0x10);
    *(undefined8 *)(puVar6 + 0xc) = *(undefined8 *)(puVar7 + 0xc);
    uVar9 = *(undefined8 *)(puVar7 + 0xe);
    *(byte *)(puVar6 + 0x10) = bVar2 & 0xfe | bVar1 & 1;
    bVar3 = *(byte *)(puVar7 + 0x10);
    *(undefined8 *)(puVar6 + 0xe) = uVar9;
    *(byte *)(puVar6 + 0x10) = bVar2 & 0xfc | bVar1 & 1 | (bVar3 >> 1 & 1) << 1;
    cVar4 = FUN_00205294(*(undefined8 *)this);
    if ((cVar4 == '\0') && (pvVar8 = *(void **)this, pvVar8 != (void *)0x0)) {
      FUN_00326b94((long)pvVar8 + 0x28);
      QBrush::~QBrush((QBrush *)((long)pvVar8 + 0x10));
      operator_delete(pvVar8);
    }
    *puVar6 = 1;
    *(undefined4 **)this = puVar6;
  }
  return;
}

