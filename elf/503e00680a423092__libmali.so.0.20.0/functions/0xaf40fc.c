// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00af40fc
// address: 0xaf40fc
// body: available
// range: 0xaf40fc-0xaf4303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af40fc(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  ulong uVar9;
  
  *(long *)(param_1 + 0x98) = param_2;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  plVar8 = *(long **)(param_1 + 0x98);
  uVar9 = plVar8[1];
  uVar7 = *(uint *)(*(long *)(param_1 + 0x78) + 0xa8);
  if (uVar9 << 6 < (ulong)uVar7) {
    uVar3 = (ulong)(uVar7 + 0x3f >> 6);
    if (uVar3 < uVar9 * 2) {
      uVar3 = uVar9 * 2;
    }
    pvVar4 = realloc((void *)*plVar8,uVar3 << 3);
    if (pvVar4 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    uVar6 = *(uint *)(plVar8 + 2);
    *plVar8 = (long)pvVar4;
    plVar8[1] = uVar3;
    uVar1 = uVar6 + 0x3f >> 6;
    uVar5 = (ulong)uVar1;
    if ((uVar5 < uVar3) && (uVar3 - uVar5 != 0)) {
      memset((void *)((long)pvVar4 + uVar5 * 8),0,(uVar3 - uVar5) * 8);
      pvVar4 = (void *)*plVar8;
      uVar6 = *(uint *)(plVar8 + 2);
    }
    if ((uVar6 & 0x3f) != 0) {
      uVar1 = uVar1 - 1;
      *(ulong *)((long)pvVar4 + (ulong)uVar1 * 8) =
           *(ulong *)((long)pvVar4 + (ulong)uVar1 * 8) &
           (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
      pvVar4 = (void *)*plVar8;
    }
    lVar2 = plVar8[1] - (uVar9 & 0xffffffff);
    if (lVar2 != 0) {
      memset((void *)((long)pvVar4 + (uVar9 & 0xffffffff) * 8),0,lVar2 * 8);
    }
  }
  uVar6 = *(uint *)(plVar8 + 2);
  if (uVar6 < uVar7) {
    uVar1 = uVar6 + 0x3f >> 6;
    uVar9 = (ulong)uVar1;
    if (uVar9 < (ulong)plVar8[1]) {
      lVar2 = plVar8[1] - uVar9;
      if (lVar2 != 0) {
        memset((void *)(*plVar8 + uVar9 * 8),0,lVar2 * 8);
        uVar6 = *(uint *)(plVar8 + 2);
      }
    }
    if ((uVar6 & 0x3f) != 0) {
      uVar1 = uVar1 - 1;
      *(ulong *)(*plVar8 + (ulong)uVar1 * 8) =
           *(ulong *)(*plVar8 + (ulong)uVar1 * 8) & (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
      uVar6 = *(uint *)(plVar8 + 2);
    }
  }
  *(uint *)(plVar8 + 2) = uVar7;
  if (uVar7 < uVar6) {
    uVar6 = uVar7 + 0x3f >> 6;
    uVar9 = (ulong)uVar6;
    if (uVar9 < (ulong)plVar8[1]) {
      lVar2 = plVar8[1] - uVar9;
      if (lVar2 != 0) {
        memset((void *)(*plVar8 + uVar9 * 8),0,lVar2 * 8);
        uVar7 = *(uint *)(plVar8 + 2);
      }
    }
    if ((uVar7 & 0x3f) != 0) {
      uVar6 = uVar6 - 1;
      *(ulong *)(*plVar8 + (ulong)uVar6 * 8) =
           *(ulong *)(*plVar8 + (ulong)uVar6 * 8) & (-1L << (uVar7 & 0x3f) ^ 0xffffffffffffffffU);
      return;
    }
  }
  return;
}

