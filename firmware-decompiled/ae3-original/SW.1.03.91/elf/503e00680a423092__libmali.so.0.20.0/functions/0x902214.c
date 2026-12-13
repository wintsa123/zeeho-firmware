// 功能：功能未能确认；函数体调用了 FUN_00620e6c、FUN_0062f470。
// rea decompile_all
// name: FUN_00902214
// address: 0x902214
// body: available
// range: 0x902214-0x90263f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00902214(long param_1,undefined8 param_2,undefined8 param_3,long *param_4,uint param_5,
            uint param_6)

{
  undefined2 uVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  int iVar7;
  uint uVar5;
  uint uVar6;
  undefined8 uVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong unaff_x26;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  uint local_d0;
  uint local_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  ulong local_90;
  uint local_80;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  undefined4 local_28;
  undefined8 local_20;
  long local_18;
  char local_10;
  undefined7 uStack_f;
  long local_8;
  
  lVar2 = (ulong)param_5 * 0x10;
  lVar13 = *(long *)(*param_4 + lVar2);
  plVar9 = *(long **)(param_1 + 0x10);
  param_5 = param_5 + 1;
  local_30 = *(long *)(lVar13 + 0x40);
  local_b4 = 1;
  local_40 = param_2;
  uStack_38 = param_3;
  FUN_00620e6c(&local_30);
  local_28 = *(undefined4 *)(lVar13 + 0x3c);
  lVar11 = *(long *)(*(long *)(*param_4 + lVar2) + 0x28);
  lVar13 = (ulong)*(uint *)(*param_4 + lVar2 + 8) * 0x10;
  local_20 = CONCAT71(local_20._1_7_,*(undefined1 *)(lVar11 + lVar13));
  local_18 = *(long *)(lVar11 + lVar13 + 8);
  uVar4 = FUN_0062f470(&local_40);
  uVar5 = FUN_0062f470(&local_20);
  uVar6 = 0;
  if (uVar5 != 0) {
    uVar6 = uVar4 / uVar5;
  }
  auVar15 = FUN_00901bb4(*(undefined8 *)(param_1 + 0x30),local_20,local_18,uVar6);
  auVar16 = FUN_007df47c(param_1,0x7b,&local_30,auVar15._0_8_,auVar15._8_8_,
                         *(undefined8 *)(*param_4 + lVar2),((undefined8 *)(*param_4 + lVar2))[1],0);
  if (param_5 != param_6) {
    do {
      lVar2 = (ulong)param_5 * 0x10;
      puVar14 = (undefined8 *)(*param_4 + lVar2);
      lVar13 = *(long *)(*(long *)(*param_4 + lVar2) + 0x28);
      local_10 = *(char *)(lVar13 + (ulong)*(uint *)(puVar14 + 1) * 0x10);
      local_8 = *(long *)(lVar13 + (ulong)*(uint *)(puVar14 + 1) * 0x10 + 8);
      if ((char)local_20 == local_10) {
        if (((char)local_20 == '\0') && (local_18 != local_8)) goto LAB_00902380;
      }
      else {
        if (local_10 == '\0') {
LAB_00902380:
          uVar6 = FUN_00b44b5c(&local_10);
        }
        else {
          uVar6 = FUN_005c814c(&local_10);
        }
        lVar13 = local_8;
        uVar10 = CONCAT71(uStack_f,local_10);
        uVar5 = 0;
        if (uVar6 != 0) {
          uVar5 = uVar4 / uVar6;
        }
        uVar8 = *(undefined8 *)(param_1 + 0x30);
        bVar3 = FUN_005c820c(uVar10 & 0xffffffff,uVar5);
        auVar17._8_8_ = 0;
        auVar17._0_8_ = local_90;
        if (bVar3 == 0) {
          auVar17 = FUN_00b45044(uVar8,uVar10,lVar13,uVar5);
          bVar3 = auVar17[0];
        }
        local_90 = auVar17._0_8_;
        local_90 = local_90 & 0xffffffffffffff00 | (ulong)bVar3;
        auVar15._8_8_ = auVar17._8_8_;
        auVar15._0_8_ = local_90;
        uVar6 = local_80 & 0xfffff000;
        local_80 = CONCAT22(local_80._2_2_,(short)uVar6);
        auVar17 = FUN_007df47c(param_1,0xac,&local_30,local_90,auVar17._8_8_,auVar16._0_8_,
                               auVar16._8_8_,uVar6);
        auVar16._8_8_ = auVar16._8_8_ & 0xffffffff00000000 | auVar17._8_8_ & 0xffffffff;
        auVar16._0_8_ = auVar17._0_8_;
        if ((char)local_20 == '\0') {
          iVar7 = FUN_00b44b5c();
        }
        else {
          iVar7 = FUN_005c814c(&local_20);
        }
        uVar6 = iVar7 * local_b4;
        if (local_10 == '\0') {
          uVar5 = FUN_00b44b5c();
        }
        else {
          uVar5 = FUN_005c814c(&local_10);
        }
        local_b4 = 0;
        if (uVar5 != 0) {
          local_b4 = uVar6 / uVar5;
        }
        puVar14 = (undefined8 *)(*param_4 + lVar2);
        local_20 = CONCAT71(uStack_f,local_10);
        local_18 = local_8;
      }
      local_a8 = auVar15._8_8_;
      local_b0 = auVar15._0_8_;
      pcVar12 = *(code **)(*plVar9 + 0x30);
      uVar8 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
      if (pcVar12 == FUN_0062c514) {
        iVar7 = FUN_00e9f3a8(uVar8,0);
        uVar6 = iVar7 * 8;
        if (uVar6 == 0x10) {
          uVar10 = 4;
        }
        else if (uVar6 < 0x11) {
          uVar10 = 2;
          if ((uVar6 != 1) && (uVar10 = 3, uVar6 != 8)) {
LAB_009024e8:
            uVar10 = 0;
          }
        }
        else if (uVar6 == 0x40) {
          uVar10 = 6;
        }
        else {
          uVar10 = 7;
          if ((uVar6 != 0x80) && (uVar10 = 5, uVar6 != 0x20)) goto LAB_009024e8;
        }
      }
      else {
        bVar3 = (*pcVar12)(plVar9,uVar8);
        uVar10 = (ulong)bVar3;
      }
      unaff_x26 = unaff_x26 & 0xffffffffffffff00 | uVar10;
      param_5 = param_5 + 1;
      auVar17 = FUN_007e2ee4(param_1,local_b4,&local_30,unaff_x26,0,0,0);
      uVar6 = local_d0 & 0xfffff000;
      uVar1 = (undefined2)uVar6;
      local_d0 = CONCAT22(local_d0._2_2_,uVar1);
      auVar17 = FUN_007e15d4(param_1,0x75,&local_30,local_b0,local_a8,auVar16._0_8_,auVar16._8_8_,
                             uVar6,*puVar14,puVar14[1],auVar17,uVar1);
      auVar16._8_8_ = auVar16._8_8_ & 0xffffffff00000000 | auVar17._8_8_ & 0xffffffff;
      auVar16._0_8_ = auVar17._0_8_;
      local_b4 = local_b4 + 1;
    } while (param_6 != param_5);
  }
  auVar15 = FUN_007df47c(param_1,0xac,&local_30,local_40,uStack_38,auVar16._0_8_,auVar16._8_8_,0);
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return auVar15;
}

