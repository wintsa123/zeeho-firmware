// 功能：功能未能确认；函数体调用了 FUN_00d6b3dc。
// rea decompile_all
// name: FUN_00d6b4dc
// address: 0xd6b4dc
// body: available
// range: 0xd6b4dc-0xd6b5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6b4dc(long *param_1,undefined8 param_2,ulong param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  uint *unaff_x21;
  long local_8;
  
  cVar5 = FUN_00d6b3dc(param_1,param_2,&local_8);
  if ((cVar5 != '\0') &&
     (unaff_x21 = (uint *)(local_8 + 0x10),
     local_8 == *param_1 + (ulong)*(uint *)(param_1 + 2) * 0x18)) {
    unaff_x21 = (uint *)0x0;
  }
  lVar6 = param_1[3];
  lVar7 = lVar6 + (ulong)*unaff_x21 * 0x20;
  uVar2 = *(uint *)(lVar7 + 0x18);
  uVar3 = uVar2;
  if (uVar2 == 0xffffffff) {
    *(ulong *)(lVar7 + 0x10) = *(ulong *)(lVar7 + 0x10) | param_3;
    return;
  }
  do {
    puVar1 = (undefined4 *)(lVar6 + (ulong)uVar3 * 0x20);
    uVar3 = puVar1[6];
  } while (uVar3 != 0xffffffff);
  uVar4 = *puVar1;
  while( true ) {
    *(undefined4 *)(lVar7 + 0x18) = uVar4;
    lVar7 = lVar6 + (ulong)uVar2 * 0x20;
    uVar2 = *(uint *)(lVar7 + 0x18);
    if (uVar2 == 0xffffffff) break;
    lVar6 = param_1[3];
  }
  *(ulong *)(lVar7 + 0x10) = *(ulong *)(lVar7 + 0x10) | param_3;
  return;
}

