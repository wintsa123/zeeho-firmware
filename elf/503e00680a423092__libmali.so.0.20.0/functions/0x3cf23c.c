// 功能：功能未能确认；可见将 0 写入 puVar7 偏移 8 处的操作。
// rea decompile_all
// name: FUN_003cf23c
// address: 0x3cf23c
// body: available
// range: 0x3cf23c-0x3cf6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003cf23c(undefined8 *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  uint uVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  uint local_4c;
  void *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined8 local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar2 = FUN_004c8e60(param_2);
  if (uVar2 == 1) {
    lVar4 = FUN_004c8ea0(param_2,0);
    uVar1 = *(undefined4 *)(lVar4 + 0x44);
    lVar4 = FUN_003b7f80(param_1,param_2);
    iVar3 = FUN_0050b480(uVar1);
    if (iVar3 == 1) {
      uVar12 = param_1[0x12];
      uVar5 = FUN_003b7e60(uVar1);
      local_8 = 1;
      local_7 = 1;
      lVar4 = FUN_003c55a0(uVar12,0x25,lVar4,param_1[(uVar5 & 0xffffffff) + 0x13],local_18);
    }
    lVar8 = param_1[0x12];
    uVar12 = *(undefined8 *)(lVar8 + 0x18);
    lVar11 = FUN_00f0bbf8(0x38,lVar4 != 0);
    FUN_00ed1ee4(lVar11,uVar12,lVar4,0);
    local_8 = 1;
    local_7 = 1;
    FUN_003b7fe0(lVar11,local_18,*(undefined8 *)(lVar8 + 8),*(undefined8 *)(lVar8 + 0x10));
    FUN_003b8320(lVar8,lVar11);
    return lVar11;
  }
  local_48 = (void *)0x0;
  local_40 = (undefined8 *)0x0;
  local_38 = (undefined8 *)0x0;
  if (uVar2 == 0) {
    FUN_00f07ec8(*param_1,0,0,0);
    puVar7 = (undefined8 *)FUN_00e939c8();
  }
  else {
    uVar9 = 0;
    do {
      lVar4 = FUN_004c8ea0(param_2,uVar9);
      uVar5 = FUN_003b7e60(*(undefined4 *)(lVar4 + 0x44));
      local_18[0] = param_1[(uVar5 & 0xffffffff) + 0x13];
      if (local_40 == local_38) {
        FUN_003cf160(&local_48,local_18);
      }
      else {
        if (local_40 != (undefined8 *)0x0) {
          *local_40 = local_18[0];
        }
        local_40 = local_40 + 1;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar2);
    FUN_00f07ec8(*param_1,local_48,(long)local_40 - (long)local_48 >> 3,0);
    puVar6 = (undefined8 *)FUN_00e939c8();
    local_4c = 0;
    do {
      while( true ) {
        lVar4 = FUN_004c8ea0(param_2,local_4c);
        if (*(uint *)(lVar4 + ((ulong)*(uint *)((long)param_1 + 0x3b4) & 0x1f) + 4) ==
            *(uint *)((long)param_1 + 0x3b4) >> 5) {
          puVar13 = *(undefined8 **)(lVar4 + 0x90);
        }
        else {
          puVar13 = (undefined8 *)0x0;
        }
        lVar4 = FUN_004c8ea0(param_2,local_4c);
        uVar1 = *(undefined4 *)(lVar4 + 0x44);
        iVar3 = FUN_0050b480(uVar1);
        if (iVar3 == 1) {
          FUN_003b7e60(uVar1);
          local_8 = 1;
          local_7 = 1;
          uVar12 = *puVar13;
          iVar3 = FUN_00f04d88(uVar12);
          if (iVar3 != 1) {
            uVar12 = FUN_00e985c8(uVar12,0,0);
            puVar13 = (undefined8 *)FUN_003c3ec0(param_1[0x12],0x21,puVar13,uVar12,local_18);
          }
        }
        local_20 = 1;
        local_1f = 1;
        lVar4 = param_1[0x12];
        if ((0x10 < *(byte *)(puVar6 + 2)) || (0x10 < *(byte *)(puVar13 + 2))) break;
        puVar7 = (undefined8 *)FUN_00e9bce8(puVar6,puVar13,&local_4c,1,0);
        local_4c = local_4c + 1;
        puVar6 = puVar7;
        if (uVar2 <= local_4c) goto LAB_003cf480;
      }
      local_8 = 1;
      local_7 = 1;
      puVar7 = (undefined8 *)FUN_00f0bbf8(0x58,2);
      FUN_00ecda34(puVar7,*puVar6,0x40,puVar7 + -6,2,0);
      puVar7[7] = puVar7 + 9;
      *(undefined4 *)((long)puVar7 + 0x44) = 4;
      *(undefined4 *)(puVar7 + 8) = 0;
      FUN_00ed3e98(puVar7,puVar6,puVar13,&local_4c,1,local_18);
      plVar10 = *(long **)(lVar4 + 0x10);
      if (*(long *)(lVar4 + 8) != 0) {
        FUN_00e7cee0(*(long *)(lVar4 + 8) + 0x28,puVar7);
        lVar11 = *plVar10;
        puVar7[3] = lVar11;
        puVar7[4] = plVar10;
        *(undefined8 **)(lVar11 + 8) = puVar7 + 3;
        *plVar10 = (long)(puVar7 + 3);
      }
      FUN_00f115ec(puVar7,auStack_30,1);
      FUN_003b8320(lVar4,puVar7);
      local_4c = local_4c + 1;
      puVar6 = puVar7;
    } while (local_4c < uVar2);
  }
LAB_003cf480:
  lVar11 = param_1[0x12];
  uVar12 = *(undefined8 *)(lVar11 + 0x18);
  lVar4 = FUN_00f0bbf8(0x38,puVar7 != (undefined8 *)0x0);
  FUN_00ed1ee4(lVar4,uVar12,puVar7,0);
  local_8 = 1;
  local_7 = 1;
  plVar10 = *(long **)(lVar11 + 0x10);
  if (*(long *)(lVar11 + 8) != 0) {
    FUN_00e7cee0(*(long *)(lVar11 + 8) + 0x28,lVar4);
    lVar8 = *plVar10;
    *(long *)(lVar4 + 0x18) = lVar8;
    *(long **)(lVar4 + 0x20) = plVar10;
    *(long *)(lVar8 + 8) = lVar4 + 0x18;
    *plVar10 = lVar4 + 0x18;
  }
  FUN_00f115ec(lVar4,local_18,1);
  FUN_003b8320(lVar11,lVar4);
  if (local_48 != (void *)0x0) {
    operator_delete(local_48);
  }
  return lVar4;
}

