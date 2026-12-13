// 功能：功能未能确认；通过 *plStack_28 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0022e0bc
// address: 0x22e0bc
// body: available
// range: 0x22e0bc-0x22e267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022e0bc(long param_1,undefined8 param_2,long param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long *plStack_28;
  undefined8 *puStack_20;
  long *plStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  FUN_005debd0(param_3,".endr\n");
  plStack_18 = (long *)0x13036f8;
  uStack_8 = CONCAT62(uStack_8._2_6_,0x100);
  uStack_8 = CONCAT71(uStack_8._1_7_,3);
  FUN_00ff515c(&plStack_28,**(undefined8 **)(param_3 + 0x28),
               *(undefined4 *)(*(undefined8 **)(param_3 + 0x28) + 1),&plStack_18);
  FUN_00f50040(param_1);
  uVar2 = FUN_00f4ff4c();
  lVar6 = *(long *)(param_1 + 0x100);
  lVar3 = *(long *)(param_1 + 0x108);
  puStack_20 = operator_new(0x20);
  uVar1 = *(undefined4 *)(param_1 + 0xf0);
  *puStack_20 = param_2;
  *(undefined4 *)(puStack_20 + 1) = uVar1;
  puStack_20[2] = uVar2;
  puStack_20[3] = lVar3 - lVar6 >> 3;
  puVar4 = *(undefined8 **)(param_1 + 0x140);
  if (puVar4 == *(undefined8 **)(param_1 + 0x148)) {
    FUN_00f2bf94(param_1 + 0x138,&puStack_20);
  }
  else {
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = puStack_20;
    }
    *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 8;
  }
  plVar7 = *(long **)(param_1 + 0xd0);
  uStack_10 = 0;
  plStack_18 = plStack_28;
  uStack_8 = 0;
  plStack_28 = (long *)0x0;
  lVar3 = plVar7[1];
  if (lVar3 == plVar7[2]) {
    FUN_0095e630(plVar7,&plStack_18);
  }
  else {
    if (lVar3 != 0) {
      FUN_00ffea20(lVar3,&plStack_18);
    }
    plVar7[1] = plVar7[1] + 0x18;
  }
  iVar5 = (int)(plVar7[1] - *plVar7 >> 3) * -0x55555555;
  FUN_00ffea44(&plStack_18);
  *(int *)(param_1 + 0xf0) = iVar5;
  lVar6 = *(long *)(**(long **)(param_1 + 0xd0) + (ulong)(iVar5 - 1) * 0x18);
  lVar3 = *(long *)(lVar6 + 8);
  FUN_00f52934(param_1 + 0x28,lVar3,*(long *)(lVar6 + 0x10) - lVar3,0);
  FUN_00f31ad4(param_1);
  if (plStack_28 != (long *)0x0) {
    (**(code **)(*plStack_28 + 8))();
  }
  return;
}

