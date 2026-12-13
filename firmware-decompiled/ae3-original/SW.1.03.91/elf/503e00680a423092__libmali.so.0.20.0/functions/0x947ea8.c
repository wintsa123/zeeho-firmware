// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00b44b3c。
// rea decompile_all
// name: FUN_00947ea8
// address: 0x947ea8
// body: available
// range: 0x947ea8-0x9486d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00947ea8(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined4 uVar6;
  char cVar7;
  long lVar8;
  undefined1 (*pauVar9) [12];
  ulong uVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  ulong *puVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [12];
  undefined1 auVar19 [12];
  long local_f0;
  uint local_e8;
  undefined4 uStack_e4;
  long local_e0;
  uint local_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined1 local_b0 [12];
  undefined4 uStack_a4;
  undefined1 local_a0 [12];
  undefined4 uStack_94;
  long local_90;
  undefined4 local_88;
  ulong local_80;
  ulong local_78;
  long local_70;
  undefined4 local_68;
  long local_60;
  undefined4 local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40 [2];
  undefined1 local_30 [8];
  undefined8 local_28;
  char local_20;
  undefined7 uStack_1f;
  ulong uStack_18;
  ulong local_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_90 = *(long *)(param_2 + 0x40);
  local_f0 = 0;
  local_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_b0._0_8_ = 0;
  local_b0._8_4_ = 0;
  local_a0._0_8_ = 0;
  local_a0._8_4_ = 0;
  if (local_90 != 0) {
    FUN_00ef4498(&local_90,local_90,2);
  }
  lVar8 = *(long *)(param_2 + 0x20);
  local_88 = *(undefined4 *)(param_2 + 0x3c);
  lVar14 = *(long *)(lVar8 + 0x28);
  uVar13 = (ulong)*(uint *)(lVar8 + 0x30);
  uVar16 = *(ulong *)(lVar8 + 0x30);
  local_20 = *(char *)(*(long *)(lVar14 + 0x28) + uVar13 * 0x10);
  uVar17 = *(undefined8 *)(*(long *)(lVar14 + 0x28) + uVar13 * 0x10 + 8);
  uStack_18 = uVar17;
  if (local_20 == '\0') {
    cVar7 = FUN_00b44b3c(&local_20);
    if (cVar7 == '\0') {
      local_20 = '\0';
      uStack_18 = uVar17;
      cVar7 = FUN_00b44b00(&local_20);
      goto LAB_00947fa4;
    }
LAB_00947fc8:
    FUN_008f88a8(param_1,lVar14,uVar16 & 0xffffffff00000000 | uVar13,&local_f0,&local_e0);
  }
  else {
    if ((byte)(local_20 - 0xeU) < 0x69) goto LAB_00947fc8;
    cVar7 = (byte)(local_20 - 2U) < 6;
LAB_00947fa4:
    if (cVar7 == '\0') {
      FUN_008f8d88(param_1);
    }
    else {
      FUN_008f83c8(param_1,lVar14,uVar16 & 0xffffffff00000000 | uVar13,&local_f0,&local_e0);
    }
  }
  lVar8 = *(long *)(param_2 + 0x20);
  lVar14 = *(long *)(lVar8 + 0x50);
  uVar13 = (ulong)*(uint *)(lVar8 + 0x58);
  uVar16 = *(ulong *)(lVar8 + 0x58);
  local_20 = *(char *)(*(long *)(lVar14 + 0x28) + uVar13 * 0x10);
  uVar17 = *(undefined8 *)(*(long *)(lVar14 + 0x28) + uVar13 * 0x10 + 8);
  uStack_18 = uVar17;
  if (local_20 == '\0') {
    cVar7 = FUN_00b44b3c(&local_20);
    if (cVar7 == '\0') {
      local_20 = '\0';
      uStack_18 = uVar17;
      cVar7 = FUN_00b44b00(&local_20);
      goto LAB_00948034;
    }
LAB_009482b8:
    FUN_008f88a8(param_1,lVar14,uVar16 & 0xffffffff00000000 | uVar13,&local_d0,&local_c0);
  }
  else {
    if ((byte)(local_20 - 0xeU) < 0x69) goto LAB_009482b8;
    cVar7 = (byte)(local_20 - 2U) < 6;
LAB_00948034:
    if (cVar7 == '\0') {
      FUN_008f8d88(param_1);
    }
    else {
      FUN_008f83c8(param_1,lVar14,uVar16 & 0xffffffff00000000 | uVar13,&local_d0,&local_c0);
    }
  }
  pauVar9 = *(undefined1 (**) [12])(param_2 + 0x20);
  local_b0._0_8_ = *(undefined8 *)*pauVar9;
  local_78 = *(ulong *)(*pauVar9 + 8);
  auVar19 = *pauVar9;
  auVar18 = *pauVar9;
  local_a0._8_4_ = (undefined4)local_78;
  local_b0._8_4_ = (undefined4)local_78;
  lVar8 = (local_78 & 0xffffffff) * 0x10;
  local_20 = *(char *)(*(long *)(local_b0._0_8_ + 0x28) + lVar8);
  uStack_18 = *(ulong *)(*(long *)(local_b0._0_8_ + 0x28) + lVar8 + 8);
  local_a0._0_8_ = local_b0._0_8_;
  local_80 = local_b0._0_8_;
  if (local_20 == '\0') {
    cVar7 = FUN_00b44b3c(&local_20);
    auVar18._8_4_ = local_a0._8_4_;
    auVar18._0_8_ = local_a0._0_8_;
    auVar19._8_4_ = local_b0._8_4_;
    auVar19._0_8_ = local_b0._0_8_;
    if (cVar7 == '\0') goto LAB_009480b0;
  }
  else if (0x68 < (byte)(local_20 - 0xeU)) goto LAB_009480b0;
  lVar8 = FUN_00913cd4(param_1,param_2);
  uVar13 = local_80;
  if (lVar8 == 0) {
    if (*(short *)(local_80 + 0x18) == 0x97) {
      local_70 = *(long *)(local_80 + 0x40);
      uVar17 = param_1[1];
      if (local_70 != 0) {
        FUN_00ef4498(&local_70,local_70,2);
      }
      local_68 = *(undefined4 *)(uVar13 + 0x3c);
      local_30[0] = **(undefined1 **)(uVar13 + 0x28);
      local_28 = *(undefined8 *)(*(undefined1 **)(uVar13 + 0x28) + 8);
      FUN_007c9440(&local_20,uVar17,local_30);
      uVar4 = local_10;
      uVar16 = uStack_18;
      local_60 = *(long *)(uVar13 + 0x40);
      plVar12 = *(long **)(uVar13 + 0x20);
      uVar1 = CONCAT71(uStack_1f,local_20);
      uVar3 = CONCAT44(uStack_4,uStack_8);
      if (local_60 != 0) {
        FUN_00ef4498(&local_60,local_60,2);
      }
      local_58 = *(undefined4 *)(uVar13 + 0x3c);
      local_50 = local_50 & 0xffffffffffffff00;
      local_48 = 0;
      local_40[0] = local_40[0] & 0xffffffffffffff00;
      local_40[1] = 0;
      local_30[0] = *(undefined1 *)
                     (*(long *)(*plVar12 + 0x28) + (ulong)*(uint *)(plVar12 + 1) * 0x10);
      local_28 = *(undefined8 *)
                  (*(long *)(*plVar12 + 0x28) + (ulong)*(uint *)(plVar12 + 1) * 0x10 + 8);
      FUN_007c9440(&local_20,uVar17,local_30);
      local_40[0] = local_10;
      local_50 = CONCAT71(uStack_1f,local_20);
      local_48 = uStack_18;
      FUN_007e68d4(&local_20,uVar17,plVar12,&local_60,&local_50,local_40);
      if (local_60 != 0) {
        FUN_00ef1b74(&local_60);
      }
      uVar6 = uStack_8;
      uVar5 = local_10;
      uVar2 = CONCAT71(uStack_1f,local_20);
      uVar10 = uStack_18 & 0xffffffff;
      lVar8 = *(long *)(uVar13 + 0x20);
      local_60 = *(long *)(uVar13 + 0x40);
      if (local_60 != 0) {
        FUN_00ef4498(&local_60,local_60,2);
      }
      local_58 = *(undefined4 *)(uVar13 + 0x3c);
      local_50 = local_50 & 0xffffffffffffff00;
      local_48 = 0;
      local_40[0] = local_40[0] & 0xffffffffffffff00;
      local_40[1] = 0;
      lVar14 = (ulong)*(uint *)(lVar8 + 0x30) * 0x10;
      lVar11 = *(long *)(*(long *)(lVar8 + 0x28) + 0x28);
      local_30[0] = *(undefined1 *)(lVar11 + lVar14);
      local_28 = *(undefined8 *)(lVar11 + lVar14 + 8);
      FUN_007c9440(&local_20,uVar17,local_30);
      local_50 = CONCAT71(uStack_1f,local_20);
      local_48 = uStack_18;
      local_40[0] = local_10;
      FUN_007e68d4(&local_20,uVar17,lVar8 + 0x28,&local_60,&local_50,local_40);
      if (local_60 != 0) {
        FUN_00ef1b74(&local_60);
      }
      auVar19 = FUN_007e15d4(uVar17,*(undefined2 *)(uVar13 + 0x18),&local_70,uVar1,uVar16,uVar2,
                             uVar10,uStack_8,CONCAT71(uStack_1f,local_20),uStack_18 & 0xffffffff,
                             *(undefined8 *)(*(long *)(uVar13 + 0x20) + 0x50),
                             *(undefined8 *)(*(long *)(uVar13 + 0x20) + 0x58),0);
      auVar18 = FUN_007e15d4(uVar17,*(undefined2 *)(uVar13 + 0x18),&local_70,uVar4,uVar3,uVar5,uVar6
                            );
      if (local_70 != 0) {
        FUN_00ef1b74(&local_70);
      }
      goto LAB_009480b0;
    }
    lVar8 = (local_78 & 0xffffffff) * 0x10;
    FUN_00b2b05c(&local_20,*param_1,*(undefined8 *)(param_1[1] + 0x30),
                 *(undefined1 *)(*(long *)(local_80 + 0x28) + lVar8),
                 *(undefined8 *)(*(long *)(local_80 + 0x28) + lVar8 + 8));
    if (local_20 == '\x06') {
      FUN_008f88a8(param_1,local_80,local_78,local_b0,local_a0);
      auVar18._8_4_ = local_a0._8_4_;
      auVar18._0_8_ = local_a0._0_8_;
      auVar19._8_4_ = local_b0._8_4_;
      auVar19._0_8_ = local_b0._0_8_;
      goto LAB_009480b0;
    }
    local_50 = local_50 & 0xffffffffffffff00;
    local_48 = 0;
    local_40[0] = local_40[0] & 0xffffffffffffff00;
    local_40[1] = 0;
    lVar8 = (local_78 & 0xffffffff) * 0x10;
    uVar17 = param_1[1];
    local_30[0] = *(undefined1 *)(*(long *)(local_80 + 0x28) + lVar8);
    local_28 = *(undefined8 *)(*(long *)(local_80 + 0x28) + lVar8 + 8);
    FUN_007c9440(&local_20,uVar17,local_30);
    puVar15 = &local_80;
  }
  else {
    puVar15 = *(ulong **)(lVar8 + 0x20);
    local_50 = local_50 & 0xffffffffffffff00;
    local_48 = 0;
    local_40[0] = local_40[0] & 0xffffffffffffff00;
    local_40[1] = 0;
    uVar17 = param_1[1];
    lVar8 = (ulong)(uint)puVar15[1] * 0x10;
    local_30[0] = *(undefined1 *)(*(long *)(*puVar15 + 0x28) + lVar8);
    local_28 = *(undefined8 *)(*(long *)(*puVar15 + 0x28) + lVar8 + 8);
    FUN_007c9440(&local_20,uVar17,local_30);
  }
  local_50 = CONCAT71(uStack_1f,local_20);
  local_48 = uStack_18;
  local_40[0] = local_10;
  FUN_007e68d4(&local_20,uVar17,puVar15,&local_90);
  auVar19._1_7_ = uStack_1f;
  auVar19[0] = local_20;
  auVar19._8_4_ = (undefined4)uStack_18;
  auVar18._8_4_ = uStack_8;
  auVar18._0_8_ = local_10;
