// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00be0128
// address: 0xbe0128
// body: available
// range: 0xbe0128-0xbe0447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00be0128(ulong *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  void *pvVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  size_t __size;
  
  uVar2 = (uint)param_2;
  plVar12 = (long *)*param_1;
  if (((ulong)plVar12 & 1) == 0) {
    uVar3 = plVar12[1];
    if (uVar3 << 6 < (param_2 & 0xffffffff)) {
      uVar6 = (ulong)(uVar2 + 0x3f >> 6);
      if (uVar6 < uVar3 * 2) {
        uVar6 = uVar3 * 2;
      }
      pvVar4 = realloc((void *)*plVar12,uVar6 << 3);
      if (pvVar4 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      uVar5 = *(uint *)(plVar12 + 2);
      *plVar12 = (long)pvVar4;
      plVar12[1] = uVar6;
      uVar1 = uVar5 + 0x3f >> 6;
      uVar11 = (ulong)uVar1;
      if ((uVar11 < uVar6) && (uVar6 - uVar11 != 0)) {
        memset((void *)((long)pvVar4 + uVar11 * 8),0,(uVar6 - uVar11) * 8);
        pvVar4 = (void *)*plVar12;
        uVar5 = *(uint *)(plVar12 + 2);
      }
      if ((uVar5 & 0x3f) != 0) {
        uVar1 = uVar1 - 1;
        *(ulong *)((long)pvVar4 + (ulong)uVar1 * 8) =
             *(ulong *)((long)pvVar4 + (ulong)uVar1 * 8) &
             (-1L << (uVar5 & 0x3f) ^ 0xffffffffffffffffU);
        pvVar4 = (void *)*plVar12;
      }
      lVar9 = plVar12[1] - (uVar3 & 0xffffffff);
      if (lVar9 != 0) {
        memset((void *)((long)pvVar4 + (uVar3 & 0xffffffff) * 8),0,lVar9 * 8);
      }
    }
    uVar5 = *(uint *)(plVar12 + 2);
    if (uVar5 < uVar2) {
      uVar1 = uVar5 + 0x3f >> 6;
      uVar3 = (ulong)uVar1;
      if (uVar3 < (ulong)plVar12[1]) {
        lVar9 = plVar12[1] - uVar3;
        if (lVar9 != 0) {
          memset((void *)(*plVar12 + uVar3 * 8),0,lVar9 * 8);
          uVar5 = *(uint *)(plVar12 + 2);
        }
      }
      if ((uVar5 & 0x3f) != 0) {
        uVar1 = uVar1 - 1;
        *(ulong *)(*plVar12 + (ulong)uVar1 * 8) =
             *(ulong *)(*plVar12 + (ulong)uVar1 * 8) & (-1L << (uVar5 & 0x3f) ^ 0xffffffffffffffffU)
        ;
        uVar5 = *(uint *)(plVar12 + 2);
      }
    }
    *(uint *)(plVar12 + 2) = uVar2;
    if (uVar2 < uVar5) {
      uVar5 = uVar2 + 0x3f >> 6;
      uVar3 = (ulong)uVar5;
      if (uVar3 < (ulong)plVar12[1]) {
        lVar9 = plVar12[1] - uVar3;
        if (lVar9 != 0) {
          memset((void *)(*plVar12 + uVar3 * 8),0,lVar9 * 8);
          uVar2 = *(uint *)(plVar12 + 2);
        }
      }
      if ((uVar2 & 0x3f) != 0) {
        uVar5 = uVar5 - 1;
        *(ulong *)(*plVar12 + (ulong)uVar5 * 8) =
             *(ulong *)(*plVar12 + (ulong)uVar5 * 8) & (-1L << (uVar2 & 0x3f) ^ 0xffffffffffffffffU)
        ;
      }
    }
  }
  else {
    if (0x39 < uVar2) {
      uVar5 = uVar2 + 0x3f >> 6;
      plVar12 = operator_new(0x18);
      __size = (ulong)uVar5 << 3;
      *(uint *)(plVar12 + 2) = uVar2;
      *plVar12 = 0;
      plVar12[1] = 0;
      pvVar4 = malloc(__size);
      if (pvVar4 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      *plVar12 = (long)pvVar4;
      plVar12[1] = (ulong)uVar5;
      if (uVar5 != 0) {
        memset(pvVar4,0,__size);
      }
      uVar6 = *param_1;
      uVar3 = 0;
      uVar11 = uVar6 >> 0x3a;
      if (uVar11 != 0) {
        do {
          while( true ) {
            uVar10 = uVar3 >> 6 & 0x3ffffff;
            lVar9 = *plVar12;
            uVar8 = 1L << ((uint)uVar3 & 0x3f);
            uVar7 = *(ulong *)(lVar9 + uVar10 * 8);
            if (((~(-1L << uVar11) & uVar6 >> 1) >> (uVar3 & 0x3f) & 1) == 0) break;
            uVar3 = uVar3 + 1;
            *(ulong *)(lVar9 + uVar10 * 8) = uVar8 | uVar7;
            if (uVar3 == uVar11) goto LAB_00be0254;
          }
          uVar3 = uVar3 + 1;
          *(ulong *)(lVar9 + uVar10 * 8) = uVar7 & (uVar8 ^ 0xffffffffffffffff);
        } while (uVar3 != uVar11);
      }
LAB_00be0254:
      *param_1 = (ulong)plVar12;
      return;
    }
    uVar3 = ~(-1L << ((ulong)plVar12 >> 0x3a)) & (ulong)plVar12 >> 1;
    uVar6 = (uVar3 | param_2 << 0x39 & 0x7fffffffffffffff) >> 0x39;
    *param_1 = (~(-1L << uVar6) & (uVar3 | param_2 << 0x39 & 0x7fffffffffffffff) | uVar6 << 0x39) *
               2 | 1;
  }
  return;
}

