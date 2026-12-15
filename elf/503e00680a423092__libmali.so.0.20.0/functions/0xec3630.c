// 功能：功能未能确认；检查条件 param_1[6] != 0。
// rea decompile_all
// name: FUN_00ec3630
// address: 0xec3630
// body: available
// range: 0xec3630-0xec3833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec3630(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  
  FUN_00f0b9ec(param_1,3,0);
  *(uint *)((long)param_1 + 0x14) = *(uint *)((long)param_1 + 0x14) & 0xf0000000 | 3;
  FUN_00f09ac8(*(undefined8 *)*param_1,0);
  lVar1 = FUN_00e936e0();
  if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
    plVar2 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
  }
  else {
    plVar2 = (long *)param_1[-1];
  }
  if (*plVar2 != 0) {
    uVar4 = plVar2[2];
    *(long *)(uVar4 & 0xfffffffffffffffc) = plVar2[1];
    lVar5 = plVar2[1];
    if (lVar5 != 0) {
      *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) & 3 | uVar4 & 0xfffffffffffffffc;
    }
  }
  *plVar2 = lVar1;
  if (lVar1 != 0) {
    lVar5 = *(long *)(lVar1 + 8);
    plVar2[1] = lVar5;
    if (lVar5 != 0) {
      *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) & 3 | (ulong)(plVar2 + 1);
    }
    plVar2[2] = lVar1 + 8U | plVar2[2] & 3U;
    *(long **)(lVar1 + 8) = plVar2;
  }
  if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
    puVar3 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
  }
  else {
    puVar3 = (undefined8 *)param_1[-1];
  }
  if (puVar3[3] != 0) {
    uVar4 = puVar3[5];
    *(undefined8 *)(uVar4 & 0xfffffffffffffffc) = puVar3[4];
    lVar5 = puVar3[4];
    if (lVar5 != 0) {
      *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) & 3 | uVar4 & 0xfffffffffffffffc;
    }
  }
  puVar3[3] = lVar1;
  if (lVar1 != 0) {
    lVar5 = *(long *)(lVar1 + 8);
    puVar3[4] = lVar5;
    if (lVar5 != 0) {
      *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) & 3 | (ulong)(puVar3 + 4);
    }
    puVar3[5] = lVar1 + 8U | puVar3[5] & 3;
    *(undefined8 **)(lVar1 + 8) = puVar3 + 3;
  }
  if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
    param_1 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
  }
  else {
    param_1 = (undefined8 *)param_1[-1];
  }
  if (param_1[6] != 0) {
    uVar4 = param_1[8];
    *(undefined8 *)(uVar4 & 0xfffffffffffffffc) = param_1[7];
    lVar5 = param_1[7];
    if (lVar5 != 0) {
      *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) & 3 | uVar4 & 0xfffffffffffffffc;
    }
  }
  param_1[6] = lVar1;
  if (lVar1 != 0) {
    lVar5 = *(long *)(lVar1 + 8);
    param_1[7] = lVar5;
    if (lVar5 != 0) {
      *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) & 3 | (ulong)(param_1 + 7);
    }
    param_1[8] = lVar1 + 8U | param_1[8] & 3;
    *(undefined8 **)(lVar1 + 8) = param_1 + 6;
  }
  return;
}

