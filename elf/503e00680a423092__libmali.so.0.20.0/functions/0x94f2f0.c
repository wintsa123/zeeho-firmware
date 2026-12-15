// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0094f2f0
// address: 0x94f2f0
// body: available
// range: 0x94f2f0-0x94f3c3 inclusive
// range: 0x94f4e4-0x94f5a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0094f2f0(long param_1,ulong param_2)

{
  long lVar1;
  undefined4 uVar2;
  ulong *puVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  code *pcVar8;
  undefined8 uVar9;
  long lVar10;
  undefined4 local_18 [6];
  
  lVar7 = *(long *)(*(long *)(param_1 + 0x90) + 0x10);
  if ((*(int *)(lVar7 + 0x1c) != 0xf) || (*(int *)(lVar7 + 0x20) != 0xe)) {
LAB_0094f320:
    lVar7 = FUN_00efe4a4(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x688));
                    /* WARNING: Could not recover jumptable at 0x0094f350. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar3 = (ulong *)(*(code *)((long)(char)(&LAB_0128f45c)[*(uint *)(lVar7 + 0x10)] * 4 + 0x94f354
                                ))();
    return puVar3;
  }
  lVar1 = (param_2 & 0xffffffff) * 0x10;
  lVar10 = *(long *)(*(long *)(*(long *)(param_1 + 0x90) + 0x40) + 8);
  lVar7 = lVar10 + lVar1;
  if (*(int *)(lVar7 + 8) < 0) goto LAB_0094f320;
  uVar4 = FUN_00a4f330();
  uVar2 = FUN_00a502ac(lVar7,uVar4);
  local_18[0] = *(undefined4 *)(lVar7 + 8);
  uVar9 = *(undefined8 *)(lVar10 + lVar1);
  pcVar8 = *(code **)(**(long **)(param_1 + 0x70) + 0x18);
  if (pcVar8 == (code *)&LAB_0094c914) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1000,0x94f3c4);
    (*pcVar8)();
  }
  plVar5 = (long *)(*pcVar8)();
  lVar7 = (**(code **)(*plVar5 + 0x28))(plVar5,uVar4,uVar2,uVar9,local_18);
  if ((*(int *)(lVar7 + 0x90) != 0) || (puVar3 = *(ulong **)(lVar7 + 0xb0), puVar3 == (ulong *)0x0))
  goto LAB_0094f320;
  uVar6 = *puVar3 & 0xfffffffffffffff8;
  if (uVar6 == 0) {
    if ((*(byte *)((long)puVar3 + 9) & 0xc) != 8) goto LAB_0094f550;
    *(byte *)(puVar3 + 1) = (byte)puVar3[1] | 4;
    uVar6 = FUN_00f7ffc8(puVar3[3]);
    *puVar3 = uVar6 | *puVar3 & 7;
  }
  if (uVar6 != 0) {
    return puVar3;
  }
LAB_0094f550:
  (**(code **)(**(long **)(param_1 + 0x88) + 0x100))(*(long **)(param_1 + 0x88),puVar3,8);
  return puVar3;
}

