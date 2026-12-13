// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 0x18 处的操作。
// rea decompile_all
// name: QPainterPath::detach_helper
// address: 0x342a60
// body: available
// range: 0x342a60-0x342b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterPath::detach_helper() */

void __thiscall QPainterPath::detach_helper(QPainterPath *this)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 local_8;
  
  lVar9 = *(long *)this;
  puVar5 = operator_new(0x68);
  *puVar5 = 1;
  puVar5[4] = *(undefined4 *)(lVar9 + 0x10);
  puVar5[5] = *(undefined4 *)(lVar9 + 0x14);
  uVar8 = *(undefined8 *)(lVar9 + 0x20);
  *(undefined8 *)(puVar5 + 6) = *(undefined8 *)(lVar9 + 0x18);
  *(undefined8 *)(puVar5 + 8) = uVar8;
  uVar8 = *(undefined8 *)(lVar9 + 0x30);
  *(undefined8 *)(puVar5 + 10) = *(undefined8 *)(lVar9 + 0x28);
  *(undefined8 *)(puVar5 + 0xc) = uVar8;
  *(undefined8 **)(puVar5 + 2) = &QArrayData::shared_null;
  uVar8 = *(undefined8 *)(lVar9 + 0x40);
  *(undefined8 *)(puVar5 + 0xe) = *(undefined8 *)(lVar9 + 0x38);
  *(undefined8 *)(puVar5 + 0x10) = uVar8;
  uVar8 = *(undefined8 *)(lVar9 + 0x50);
  *(undefined8 *)(puVar5 + 0x12) = *(undefined8 *)(lVar9 + 0x48);
  *(undefined8 *)(puVar5 + 0x14) = uVar8;
  bVar4 = *(byte *)(puVar5 + 0x16);
  bVar1 = (*(byte *)(lVar9 + 0x58) >> 1 & 1) << 1;
  bVar3 = bVar4 & 1 | bVar1;
  *(byte *)(puVar5 + 0x16) = bVar4 & 0xfc | bVar3;
  bVar2 = (*(byte *)(lVar9 + 0x58) >> 2 & 1) << 2;
  *(byte *)(puVar5 + 0x16) = bVar4 & 0xf8 | bVar3 | bVar2;
  *(byte *)(puVar5 + 0x16) = bVar4 & 0xf0 | bVar1 | bVar2 | (*(byte *)(lVar9 + 0x58) >> 3 & 1) << 3;
  puVar6 = *(undefined8 **)(lVar9 + 8);
  *(undefined8 *)(puVar5 + 0x18) = 0;
  if (puVar6 != &QArrayData::shared_null) {
    FUN_00346ffc(&local_8,lVar9 + 8);
    uVar8 = *(undefined8 *)(puVar5 + 2);
    *(undefined8 *)(puVar5 + 2) = local_8;
    local_8 = uVar8;
    FUN_003468c4(&local_8);
  }
  puVar7 = *(undefined4 **)this;
  if ((puVar5 != puVar7) && (*(undefined4 **)this = puVar5, puVar7 != (undefined4 *)0x0)) {
    FUN_00341cc4();
  }
  return;
}

