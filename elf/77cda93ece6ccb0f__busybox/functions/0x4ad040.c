// 功能：功能未能确认；可见将 0 写入 DAT_00526e40 的操作。
// rea decompile_all
// name: FUN_004ad040
// address: 0x4ad040
// body: available
// range: 0x4ad040-0x4ad0c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004ad040(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  undefined1 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 *puStack_128;
  undefined1 *local_110;
  undefined1 *puStack_108;
  undefined8 *local_100;
  undefined8 uStack_f8;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_100 = &local_30;
  uStack_f8 = 0xffffff80ffffffd0;
  puVar9 = (undefined1 *)register0x00000008;
  puVar10 = (undefined1 *)register0x00000008;
  local_110 = (undefined1 *)register0x00000008;
  puStack_108 = (undefined1 *)register0x00000008;
  local_30 = param_3;
  uStack_28 = param_4;
  local_20 = param_5;
  uStack_18 = param_6;
  local_10 = param_7;
  uStack_8 = param_8;
  FUN_004a8bfc("%s: %s",&local_110);
  FUN_004a8384();
  auVar12 = FUN_004a7fcc(4);
  uVar6 = auVar12._0_8_;
  uVar11 = (ulong)puVar10 & 0xffffffff;
  puStack_128 = puVar9;
  uVar7 = FUN_004abc48(1,0x20,0);
  lVar8 = FUN_00401f70(uVar6,0x2f);
  if (lVar8 == 0) {
    iVar5 = 2;
    while (lVar8 = FUN_004abd00(&puStack_128,uVar6), lVar8 != 0) {
      uVar2 = (int)uVar11 - 1;
      uVar11 = (ulong)uVar2;
      if (((int)uVar2 < 0) && (DAT_00526e50 == 0)) {
        FUN_004ac0bc(lVar8,auVar12._8_8_,uVar7);
        iVar1 = *DAT_00529350;
        if (iVar1 != 2 && iVar1 != 0x14) {
          iVar5 = iVar1;
        }
      }
      FUN_004a76f8(lVar8);
    }
  }
  else {
    FUN_004ac0bc(uVar6,auVar12._8_8_,uVar7);
    iVar5 = *DAT_00529350;
  }
  uVar4 = 0x7f;
  if ((iVar5 != 2) && (uVar4 = 0x7e, iVar5 != 0xd)) {
    uVar4 = 2;
  }
  *DAT_00529370 = uVar4;
  uVar7 = FUN_004ac138(iVar5,"not found");
  FUN_004ad040(4,"%s: %s",uVar6,uVar7);
  DAT_00526e40 = 0;
  do {
    iVar5 = FUN_004a9598(&DAT_0050ca6e);
    puVar9 = DAT_00529370;
    plVar3 = DAT_00526d78;
  } while (iVar5 != 0);
  if (*DAT_00526d78 != 0) {
    DAT_00529370[0x58] = 0;
    puVar9[0x59] = 0;
    FUN_004a9cc8();
    *(int *)(puVar9 + 0xc) = *(int *)(puVar9 + 0xc) + 1;
    FUN_004a808c(3);
    lVar8 = *plVar3;
    if (DAT_00526e40 != 0) {
      *plVar3 = DAT_00526e40;
    }
    FUN_004ad0c8(lVar8,plVar3,*(long *)(DAT_00529378 + 0x1d0) + 5,0);
  }
  return;
}

