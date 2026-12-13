// 功能：功能未能确认；函数体调用了 FUN_001577dc、FUN_0015a29c。
// rea decompile_all
// name: FUN_0015a484
// address: 0x15a484
// body: available
// range: 0x15a484-0x15a613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015a484(long param_1,int *param_2,int *param_3,undefined8 param_4,long param_5,
                 uint param_6)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong extraout_x8;
  ulong uVar10;
  ulong extraout_x9;
  int *extraout_x10;
  int *piVar11;
  long extraout_x11;
  ulong extraout_x12;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar6 = (ulong)(param_6 & 0xff);
  lVar8 = 0;
  piVar11 = &local_38;
  uVar10 = (ulong)*(byte *)(param_5 + 9);
  uVar3 = 0;
  local_38 = *param_2;
  uVar9 = (ulong)((*(byte *)(param_5 + 9) != 0) + 9);
  local_34 = *param_3;
  do {
    cVar1 = *(char *)(param_5 + lVar8);
    iVar4 = piVar11[lVar8];
    piVar11[lVar8 + 2] = iVar4;
    if (cVar1 != '\0') {
      iVar2 = FUN_001577dc(param_1);
      uVar3 = extraout_x12 & 0xffffffff;
      *(int *)(extraout_x11 + 8) = iVar4 + iVar2;
      uVar9 = extraout_x8;
      uVar10 = extraout_x9;
      piVar11 = extraout_x10;
    }
    lVar8 = lVar8 + 1;
  } while ((int)lVar8 < (int)uVar9);
  if ((int)uVar10 == 0) {
    local_c = *param_3;
  }
  if ((int)uVar6 == 0) {
    if (*(char *)(param_5 + 10) == '\0') {
      local_8 = *param_2;
    }
    else {
      uVar3 = (ulong)((int)uVar3 + 1);
      iVar4 = local_10;
      local_8 = FUN_001577dc(param_1);
      uVar3 = uVar3 & 0xffffffff;
      local_8 = local_8 + iVar4;
    }
    if (*(char *)(param_5 + 0xb) != '\0') {
      iVar4 = local_c;
      local_4 = FUN_001577dc(param_1,uVar3);
      goto LAB_0015a570;
    }
  }
  else {
    iVar2 = local_10 - *param_2;
    if (iVar2 < 0) {
      iVar2 = *param_2 - local_10;
    }
    iVar7 = local_c - *param_3;
    if (iVar7 < 0) {
      iVar7 = *param_3 - local_c;
    }
    iVar4 = local_c;
    iVar5 = local_10;
    local_4 = FUN_001577dc(param_1);
    if (iVar2 <= iVar7) {
      local_8 = *param_2;
LAB_0015a570:
      local_4 = local_4 + iVar4;
      goto LAB_0015a574;
    }
    local_8 = local_4 + iVar5;
  }
  local_4 = *param_3;
LAB_0015a574:
  FUN_0015a29c(param_4,local_30,uStack_2c,local_28,uStack_24,local_20,uStack_1c);
  iVar2 = local_4;
  iVar4 = local_8;
  FUN_0015a29c(param_4,local_18,uStack_14,local_10,local_c,local_8,local_4);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x10);
  *param_2 = iVar4;
  *param_3 = iVar2;
  return;
}

