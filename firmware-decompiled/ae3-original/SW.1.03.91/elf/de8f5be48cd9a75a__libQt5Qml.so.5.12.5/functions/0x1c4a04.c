// 功能：功能未能确认；可见对 POPCOUNT 的调用。
// rea decompile_all
// name: FUN_001c4a04
// address: 0x1c4a04
// body: available
// range: 0x1c4a04-0x1c4b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c4a04(undefined8 *param_1)

{
  ulong *puVar1;
  char cVar2;
  undefined8 uVar3;
  ulong *puVar4;
  ulong uVar5;
  uint uVar6;
  long extraout_x11;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[2] = 0;
  puVar8 = (undefined8 *)param_1[0xe];
  for (puVar7 = (undefined8 *)param_1[0xd]; puVar8 != puVar7; puVar7 = puVar7 + 1) {
    cVar2 = FUN_001c4730(*puVar7,param_1[0xc]);
    if (cVar2 == '\0') {
      do {
        puVar8 = puVar8 + -1;
        if (puVar7 == puVar8) goto LAB_001c4a98;
        cVar2 = FUN_001c4730(*puVar8,param_1[0xc]);
      } while (cVar2 == '\0');
      uVar3 = *puVar7;
      *puVar7 = *puVar8;
      *puVar8 = uVar3;
    }
  }
LAB_001c4a98:
  for (puVar7 = (undefined8 *)param_1[0xd]; puVar7 != puVar8; puVar7 = puVar7 + 1) {
    FUN_001c4930(*puVar7,param_1 + 3,8);
    uVar6 = 0;
    puVar4 = (ulong *)(extraout_x11 + 0x200);
    do {
      puVar1 = puVar4 + 1;
      uVar5 = *puVar4 | puVar4[0x20];
      uVar6 = uVar6 + (byte)(POPCOUNT((char)uVar5) + POPCOUNT((char)(uVar5 >> 8)) +
                             POPCOUNT((char)(uVar5 >> 0x10)) + POPCOUNT((char)(uVar5 >> 0x18)) +
                             POPCOUNT((char)(uVar5 >> 0x20)) + POPCOUNT((char)(uVar5 >> 0x28)) +
                             POPCOUNT((char)(uVar5 >> 0x30)) + POPCOUNT((char)(uVar5 >> 0x38)));
      puVar4 = puVar1;
    } while (puVar1 != (ulong *)(extraout_x11 + 0x300));
    param_1[2] = param_1[2] + (ulong)uVar6;
  }
  puVar9 = (undefined8 *)param_1[0xe];
  for (puVar8 = puVar7; puVar9 != puVar8; puVar8 = puVar8 + 1) {
    FUN_001c468c(param_1[0xb],*puVar8,0);
  }
  if (puVar7 != (undefined8 *)param_1[0xe]) {
    param_1[0xe] = puVar7;
  }
  return;
}

