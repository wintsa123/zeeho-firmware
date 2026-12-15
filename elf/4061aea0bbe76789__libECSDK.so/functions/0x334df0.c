// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00334df0
// address: 0x334df0
// body: available
// range: 0x334df0-0x334eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00334df0(long *param_1,long *param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  size_t sVar4;
  char *pcVar5;
  size_t sVar6;
  long lVar7;
  long lVar8;
  
  lVar7 = *param_1;
  lVar8 = *param_2;
  if (*(char **)(lVar7 + 0x18) == (char *)0x0) {
    pcVar5 = *(char **)(lVar8 + 0x18);
    sVar4 = 0;
    if (pcVar5 != (char *)0x0) goto LAB_00334e24;
LAB_00334e4c:
    if (*(char **)(lVar7 + 0x28) == (char *)0x0) {
      pcVar5 = *(char **)(lVar8 + 0x28);
      sVar4 = 0;
      if (pcVar5 != (char *)0x0) goto LAB_00334e68;
    }
    else {
      sVar4 = strlen(*(char **)(lVar7 + 0x28));
      pcVar5 = *(char **)(lVar8 + 0x28);
      if (pcVar5 == (char *)0x0) {
        if (sVar4 != 0) {
          return 0xffffffff;
        }
      }
      else {
LAB_00334e68:
        sVar6 = strlen(pcVar5);
        bVar1 = sVar4 <= sVar6;
        bVar2 = sVar6 == sVar4;
        if (!bVar2) goto LAB_00334e30;
      }
    }
    if (*(char **)(lVar7 + 8) == (char *)0x0) {
      pcVar5 = *(char **)(lVar8 + 8);
      sVar4 = 0;
      if (pcVar5 != (char *)0x0) goto LAB_00334ea8;
    }
    else {
      sVar4 = strlen(*(char **)(lVar7 + 8));
      pcVar5 = *(char **)(lVar8 + 8);
      if (pcVar5 == (char *)0x0) {
        if (sVar4 != 0) {
          return 0xffffffff;
        }
      }
      else {
LAB_00334ea8:
        sVar6 = strlen(pcVar5);
        bVar1 = sVar4 <= sVar6;
        bVar2 = sVar6 == sVar4;
        if (!bVar2) goto LAB_00334e30;
      }
    }
    uVar3 = 0xffffffff;
    if (*(int *)(lVar7 + 0x5c) < *(int *)(lVar8 + 0x5c)) {
      uVar3 = 1;
    }
  }
  else {
    sVar4 = strlen(*(char **)(lVar7 + 0x18));
    pcVar5 = *(char **)(lVar8 + 0x18);
    if (pcVar5 == (char *)0x0) {
      if (sVar4 != 0) {
        return 0xffffffff;
      }
      goto LAB_00334e4c;
    }
LAB_00334e24:
    sVar6 = strlen(pcVar5);
    bVar1 = sVar4 <= sVar6;
    bVar2 = false;
    if (sVar6 == sVar4) goto LAB_00334e4c;
LAB_00334e30:
    uVar3 = 0xffffffff;
    if (bVar1 && !bVar2) {
      uVar3 = 1;
    }
  }
  return uVar3;
}

