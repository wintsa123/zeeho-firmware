// 功能：功能未能确认；函数体调用了 FUN_0035d1b0、FUN_0036d044。
// rea decompile_all
// name: FUN_0035d1d0
// address: 0x35d1d0
// body: available
// range: 0x35d1d0-0x35d413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035d1d0(long *param_1,long *param_2,long *param_3,long param_4,long param_5,long param_6)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_8 [8];
  
  plVar2 = (long *)*param_2;
  lVar5 = *plVar2;
  *param_1 = (long)plVar2;
  *param_2 = 0;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_4 + 1);
  lVar4 = plVar2[1];
  param_1[2] = param_5;
  param_1[3] = param_6;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  FUN_0035d1b0(plVar2,(int)(lVar4 - lVar5 >> 3) * -0x49249249);
  if (*(long *)(param_4 + 0x70) == 0) {
    FUN_0036d044(auStack_8);
    FUN_00359164(param_4 + 0x30,auStack_8);
    FUN_00358eb0(auStack_8);
    puVar3 = (undefined8 *)FUN_00358e0c(param_4 + 0x30);
    *(undefined8 *)(param_4 + 0x70) = *puVar3;
  }
  param_1[4] = *(long *)(param_4 + 0x70);
  if ((*(byte *)(param_1 + 1) & 0x12) == 0x12) {
    if (*(long *)(param_4 + 0x90) == 0) {
      FUN_0036d4dc(auStack_8);
      FUN_00359164(param_4 + 0x30,auStack_8);
      FUN_00358eb0(auStack_8);
      puVar3 = (undefined8 *)FUN_00358e0c(param_4 + 0x30);
      *(undefined8 *)(param_4 + 0x90) = *puVar3;
    }
    lVar4 = *(long *)(param_4 + 0x90);
  }
  else {
    if (*(long *)(param_4 + 0x88) == 0) {
      FUN_0036d430(auStack_8);
      FUN_00359164(param_4 + 0x30,auStack_8);
      FUN_00358eb0(auStack_8);
      puVar3 = (undefined8 *)FUN_00358e0c(param_4 + 0x30);
      *(undefined8 *)(param_4 + 0x88) = *puVar3;
    }
    lVar4 = *(long *)(param_4 + 0x88);
  }
  lVar5 = *param_3;
  param_1[5] = lVar4;
  lVar4 = param_1[6];
  param_1[6] = lVar5;
  *param_3 = lVar4;
  lVar4 = param_1[7];
  param_1[7] = param_3[1];
  param_3[1] = lVar4;
  lVar4 = param_1[8];
  param_1[8] = param_3[2];
  param_3[2] = lVar4;
  lVar5 = param_1[7];
  lVar4 = param_1[6] + (lVar5 - param_1[6] & 0x7fffffff8U);
  if (lVar5 != lVar4) {
    lVar6 = lVar4;
    do {
      lVar1 = lVar6 + 8;
      FUN_00358e24(lVar6);
      lVar6 = lVar1;
    } while (lVar5 != lVar1);
    param_1[7] = lVar4;
  }
  lVar4 = param_1[9];
  param_1[9] = *(long *)(param_4 + 0x30);
  *(long *)(param_4 + 0x30) = lVar4;
  lVar4 = param_1[10];
  param_1[10] = *(long *)(param_4 + 0x38);
  *(long *)(param_4 + 0x38) = lVar4;
  lVar4 = param_1[0xb];
  param_1[0xb] = *(long *)(param_4 + 0x40);
  *(long *)(param_4 + 0x40) = lVar4;
  lVar5 = param_1[10];
  lVar4 = param_1[9] + (lVar5 - param_1[9] & 0x7fffffff8U);
  if (lVar5 != lVar4) {
    lVar6 = lVar4;
    do {
      lVar1 = lVar6 + 8;
      FUN_00358eb0(lVar6);
      lVar6 = lVar1;
    } while (lVar5 != lVar1);
    param_1[10] = lVar4;
  }
  return;
}

