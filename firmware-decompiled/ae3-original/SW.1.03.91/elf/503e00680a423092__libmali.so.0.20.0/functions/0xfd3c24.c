// 功能：功能未能确认；函数体调用了 FUN_007c4d4c、FUN_00c21368。
// rea decompile_all
// name: FUN_00fd3c24
// address: 0xfd3c24
// body: available
// range: 0xfd3c24-0xfd412b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fd3c24(long param_1,long param_2,long param_3,long param_4,long param_5,
                 undefined4 param_6)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  undefined **ppuVar15;
  uint local_6c;
  undefined1 auStack_60 [8];
  undefined *local_58;
  long local_50;
  byte local_46;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [8];
  undefined *local_18;
  long local_10;
  byte local_6;
  
  lVar13 = param_2 + 8;
  FUN_007c4d4c(&local_58,lVar13);
  uVar3 = FUN_00c21368(auStack_60,param_4,param_6);
  if (local_58 == &DAT_0130b6a0) {
    bVar2 = *(byte *)(local_50 + 0x1a) & 7;
    if (bVar2 != 1) goto LAB_00fd3ca0;
LAB_00fd3ec4:
    lVar13 = *(long *)(param_1 + 8);
  }
  else {
    bVar2 = local_46 & 7;
    if (bVar2 == 1) goto LAB_00fd3ec4;
LAB_00fd3ca0:
    if (bVar2 != 0) {
      ppuVar15 = &local_18;
      FUN_007c4d4c(auStack_38,lVar13);
      uVar5 = FUN_00fd44e0(auStack_40,auStack_60,param_6);
      FUN_007c4d4c(ppuVar15,auStack_38);
      uVar10 = FUN_00c21368(auStack_20,param_4,param_6);
      uVar11 = FUN_00c21368(auStack_40,auStack_60,param_6);
      uVar12 = FUN_00fd44e0(auStack_40,param_2,param_6);
      FUN_00c213f8(auStack_40);
      uVar6 = FUN_00c21368(auStack_20,auStack_40,param_6);
      uVar7 = FUN_00c21368(auStack_20,param_3,param_6);
      uVar8 = FUN_00c21368(auStack_20,param_5,param_6);
      if (local_18 == &DAT_0130b6a0) {
        ppuVar15 = (undefined **)(local_10 + 8);
        if ((*(byte *)(local_10 + 0x1a) & 7) == 3) goto LAB_00fd3fd4;
LAB_00fd3e44:
        FUN_00fd38b0(*(long *)(param_1 + 8) + 8,&local_58);
        uVar9 = FUN_00c21368(*(undefined8 *)(param_1 + 8),auStack_20,param_6);
        uVar3 = uVar5 | uVar10 | uVar3 | uVar11 | uVar12 | uVar6 | uVar7 | uVar8 | uVar9;
        lVar13 = *(long *)(param_1 + 8);
        if (*(undefined **)(lVar13 + 8) == &DAT_0130b6a0) {
          bVar2 = *(byte *)(*(long *)(lVar13 + 0x10) + 0x1a);
        }
        else {
          bVar2 = *(byte *)(lVar13 + 0x1a);
        }
        if (((bVar2 & 7) != 1) && ((bVar2 & 7) != 0)) {
          FUN_00c3b848(lVar13 + 0x28,&local_58);
          uVar5 = FUN_00fd44e0(*(long *)(param_1 + 8) + 0x20,*(long *)(param_1 + 8),param_6);
          uVar10 = FUN_00c21368(*(long *)(param_1 + 8) + 0x20,auStack_20,param_6);
          uVar3 = uVar5 | uVar10 | uVar3;
          FUN_005deeac(&local_18);
          FUN_005deeac(auStack_38);
          goto LAB_00fd3ee4;
        }
        FUN_00d77bb4(lVar13 + 0x20,0);
      }
      else {
        if ((local_6 & 7) != 3) goto LAB_00fd3e44;
LAB_00fd3fd4:
        if ((*(byte *)((long)ppuVar15 + 0x12) >> 3 & 1) != 0) goto LAB_00fd3e44;
        uVar3 = 0;
        FUN_00c3b848(*(long *)(param_1 + 8) + 8,&local_58);
        FUN_00d77bb4(*(long *)(param_1 + 8) + 0x20,0);
      }
      FUN_005deeac(&local_18);
      FUN_005deeac(auStack_38);
      goto LAB_00fd3ee4;
    }
    if (*(undefined **)(param_2 + 8) == &DAT_0130b6a0) {
      puVar1 = (undefined8 *)(*(long *)(param_2 + 0x10) + 8);
      if ((undefined *)*puVar1 == &DAT_0130b6a0) {
        iVar4 = FUN_00fd39fc(puVar1,*(long *)(param_4 + 0x10) + 8);
      }
      else {
        iVar4 = FUN_00fce79c();
      }
      if (iVar4 == 1) {
        iVar4 = FUN_00fd3aec(lVar13,param_4 + 8);
      }
    }
    else {
      iVar4 = FUN_00fce79c(lVar13,param_4 + 8);
    }
    FUN_00fd38b0(&local_58,param_5 + 8);
    uVar3 = FUN_00c21368(auStack_60,param_3,param_6);
    if (iVar4 == 2) {
      local_6c = FUN_00c21368(auStack_60,param_4,param_6);
      lVar14 = param_2;
    }
    else {
      local_6c = FUN_00c21368(auStack_60,param_2,param_6);
      lVar14 = param_4;
    }
    uVar5 = FUN_00c21368(auStack_60,lVar14,param_6);
    uVar3 = local_6c | uVar5 | uVar3;
    if (local_58 == &DAT_0130b6a0) {
      local_46 = *(byte *)(local_50 + 0x1a);
    }
    if (((local_46 & 7) != 1) && ((local_46 & 7) != 0)) {
      FUN_00fd38b0(*(long *)(param_1 + 8) + 8,&local_58);
      FUN_007c4d4c(&local_18,param_3 + 8);
      uVar5 = FUN_00c21368(auStack_20,param_5,param_6);
      if (iVar4 == 2) {
        FUN_00fd38b0(*(long *)(param_1 + 8) + 0x28,lVar13);
        uVar10 = FUN_00fd44e0(*(long *)(param_1 + 8) + 0x20,auStack_60,param_6);
        lVar13 = *(long *)(param_1 + 8);
      }
      else {
        FUN_00fd38b0(*(long *)(param_1 + 8) + 0x28,param_4 + 8);
        uVar10 = FUN_00fd44e0(*(long *)(param_1 + 8) + 0x20,auStack_60,param_6);
        lVar13 = *(long *)(param_1 + 8);
        param_4 = param_2;
      }
      uVar11 = FUN_00c21368(lVar13 + 0x20,param_4,param_6);
      uVar12 = FUN_00c21368(*(long *)(param_1 + 8) + 0x20,auStack_20,param_6);
      uVar3 = uVar10 | uVar11 | uVar5 | uVar3 | uVar12;
      FUN_005deeac(&local_18);
      goto LAB_00fd3ee4;
    }
    lVar13 = *(long *)(param_1 + 8);
  }
  FUN_00c3b848(lVar13 + 8,&local_58);
  FUN_00d77bb4(*(long *)(param_1 + 8) + 0x20,0);
LAB_00fd3ee4:
  FUN_005deeac(&local_58);
  return uVar3;
}

