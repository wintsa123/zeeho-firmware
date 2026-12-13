// 功能：功能未能确认；可见调用方 switchD_00be080c::default。
// rea decompile_all
// name: FUN_00dff4d4
// address: 0xdff4d4
// body: available
// range: 0xdff4d4-0xdff7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined ** FUN_00dff4d4(long param_1,undefined **param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined **local_68;
  long local_60;
  undefined **local_58;
  ulong local_50 [2];
  undefined **local_40;
  long local_38;
  undefined **local_30;
  ulong local_28 [2];
  undefined **local_18;
  long local_10;
  undefined **local_8;
  
  local_68 = (undefined **)FUN_00dec8d4();
  if (local_68 != (undefined **)0x0) {
    return local_68;
  }
  lVar4 = param_1 + 0x68;
  local_68 = (undefined **)FUN_00dfe134(param_1,param_2,param_3);
  local_50[0] = 2;
  local_50[1] = 0;
  local_40 = param_2;
  local_38 = param_1;
  if ((param_2 == (undefined **)0x0 || param_2 == (undefined **)0xfffffffffffffff8) ||
     (param_2 == (undefined **)0xfffffffffffffff0)) {
    local_58 = &PTR_LAB_013ace50;
    local_28[0] = 2;
    local_28[1] = 0;
    local_18 = param_2;
  }
  else {
    FUN_00f0ea28(local_50);
    local_58 = &PTR_LAB_013ace50;
    local_28[0] = local_50[0] & 6;
    local_28[1] = 0;
    local_18 = local_40;
    if ((!(local_40 == (undefined **)0x0 || local_40 == (undefined **)0xfffffffffffffff8)) &&
       (local_40 != (undefined **)0xfffffffffffffff0)) {
      FUN_00f0e9ec(local_28,local_50[0] & 0xfffffffffffffff8);
    }
  }
  local_30 = &PTR_LAB_013ace50;
  local_8 = local_68;
  local_10 = local_38;
  cVar3 = FUN_00de73d0(lVar4,&local_30,&local_60);
  if (cVar3 != '\0') {
    local_30 = &PTR_LAB_01395280;
    FUN_0066f890(local_28);
    local_58 = &PTR_LAB_01395280;
    FUN_0066f890(local_50);
    return local_68;
  }
  uVar2 = *(uint *)(param_1 + 0x78);
  iVar1 = *(int *)(param_1 + 0x70) + 1;
  if ((uint)(iVar1 * 4) < uVar2 * 3) {
    if (uVar2 >> 3 < (uVar2 - *(int *)(param_1 + 0x74)) - iVar1) goto LAB_00dff670;
  }
  else {
    uVar2 = uVar2 * 2;
  }
  FUN_00dee4a8(lVar4,uVar2);
  FUN_00de73d0(lVar4,&local_30,&local_60);
  iVar1 = *(int *)(param_1 + 0x70) + 1;
LAB_00dff670:
  *(int *)(param_1 + 0x70) = iVar1;
  if (*(long *)(local_60 + 0x18) != -8) {
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + -1;
  }
  FUN_00770df4(local_60 + 8,local_28);
  *(long *)(local_60 + 0x20) = local_10;
  *(undefined ***)(local_60 + 0x28) = local_8;
  local_30 = &PTR_LAB_01395280;
  FUN_0066f890(local_28);
  local_58 = &PTR_LAB_01395280;
  FUN_0066f890(local_50);
  cVar3 = FUN_00ddfabc(local_68,param_2);
  if (cVar3 == '\0') {
    lVar4 = FUN_00deed44(param_1 + 0x50,&local_68);
    local_28[0] = 0;
    local_30 = param_2;
    FUN_00df4b34(lVar4 + 8,&local_30);
    local_58 = local_68;
    auVar5 = FUN_00ddf8e4();
    local_58 = auVar5._0_8_;
    if (((auVar5._8_8_ != 0) && (*(short *)(local_58 + 3) != 10)) && (*(char *)(param_2 + 2) != '9')
       ) {
      lVar4 = FUN_00deed44(param_1 + 0x50,&local_58);
      local_30 = param_2;
      local_28[0] = auVar5._8_8_;
      FUN_00df4b34(lVar4 + 8,&local_30);
      return local_68;
    }
  }
  return local_68;
}

