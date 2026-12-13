// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00645338
// address: 0x645338
// body: available
// range: 0x645338-0x6458af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006457b4) */
/* WARNING: Removing unreachable block (ram,0x006457c0) */
/* WARNING: Removing unreachable block (ram,0x006457dc) */
/* WARNING: Removing unreachable block (ram,0x006457e8) */
/* WARNING: Removing unreachable block (ram,0x00645858) */
/* WARNING: Removing unreachable block (ram,0x00645848) */

void FUN_00645338(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined2 param_7,uint param_8)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  ushort *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined8 local_18;
  int local_10;
  undefined4 uStack_c;
  undefined8 local_8;
  
  uVar5 = FUN_006315c8(param_1,0x2ff,&local_24);
  uVar5 = FUN_0062e794(uVar5,param_5,0);
  puVar6 = (undefined8 *)FUN_0062e794(uVar5,param_6,0);
  local_18 = 0;
  local_10 = 0;
  uStack_c = 0;
  local_8 = 0;
  local_20 = (ushort *)CONCAT44(param_4,(param_8 & 0xfff) << 8);
  FUN_00a5f49c(puVar6[1],*puVar6,&local_20);
  iVar11 = *(int *)(puVar6 + 0xb);
  if (iVar11 - 3U < 6) {
    iVar11 = iVar11 + 6;
LAB_00645400:
    local_20 = (ushort *)puVar6[6];
    local_18 = CONCAT44(6,(undefined4)local_18);
    uVar3 = local_18 >> 0x10;
    local_18 = local_18 & 0xffffffffffff0000;
    local_10 = 1;
    uVar8 = local_20[1];
    if (uVar8 == 0) {
LAB_006454c0:
      local_10 = 0x10;
      local_18 = CONCAT44(7,(undefined4)local_18);
LAB_006454d0:
      if (iVar11 != local_10) goto LAB_006454d8;
    }
    else {
      uVar9 = iVar11 - 1;
      if (1 < uVar9) {
        iVar7 = iVar11;
LAB_00645440:
        bVar2 = (byte)local_20[2];
        if (bVar2 == uVar8) goto LAB_006454c0;
        uVar9 = iVar7 - 3;
        if (uVar9 < 6) {
          local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
          iVar10 = 0;
          if (*local_20 - 0x141 < 0x672) goto LAB_00645480;
LAB_00645764:
          local_10 = iVar7;
          FUN_006d21d8(&local_20);
        }
        else {
          uVar9 = iVar7 - 9;
          if (uVar9 < 6) {
            local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
            iVar10 = 1;
            if (0x671 < *local_20 - 0x141) goto LAB_00645764;
LAB_00645480:
            uVar9 = iVar10 + (uint)bVar2 + uVar9 * 2;
            local_18 = CONCAT62(local_18._2_6_,(short)uVar9);
            local_10 = iVar7;
            if ((int)(uVar9 & 0xffff) < (int)(local_20[1] - 1)) goto LAB_006454d0;
            FUN_005bcd74((long)&local_18 + 4);
            iVar7 = local_10;
          }
          if (iVar7 != 0xf) goto LAB_006454c0;
          local_18 = CONCAT62(local_18._2_6_,local_20[1] - 1);
          if (*local_20 - 0x141 < 0x672) {
            local_10 = 0xf;
          }
          else {
            FUN_006d1fac(&local_20);
          }
        }
        goto LAB_006454d0;
      }
      uVar1 = (uint)(byte)local_20[2];
      if ((uVar9 & 0xff) <= (uint)(byte)local_20[2]) {
        uVar1 = uVar9;
      }
      local_18 = CONCAT62((int6)uVar3,(ushort)(byte)uVar1);
      if ((uint)(byte)local_20[2] <= (uVar1 & 0xff)) {
        iVar7 = 3;
        local_10 = 3;
        uVar8 = local_20[1];
        goto LAB_00645440;
      }
    }
    puVar4 = local_20;
    local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
    local_18 = 0;
    local_10 = 0;
    uStack_c = 0;
    local_20._4_4_ = SUB84(puVar4,4);
    local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
    FUN_00a5f49c(puVar6[1],*puVar6,&local_20);
  }
  else {
    iVar11 = iVar11 + 0xe;
    if ((iVar11 != 0x10) && (iVar11 != 0)) goto LAB_00645400;
  }
