// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00463d30
// address: 0x463d30
// body: available
// range: 0x463d30-0x463e9b inclusive
// range: 0x463ea0-0x463eab inclusive
// range: 0x463eb0-0x463edb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00463d30(ulong param_1,long param_2)

{
  char *pcVar1;
  char *pcVar2;
  ulong uVar3;
  uint uVar4;
  char cVar5;
  uint *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  char *local_20;
  undefined8 uStack_18;
  char *local_10;
  char *local_8;
  
  uVar3 = param_1 + param_2;
  puVar6 = (uint *)FUN_0042a8d8("/proc/self/maps",&DAT_004eca28);
  if (puVar6 == (uint *)0x0) {
    lVar7 = tpidr_el0;
    if (*(int *)((undefined *)0x80 + lVar7) == 2 || *(int *)((undefined *)0x80 + lVar7) == 0xd) {
      return 1;
    }
    return 0xffffffff;
  }
  uVar4 = *puVar6;
  *puVar6 = uVar4 | 0x8000;
  local_20 = (char *)0x0;
  uStack_18 = 0;
  do {
    pcVar2 = local_8;
    if ((((((uVar4 >> 4 & 1) != 0) ||
          (lVar7 = FUN_0042add8(&local_20,&uStack_18,10,puVar6), pcVar2 = local_8, lVar7 < 1)) ||
         (uVar8 = FUN_0041bab8(local_20,&local_10,0x10), pcVar2 = local_8, local_10 == local_20)) ||
        ((pcVar1 = local_10 + 1, cVar5 = *local_10, local_10 = pcVar1, cVar5 != '-' ||
         (uVar9 = FUN_0041bab8(pcVar1,&local_8,0x10), pcVar2 = local_8, local_8 == local_10)))) ||
       (pcVar2 = local_8 + 1, *local_8 != ' ')) goto LAB_00463e5c;
    if (uVar8 < uVar3 && param_1 < uVar9) {
      pcVar2 = local_8 + 2;
      if ((local_8[1] != 'r') || (pcVar2 = local_8 + 3, local_8[2] != '-')) goto LAB_00463e5c;
      if (uVar8 <= param_1 && uVar3 <= uVar9) {
        param_2 = 0;
LAB_00463e5c:
        local_8 = pcVar2;
        FUN_0042a198(puVar6);
        FUN_00437fd0(local_20);
        if (param_2 == 0) {
          return 1;
        }
        return 0xffffffff;
      }
      if (param_1 < uVar8) {
        if (uVar9 < uVar3) {
          param_2 = (uVar8 + param_2) - uVar9;
        }
        else {
          param_2 = uVar8 + (param_2 - uVar3);
        }
      }
      else {
        param_2 = (param_1 + param_2) - uVar9;
      }
      if (param_2 == 0) goto LAB_00463e5c;
    }
    local_8 = pcVar2;
    uVar4 = *puVar6;
  } while( true );
}

