// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00632ec4
// address: 0x632ec4
// body: available
// range: 0x632ec4-0x633173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00633100) */
/* WARNING: Removing unreachable block (ram,0x0063310c) */
/* WARNING: Removing unreachable block (ram,0x00633144) */

undefined8 * FUN_00632ec4(undefined8 *param_1,undefined8 param_2,short param_3)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  undefined8 uVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  uVar4 = local_20;
  local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
  local_18 = 0;
  local_20._4_4_ = SUB84(uVar4,4);
  local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
  local_10 = param_2;
  FUN_00a5f49c(param_1[1],*param_1,&local_20);
  iVar9 = *(int *)(param_1 + 0xb);
  if (iVar9 - 3U < 6) {
    iVar9 = iVar9 + 6;
  }
  else {
    iVar9 = iVar9 + 0xe;
    if ((iVar9 == 0x10) || (iVar9 == 0)) goto LAB_00632ff8;
  }
  local_20 = (ushort *)param_1[6];
  local_18 = CONCAT44(6,(undefined4)local_18);
  uVar3 = local_18 >> 0x10;
  local_18 = local_18 & 0xffffffffffff0000;
  local_10 = CONCAT44(local_10._4_4_,1);
  uVar6 = local_20[1];
  if (uVar6 == 0) {
LAB_00632fe0:
    local_10 = CONCAT44(local_10._4_4_,0x10);
    local_18 = CONCAT44(7,(undefined4)local_18);
    iVar5 = 0x10;
  }
  else {
    uVar7 = iVar9 - 1;
    if (uVar7 < 2) {
      uVar1 = (uint)(byte)local_20[2];
      if ((uVar7 & 0xff) <= (uint)(byte)local_20[2]) {
        uVar1 = uVar7;
      }
      local_18 = CONCAT62((int6)uVar3,(ushort)(byte)uVar1);
      if ((uVar1 & 0xff) < (uint)(byte)local_20[2]) goto LAB_00633038;
      iVar5 = 3;
      local_10 = CONCAT44(local_10._4_4_,3);
      uVar6 = local_20[1];
    }
    else {
      iVar5 = iVar9;
    }
    bVar2 = (byte)local_20[2];
    if (bVar2 == uVar6) goto LAB_00632fe0;
    uVar7 = iVar5 - 3;
    if (uVar7 < 6) {
      local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
      iVar8 = 0;
      if (*local_20 - 0x141 < 0x672) goto LAB_00632fa8;
LAB_006330e4:
      local_10 = CONCAT44(local_10._4_4_,iVar5);
      FUN_006d21d8(&local_20);
      iVar5 = (int)local_10;
    }
    else {
      uVar7 = iVar5 - 9;
      if (uVar7 < 6) {
        local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
        iVar8 = 1;
        if (0x671 < *local_20 - 0x141) goto LAB_006330e4;
LAB_00632fa8:
        local_10 = CONCAT44(local_10._4_4_,iVar5);
        uVar7 = iVar8 + (uint)bVar2 + uVar7 * 2;
        local_18 = CONCAT62(local_18._2_6_,(short)uVar7);
        if ((int)(uVar7 & 0xffff) < (int)(local_20[1] - 1)) goto LAB_00632ff0;
        FUN_005bcd74((long)&local_18 + 4);
        iVar5 = (int)local_10;
      }
      if (iVar5 != 0xf) goto LAB_00632fe0;
      local_18 = CONCAT62(local_18._2_6_,local_20[1] - 1);
      if (*local_20 - 0x141 < 0x672) {
        local_10 = CONCAT44(local_10._4_4_,0xf);
        iVar5 = 0xf;
      }
      else {
        FUN_006d1fac(&local_20);
        iVar5 = (int)local_10;
      }
    }
  }
LAB_00632ff0:
  if (iVar9 != iVar5) {
LAB_00632ff8:
    FUN_005df088(param_1 + 9);
    return param_1;
  }
LAB_00633038:
  local_20 = (ushort *)0x0;
  if (param_3 != 0) {
    local_20 = (ushort *)((ulong)(byte)param_3 << 8);
  }
  local_20 = (ushort *)CONCAT71(local_20._1_7_,(param_3 != 0) << 4);
  local_10 = local_20;
  local_18 = 0;
  local_20 = (ushort *)0x1;
  FUN_00a5f49c(param_1[1],*param_1,&local_20);
  FUN_005df088(param_1 + 9);
  return param_1;
}

