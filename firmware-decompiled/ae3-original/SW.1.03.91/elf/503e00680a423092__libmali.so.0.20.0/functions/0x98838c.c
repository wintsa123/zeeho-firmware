// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_0098838c
// address: 0x98838c
// body: available
// range: 0x98838c-0x98857b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098838c(long param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
  *(long *)(param_1 + 0x20) = param_2;
  lVar6 = **(long **)(*(long *)(param_1 + 8) + 0x90);
  if (param_3 == 0) {
    param_3 = FUN_00988230(param_2);
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x88);
    (**(code **)(*plVar5 + 0x110))(plVar5,param_3);
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x88);
    (**(code **)(*plVar5 + 0x118))(plVar5,3);
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x88);
    (**(code **)(*plVar5 + 0x120))(plVar5,0x20);
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x88);
    (**(code **)(*plVar5 + 0x128))(plVar5);
    uVar2 = *(uint *)(*(long *)(*(long *)(param_1 + 8) + 0x90) + 0x154);
    uVar1 = *(uint *)(param_2 + 0xb0);
    if (*(uint *)(param_2 + 0xb0) < uVar2) {
      uVar1 = uVar2;
    }
    FUN_009515a8(*(long *)(param_1 + 8),uVar1,lVar6);
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x88);
    (**(code **)(*plVar5 + 0xb0))(plVar5,param_3,0);
  }
  if ((*(char *)(param_1 + 0x1a) == '\0') && (*(char *)(param_1 + 0x18) == '\0')) {
    return;
  }
  uVar3 = 0;
  lVar4 = *(long *)(*(long *)(param_1 + 8) + 0x88);
  uVar1 = *(uint *)(lVar4 + 0x70);
  if (uVar1 != 0) {
    uVar3 = *(undefined8 *)(*(long *)(lVar4 + 0x68) + (ulong)uVar1 * 0x20 + -0x20);
  }
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x88);
  (**(code **)(*plVar5 + 0x370))(plVar5,param_3,0);
  if (*(char *)(param_1 + 0x18) == '\0') {
    return;
  }
  plVar5 = (long *)FUN_0095077c(*(undefined8 *)(param_1 + 8));
  if ((*(ushort *)(lVar6 + 0x12) >> 3 & 1) != 0) {
    FUN_00ec7548(lVar6);
    lVar6 = FUN_00f0cba0();
    if (*(char *)(lVar6 + 0x10) == '\0') goto LAB_0098841c;
  }
  lVar6 = 0;
LAB_0098841c:
  uVar3 = (**(code **)(*plVar5 + 0x58))
                    (plVar5,lVar6,*(undefined8 *)(*(long *)(param_1 + 8) + 0x70),
                     *(undefined8 *)(param_1 + 0x10));
  if (*(char *)(*(long *)(param_1 + 0x20) + 0xb8) == '\0') {
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x88);
    (**(code **)(*plVar5 + 0x3d0))(plVar5,uVar3,1,1,0);
    return;
  }
  return;
}

