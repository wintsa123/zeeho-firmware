// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 param_1 偏移 0x90 处的操作。
// rea decompile_all
// name: FUN_0042ddb8
// address: 0x42ddb8
// body: available
// range: 0x42ddb8-0x42de13 inclusive
// range: 0x42de18-0x42de9b inclusive
// range: 0x42dea0-0x42df23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042ddb8(long param_1)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  plVar4 = *(long **)(param_1 + 0xa0);
  uVar1 = plVar4[3];
  if (uVar1 < (ulong)plVar4[4]) {
    if (*(int *)(param_1 + 0xc0) < 1) {
      iVar2 = FUN_004305c0(param_1,*(long *)(param_1 + 0x20),
                           *(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x20));
    }
    else {
      iVar2 = FUN_0042d998(param_1,uVar1,(long)(plVar4[4] - uVar1) >> 2);
    }
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    plVar4 = *(long **)(param_1 + 0xa0);
  }
  lVar5 = *plVar4 - plVar4[1] >> 2;
  if (lVar5 != 0) {
    lVar6 = *(long *)(param_1 + 0x98);
    iVar2 = (**(code **)(lVar6 + 0x20))(lVar6);
    if (iVar2 < 1) {
      *(undefined8 *)(*(long *)(param_1 + 0xa0) + 0x58) =
           *(undefined8 *)(*(long *)(param_1 + 0xa0) + 0x60);
      iVar2 = (**(code **)(lVar6 + 0x30))
                        (lVar6,*(long *)(param_1 + 0xa0) + 0x58,*(undefined8 *)(param_1 + 0x18),
                         *(undefined8 *)(param_1 + 0x10),lVar5);
      lVar5 = (long)iVar2 - (*(long *)(param_1 + 0x10) - *(long *)(param_1 + 0x18));
      *(long *)(param_1 + 8) = *(long *)(param_1 + 0x18) + (long)iVar2;
    }
    else {
      lVar5 = iVar2 * lVar5;
    }
    lVar5 = (**(code **)(*(long *)(param_1 + 0xd8) + 0x80))(param_1,lVar5,1);
    if (lVar5 == -1) {
      lVar5 = tpidr_el0;
      if (*(int *)((undefined *)0x80 + lVar5) != 0x1d) {
        return 0xffffffff;
      }
    }
    else {
      uVar3 = *(undefined8 *)(param_1 + 8);
      (*(undefined8 **)(param_1 + 0xa0))[1] = **(undefined8 **)(param_1 + 0xa0);
      *(undefined8 *)(param_1 + 0x10) = uVar3;
    }
  }
  *(undefined8 *)(param_1 + 0x90) = 0xffffffffffffffff;
  return 0;
}