LAB_009480b0:
  local_b0._8_4_ = auVar19._8_4_;
  local_b0._0_8_ = auVar19._0_8_;
  lVar8 = *(long *)(local_f0 + 0x28);
  local_a0 = auVar18;
  auVar18 = FUN_007e15d4(param_1[1],*(undefined2 *)(param_2 + 0x18),&local_90,
                         *(undefined1 *)(lVar8 + (ulong)local_e8 * 0x10),
                         *(undefined8 *)(lVar8 + (ulong)local_e8 * 0x10 + 8),local_b0._0_8_,
                         CONCAT44(uStack_a4,local_b0._8_4_),lVar8,local_f0,
                         CONCAT44(uStack_e4,local_e8),local_d0,CONCAT44(uStack_c4,local_c8),0);
  local_b0 = auVar19;
  *param_3 = auVar18;
  lVar8 = *(long *)(local_e0 + 0x28);
  auVar19 = FUN_007e15d4(param_1[1],*(undefined2 *)(param_2 + 0x18),&local_90,
                         *(undefined1 *)(lVar8 + (ulong)local_d8 * 0x10),
                         *(undefined8 *)(lVar8 + (ulong)local_d8 * 0x10 + 8),local_a0._0_8_,
                         CONCAT44(uStack_94,local_a0._8_4_),lVar8,local_e0,
                         CONCAT44(uStack_d4,local_d8),local_c0,CONCAT44(uStack_b4,local_b8),0);
  *param_4 = auVar19;
  if (local_90 != 0) {
    FUN_00ef1b74(&local_90);
  }
  return;
}

