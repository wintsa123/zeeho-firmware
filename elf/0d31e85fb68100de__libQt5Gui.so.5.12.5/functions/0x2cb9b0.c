// 功能：功能未能确认；可见对 QFont::QFont 的调用。
// rea decompile_all
// name: FUN_002cb9b0
// address: 0x2cb9b0
// body: available
// range: 0x2cb9b0-0x2cbb07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002cb9b0(long *param_1,undefined8 param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  long lVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  QFont aQStack_38 [16];
  undefined4 local_28;
  undefined8 local_24;
  undefined2 local_1c;
  byte local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar3 = *(int *)(*param_1 + 4);
  uVar9 = *(uint *)(*param_1 + 8);
  cVar5 = FUN_001f4c20();
  uVar1 = iVar3 + 1;
  uVar9 = uVar9 & 0x7fffffff;
  if ((cVar5 == '\0') && (uVar1 <= uVar9)) {
    lVar6 = FUN_002c9fa8(*param_1);
    if (lVar6 != 0) {
      FUN_002cb3b0(lVar6,param_2);
    }
  }
  else {
    FUN_002cb3b0(&local_50,param_2);
    iVar3 = *(int *)(*param_1 + 4);
    if (uVar9 > uVar1 || uVar1 == uVar9) {
      uVar8 = *(uint *)(*param_1 + 8) & 0x7fffffff;
    }
    else {
      uVar8 = iVar3 + 1;
    }
    FUN_002cb734(param_1,iVar3,uVar8,(ulong)(uVar9 <= uVar1 && uVar1 != uVar9) << 3);
    puVar7 = (undefined8 *)FUN_002c9fa8(*param_1);
    if (puVar7 != (undefined8 *)0x0) {
      *puVar7 = local_50;
      puVar7[1] = local_48;
      *(undefined4 *)(puVar7 + 2) = local_40;
      QFont::QFont((QFont *)(puVar7 + 3),aQStack_38);
      *(undefined4 *)(puVar7 + 5) = local_28;
      *(undefined8 *)((long)puVar7 + 0x2c) = local_24;
      *(undefined2 *)((long)puVar7 + 0x34) = local_1c;
      bVar4 = *(byte *)(puVar7 + 7);
      *(byte *)(puVar7 + 7) = bVar4 & 0xfe | local_18 & 1;
      bVar2 = local_18 & 1 | (local_18 >> 1 & 1) << 1;
      *(byte *)(puVar7 + 7) = bVar4 & 0xfc | bVar2;
      *(byte *)(puVar7 + 7) = bVar4 & 0xf8 | bVar2 | (local_18 >> 2 & 1) << 2;
      puVar7[8] = local_10;
      puVar7[9] = local_8;
      local_10 = 0;
      local_8 = 0;
    }
    FUN_002cb610(&local_50);
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

