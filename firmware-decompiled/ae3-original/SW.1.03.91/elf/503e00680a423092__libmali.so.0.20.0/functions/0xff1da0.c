// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00ff1da0
// address: 0xff1da0
// body: available
// range: 0xff1da0-0xff1ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff1da0(long *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  uint uVar1;
  ulong *puVar2;
  ulong uVar3;
  size_t __n;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong local_10;
  int local_8;
  undefined4 local_4;
  
  local_4 = (int)((ulong)param_4 >> 0x20);
  puVar6 = (undefined8 *)*param_1;
  *puVar6 = param_2;
  *(undefined4 *)(puVar6 + 1) = param_3;
  *(int *)((long)puVar6 + 0xc) = (int)param_4;
  plVar4 = (long *)*param_1;
  uVar1 = *(uint *)(param_1 + 1);
  uVar7 = (ulong)uVar1;
  puVar8 = (ulong *)(plVar4 + 2);
  puVar2 = (ulong *)(plVar4 + uVar7 * 2);
  uVar3 = *(ulong *)(*plVar4 + (ulong)*(uint *)((long)plVar4 + 0xc) * 8);
  local_10 = uVar3 & 0xffffffffffffffc0;
  local_8 = ((uint)uVar3 & 0x3f) + 1;
  if (puVar8 == puVar2) {
    if (*(uint *)((long)param_1 + 0xc) <= uVar1) {
      FUN_00ffe354(param_1,param_1 + 2,0);
      puVar8 = (ulong *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 0x10);
    }
    *puVar8 = local_10;
    puVar8[1] = CONCAT44(local_4,local_8);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    if (*(uint *)((long)param_1 + 0xc) <= uVar1) {
      FUN_00ffe354(param_1,param_1 + 2,0);
      uVar7 = (ulong)*(uint *)(param_1 + 1);
      puVar8 = (ulong *)(*param_1 + 0x10);
      puVar2 = (ulong *)(*param_1 + uVar7 * 0x10);
    }
    lVar5 = 0;
    if (puVar2 != (ulong *)0x0) {
      *puVar2 = puVar2[-2];
      puVar2[1] = puVar2[-1];
      uVar7 = (ulong)*(uint *)(param_1 + 1);
      lVar5 = *param_1 + uVar7 * 0x10;
    }
    __n = (lVar5 + -0x10) - (long)puVar8;
    if (0xf < (long)__n) {
      memmove((void *)(lVar5 - __n),(void *)((lVar5 - __n) + -0x10),__n);
      uVar7 = (ulong)*(uint *)(param_1 + 1);
    }
    puVar2 = &local_10;
    *(int *)(param_1 + 1) = (int)(uVar7 + 1);
    if ((puVar8 <= puVar2) && (puVar2 < (ulong *)(*param_1 + ((uVar7 + 1) * 0x10 & 0xffffffff0)))) {
      puVar2 = (ulong *)register0x00000008;
    }
    uVar7 = puVar2[1];
    *puVar8 = *puVar2;
    puVar8[1] = uVar7;
  }
  return;
}

