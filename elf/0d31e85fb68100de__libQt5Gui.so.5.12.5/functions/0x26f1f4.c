// 功能：功能未能确认；可见调用方 QFontPrivate::QFontPrivate。
// rea decompile_all
// name: FUN_0026f1f4
// address: 0x26f1f4
// body: available
// range: 0x26f1f4-0x26f2e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026f1f4(undefined8 *param_1,undefined8 *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined8 uVar5;
  
  *param_1 = *param_2;
  FUN_001f36c8();
  param_1[1] = param_2[1];
  FUN_001f36c8();
  FUN_00200494(param_1 + 2,param_2 + 2);
  uVar3 = *(undefined2 *)(param_2 + 5);
  bVar1 = *(byte *)((long)param_2 + 0x2b);
  param_1[3] = param_2[3];
  uVar5 = param_2[4];
  *(undefined2 *)(param_1 + 5) = uVar3;
  *(undefined1 *)((long)param_1 + 0x2a) = *(undefined1 *)((long)param_2 + 0x2a);
  bVar1 = bVar1 & 0x7f;
  *(byte *)((long)param_1 + 0x2b) = *(byte *)((long)param_1 + 0x2b) & 0x80 | bVar1;
  *(byte *)((long)param_1 + 0x2b) = bVar1 | *(byte *)((long)param_2 + 0x2b) & 0x80;
  *(byte *)((long)param_1 + 0x2c) =
       *(byte *)((long)param_1 + 0x2c) & 0xfc | *(byte *)((long)param_2 + 0x2c) & 3;
  *(ushort *)((long)param_1 + 0x2c) =
       *(ushort *)((long)param_1 + 0x2c) & 0xc000 |
       *(ushort *)((long)param_1 + 0x2c) & 3 | (*(ushort *)((long)param_2 + 0x2c) >> 2 & 0xfff) << 2
  ;
  *(byte *)((long)param_1 + 0x2d) =
       *(byte *)((long)param_1 + 0x2d) & 0x3f | *(byte *)((long)param_2 + 0x2d) & 0xc0;
  bVar2 = *(byte *)((long)param_1 + 0x2e);
  bVar1 = *(byte *)((long)param_2 + 0x2e) & 1;
  *(byte *)((long)param_1 + 0x2e) = bVar2 & 0xfe | bVar1;
  *(byte *)((long)param_1 + 0x2e) =
       bVar2 & 0xfc | bVar1 | (*(byte *)((long)param_2 + 0x2e) >> 1 & 1) << 1;
  uVar4 = *(ushort *)((long)param_2 + 0x2e);
  param_1[4] = uVar5;
  *(ushort *)((long)param_1 + 0x2e) =
       *(ushort *)((long)param_1 + 0x2e) & 3 |
       (ushort)(((uint)((long)((ulong)uVar4 << 0x30) >> 0x32) & 0x3fff) << 2);
  return;
}

