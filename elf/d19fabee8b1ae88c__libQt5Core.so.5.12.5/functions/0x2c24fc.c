// 功能：功能未能确认；可见调用方 QUuid::fromString。
// rea decompile_all
// name: FUN_002c24fc
// address: 0x2c24fc
// body: available
// range: 0x2c24fc-0x2c26fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_002c24fc(char *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auVar7 [16];
  char *local_18;
  undefined2 local_c;
  undefined2 local_a;
  undefined8 local_8;
  
  if (param_1 != (char *)0x0) {
    local_18 = param_1;
    if (*param_1 == '{') {
      local_18 = param_1 + 1;
    }
    iVar5 = 8;
    iVar6 = 0;
    do {
      pcVar1 = local_18;
      cVar2 = *local_18;
      local_18 = local_18 + 1;
      iVar3 = FUN_0025081c(cVar2);
      if (iVar3 == -1) goto LAB_002c256c;
      iVar6 = iVar3 + iVar6 * 0x10;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    local_18 = pcVar1 + 2;
    if (pcVar1[1] == '-') {
      cVar2 = FUN_002c2890(&local_18,&local_c);
      if (((((cVar2 != '\0') && (*local_18 == '-')) &&
           (local_18 = local_18 + 1, cVar2 = FUN_002c2890(&local_18,&local_a), cVar2 != '\0')) &&
          (((*local_18 == '-' &&
            (local_18 = local_18 + 1, cVar2 = FUN_002c2900(&local_18,&local_8), cVar2 != '\0')) &&
           ((cVar2 = FUN_002c2900(&local_18,(long)&local_8 + 1), cVar2 != '\0' &&
            ((*local_18 == '-' &&
             (local_18 = local_18 + 1, cVar2 = FUN_002c2900(&local_18,(long)&local_8 + 2),
             cVar2 != '\0')))))))) &&
         ((cVar2 = FUN_002c2900(&local_18,(long)&local_8 + 3), cVar2 != '\0' &&
          ((((cVar2 = FUN_002c2900(&local_18,(long)&local_8 + 4), cVar2 != '\0' &&
             (cVar2 = FUN_002c2900(&local_18,(long)&local_8 + 5), cVar2 != '\0')) &&
            (cVar2 = FUN_002c2900(&local_18,(long)&local_8 + 6), cVar2 != '\0')) &&
           (cVar2 = FUN_002c2900(&local_18,(long)&local_8 + 7), cVar2 != '\0')))))) {
        uVar4 = CONCAT26(local_a,CONCAT24(local_c,iVar6));
        goto LAB_002c26ec;
      }
    }
  }
LAB_002c256c:
  uVar4 = 0;
  local_8 = 0;
LAB_002c26ec:
  auVar7._8_8_ = local_8;
  auVar7._0_8_ = uVar4;
  return auVar7;
}

