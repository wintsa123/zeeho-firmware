// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_004c6c48
// address: 0x4c6c48
// body: available
// range: 0x4c6c48-0x4c6d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c6c48(long param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  long local_7f8 [255];
  
  lVar4 = FUN_004a5254(*(undefined8 *)(param_1 + 0x20));
  if (lVar4 != 0) {
    uVar6 = *(uint *)(param_1 + 0x10);
    while (uVar6 != 0) {
      uVar6 = uVar6 - 1;
      lVar1 = param_1 + (ulong)uVar6 * 8;
      FUN_00437fd0(*(undefined8 *)(lVar1 + 0x28));
      *(undefined8 *)(lVar1 + 0x28) = 0;
    }
    FUN_00401980(local_7f8,0,0x7f8);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    uVar6 = 0;
    while (pcVar5 = (char *)FUN_004c5dc4(lVar4), pcVar5 != (char *)0x0) {
      if (*pcVar5 == '\0') {
        FUN_00437fd0();
      }
      else {
        uVar2 = uVar6 + 1;
        FUN_00437fd0(local_7f8[uVar6]);
        local_7f8[uVar6] = (long)pcVar5;
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
        if (uVar2 == *(uint *)(param_1 + 0x18)) {
          uVar2 = 0;
        }
        uVar6 = uVar2;
      }
    }
    FUN_0042a198(lVar4);
    uVar2 = *(uint *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x1c) != 0) {
      while (local_7f8[uVar6] == 0) {
        uVar6 = uVar6 + 1;
        if (uVar6 == uVar2) {
          uVar6 = 0;
        }
      }
    }
    uVar7 = 0;
    plVar8 = (long *)(param_1 + 0x28);
    while ((uVar7 != uVar2 && (lVar4 = local_7f8[uVar6], lVar4 != 0))) {
      uVar6 = uVar6 + 1;
      if (uVar2 == uVar6) {
        uVar6 = 0;
      }
      uVar3 = FUN_00401240(lVar4);
      if (0x3ff < uVar3) {
        *(undefined1 *)(lVar4 + 0x3ff) = 0;
      }
      uVar7 = uVar7 + 1;
      *plVar8 = lVar4;
      plVar8 = plVar8 + 1;
    }
    *(uint *)(param_1 + 0x10) = uVar7;
  }
  return;
}

