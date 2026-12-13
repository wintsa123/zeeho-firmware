// 功能：功能未能确认；通过 *plVar2 + 0x130 处的函数指针间接调用。
// rea decompile_all
// name: FUN_008d1d4c
// address: 0x8d1d4c
// body: available
// range: 0x8d1d4c-0x8d1f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_008d1d4c(long param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                  undefined8 param_5)

{
  uint uVar1;
  long *plVar2;
  ulong *puVar3;
  long lVar4;
  code *pcVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined4 local_20;
  uint local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar8 = (ulong)param_2;
  pcVar5 = *(code **)(**(long **)(param_1 + 0x18) + 0x78);
  uVar7 = *(ulong *)(*(long *)(*(long *)(param_1 + 8) + 0x18) + (uVar8 & 0x7fffffff) * 0x10) &
          0xfffffffffffffff8;
  uVar6 = uVar7;
  if (((pcVar5 != (code *)&LAB_008c0748) &&
      (uVar6 = (*pcVar5)(*(long **)(param_1 + 0x18),uVar7), uVar7 != uVar6)) && (uVar6 != 0)) {
    uVar6 = FUN_00a80724(*(undefined8 *)(param_1 + 8),uVar8,uVar6,4);
  }
  if (uVar6 != 0) {
    return uVar8;
  }
  plVar2 = *(long **)(param_1 + 0x20);
  plVar11 = *(long **)(param_1 + 0x18);
  pcVar5 = *(code **)(*plVar11 + 0x78);
  if (*(code **)(*plVar2 + 0x130) == (code *)&LAB_00620a30) {
    lVar4 = plVar2[(ulong)(byte)param_4 + 0xe];
  }
  else {
    lVar4 = (**(code **)(*plVar2 + 0x130))(plVar2,param_4);
  }
  if (pcVar5 != (code *)&LAB_008c0748) {
    lVar4 = (*pcVar5)(plVar11,lVar4,param_3);
  }
  uVar1 = FUN_00a828cc(*(undefined8 *)(param_1 + 8),lVar4,"",0);
  lVar4 = *(long *)(param_1 + 0x28);
  uVar10 = *(undefined8 *)(lVar4 + 0x38);
  puVar9 = *(ulong **)(param_1 + 0x30);
  puVar3 = (ulong *)FUN_00a510d4(uVar10,*(long *)(*(long *)(param_1 + 0x10) + 8) + 0x3c0,param_5,0);
  FUN_00a240d8(lVar4 + 0x10,puVar3);
  uVar6 = *puVar9;
  puVar3[1] = (ulong)puVar9;
  *puVar3 = *puVar3 & 7 | uVar6 & 0xfffffffffffffff8;
  *(ulong **)((uVar6 & 0xfffffffffffffff8) + 8) = puVar3;
  *puVar9 = (ulong)puVar3 | *puVar9 & 7;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_20 = 0x1000000;
  local_1c = uVar1;
  FUN_00a5f49c(puVar3,uVar10,&local_20);
  local_18 = 0;
  local_10 = 0;
  local_20 = 0;
  local_8 = 0;
  local_1c = param_2;
  FUN_00a5f49c(puVar3,uVar10,&local_20);
  return (ulong)uVar1;
}

