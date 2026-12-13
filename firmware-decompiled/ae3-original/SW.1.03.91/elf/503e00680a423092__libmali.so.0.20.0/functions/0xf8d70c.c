// 功能：功能未能确认；可见将 param_5 写入 lVar7 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00f8d70c
// address: 0xf8d70c
// body: available
// range: 0xf8d70c-0xf8d997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00f8d70c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,long param_5,
            long param_6,undefined8 param_7)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  ulong *puVar9;
  undefined4 local_28;
  char local_24;
  undefined4 local_20 [2];
  long local_18;
  undefined4 local_10;
  undefined4 local_c;
  long local_8;
  
  plVar6 = *(long **)(*(long *)(param_1 + 0x100) + 8);
  (**(code **)(*plVar6 + 0x28))(&local_28,plVar6,param_3,param_4);
  if (local_24 == '\0') {
    return 1;
  }
  if (param_5 == 0) {
    uVar5 = FUN_00f71410(*(undefined8 *)(param_1 + 8),1);
    param_5 = FUN_00f827e8(uVar5,0,*(undefined8 *)(param_1 + 8),0);
  }
  lVar3 = FUN_00f8d5c8(param_1,param_7);
  if (*(int *)(param_1 + 0x120) == 0) {
    cVar1 = FUN_00f814f0(param_2,local_20);
    local_10 = local_20[0];
  }
  else {
    FUN_00f8b350(param_1,lVar3,*(undefined4 *)(lVar3 + 0x48));
    cVar1 = FUN_00f814f0(param_2,local_20);
    local_10 = local_20[0];
  }
  local_18 = param_5;
  local_8 = param_6;
  if (cVar1 == '\0') {
    puVar9 = *(ulong **)(param_2 + 0x18);
    uVar4 = *puVar9 & 0xfffffffffffffff8;
    if (uVar4 == 0) {
      if ((*(byte *)((long)puVar9 + 9) & 0xc) != 8) goto LAB_00f8d88c;
      *(byte *)(puVar9 + 1) = (byte)puVar9[1] | 4;
      uVar4 = FUN_00f7ffc8(puVar9[3]);
      *puVar9 = uVar4 | *puVar9 & 7;
      puVar9 = *(ulong **)(param_2 + 0x18);
    }
    if (uVar4 == 0) {
LAB_00f8d88c:
      uVar2 = *(uint *)(param_1 + 0x140);
      if (*(uint *)(param_1 + 0x144) <= uVar2) {
        FUN_00ffe354(param_1 + 0x138,param_1 + 0x148,0,0x28);
        uVar2 = *(uint *)(param_1 + 0x140);
      }
      lVar7 = *(long *)(param_1 + 0x138) + (ulong)uVar2 * 0x28;
      if (lVar7 != 0) {
        *(ulong **)(*(long *)(param_1 + 0x138) + (ulong)uVar2 * 0x28) = puVar9;
        *(long *)(lVar7 + 8) = param_5;
        *(undefined4 *)(lVar7 + 0x10) = 0xffffffff;
        *(undefined4 *)(lVar7 + 0x14) = local_28;
        *(long *)(lVar7 + 0x18) = param_6;
        *(long *)(lVar7 + 0x20) = lVar3;
        uVar2 = *(uint *)(param_1 + 0x140);
      }
      *(uint *)(param_1 + 0x140) = uVar2 + 1;
      return 0;
    }
    uVar2 = *(uint *)(lVar3 + 0x78);
    local_10 = (undefined4)puVar9[3];
    local_c = local_28;
    if (*(uint *)(lVar3 + 0x7c) <= uVar2) {
      FUN_00ffe354(lVar3 + 0x70,lVar3 + 0x80,0,0x18);
      uVar2 = *(uint *)(lVar3 + 0x78);
    }
    lVar8 = *(long *)(lVar3 + 0x70);
    lVar7 = CONCAT44(local_c,local_10);
  }
  else {
    uVar2 = *(uint *)(lVar3 + 0x78);
    local_c = local_28;
    if (*(uint *)(lVar3 + 0x7c) <= uVar2) {
      FUN_00ffe354(lVar3 + 0x70,lVar3 + 0x80,0,0x18);
      uVar2 = *(uint *)(lVar3 + 0x78);
    }
    lVar8 = *(long *)(lVar3 + 0x70);
    lVar7 = CONCAT44(local_c,local_10);
  }
  plVar6 = (long *)(lVar8 + (ulong)uVar2 * 0x18);
  *plVar6 = local_18;
  plVar6[1] = lVar7;
  plVar6[2] = local_8;
  *(int *)(lVar3 + 0x78) = *(int *)(lVar3 + 0x78) + 1;
  return 0;
}

