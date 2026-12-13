// 功能：功能未能确认；可见将 param_2 写入 param_3 偏移 0x4013 处的操作。
// rea decompile_all
// name: encrypt_r
// address: 0x103748
// body: available
// range: 0x103748-0x1039b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e58b8f26c66bafc669c1aaaa5d5e9b3730cd639777fe290c45b193c0f882215e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void encrypt_r(long param_1,int param_2,undefined8 *param_3)

{
  int *piVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong local_20;
  ulong uStack_18;
  ulong local_10;
  ulong uStack_8;
  
  FUN_00103100(&DAT_00106188,param_3);
  if ((param_2 == 0) != (*(int *)(param_3 + 0x4013) == 0)) {
    puVar3 = param_3 + 0xf;
    puVar7 = param_3;
    do {
      uVar9 = *puVar3;
      puVar4 = puVar3 + -1;
      *puVar3 = *puVar7;
      *puVar7 = uVar9;
      puVar3 = puVar4;
      puVar7 = puVar7 + 1;
    } while (puVar4 != param_3 + 7);
    *(int *)(param_3 + 0x4013) = param_2;
  }
  lVar5 = 0;
  iVar6 = 8;
  local_20 = 0;
  while( true ) {
    if (*(char *)(param_1 + iVar6 + -1) != '\0') {
      local_20 = local_20 | (&DAT_00105500)[lVar5];
    }
    lVar5 = lVar5 + 1;
    if (lVar5 == 0x18) break;
    iVar6 = (&DAT_00106040)[(&DAT_00105640)[lVar5] + -1];
  }
  lVar5 = 0x19;
  iVar6 = 4;
  uStack_18 = 0;
  while( true ) {
    if (*(char *)(param_1 + iVar6 + -1) != '\0') {
      uStack_18 = uStack_18 | *(ulong *)(&UNK_00105438 + lVar5 * 8);
    }
    if (lVar5 == 0x30) break;
    piVar1 = &DAT_00105640 + lVar5;
    lVar5 = lVar5 + 1;
    iVar6 = (&DAT_00106040)[*piVar1 + -1];
  }
  lVar5 = 0;
  iVar6 = 7;
  local_10 = 0;
  while( true ) {
    if (*(char *)(param_1 + iVar6 + -1) != '\0') {
      local_10 = local_10 | (&DAT_00105500)[lVar5];
    }
    lVar5 = lVar5 + 1;
    if (lVar5 == 0x18) break;
    iVar6 = (&DAT_00106040)[(&DAT_00105640)[lVar5] + 0x1f];
  }
  lVar5 = 0x19;
  iVar6 = 3;
  uStack_8 = 0;
  while( true ) {
    if (*(char *)(param_1 + iVar6 + -1) != '\0') {
      uStack_8 = uStack_8 | *(ulong *)(&UNK_00105438 + lVar5 * 8);
    }
    if (lVar5 == 0x30) break;
    piVar1 = &DAT_00105640 + lVar5;
    lVar5 = lVar5 + 1;
    iVar6 = (&DAT_00106040)[*piVar1 + 0x1f];
  }
  FUN_00102aa8(1,param_3,&local_20);
  FUN_00103470(&local_20,param_3);
  lVar5 = 0;
  uVar8 = 0x80000000;
  while( true ) {
    *(bool *)(param_1 + lVar5) = (local_20 & uVar8) != 0;
    lVar5 = lVar5 + 1;
    if (lVar5 == 0x20) break;
    uVar8 = (&DAT_00105340)[lVar5];
  }
  lVar5 = 0;
  uVar8 = 0x80000000;
  while( true ) {
    lVar2 = param_1 + lVar5;
    lVar5 = lVar5 + 1;
    *(bool *)(lVar2 + 0x20) = (uStack_18 & uVar8) != 0;
    if (lVar5 == 0x20) break;
    uVar8 = (&DAT_00105340)[lVar5];
  }
  return;
}

