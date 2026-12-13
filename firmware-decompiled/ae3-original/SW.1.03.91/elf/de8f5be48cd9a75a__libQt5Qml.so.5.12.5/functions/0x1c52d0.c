// 功能：功能未能确认；可见调用方 QV4::MemoryManager::sweep。
// rea decompile_all
// name: FUN_001c52d0
// address: 0x1c52d0
// body: available
// range: 0x1c52d0-0x1c5467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c52d0(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  char cVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long local_20;
  undefined8 uStack_18;
  long local_10;
  undefined8 uStack_8;
  
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar1 = *(undefined8 **)(param_1 + 0x18);
  local_20 = param_1;
  uStack_18 = param_2;
  local_10 = param_1;
  uStack_8 = param_2;
  for (lVar7 = ((long)puVar1 - (long)puVar5 >> 3) * -0x5555555555555555 >> 2; puVar6 = puVar5,
      0 < lVar7; lVar7 = lVar7 + -1) {
    cVar4 = FUN_001c5264(&local_10,puVar5);
    if (cVar4 != '\0') goto LAB_001c5420;
    cVar4 = FUN_001c5264(&local_10,puVar5 + 3);
    puVar6 = puVar5 + 3;
    if (cVar4 != '\0') goto LAB_001c5420;
    cVar4 = FUN_001c5264(&local_10,puVar5 + 6);
    puVar6 = puVar5 + 6;
    if (cVar4 != '\0') goto LAB_001c5420;
    puVar6 = puVar5 + 9;
    puVar5 = puVar5 + 0xc;
    cVar4 = FUN_001c5264(&local_10,puVar6);
    if (cVar4 != '\0') goto LAB_001c5420;
  }
  lVar7 = ((long)puVar1 - (long)puVar5 >> 3) * -0x5555555555555555;
  if (lVar7 == 2) {
LAB_001c5404:
    cVar4 = FUN_001c5264(&local_10,puVar5);
    puVar6 = puVar5;
    if (cVar4 == '\0') {
      puVar5 = puVar5 + 3;
LAB_001c53b0:
      cVar4 = FUN_001c5264(&local_10,puVar5);
      puVar6 = puVar5;
      if (cVar4 == '\0') goto LAB_001c53c4;
    }
  }
  else {
    if (lVar7 != 3) {
      if (lVar7 == 1) goto LAB_001c53b0;
LAB_001c53c4:
      puVar6 = puVar1;
      goto LAB_001c53c8;
    }
    cVar4 = FUN_001c5264(&local_10,puVar5);
    if (cVar4 == '\0') {
      puVar5 = puVar5 + 3;
      goto LAB_001c5404;
    }
  }
LAB_001c5420:
  if (puVar1 != puVar6) {
    puVar5 = puVar6;
    while (puVar3 = puVar5, puVar5 = puVar3 + 3, puVar1 != puVar5) {
      cVar4 = FUN_001c5264(&local_20,puVar5);
      if (cVar4 == '\0') {
        uVar2 = puVar3[4];
        *puVar6 = *puVar5;
        puVar6[1] = uVar2;
        puVar6[2] = puVar3[5];
        puVar6 = puVar6 + 3;
      }
    }
  }
LAB_001c53c8:
  if (*(undefined8 **)(param_1 + 0x18) != puVar6) {
    *(undefined8 **)(param_1 + 0x18) = puVar6;
  }
  return;
}

