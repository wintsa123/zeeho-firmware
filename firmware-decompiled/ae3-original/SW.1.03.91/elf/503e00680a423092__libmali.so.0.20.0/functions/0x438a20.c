// 功能：功能未能确认；函数体调用了 FUN_00437f00、FUN_00438500。
// rea decompile_all
// name: FUN_00438a20
// address: 0x438a20
// body: available
// range: 0x438a20-0x438eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00438a20(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined1 local_c8;
  undefined1 uStack_c7;
  undefined1 uStack_c6;
  undefined1 uStack_c5;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  long local_a8 [4];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar11 = *param_4;
  local_88 = *param_5;
  uStack_80 = param_5[1];
  local_78 = param_5[2];
  uVar13 = param_5[3];
  uVar7 = *(undefined4 *)(param_5 + 4);
  cVar1 = *(char *)((long)param_5 + 0x1f);
  lVar12 = param_4[2];
  lVar14 = param_4[3];
  cVar2 = *(char *)((long)param_5 + 0x1d);
  cVar3 = *(char *)((long)param_5 + 0x1e);
  cVar4 = *(char *)((long)param_5 + 0x1c);
  cVar5 = *(char *)((long)param_5 + 0x21);
  if (*(int *)((long)param_5 + 4) == 0xd4) {
    uStack_70._5_3_ = (undefined3)((ulong)uVar13 >> 0x28);
    uStack_70._0_5_ = CONCAT14(cVar4,(int)uVar13);
    local_68._2_2_ = (undefined2)((uint)uVar7 >> 0x10);
    local_68._0_2_ = CONCAT11(cVar5,(char)uVar7);
    local_88 = CONCAT44(0xd4,(undefined4)local_88);
    local_e0 = local_68;
    local_100 = local_88;
    uStack_e8 = uStack_70;
    uStack_f8 = uStack_80;
    local_f0 = local_78;
    lVar10 = FUN_00437f00(param_1,param_2,lVar12,uVar11,&local_100);
    if (lVar10 == 0) {
      return 0;
    }
    local_e0 = local_68;
    local_100 = local_88;
    uStack_f8 = uStack_80;
    local_f0 = local_78;
    uStack_e8 = uStack_70;
    lVar12 = FUN_00438500(param_1,param_2,&local_100,lVar12,lVar10);
  }
  else {
    uVar8 = *(undefined4 *)(lVar12 + 0x44);
    uStack_70 = uVar13;
    local_68 = uVar7;
    FUN_004cd4c0(&local_38);
    uVar7 = FUN_0050b4a0(uVar8);
    cVar6 = (char)uVar7 + -1;
    FUN_004cd660(&local_38,uVar7,4);
    if (cVar5 == '\0') {
      if (cVar4 != '\0') {
        local_38._0_4_ = CONCAT13(cVar6,(undefined3)local_38);
      }
    }
    else if (cVar4 != '\0') {
      local_38._0_3_ = CONCAT12(cVar6,(undefined2)local_38);
      local_38._0_4_ = CONCAT13((char)uVar7 + -2,(undefined3)local_38);
    }
    uVar7 = FUN_0050b480(uVar8);
    uVar8 = FUN_0050b460(uVar8);
    uVar7 = FUN_0050b420(uVar7,uVar8,4);
    lVar12 = thunk_FUN_004d1400(param_1,param_2,uVar7,local_38,uStack_30,lVar12);
  }
  if (lVar12 != 0) {
    if (cVar2 != '\0') {
      uVar7 = *(undefined4 *)(lVar14 + 0x44);
      iVar9 = FUN_0050b460(uVar7);
      if (iVar9 != 2) {
        uVar7 = FUN_0050b4a0(uVar7);
        uVar7 = FUN_0050b420(4,2,uVar7);
        lVar14 = FUN_004c0be0(param_1,param_2,0x2c,uVar7,lVar14);
        if (lVar14 == 0) {
          return 0;
        }
      }
    }
    if (cVar1 == '\0') {
      *param_4 = uVar11;
      param_4[2] = lVar12;
      param_4[3] = lVar14;
      *(char *)((long)param_5 + 0x1d) = cVar2;
      *(char *)((long)param_5 + 0x1e) = cVar3;
      *(undefined1 *)((long)param_5 + 0x1f) = 0;
      local_140 = *param_4;
      uStack_138 = param_4[1];
      local_130 = param_4[2];
      uStack_128 = param_4[3];
      local_120 = param_4[4];
      uStack_118 = param_4[5];
      local_100 = *param_5;
      uStack_f8 = param_5[1];
      local_f0 = param_5[2];
      uStack_e8 = param_5[3];
      local_110 = param_4[6];
      local_e0 = *(undefined4 *)(param_5 + 4);
      lVar14 = FUN_00438640(param_1,param_2,param_3,&local_140,&local_100);
      if (lVar14 != 0) {
        if (cVar3 == '\0') {
          return lVar14;
        }
        thunk_FUN_004cd4c0(&local_38);
        uVar15 = (ulong)local_38 >> 0x18;
        local_38 = CONCAT53((uint5)uVar15 & 0xffffffff00,0x10300);
        local_38 = CONCAT71(local_38._1_7_,2);
        lVar14 = thunk_FUN_004d1400(param_1,param_2,*(undefined4 *)(lVar14 + 0x44),local_38,
                                    uStack_30,lVar14);
        return lVar14;
      }
    }
    else {
      *param_4 = uVar11;
      param_4[2] = lVar12;
      local_38 = *param_4;
      uStack_30 = param_4[1];
      param_4[3] = lVar14;
      local_28 = param_4[2];
      uStack_20 = param_4[3];
      local_18 = param_4[4];
      local_10 = param_4[5];
      *(char *)((long)param_5 + 0x1d) = cVar2;
      *(char *)((long)param_5 + 0x1e) = cVar3;
      *(char *)((long)param_5 + 0x1f) = cVar1;
      local_8 = param_4[6];
      local_60 = *param_5;
      uStack_58 = param_5[1];
      local_50 = param_5[2];
      uStack_48 = param_5[3];
      local_40 = *(undefined4 *)(param_5 + 4);
      uVar15 = 0;
      uVar13 = param_4[5];
      FUN_004cd620(&local_c8);
      FUN_004cd660(&local_b8,0,4);
      local_c8 = 0;
      uStack_c7 = 1;
      uStack_c6 = 2;
      uStack_c5 = 3;
      while( true ) {
        uStack_118 = FUN_004c8ea0(uVar13,uVar15 & 0xffffffff);
        local_140 = local_38;
        uStack_138 = uStack_30;
        local_130 = local_28;
        uStack_128 = uStack_20;
        local_120 = local_18;
        local_110 = local_8;
        local_100 = local_60;
        uStack_f8 = uStack_58;
        local_f0 = local_50;
        uStack_e8 = uStack_48;
        local_e0 = local_40;
        local_10 = uStack_118;
        lVar14 = FUN_00438640(param_1,param_2,param_3,&local_140,&local_100);
        local_a8[uVar15] = lVar14;
        if (lVar14 == 0) break;
        lVar14 = FUN_004d1400(param_1,param_2,*(undefined4 *)(lVar14 + 0x44),local_b8,uStack_b0,
                              lVar14);
        local_a8[uVar15] = lVar14;
        uVar15 = uVar15 + 1;
        if (lVar14 == 0) {
          return 0;
        }
        if (uVar15 == 4) {
          lVar14 = FUN_004d0fa0(param_1,param_2,*(undefined4 *)(local_a8[0] + 0x44),
                                CONCAT44(uStack_c4,
                                         CONCAT13(uStack_c5,
                                                  CONCAT12(uStack_c6,CONCAT11(uStack_c7,local_c8))))
                                ,uStack_c0,4,local_a8);
          return lVar14;
        }
      }
    }
  }
  return 0;
}

