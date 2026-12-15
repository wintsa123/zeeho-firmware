// 功能：功能未能确认；函数体调用了 FUN_00114bcc、FUN_001149ec。
// rea decompile_all
// name: FUN_00114cf8
// address: 0x114cf8
// body: available
// range: 0x114cf8-0x114f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114cf8(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    return;
  }
  FUN_00114bcc(param_1,0,0);
  iVar2 = param_1[9];
  uVar5 = param_1[8] * 0x40;
  uVar1 = iVar2 + uVar5;
  uVar5 = (uint)(uVar1 < uVar5) + ((uint)param_1[8] >> 0x1a);
  param_1[9] = iVar2 + 1;
  *(undefined1 *)((long)param_1 + (long)iVar2 + 0x29) = 0x80;
  if (iVar2 < 0x38) {
    while (iVar2 = param_1[9], iVar2 < 0x38) {
      param_1[9] = iVar2 + 1;
      *(undefined1 *)((long)param_1 + (long)iVar2 + 0x29) = 0;
    }
  }
  else {
    while (iVar2 = param_1[9], iVar2 < 0x40) {
      param_1[9] = iVar2 + 1;
      *(undefined1 *)((long)param_1 + (long)iVar2 + 0x29) = 0;
    }
    FUN_00114bcc(param_1,0,0);
    *(undefined8 *)((long)param_1 + 0x29) = 0;
    *(undefined8 *)((long)param_1 + 0x31) = 0;
    *(undefined8 *)((long)param_1 + 0x39) = 0;
    *(undefined8 *)((long)param_1 + 0x41) = 0;
    *(undefined8 *)((long)param_1 + 0x49) = 0;
    *(undefined8 *)((long)param_1 + 0x51) = 0;
    *(undefined8 *)((long)param_1 + 0x59) = 0;
  }
  *(char *)((long)param_1 + 99) = (char)(uVar5 >> 5);
  *(char *)((long)param_1 + 0x65) = (char)((uVar1 & 0x1fffffff) >> 0x15);
  *(undefined2 *)((long)param_1 + 0x61) = 0;
  *(char *)(param_1 + 0x19) = (char)(CONCAT44(uVar5,uVar1) >> 0x1d);
  *(char *)((long)param_1 + 0x66) = (char)((uVar1 & 0x1fffffff) >> 0xd);
  *(char *)((long)param_1 + 0x67) = (char)((uVar1 & 0x1fffffff) >> 5);
  *(char *)(param_1 + 0x1a) = (char)uVar1 * '\b';
  FUN_001149ec(param_1,(long)param_1 + 0x29);
  uVar3 = *param_1;
  *(char *)(param_1 + 0xb) = (char)uVar3;
  *(char *)((long)param_1 + 0x29) = (char)((uint)uVar3 >> 0x18);
  *(char *)((long)param_1 + 0x2a) = (char)((uint)uVar3 >> 0x10);
  uVar4 = param_1[1];
  *(char *)((long)param_1 + 0x2b) = (char)((uint)uVar3 >> 8);
  *(char *)(param_1 + 0xc) = (char)uVar4;
  *(char *)((long)param_1 + 0x2d) = (char)((uint)uVar4 >> 0x18);
  *(char *)((long)param_1 + 0x2e) = (char)((uint)uVar4 >> 0x10);
  uVar3 = param_1[2];
  *(char *)((long)param_1 + 0x2f) = (char)((uint)uVar4 >> 8);
  *(char *)(param_1 + 0xd) = (char)uVar3;
  *(char *)((long)param_1 + 0x31) = (char)((uint)uVar3 >> 0x18);
  *(char *)((long)param_1 + 0x32) = (char)((uint)uVar3 >> 0x10);
  uVar4 = param_1[3];
  *(char *)((long)param_1 + 0x33) = (char)((uint)uVar3 >> 8);
  *(char *)(param_1 + 0xe) = (char)uVar4;
  *(char *)((long)param_1 + 0x35) = (char)((uint)uVar4 >> 0x18);
  *(char *)((long)param_1 + 0x36) = (char)((uint)uVar4 >> 0x10);
  uVar3 = param_1[4];
  *(char *)((long)param_1 + 0x37) = (char)((uint)uVar4 >> 8);
  *(char *)(param_1 + 0xf) = (char)uVar3;
  *(char *)((long)param_1 + 0x39) = (char)((uint)uVar3 >> 0x18);
  *(char *)((long)param_1 + 0x3a) = (char)((uint)uVar3 >> 0x10);
  uVar4 = param_1[5];
  *(char *)((long)param_1 + 0x3b) = (char)((uint)uVar3 >> 8);
  *(char *)(param_1 + 0x10) = (char)uVar4;
  *(char *)((long)param_1 + 0x3d) = (char)((uint)uVar4 >> 0x18);
  *(char *)((long)param_1 + 0x3e) = (char)((uint)uVar4 >> 0x10);
  uVar3 = param_1[6];
  *(char *)((long)param_1 + 0x3f) = (char)((uint)uVar4 >> 8);
  *(char *)((long)param_1 + 0x41) = (char)((uint)uVar3 >> 0x18);
  *(char *)((long)param_1 + 0x42) = (char)((uint)uVar3 >> 0x10);
  *(char *)(param_1 + 0x11) = (char)uVar3;
  uVar4 = param_1[7];
  *(char *)((long)param_1 + 0x43) = (char)((uint)uVar3 >> 8);
  *(char *)(param_1 + 0x12) = (char)uVar4;
  *(char *)((long)param_1 + 0x45) = (char)((uint)uVar4 >> 0x18);
  *(char *)((long)param_1 + 0x46) = (char)((uint)uVar4 >> 0x10);
  *(char *)((long)param_1 + 0x47) = (char)((uint)uVar4 >> 8);
  *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 1;
  return;
}

