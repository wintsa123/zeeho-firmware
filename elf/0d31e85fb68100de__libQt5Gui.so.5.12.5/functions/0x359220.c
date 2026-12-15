// 功能：构造 QPen 对象。
// rea decompile_all
// name: QPen::QPen
// address: 0x359220
// body: available
// range: 0x359220-0x3593f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QPen::QPen(Qt::PenStyle) */

void __thiscall QPen::QPen(QPen *this,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  QBrush aQStack_8 [8];
  
  if (param_2 == 0) {
    iVar2 = FUN_001f36c0(&DAT_004a30f0);
    if (iVar2 < -1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x3593f4);
      (*pcVar1)();
    }
    if (((DAT_004a30f8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_004a30f8), iVar2 != 0)) {
      QBrush::QBrush(aQStack_8,2,1);
      puVar3 = operator_new(0x48);
      *puVar3 = 1;
      QBrush::QBrush((QBrush *)(puVar3 + 4));
      *(undefined8 *)(puVar3 + 0xc) = 0;
      *(undefined8 **)(puVar3 + 10) = &QArrayData::shared_null;
      *(undefined8 *)(puVar3 + 0xe) = 0x4000000000000000;
      *(byte *)(puVar3 + 0x10) = *(byte *)(puVar3 + 0x10) & 0xfe | 2;
      *(undefined8 *)(puVar3 + 2) = 0x3ff0000000000000;
      QBrush::operator=((QBrush *)(puVar3 + 4),aQStack_8);
      DAT_004a3100 = puVar3;
      puVar3[6] = 0;
      puVar3[7] = 0x10;
      puVar3[8] = 0x40;
      QBrush::~QBrush(aQStack_8);
      DAT_004a30f0 = 0xffffffff;
      __cxa_guard_release(&DAT_004a30f8);
      __cxa_atexit(FUN_00359450,&DAT_004a3100,&PTR_LOOP_004988d8);
    }
    *(undefined4 **)this = DAT_004a3100;
    FUN_00205278();
  }
  else {
    QBrush::QBrush(aQStack_8,2,1);
    puVar3 = operator_new(0x48);
    *puVar3 = 1;
    QBrush::QBrush((QBrush *)(puVar3 + 4));
    *(undefined8 *)(puVar3 + 0xc) = 0;
    *(undefined8 **)(puVar3 + 10) = &QArrayData::shared_null;
    *(undefined8 *)(puVar3 + 0xe) = 0x4000000000000000;
    *(byte *)(puVar3 + 0x10) = *(byte *)(puVar3 + 0x10) & 0xfe | 2;
    *(undefined8 *)(puVar3 + 2) = 0x3ff0000000000000;
    QBrush::operator=((QBrush *)(puVar3 + 4),aQStack_8);
    *(undefined4 **)this = puVar3;
    puVar3[6] = param_2;
    puVar3[7] = 0x10;
    puVar3[8] = 0x40;
    QBrush::~QBrush(aQStack_8);
  }
  return;
}

