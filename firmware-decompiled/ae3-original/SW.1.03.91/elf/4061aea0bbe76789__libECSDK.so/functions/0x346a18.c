// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00346a18
// address: 0x346a18
// body: available
// range: 0x346a18-0x346c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00346a18(undefined1 *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined1 uVar3;
  ulong uVar4;
  uint *__s;
  size_t sVar5;
  
  puVar1 = param_2 + 6;
  uVar4 = (ulong)*param_2 & 0x3f;
  sVar5 = 0x40 - (uVar4 + 1);
  __s = (uint *)((long)param_2 + uVar4 + 0x19);
  *(undefined1 *)((long)param_2 + uVar4 + 0x18) = 0x80;
  if (sVar5 < 8) {
    memset(__s,0,sVar5);
    FUN_00345fa0(param_2,puVar1,0x40);
    sVar5 = 0x38;
    __s = puVar1;
  }
  else {
    sVar5 = 0x38 - (uVar4 + 1);
  }
  memset(__s,0,sVar5);
  uVar2 = *param_2;
  *param_2 = uVar2 << 3;
  uVar3 = FUN_00329918(uVar2 << 3 & 0xf8);
  *(undefined1 *)(param_2 + 0x14) = uVar3;
  uVar3 = FUN_00329918(*(undefined1 *)((long)param_2 + 1));
  *(undefined1 *)((long)param_2 + 0x51) = uVar3;
  uVar3 = FUN_00329918(*(undefined1 *)((long)param_2 + 2));
  *(undefined1 *)((long)param_2 + 0x52) = uVar3;
  uVar3 = FUN_00329918(*(undefined1 *)((long)param_2 + 3));
  *(undefined1 *)((long)param_2 + 0x53) = uVar3;
  uVar3 = FUN_00329918((char)param_2[1]);
  *(undefined1 *)(param_2 + 0x15) = uVar3;
  uVar3 = FUN_00329918(*(undefined1 *)((long)param_2 + 5));
  *(undefined1 *)((long)param_2 + 0x55) = uVar3;
  uVar3 = FUN_00329918(*(undefined1 *)((long)param_2 + 6));
  *(undefined1 *)((long)param_2 + 0x56) = uVar3;
  uVar3 = FUN_00329918(*(undefined1 *)((long)param_2 + 7));
  *(undefined1 *)((long)param_2 + 0x57) = uVar3;
  FUN_00345fa0(param_2,puVar1,0x40);
  uVar3 = FUN_00329918((char)param_2[2]);
  *param_1 = uVar3;
  uVar3 = FUN_00329918(*(undefined1 *)((long)param_2 + 9));
  param_1[1] = uVar3;
  uVar3 = FUN_00329918(*(undefined1 *)((long)param_2 + 10));
  param_1[2] = uVar3;
  uVar3 = FUN_00329918(*(undefined1 *)((long)param_2 + 0xb));
  param_1[3] = uVar3;
  uVar3 = FUN_00329918((char)param_2[3]);
  param_1[4] = uVar3;
  uVar3 = FUN_00329918(*(undefined1 *)((long)param_2 + 0xd));
  param_1[5] = uVar3;
  uVar3 = FUN_00329918(*(undefined1 *)((long)param_2 + 0xe));
  param_1[6] = uVar3;
  uVar3 = FUN_00329918(*(undefined1 *)((long)param_2 + 0xf));
  param_1[7] = uVar3;
  uVar3 = FUN_00329918((char)param_2[4]);
  param_1[8] = uVar3;
  uVar3 = FUN_00329918(*(undefined1 *)((long)param_2 + 0x11));
  param_1[9] = uVar3;
  uVar3 = FUN_00329918(*(undefined1 *)((long)param_2 + 0x12));
  param_1[10] = uVar3;
  uVar3 = FUN_00329918(*(undefined1 *)((long)param_2 + 0x13));
  param_1[0xb] = uVar3;
  uVar3 = FUN_00329918((char)param_2[5]);
  param_1[0xc] = uVar3;
  uVar3 = FUN_00329918(*(undefined1 *)((long)param_2 + 0x15));
  param_1[0xd] = uVar3;
  uVar3 = FUN_00329918(*(undefined1 *)((long)param_2 + 0x16));
  param_1[0xe] = uVar3;
  uVar3 = FUN_00329918(*(undefined1 *)((long)param_2 + 0x17));
  param_1[0xf] = uVar3;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  param_2[0x20] = 0;
  param_2[0x21] = 0;
  param_2[0x22] = 0;
  param_2[0x23] = 0;
  param_2[0x24] = 0;
  param_2[0x25] = 0;
  return;
}

