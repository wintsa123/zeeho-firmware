// 功能：功能未能确认；可见调用方 QV4::ArrayData::sort。
// rea decompile_all
// name: FUN_0021e444
// address: 0x21e444
// body: available
// range: 0x21e444-0x21e60b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021e444(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_10 = param_4;
  uStack_8 = param_5;
  do {
    iVar7 = (int)(param_2 - (long)param_1 >> 3);
    if (iVar7 < 2) {
      return;
    }
    puVar3 = param_1 + (iVar7 >> 1);
    cVar1 = FUN_0021cf7c(&local_10,*(undefined8 *)(param_2 + -8),*param_1);
    if (cVar1 != '\0') {
      uVar2 = *(undefined8 *)(param_2 + -8);
      *(undefined8 *)(param_2 + -8) = *param_1;
      *param_1 = uVar2;
    }
    if (iVar7 == 2) {
      return;
    }
    cVar1 = FUN_0021cf7c(&local_10,*puVar3,*param_1);
    if (cVar1 != '\0') {
      uVar2 = *puVar3;
      *puVar3 = *param_1;
      *param_1 = uVar2;
    }
    cVar1 = FUN_0021cf7c(&local_10,*(undefined8 *)(param_2 + -8),*puVar3);
    if (cVar1 != '\0') {
      uVar2 = *(undefined8 *)(param_2 + -8);
      *(undefined8 *)(param_2 + -8) = *puVar3;
      *puVar3 = uVar2;
    }
    if (iVar7 == 3) {
      return;
    }
    uVar2 = *puVar3;
    *puVar3 = *(undefined8 *)(param_2 + -8);
    *(undefined8 *)(param_2 + -8) = uVar2;
    puVar3 = param_1;
    puVar5 = (undefined8 *)(param_2 + -0x10);
    while (puVar4 = puVar3, puVar3 < puVar5) {
      while( true ) {
        puVar3 = puVar4 + 1;
        cVar1 = FUN_0021cf7c(&local_10,*puVar4,*(undefined8 *)(param_2 + -8));
        puVar6 = puVar5;
        if (cVar1 == '\0') break;
        puVar4 = puVar3;
        if (puVar5 <= puVar3) goto LAB_0021e564;
      }
      while( true ) {
        if (puVar6 <= puVar4) goto LAB_0021e564;
        puVar5 = puVar6 + -1;
        cVar1 = FUN_0021cf7c(&local_10,*(undefined8 *)(param_2 + -8),*puVar6);
        if (cVar1 == '\0') break;
        puVar6 = puVar5;
      }
      uVar2 = *puVar4;
      *puVar4 = *puVar6;
      *puVar6 = uVar2;
    }
LAB_0021e564:
    cVar1 = FUN_0021cf7c(&local_10,*puVar4,*(undefined8 *)(param_2 + -8));
    if (cVar1 != '\0') {
      puVar4 = puVar4 + 1;
    }
    uVar2 = *(undefined8 *)(param_2 + -8);
    *(undefined8 *)(param_2 + -8) = *puVar4;
    *puVar4 = uVar2;
    FUN_0021e444(param_1,puVar4,param_3,local_10,uStack_8);
    param_1 = puVar4 + 1;
  } while( true );
}

