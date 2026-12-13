// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00ed0d2c
// address: 0xed0d2c
// body: available
// range: 0xed0d2c-0xed0ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ed0d2c(long param_1,undefined8 *param_2)

{
  byte bVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar7;
  undefined8 *puVar6;
  
  FUN_00ecda34(param_1,*param_2,0x36,0,*(uint *)((long)param_2 + 0x14) & 0xfffffff,0);
  *(uint *)(param_1 + 0x38) = *(uint *)((long)param_2 + 0x14) & 0xfffffff;
  FUN_00f0b9ec(param_1,*(uint *)((long)param_2 + 0x14) & 0xfffffff,1);
  bVar1 = *(byte *)((long)param_2 + 0x17) & 0x40;
  if (bVar1 == 0) {
    uVar3 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
    puVar5 = param_2 + uVar3 * -3;
  }
  else {
    puVar5 = (undefined8 *)param_2[-1];
    uVar3 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  }
  bVar2 = *(byte *)(param_1 + 0x17) & 0x40;
  if (bVar2 == 0) {
    lVar4 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
  }
  else {
    lVar4 = *(long *)(param_1 + -8);
  }
  if (((long)(uVar3 * 0x18) >> 3) * -0x5555555555555555 != 0) {
    puVar6 = puVar5;
    do {
      puVar7 = puVar6 + 3;
      FUN_00780f44(lVar4,*puVar6);
      lVar4 = lVar4 + 0x18;
      puVar6 = puVar7;
    } while (puVar7 != puVar5 + uVar3 * 3);
    bVar1 = *(byte *)((long)param_2 + 0x17) & 0x40;
    bVar2 = *(byte *)(param_1 + 0x17) & 0x40;
    uVar3 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  }
  if (bVar1 == 0) {
    puVar5 = param_2 + uVar3 * -3;
  }
  else {
    puVar5 = (undefined8 *)param_2[-1];
  }
  if (bVar2 == 0) {
    lVar4 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
  }
  else {
    lVar4 = *(long *)(param_1 + -8);
  }
  if (uVar3 != 0) {
    memmove((void *)(lVar4 + (ulong)*(uint *)(param_1 + 0x38) * 0x18 + 8),
            puVar5 + (ulong)*(uint *)(param_2 + 7) * 3 + 1,uVar3 << 3);
  }
  *(byte *)(param_1 + 0x11) = *(byte *)(param_1 + 0x11) & 1 | *(byte *)((long)param_2 + 0x11) & 0xfe
  ;
  return;
}

