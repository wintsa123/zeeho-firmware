// 功能：功能未能确认；函数体调用了 FUN_00139364、FUN_0013d448。
// rea decompile_all
// name: FUN_0013d540
// address: 0x13d540
// body: available
// range: 0x13d540-0x13d6d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013d540(undefined8 *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  byte **ppbVar3;
  byte *extraout_x13;
  byte *extraout_x13_00;
  byte *pbVar4;
  byte *extraout_x13_01;
  byte *extraout_x13_02;
  undefined8 *extraout_x14;
  undefined8 *extraout_x14_00;
  undefined8 *puVar5;
  undefined8 *extraout_x14_01;
  undefined8 *extraout_x14_02;
  byte *local_8;
  
  local_8 = (byte *)*param_1;
  ppbVar3 = &local_8;
  FUN_00139364(ppbVar3,param_1[2]);
  pbVar4 = extraout_x13;
  puVar5 = extraout_x14;
  if (extraout_x13 <= local_8) {
LAB_0013d68c:
    uVar2 = 0;
    goto LAB_0013d5c8;
  }
  bVar1 = *local_8;
  if (bVar1 == 0x5b || bVar1 == 0x5d) {
    local_8 = local_8 + 1;
LAB_0013d58c:
    uVar2 = 0;
  }
  else if (bVar1 == 0x7b) {
    uVar2 = FUN_0013d448(ppbVar3,extraout_x13);
    pbVar4 = extraout_x13_00;
    puVar5 = extraout_x14_00;
  }
  else if (bVar1 == 0x28) {
    uVar2 = FUN_001393c8(ppbVar3,extraout_x13);
    pbVar4 = extraout_x13_01;
    puVar5 = extraout_x14_01;
  }
  else if (bVar1 == 0x3c) {
    if ((local_8 + 1 < extraout_x13) && (local_8[1] == 0x3c)) {
LAB_0013d620:
      local_8 = local_8 + 2;
      goto LAB_0013d58c;
    }
    uVar2 = FUN_001394c4(ppbVar3,extraout_x13);
    pbVar4 = extraout_x13_02;
    puVar5 = extraout_x14_02;
  }
  else {
    if (bVar1 != 0x3e) {
      if (bVar1 == 0x2f) {
        local_8 = local_8 + 1;
      }
      for (; local_8 < extraout_x13; local_8 = local_8 + 1) {
        bVar1 = *local_8;
        if ((((bVar1 < 0x3f) && ((0x5000832100003601U >> ((ulong)bVar1 & 0x3f) & 1) != 0)) ||
            ((bVar1 & 0xdf) == 0x5b)) || ((bVar1 & 0xdf) == 0x5d)) {
          uVar2 = 0;
          goto LAB_0013d5b8;
        }
      }
      goto LAB_0013d68c;
    }
    if ((local_8 + 1 < extraout_x13) && (local_8[1] == 0x3e)) goto LAB_0013d620;
    uVar2 = 3;
    local_8 = local_8 + 1;
  }
  if (local_8 < pbVar4) {
LAB_0013d5b8:
    if ((byte *)*puVar5 == local_8) {
      uVar2 = 3;
    }
  }
LAB_0013d5c8:
  if (pbVar4 < local_8) {
    local_8 = pbVar4;
  }
  *(undefined4 *)(puVar5 + 3) = uVar2;
  *puVar5 = local_8;
  return;
}