LAB_006454d8:
  FUN_005df088(puVar6 + 9);
  FUN_00631698(puVar6,param_7);
  uVar5 = FUN_006315c8(param_1,0x2ff,&local_28);
  uVar5 = FUN_0062ea5c(uVar5,param_5,0);
  puVar6 = (undefined8 *)FUN_0062ea5c(uVar5,param_6,0);
  local_18 = 0;
  local_10 = 0;
  uStack_c = 0;
  local_8 = 0;
  local_20 = (ushort *)CONCAT44(param_4,(param_8 & 0xfff) << 8);
  FUN_00a5f49c(puVar6[1],*puVar6,&local_20);
  iVar11 = *(int *)(puVar6 + 0xb);
  if (iVar11 - 3U < 6) {
    iVar11 = iVar11 + 6;
  }
  else {
    iVar11 = iVar11 + 0xe;
    if ((iVar11 == 0x10) || (iVar11 == 0)) goto LAB_00645648;
  }
  local_20 = (ushort *)puVar6[6];
  local_18 = CONCAT44(6,(undefined4)local_18);
  uVar3 = local_18 >> 0x10;
  local_18 = local_18 & 0xffffffffffff0000;
  local_10 = 1;
  uVar8 = local_20[1];
  if (uVar8 == 0) {
LAB_00645630:
    local_10 = 0x10;
    local_18 = CONCAT44(7,(undefined4)local_18);
LAB_00645640:
    if (local_10 != iVar11) goto LAB_00645648;
  }
  else {
    uVar9 = iVar11 - 1;
    if (1 < uVar9) {
      iVar7 = iVar11;
LAB_006455b8:
      bVar2 = (byte)local_20[2];
      if (uVar8 == bVar2) goto LAB_00645630;
      uVar9 = iVar7 - 3;
      if (uVar9 < 6) {
        local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
        iVar10 = 0;
        if (*local_20 - 0x141 < 0x672) goto LAB_006455f8;
LAB_00645798:
        local_10 = iVar7;
        FUN_006d21d8(&local_20);
      }
      else {
        uVar9 = iVar7 - 9;
        if (uVar9 < 6) {
          local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
          iVar10 = 1;
          if (0x671 < *local_20 - 0x141) goto LAB_00645798;
LAB_006455f8:
          uVar9 = iVar10 + (uint)bVar2 + uVar9 * 2;
          local_18 = CONCAT62(local_18._2_6_,(short)uVar9);
          local_10 = iVar7;
          if ((int)(uVar9 & 0xffff) < (int)(local_20[1] - 1)) goto LAB_00645640;
          FUN_005bcd74((long)&local_18 + 4);
          iVar7 = local_10;
        }
        if (iVar7 != 0xf) goto LAB_00645630;
        local_18 = CONCAT62(local_18._2_6_,local_20[1] - 1);
        if (*local_20 - 0x141 < 0x672) {
          local_10 = 0xf;
        }
        else {
          FUN_006d1fac(&local_20);
        }
      }
      goto LAB_00645640;
    }
    uVar1 = (uint)(byte)local_20[2];
    if ((uVar9 & 0xff) <= (uint)(byte)local_20[2]) {
      uVar1 = uVar9;
    }
    local_18 = CONCAT62((int6)uVar3,(ushort)(byte)uVar1);
    if ((uint)(byte)local_20[2] <= (uVar1 & 0xff)) {
      iVar7 = 3;
      local_10 = 3;
      uVar8 = local_20[1];
      goto LAB_006455b8;
    }
  }
  puVar4 = local_20;
  local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
  local_18 = 0;
  local_10 = 0;
  uStack_c = 0;
  local_20._4_4_ = SUB84(puVar4,4);
  local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar6[1],*puVar6,&local_20);
LAB_00645648:
  FUN_005df088(puVar6 + 9);
  FUN_00631698(puVar6,param_7);
  FUN_00645098(param_1,param_3,local_24,local_28,param_2);
  return;
}

