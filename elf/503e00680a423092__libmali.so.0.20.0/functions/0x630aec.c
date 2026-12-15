// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00630aec
// address: 0x630aec
// body: available
// range: 0x630aec-0x630d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00630d08) */
/* WARNING: Removing unreachable block (ram,0x00630d14) */
/* WARNING: Removing unreachable block (ram,0x00630d4c) */

undefined8 * FUN_00630aec(float param_1,undefined8 *param_2)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  undefined8 uVar4;
  ushort *puVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  
  FUN_00f04eb8(param_2[8]);
  local_10 = FUN_00e991d0((double)param_1);
  uVar4 = local_20;
  local_20 = (ushort *)CONCAT71(local_20._1_7_,3);
  local_18 = 0;
  if (*(char *)(local_10 + 0x10) != '\x0e') {
    local_10 = 0;
  }
  local_20._4_4_ = SUB84(uVar4,4);
  local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
  FUN_00a5f49c(param_2[1],*param_2,&local_20);
  iVar10 = *(int *)(param_2 + 0xb);
  if (iVar10 - 3U < 6) {
    iVar10 = iVar10 + 6;
  }
  else {
    iVar10 = iVar10 + 0xe;
    if ((iVar10 == 0x10) || (iVar10 == 0)) goto LAB_00630c40;
  }
  local_20 = (ushort *)param_2[6];
  local_18 = CONCAT44(6,(undefined4)local_18);
  uVar3 = local_18 >> 0x10;
  local_18 = local_18 & 0xffffffffffff0000;
  local_10 = CONCAT44(local_10._4_4_,1);
  uVar7 = local_20[1];
  if (uVar7 == 0) {
LAB_00630c28:
    local_10 = CONCAT44(local_10._4_4_,0x10);
    local_18 = CONCAT44(7,(undefined4)local_18);
    iVar6 = 0x10;
  }
  else {
    uVar8 = iVar10 - 1;
    if (uVar8 < 2) {
      uVar1 = (uint)(byte)local_20[2];
      if ((uVar8 & 0xff) <= (uint)(byte)local_20[2]) {
        uVar1 = uVar8;
      }
      local_18 = CONCAT62((int6)uVar3,(ushort)(byte)uVar1);
      if ((uVar1 & 0xff) < (uint)(byte)local_20[2]) goto LAB_00630c80;
      iVar6 = 3;
      local_10 = CONCAT44(local_10._4_4_,3);
      uVar7 = local_20[1];
    }
    else {
      iVar6 = iVar10;
    }
    bVar2 = (byte)local_20[2];
    if (uVar7 == bVar2) goto LAB_00630c28;
    uVar8 = iVar6 - 3;
    if (uVar8 < 6) {
      local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
      iVar9 = 0;
      if (*local_20 - 0x141 < 0x672) goto LAB_00630bf0;
LAB_00630cec:
      local_10 = CONCAT44(local_10._4_4_,iVar6);
      FUN_006d21d8(&local_20);
      iVar6 = (int)local_10;
    }
    else {
      uVar8 = iVar6 - 9;
      if (uVar8 < 6) {
        local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
        iVar9 = 1;
        if (0x671 < *local_20 - 0x141) goto LAB_00630cec;
LAB_00630bf0:
        local_10 = CONCAT44(local_10._4_4_,iVar6);
        uVar8 = iVar9 + (uint)bVar2 + uVar8 * 2;
        local_18 = CONCAT62(local_18._2_6_,(short)uVar8);
        if ((int)(uVar8 & 0xffff) < (int)(local_20[1] - 1)) goto LAB_00630c38;
        FUN_005bcd74((long)&local_18 + 4);
        iVar6 = (int)local_10;
      }
      if (iVar6 != 0xf) goto LAB_00630c28;
      local_18 = CONCAT62(local_18._2_6_,local_20[1] - 1);
      if (*local_20 - 0x141 < 0x672) {
        local_10 = CONCAT44(local_10._4_4_,0xf);
        iVar6 = 0xf;
      }
      else {
        FUN_006d1fac(&local_20);
        iVar6 = (int)local_10;
      }
    }
  }
LAB_00630c38:
  if (iVar10 != iVar6) {
LAB_00630c40:
    FUN_005df088(param_2 + 9);
    return param_2;
  }
LAB_00630c80:
  puVar5 = local_20;
  local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
  local_18 = 0;
  local_20._4_4_ = SUB84(puVar5,4);
  local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
  local_10 = 0;
  FUN_00a5f49c(param_2[1],*param_2,&local_20);
  FUN_005df088(param_2 + 9);
  return param_2;
}

