// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0071d3c0
// address: 0x71d3c0
// body: available
// range: 0x71d3c0-0x71d717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0071d3c0(undefined8 param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5
                ,int param_6)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 extraout_x1;
  long lVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  long local_40;
  ulong local_38;
  char local_30 [8];
  undefined8 local_28;
  char local_20 [8];
  undefined8 local_18;
  ulong *local_10;
  undefined8 local_8;
  
  lVar6 = (param_3 & 0xffffffff) * 0x10;
  local_30[0] = *(char *)(*(long *)(param_2 + 0x28) + lVar6);
  local_8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar6 + 8);
  local_40 = param_2;
  local_38 = param_3;
  local_28 = local_8;
  if (local_30[0] == '\0') {
    cVar2 = FUN_00b44b00(local_30);
    if (cVar2 == '\0') {
      return 1;
    }
    cVar2 = FUN_00b44b3c(local_30);
    if (cVar2 == '\0') {
      local_10 = (ulong *)((ulong)local_10 & 0xffffffffffffff00);
    }
    else {
      cVar2 = FUN_00b45f20(local_30);
      local_8 = extraout_x1;
LAB_0071d690:
      local_10 = (ulong *)CONCAT71(local_10._1_7_,cVar2);
      param_2 = local_40;
      if (cVar2 != '\0') goto LAB_0071d470;
    }
    iVar3 = FUN_00b44b5c(&local_10);
  }
  else {
    if ((0x4b < (byte)(local_30[0] - 0xeU)) && (5 < (byte)(local_30[0] - 2U))) {
      return 1;
    }
    if ((byte)(local_30[0] - 0xeU) < 0x69) {
      cVar2 = FUN_0062d624(local_30);
      local_8 = 0;
      goto LAB_0071d690;
    }
    local_10 = (ulong *)CONCAT71(local_10._1_7_,local_30[0]);
LAB_0071d470:
    param_2 = local_40;
    iVar3 = FUN_005c814c(&local_10);
  }
  plVar8 = *(long **)(param_2 + 0x20);
  lVar9 = *plVar8;
  uVar1 = *(uint *)(plVar8 + 1);
  uVar10 = plVar8[1];
  lVar7 = *(long *)(lVar9 + 0x28);
  lVar6 = (ulong)uVar1 * 0x10;
  local_20[0] = *(char *)(lVar7 + lVar6);
  local_18 = *(undefined8 *)(lVar7 + lVar6 + 8);
  if (local_20[0] == '\x01') {
LAB_0071d424:
    return 1;
  }
  switch(*(undefined2 *)(param_2 + 0x18)) {
  case 0x118:
    uVar5 = FUN_0071b450(&local_40);
    iVar3 = FUN_0071cf5c(*plVar8,plVar8[1],uVar5,param_4,param_5,param_6 + 1);
    return iVar3;
  default:
    goto LAB_0071d424;
  case 0x122:
  case 0x126:
  case 0x127:
    uVar4 = FUN_0062f3e0(local_20);
    local_8 = CONCAT44(local_8._4_4_,uVar4);
    if (uVar4 < 0x41) {
      local_10 = (ulong *)0x0;
    }
    else {
      FUN_00fd8a88(&local_10,0,0);
      if (0x40 < (uint)local_8) {
        *local_10 = *local_10 | 2;
        break;
      }
    }
    local_10 = (ulong *)((ulong)local_10 | 2);
    break;
  case 0x123:
    uVar4 = FUN_0062f3e0(local_20);
    local_8 = CONCAT44(local_8._4_4_,uVar4);
    if (uVar4 < 0x41) {
      local_10 = (ulong *)0x0;
    }
    else {
      FUN_00fd8a88(&local_10,0,0);
      if (0x40 < (uint)local_8) {
        *local_10 = *local_10 | 4;
        break;
      }
    }
    local_10 = (ulong *)((ulong)local_10 | 4);
    break;
  case 0x124:
    uVar4 = FUN_0062f3e0(local_20);
    local_8 = CONCAT44(local_8._4_4_,uVar4);
    if (uVar4 < 0x41) {
      local_10 = (ulong *)0x0;
    }
    else {
      FUN_00fd8a88(&local_10,0,0);
      if (0x40 < (uint)local_8) {
        *local_10 = *local_10 | 8;
        break;
      }
    }
    local_10 = (ulong *)((ulong)local_10 | 8);
    break;
  case 0x125:
    if (local_20[0] == '\0') {
      cVar2 = FUN_00b44b3c(local_20);
    }
    else {
      cVar2 = (byte)(local_20[0] - 0xeU) < 0x69;
    }
    if (cVar2 == '\0') {
      local_8 = CONCAT44(local_8._4_4_,1);
      local_10 = (ulong *)0x1;
    }
    else {
      uVar4 = FUN_0062f3e0(local_20);
      local_8 = CONCAT44(local_8._4_4_,uVar4);
      if (uVar4 < 0x41) {
        local_10 = (ulong *)(0xffffffffffffffffU >> (-uVar4 & 0x3f) & 1);
      }
      else {
        FUN_00fd8a88(&local_10,1,0);
      }
    }
    break;
  case 0x12d:
    return iVar3 + -1;
  }
  iVar3 = FUN_007d0778(param_5,lVar9,uVar10 & 0xffffffff00000000 | (ulong)uVar1,&local_10,
                       param_6 + 1);
  if ((0x40 < (uint)local_8) && (local_10 != (ulong *)0x0)) {
    operator_delete__(local_10);
  }
  return iVar3;
}

