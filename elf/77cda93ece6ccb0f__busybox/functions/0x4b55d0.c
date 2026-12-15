// 功能：功能未能确认；函数体调用了 FUN_004a5984、FUN_00429608。
// rea decompile_all
// name: FUN_004b55d0
// address: 0x4b55d0
// body: available
// range: 0x4b55d0-0x4b579b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004b55d0(long param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  ulong uVar7;
  long *plVar8;
  char *pcVar9;
  ulong uVar10;
  long lVar11;
  
  lVar2 = DAT_00529358;
  if (*(long *)(DAT_00529358 + 0xf8) == 0) {
    uVar3 = FUN_004a5984(0x208);
    *(undefined8 *)(lVar2 + 0xf8) = uVar3;
  }
  plVar8 = (long *)(param_1 + 8);
  if (*(long *)(param_1 + 8) == 0) {
    uVar7 = 0;
    do {
      if (*(long *)(*(long *)(lVar2 + 0xf8) + uVar7 * 8) != 0) {
        FUN_00429608("trap -- ");
        FUN_004b5528(*(undefined8 *)(*(long *)(lVar2 + 0xf8) + uVar7 * 8));
        uVar3 = FUN_004ca38c(uVar7 & 0xffffffff);
        FUN_00429608(&DAT_0050f016,uVar3);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != 0x41);
    return 0;
  }
  FUN_004a73a4(*(long *)(param_1 + 8),0,10);
  if (*DAT_00529350 == 0) {
    pcVar9 = (char *)0x0;
    goto LAB_004b5690;
  }
  if (*(long *)(param_1 + 0x10) == 0) {
    FUN_004a516c("trap: invalid arguments");
    return 1;
  }
  pcVar6 = *(char **)(param_1 + 8);
  if (*pcVar6 == '-') {
    pcVar9 = (char *)0x0;
    if (pcVar6[1] != '\0') {
      if (pcVar6[1] == '-') {
        if (pcVar6[2] == '\0') {
          plVar8 = (long *)(param_1 + 0x10);
        }
      }
      goto LAB_004b5778;
    }
  }
  else {
LAB_004b5778:
    pcVar9 = (char *)*plVar8;
  }
  plVar8 = plVar8 + 1;
LAB_004b5690:
  uVar3 = 0;
  while (*plVar8 != 0) {
    uVar7 = FUN_004ca1f4();
    plVar1 = plVar8 + 1;
    if ((int)uVar7 < 0) {
      uVar3 = 1;
      FUN_004a516c("trap: %s: invalid signal specification",*plVar8);
      plVar8 = plVar1;
    }
    else {
      uVar10 = -(uVar7 >> 0x1f & 1) & 0xfffffff800000000 | (uVar7 & 0xffffffff) << 3;
      FUN_00437fd0(*(undefined8 *)(*(long *)(lVar2 + 0xf8) + uVar10));
      lVar11 = *(long *)(lVar2 + 0xf8);
      uVar4 = FUN_004a59b4(pcVar9);
      *(undefined8 *)(lVar11 + uVar10) = uVar4;
      plVar8 = plVar1;
      if ((int)uVar7 != 0) {
        if (pcVar9 == (char *)0x0) {
          puVar5 = (undefined1 *)FUN_004b4480(uVar7 & 0xffffffff);
        }
        else {
          puVar5 = &LAB_004b5514;
          if (*pcVar9 == '\0') {
            puVar5 = (undefined1 *)0x1;
          }
        }
        FUN_004b55a8(uVar7 & 0xffffffff,puVar5);
      }
    }
  }
  return uVar3;
}

