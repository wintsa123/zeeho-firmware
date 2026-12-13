// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 6 处的操作。
// rea decompile_all
// name: QPainterPath::ensureData_helper
// address: 0x342c20
// body: available
// range: 0x342c20-0x342d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QPainterPath::ensureData_helper() */

void __thiscall QPainterPath::ensureData_helper(QPainterPath *this)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  puVar3 = operator_new(0x68);
  puVar5 = puVar3 + 2;
  *puVar3 = 1;
  puVar3[4] = 0;
  puVar3[5] = 0;
  *(undefined8 **)(puVar3 + 2) = &QArrayData::shared_null;
  *(byte *)(puVar3 + 0x16) = *(byte *)(puVar3 + 0x16) & 0xf0;
  uVar1 = _typeinfo;
  *(undefined8 *)(puVar3 + 6) = 0;
  *(undefined8 *)(puVar3 + 8) = 0;
  *(undefined8 *)(puVar3 + 10) = 0;
  *(undefined8 *)(puVar3 + 0xc) = 0;
  *(undefined8 *)(puVar3 + 0xe) = 0;
  *(undefined8 *)(puVar3 + 0x10) = 0;
  *(undefined8 *)(puVar3 + 0x12) = 0;
  *(undefined8 *)(puVar3 + 0x14) = 0;
  *(undefined8 *)(puVar3 + 0x18) = 0;
  if ((uVar1 & 0x7fffffff) < 0x10) {
    FUN_0031b280(puVar5,QArrayData::shared_null._4_4_,0x10,0);
  }
  cVar2 = FUN_0031d600(puVar5);
  if ((cVar2 != '\0') && (lVar6 = *(long *)(puVar3 + 2), lVar4 = FUN_00346fe8(0,2), lVar6 != lVar4))
  {
    *(byte *)(*(long *)(puVar3 + 2) + 0xb) = *(byte *)(*(long *)(puVar3 + 2) + 0xb) | 0x80;
  }
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  FUN_0031d614(puVar5,&local_18);
  puVar5 = *(undefined4 **)this;
  if ((puVar3 != puVar5) && (*(undefined4 **)this = puVar3, puVar5 != (undefined4 *)0x0)) {
    FUN_00341cc4();
  }
  return;
}

