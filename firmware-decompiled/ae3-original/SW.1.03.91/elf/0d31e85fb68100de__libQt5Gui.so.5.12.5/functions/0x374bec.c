// 功能：功能未能确认；函数体调用了 FUN_00374a48、FUN_0036e994。
// rea decompile_all
// name: FUN_00374bec
// address: 0x374bec
// body: available
// range: 0x374bec-0x374e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00374bec(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  undefined8 uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined1 auStack_38 [56];
  
  FUN_00374a48();
  do {
    if (*(int *)(param_1 + 0x2c) == 0) {
      FUN_0036e994(param_1 + 0x58);
      return;
    }
    lVar11 = *(long *)(param_1 + 0x30) + (long)*(int *)(param_1 + 0x2c) * 0x10;
    local_70 = *(undefined8 *)(lVar11 + -0x10);
    local_68 = *(undefined8 *)(lVar11 + -8);
    FUN_003726ac(param_1);
    auVar15 = FUN_00372040(param_1,&local_70);
    lVar11 = auVar15._0_8_;
    if (lVar11 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_0036dc18();
    }
    lVar12 = *(long *)(param_1 + 0x10) + (long)(int)local_68._4_4_ * 0x20;
    if ((int)local_68 == 0) {
      if (*(char *)(lVar12 + 0x1d) != '\0') goto LAB_00374c80;
LAB_00374c94:
      uVar2 = *(undefined4 *)(lVar12 + 8);
    }
    else {
      if (*(char *)(lVar12 + 0x1d) != '\0') goto LAB_00374c94;
LAB_00374c80:
      uVar2 = *(undefined4 *)(lVar12 + 0xc);
    }
    local_58 = 0;
    local_50 = 1;
    uStack_48 = 0;
    local_40 = 1;
    local_60 = (undefined4)local_70;
    local_5c = local_70._4_4_;
    if (lVar11 != 0) {
      FUN_0036fdec(param_1,lVar11,auVar15._8_8_,uVar2,&local_60);
      FUN_003725d8(param_1,lVar11,auVar15._8_8_);
    }
LAB_00374ce8:
    while (iVar3 = *(int *)(param_1 + 0x2c), iVar3 != 0) {
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x30) + (long)iVar3 * 0x10 + -0x10);
      cVar5 = FUN_0036e91c(puVar1,&local_70);
      if (cVar5 == '\0') break;
      local_70 = *puVar1;
      uVar9 = puVar1[1];
      *(int *)(param_1 + 0x2c) = iVar3 + -1;
      local_68._4_4_ = (uint)((ulong)uVar9 >> 0x20);
      uVar4 = local_68._4_4_;
      uVar13 = (ulong)local_68._4_4_;
      uVar14 = -(ulong)(local_68._4_4_ >> 0x1f) & 0xffffffe000000000 | uVar13 << 5;
      lVar11 = *(long *)(param_1 + 0x10) + uVar14;
      lVar12 = *(long *)(*(long *)(param_1 + 0x10) + uVar14);
      local_68 = uVar9;
      if (lVar12 == 0) goto LAB_00374d80;
      puVar7 = (uint *)FUN_0036dc18(lVar12);
      puVar8 = (undefined4 *)FUN_0036dbe0(lVar12);
      FUN_00373b74(param_1 + 0x18,lVar11);
      if (puVar7 != (uint *)0x0 && puVar8 != (undefined4 *)0x0) {
        uVar4 = *puVar7;
        uVar2 = *puVar8;
        goto LAB_00374d74;
      }
    }
    while ((*(int *)(param_1 + 0x4c) != 0 &&
           (cVar5 = FUN_0036df3c(&local_60,*(undefined8 *)(param_1 + 0x50)), cVar5 == '\0'))) {
      FUN_0036ff30(auStack_38,param_1 + 0x48);
    }
  } while( true );
LAB_00374d80:
  puVar8 = (undefined4 *)FUN_00372958(param_1,uVar13,uVar6);
  lVar11 = *(long *)(param_1 + 0x10);
  uVar9 = FUN_0036dc50(param_1 + 0x20);
  *(undefined8 *)(lVar11 + uVar14) = uVar9;
  FUN_00373e28(param_1 + 0x18,puVar8,uVar9);
  **(uint **)(*(long *)(param_1 + 0x10) + uVar14) = uVar4;
  puVar10 = (undefined4 *)FUN_0036dbe0();
  if (puVar8 != (undefined4 *)0x0) {
    FUN_0037247c(param_1,*puVar8,uVar4);
  }
  if (puVar10 != (undefined4 *)0x0) {
    uVar2 = *puVar10;
LAB_00374d74:
    FUN_0037247c(param_1,uVar4,uVar2);
  }
  goto LAB_00374ce8;
}

