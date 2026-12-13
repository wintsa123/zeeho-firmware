// 功能：功能未能确认；检查 bVar1 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00fd4f04
// address: 0xfd4f04
// body: available
// range: 0xfd4f04-0xfd543f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_00fd4f04(long param_1,long param_2,undefined4 param_3)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined *puVar10;
  long lVar11;
  long lVar12;
  undefined *puVar13;
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [24];
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [24];
  undefined1 auStack_80 [8];
  undefined *local_78;
  long local_70;
  byte local_66;
  undefined1 auStack_60 [8];
  undefined *local_58 [3];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [8];
  undefined *local_18;
  long local_10;
  byte local_6;
  
  lVar11 = *(long *)(param_1 + 8);
  puVar10 = *(undefined **)(lVar11 + 8);
  lVar2 = lVar11;
  if (puVar10 == &DAT_0130b6a0) {
    lVar2 = *(long *)(lVar11 + 0x10);
  }
  if ((*(byte *)(lVar2 + 0x1a) & 7) == 1) goto LAB_00fd4fdc;
  lVar12 = *(long *)(param_2 + 8);
  puVar13 = *(undefined **)(lVar12 + 8);
  lVar2 = lVar12;
  if (puVar13 == &DAT_0130b6a0) {
    lVar2 = *(long *)(lVar12 + 0x10);
  }
  if ((*(byte *)(lVar2 + 0x1a) & 7) == 1) goto LAB_00fd5190;
  if (puVar10 == &DAT_0130b6a0) {
    bVar1 = *(byte *)(*(long *)(lVar11 + 0x10) + 0x1a) & 7;
    if (bVar1 == 3) goto LAB_00fd5020;
LAB_00fd4f98:
    if (bVar1 == 0) {
LAB_00fd4f9c:
      lVar2 = lVar12;
      if (puVar13 == &DAT_0130b6a0) {
        lVar2 = *(long *)(lVar12 + 0x10);
      }
      if ((*(byte *)(lVar2 + 0x1a) & 7) == 3) {
LAB_00fd51c0:
        FUN_00fcdb24(param_1,0);
        return 0;
      }
      if (puVar10 == &DAT_0130b6a0) {
        bVar1 = *(byte *)(*(long *)(lVar11 + 0x10) + 0x1a);
      }
      else {
        bVar1 = *(byte *)(lVar11 + 0x1a);
      }
      if (((bVar1 & 7) == 3) || ((bVar1 & 7) == 0)) {
LAB_00fd4fdc:
        FUN_00fd3824(param_1,param_1);
        return 0;
      }
    }
  }
  else {
    bVar1 = *(byte *)(lVar11 + 0x1a) & 7;
    if (bVar1 != 3) goto LAB_00fd4f98;
LAB_00fd5020:
    lVar2 = lVar12;
    if (puVar13 == &DAT_0130b6a0) {
      lVar2 = *(long *)(lVar12 + 0x10);
    }
    if ((*(byte *)(lVar2 + 0x1a) & 7) == 0) goto LAB_00fd51c0;
    if (puVar10 == &DAT_0130b6a0) {
      bVar1 = *(byte *)(*(long *)(lVar11 + 0x10) + 0x1a);
    }
    else {
      bVar1 = *(byte *)(lVar11 + 0x1a);
    }
    if ((bVar1 & 7) == 0) goto LAB_00fd4f9c;
    if ((bVar1 & 7) == 3) goto LAB_00fd4fdc;
  }
  if (puVar13 == &DAT_0130b6a0) {
    bVar1 = *(byte *)(*(long *)(lVar12 + 0x10) + 0x1a);
  }
  else {
    bVar1 = *(byte *)(lVar12 + 0x1a);
  }
  if (((bVar1 & 7) == 3) || ((bVar1 & 7) == 0)) {
LAB_00fd5190:
    FUN_00fd3824(param_1,param_2);
    return 0;
  }
  FUN_007c4d4c(auStack_f8,lVar11 + 8);
  FUN_007c4d4c(auStack_d8,*(long *)(param_1 + 8) + 0x28);
  FUN_007c4d4c(auStack_b8,*(long *)(param_2 + 8) + 8);
  FUN_007c4d4c(auStack_98,*(long *)(param_2 + 8) + 0x28);
  FUN_007c4d4c(&local_78,auStack_f8);
  uVar3 = FUN_00c213b0(auStack_80,auStack_c0,param_3);
  if (local_78 == &DAT_0130b6a0) {
    local_66 = *(byte *)(local_70 + 0x1a);
  }
  local_66 = local_66 & 7;
  if (((local_66 == 1) || (local_66 == 0)) || (local_66 == 3)) {
    FUN_00fd38b0(*(long *)(param_1 + 8) + 8,&local_78);
    FUN_00d77bb4(*(long *)(param_1 + 8) + 0x20,0);
    goto LAB_00fd5134;
  }
  FUN_007c4d4c(local_58,auStack_f8);
  FUN_00c213f8(auStack_80);
  if (local_58[0] == &DAT_0130b6a0) {
    uVar4 = FUN_00fd4d60(local_58,auStack_b8,&local_78,param_3);
  }
  else {
    uVar4 = FUN_00fcfdd0();
  }
  FUN_00c213f8(auStack_80);
  FUN_007c4d4c(auStack_38,auStack_f8);
  uVar5 = FUN_00c213b0(auStack_40,auStack_a0,param_3);
  FUN_007c4d4c(&local_18,auStack_d8);
  uVar6 = FUN_00c213b0(auStack_20,auStack_c0,param_3);
  uVar7 = FUN_00c21368(auStack_40,auStack_20,param_3);
  uVar8 = FUN_00c21368(auStack_60,auStack_40,param_3);
  FUN_005deeac(&local_18);
  FUN_005deeac(auStack_38);
  FUN_007c4d4c(&local_18,&local_78);
  uVar9 = FUN_00c21368(auStack_20,auStack_60,param_3);
  uVar3 = uVar4 | uVar5 | uVar3 | uVar6 | uVar7 | uVar8 | uVar9;
  FUN_00fd38b0(*(long *)(param_1 + 8) + 8,&local_18);
  if (local_18 == &DAT_0130b6a0) {
    local_6 = *(byte *)(local_10 + 0x1a) & 7;
    if (local_6 != 1) goto LAB_00fd5338;
LAB_00fd533c:
    FUN_00d77bb4(*(long *)(param_1 + 8) + 0x20,0);
  }
  else {
    local_6 = local_6 & 7;
    if (local_6 == 1) goto LAB_00fd533c;
LAB_00fd5338:
    if (local_6 == 0) goto LAB_00fd533c;
    uVar4 = FUN_00fd44e0(auStack_80,auStack_20,param_3);
    uVar5 = FUN_00c21368(auStack_80,auStack_60,param_3);
    uVar3 = uVar3 | uVar4 | uVar5;
    FUN_00fd38b0(*(long *)(param_1 + 8) + 0x28,&local_78);
  }
  FUN_005deeac(&local_18);
  FUN_005deeac(local_58);
LAB_00fd5134:
  FUN_005deeac(&local_78);
  FUN_005deeac(auStack_98);
  FUN_005deeac(auStack_b8);
  FUN_005deeac(auStack_d8);
  FUN_005deeac(auStack_f8);
  return uVar3;
}

