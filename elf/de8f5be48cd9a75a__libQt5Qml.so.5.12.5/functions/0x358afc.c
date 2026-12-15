// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00358afc
// address: 0x358afc
// body: available
// range: 0x358afc-0x358c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00358afc(uint param_1,uint param_2,int param_3)

{
  undefined **ppuVar1;
  code *pcVar2;
  uint *puVar3;
  undefined1 *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  if (param_3 == 0) {
    uVar5 = 0x187;
    puVar4 = &LAB_003a4418;
  }
  else {
    puVar4 = &LAB_003a5d88;
    uVar5 = 0x1ef;
  }
  while( true ) {
    while( true ) {
      uVar6 = uVar5 >> 1;
      lVar7 = uVar6 * 0x10;
      if (*(int *)(puVar4 + lVar7) <= (int)param_1) break;
      uVar5 = uVar6;
    }
    if ((int)param_1 <= *(int *)(puVar4 + lVar7 + 4)) break;
    puVar4 = puVar4 + lVar7 + 0x10;
    uVar5 = (uVar5 - 1) - uVar6;
  }
  switch(*(undefined4 *)(puVar4 + lVar7 + 0xc)) {
  case 0:
    break;
  case 1:
    ppuVar1 = &PTR_LAB_003e83f0;
    if (param_3 != 0) {
      ppuVar1 = &PTR_LAB_003e8468;
    }
    puVar3 = (uint *)ppuVar1[*(uint *)(puVar4 + lVar7 + 8)];
    while( true ) {
      if (*puVar3 == 0) {
        return false;
      }
      if (param_2 == *puVar3) break;
      puVar3 = puVar3 + 1;
    }
    return true;
  case 2:
    if (param_1 == param_2) {
      return true;
    }
    param_1 = param_1 + *(int *)(puVar4 + lVar7 + 8);
    break;
  case 3:
    if (param_1 == param_2) {
      return true;
    }
    param_1 = param_1 - *(int *)(puVar4 + lVar7 + 8);
    break;
  case 4:
    goto LAB_00358be0;
  case 5:
    param_1 = param_1 - 1;
    param_2 = param_2 - 1;
LAB_00358be0:
    param_1 = param_1 | 1;
    param_2 = param_2 | 1;
    break;
  default:
    FUN_003582e8();
    FUN_003582ec();
    _DAT_bbadbeef = 0;
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x358c18);
    (*pcVar2)();
  }
  return param_1 == param_2;
}

