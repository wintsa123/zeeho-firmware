// 功能：解析 printf_format。
// rea decompile_all
// name: parse_printf_format
// address: 0x1497e0
// body: available
// range: 0x1497e0-0x149913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong parse_printf_format(char *param_1,ulong param_2,long param_3)

{
  char cVar1;
  char *pcVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong local_50;
  undefined1 auStack_48 [8];
  uint local_40;
  char *local_28;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  long local_10;
  undefined1 auStack_8 [8];
  
  local_50 = 0;
  pcVar2 = strchrnul(param_1,0x25);
  if (*pcVar2 == '\0') {
    return 0;
  }
  uVar5 = 0;
  do {
    lVar3 = FUN_0015e2f8(pcVar2,uVar5,auStack_48,&local_50);
    uVar5 = uVar5 + lVar3;
    if ((local_1c != -1) && ((ulong)(long)local_1c < param_2)) {
      *(undefined4 *)(param_3 + (long)local_1c * 4) = 0;
    }
    if ((local_20 != -1) && ((ulong)(long)local_20 < param_2)) {
      *(undefined4 *)(param_3 + (long)local_20 * 4) = 0;
    }
    uVar4 = (ulong)local_18;
    if ((uVar4 < param_2) && (local_10 != 0)) {
      if (local_10 == 1) {
        *(undefined4 *)(param_3 + uVar4 * 4) = local_14;
        goto LAB_00149838;
      }
      (**(code **)(DAT_00248598 + (ulong)local_40 * 8))
                (auStack_48,param_2 - uVar4,param_3 + uVar4 * 4,auStack_8);
      cVar1 = *local_28;
      pcVar2 = local_28;
    }
    else {
LAB_00149838:
      cVar1 = *local_28;
      pcVar2 = local_28;
    }
    local_28 = pcVar2;
    if (cVar1 == '\0') {
      if (local_50 < uVar5) {
        local_50 = uVar5;
      }
      return local_50;
    }
  } while( true );
}

