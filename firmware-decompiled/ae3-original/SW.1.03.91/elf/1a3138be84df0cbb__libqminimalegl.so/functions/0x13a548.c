// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_0013a548
// address: 0x13a548
// body: available
// range: 0x13a548-0x13a67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0013a548(long *param_1,char *param_2,int param_3,long param_4,int param_5)

{
  undefined8 *puVar1;
  char *pcVar2;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  ulong uVar6;
  ulong uVar7;
  char cVar8;
  char *local_10;
  undefined8 uStack_8;
  
  local_10 = (char *)*param_1;
  if (param_2 <= local_10) {
    uVar6 = 0;
    goto LAB_0013a640;
  }
  if (*local_10 == '[') {
    cVar8 = ']';
LAB_0013a59c:
    local_10 = local_10 + 1;
  }
  else {
    if (*local_10 == '{') {
      cVar8 = '}';
      goto LAB_0013a59c;
    }
    cVar8 = '\0';
  }
  uVar7 = 0;
  do {
    uVar6 = uVar7 & 0xffffffff;
    if (param_2 <= local_10) break;
    FUN_00139364(&local_10,param_2);
    pcVar2 = local_10;
    if (param_2 <= local_10) break;
    if (*local_10 == cVar8) {
      local_10 = local_10 + 1;
      break;
    }
    bVar3 = false;
    bVar4 = true;
    if (param_4 != 0) {
      bVar4 = SBORROW4((int)uVar6,param_3);
      bVar3 = (int)uVar6 - param_3 < 0;
    }
    if (bVar3 == bVar4) break;
    puVar1 = &uStack_8;
    if (param_4 != 0) {
      puVar1 = (undefined8 *)(param_4 + uVar7 * 8);
    }
    uVar5 = FUN_0013a268(&local_10,extraout_x1,(long)param_5);
    *puVar1 = uVar5;
    if (pcVar2 == local_10) {
      uVar6 = 0xffffffff;
      break;
    }
    uVar6 = (ulong)((int)uVar7 + 1);
    uVar7 = uVar7 + 1;
  } while (cVar8 != '\0');
LAB_0013a640:
  *param_1 = (long)local_10;
  return uVar6 & 0xffffffff;
}

