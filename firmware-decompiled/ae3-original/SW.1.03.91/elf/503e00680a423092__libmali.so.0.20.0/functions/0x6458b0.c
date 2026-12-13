// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_006458b0
// address: 0x6458b0
// body: available
// range: 0x6458b0-0x645c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00645b90) */
/* WARNING: Removing unreachable block (ram,0x00645b9c) */
/* WARNING: Removing unreachable block (ram,0x00645bd4) */

void FUN_006458b0(undefined8 param_1,undefined4 param_2,undefined4 param_3)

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
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  
  uVar5 = FUN_006315c8(param_1,0x310,&local_2c);
  uVar5 = FUN_0062efb8(uVar5,param_2);
  FUN_00631698(uVar5,0);
  uVar5 = FUN_006315c8(param_1,0x26d,&local_28);
  uVar5 = FUN_0062efb8(uVar5,param_2);
  FUN_00631698(uVar5,0);
  uVar5 = FUN_006315c8(param_1,0x2de,&local_24);
  uVar5 = FUN_0062efb8(uVar5,local_28);
  puVar6 = (undefined8 *)FUN_0062ed24(uVar5,local_2c);
  FUN_00f04eb8(puVar6[8]);
  local_10 = FUN_00e991d0(0x3ff0000000000000);
  uVar5 = local_20;
  local_20 = (ushort *)CONCAT71(local_20._1_7_,3);
  local_18 = 0;
  if (*(char *)(local_10 + 0x10) != '\x0e') {
    local_10 = 0;
  }
  local_20._4_4_ = SUB84(uVar5,4);
  local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar6[1],*puVar6,&local_20);
  iVar11 = *(int *)(puVar6 + 0xb);
  if (iVar11 - 3U < 6) {
    iVar11 = iVar11 + 6;
  }
  else {
    iVar11 = iVar11 + 0xe;
    if ((iVar11 == 0x10) || (iVar11 == 0)) goto LAB_00645a68;
  }
  local_20 = (ushort *)puVar6[6];
  local_18 = CONCAT44(6,(undefined4)local_18);
  uVar3 = local_18 >> 0x10;
  local_18 = local_18 & 0xffffffffffff0000;
  local_10 = CONCAT44(local_10._4_4_,1);
  uVar8 = local_20[1];
  if (uVar8 == 0) {
LAB_00645a50:
    local_10 = CONCAT44(local_10._4_4_,0x10);
    local_18 = CONCAT44(7,(undefined4)local_18);
    iVar7 = 0x10;
LAB_00645a60:
    if (iVar11 != iVar7) goto LAB_00645a68;
  }
  else {
    uVar9 = iVar11 - 1;
    if (1 < uVar9) {
      iVar7 = iVar11;
LAB_006459d8:
      bVar2 = (byte)local_20[2];
      if (uVar8 == bVar2) goto LAB_00645a50;
      uVar9 = iVar7 - 3;
      if (uVar9 < 6) {
        local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
        iVar10 = 0;
        if (*local_20 - 0x141 < 0x672) goto LAB_00645a18;
LAB_00645b74:
        local_10 = CONCAT44(local_10._4_4_,iVar7);
        FUN_006d21d8(&local_20);
        iVar7 = (int)local_10;
      }
      else {
        uVar9 = iVar7 - 9;
        if (uVar9 < 6) {
          local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
          iVar10 = 1;
          if (0x671 < *local_20 - 0x141) goto LAB_00645b74;
LAB_00645a18:
          local_10 = CONCAT44(local_10._4_4_,iVar7);
          uVar9 = iVar10 + (uint)bVar2 + uVar9 * 2;
          local_18 = CONCAT62(local_18._2_6_,(short)uVar9);
          if ((int)(uVar9 & 0xffff) < (int)(local_20[1] - 1)) goto LAB_00645a60;
          FUN_005bcd74((long)&local_18 + 4);
          iVar7 = (int)local_10;
        }
        if (iVar7 != 0xf) goto LAB_00645a50;
        local_18 = CONCAT62(local_18._2_6_,local_20[1] - 1);
        if (*local_20 - 0x141 < 0x672) {
          local_10 = CONCAT44(local_10._4_4_,0xf);
          iVar7 = 0xf;
        }
        else {
          FUN_006d1fac(&local_20);
          iVar7 = (int)local_10;
        }
      }
      goto LAB_00645a60;
    }
    uVar1 = (uint)(byte)local_20[2];
    if ((uVar9 & 0xff) <= (uint)(byte)local_20[2]) {
      uVar1 = uVar9;
    }
    local_18 = CONCAT62((int6)uVar3,(ushort)(byte)uVar1);
    if ((uint)(byte)local_20[2] <= (uVar1 & 0xff)) {
      iVar7 = 3;
      local_10 = CONCAT44(local_10._4_4_,3);
      uVar8 = local_20[1];
      goto LAB_006459d8;
    }
  }
  puVar4 = local_20;
  local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
  local_18 = 0;
  local_10 = 0;
  local_20._4_4_ = SUB84(puVar4,4);
  local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar6[1],*puVar6,&local_20);
LAB_00645a68:
  FUN_005df088(puVar6 + 9);
  uVar5 = FUN_0062e534(puVar6,0);
  FUN_00631698(uVar5,0x6d);
  uVar5 = FUN_006315c8(param_1,799,&local_20);
  uVar5 = FUN_0062efb8(uVar5,param_2);
  FUN_00631698(uVar5,0x72);
  FUN_0063128c(param_1,0x2de);
  FUN_0062bd74(param_1,param_3);
  uVar5 = FUN_0062efb8(param_1,local_24);
  uVar5 = FUN_0062efb8(uVar5,local_2c);
  uVar5 = FUN_0062efb8(uVar5,local_2c);
  uVar5 = FUN_0062efb8(uVar5,(ulong)local_20 & 0xffffffff);
  FUN_00631698(uVar5,0);
  return;
}

