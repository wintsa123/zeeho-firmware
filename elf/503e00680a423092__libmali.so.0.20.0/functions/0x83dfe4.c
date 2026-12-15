// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_0083dfe4
// address: 0x83dfe4
// body: available
// range: 0x83dfe4-0x83e3b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0083dfe4(ulong *param_1,ulong param_2,byte param_3)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  size_t __size;
  
  uVar12 = param_2 & 0xffffffff;
  plVar10 = (long *)*param_1;
  uVar11 = (uint)param_2;
  uVar13 = (uint)param_3;
  if (((ulong)plVar10 & 1) != 0) {
    if (uVar11 < 0x3a) {
      if (uVar13 == 0) {
        uVar12 = 0;
        uVar7 = -1L << ((ulong)plVar10 >> 0x3a);
      }
      else {
        uVar7 = -1L << ((ulong)plVar10 >> 0x3a);
        uVar12 = uVar7;
      }
      uVar7 = (ulong)plVar10 >> 1 & (uVar7 ^ 0xffffffffffffffff);
      uVar4 = (uVar7 | param_2 << 0x39 & 0x7fffffffffffffff) >> 0x39;
      uVar5 = ~(-1L << uVar4);
      *param_1 = ((uVar5 & (uVar7 | param_2 << 0x39 & 0x7fffffffffffffff) | uVar12) & uVar5 |
                 uVar4 << 0x39) * 2 | 1;
      return;
    }
    uVar3 = uVar11 + 0x3f >> 6;
    plVar10 = operator_new(0x18);
    __size = (ulong)uVar3 << 3;
    *(uint *)(plVar10 + 2) = uVar11;
    *plVar10 = 0;
    plVar10[1] = 0;
    pvVar2 = malloc(__size);
    if (pvVar2 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    *plVar10 = (long)pvVar2;
    plVar10[1] = (ulong)uVar3;
    if (uVar3 != 0) {
      memset(pvVar2,-uVar13,__size);
    }
    if (uVar13 != 0) {
      uVar11 = *(uint *)(plVar10 + 2);
      uVar13 = uVar11 + 0x3f >> 6;
      uVar12 = (ulong)uVar13;
      if (uVar12 < (ulong)plVar10[1]) {
        lVar8 = plVar10[1] - uVar12;
        if (lVar8 != 0) {
          memset((void *)(*plVar10 + uVar12 * 8),0,lVar8 * 8);
          uVar11 = *(uint *)(plVar10 + 2);
        }
      }
      if ((uVar11 & 0x3f) != 0) {
        uVar13 = uVar13 - 1;
        *(ulong *)(*plVar10 + (ulong)uVar13 * 8) =
             *(ulong *)(*plVar10 + (ulong)uVar13 * 8) &
             (-1L << (uVar11 & 0x3f) ^ 0xffffffffffffffffU);
      }
    }
    uVar7 = *param_1;
    uVar12 = 0;
    uVar4 = uVar7 >> 0x3a;
    if (uVar4 != 0) {
      do {
        while( true ) {
          uVar9 = uVar12 >> 6 & 0x3ffffff;
          lVar8 = *plVar10;
          uVar6 = 1L << ((uint)uVar12 & 0x3f);
          uVar5 = *(ulong *)(lVar8 + uVar9 * 8);
          if (((~(-1L << uVar4) & uVar7 >> 1) >> (uVar12 & 0x3f) & 1) == 0) break;
          uVar12 = uVar12 + 1;
          *(ulong *)(lVar8 + uVar9 * 8) = uVar6 | uVar5;
          if (uVar12 == uVar4) goto LAB_0083e144;
        }
        uVar12 = uVar12 + 1;
        *(ulong *)(lVar8 + uVar9 * 8) = uVar5 & (uVar6 ^ 0xffffffffffffffff);
      } while (uVar12 != uVar4);
    }
LAB_0083e144:
    *param_1 = (ulong)plVar10;
    return;
  }
  uVar7 = plVar10[1];
  if (uVar7 << 6 < (param_2 & 0xffffffff)) {
    uVar4 = (ulong)(uVar11 + 0x3f >> 6);
    if (uVar4 < uVar7 * 2) {
      uVar4 = uVar7 * 2;
    }
    pvVar2 = realloc((void *)*plVar10,uVar4 << 3);
    if (pvVar2 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    uVar3 = *(uint *)(plVar10 + 2);
    *plVar10 = (long)pvVar2;
    plVar10[1] = uVar4;
    uVar1 = uVar3 + 0x3f >> 6;
    uVar5 = (ulong)uVar1;
    if ((uVar5 < uVar4) && (uVar4 - uVar5 != 0)) {
      memset((void *)((long)pvVar2 + uVar5 * 8),0,(uVar4 - uVar5) * 8);
      pvVar2 = (void *)*plVar10;
      uVar3 = *(uint *)(plVar10 + 2);
    }
    if ((uVar3 & 0x3f) != 0) {
      uVar1 = uVar1 - 1;
      *(ulong *)((long)pvVar2 + (ulong)uVar1 * 8) =
           *(ulong *)((long)pvVar2 + (ulong)uVar1 * 8) &
           (-1L << (uVar3 & 0x3f) ^ 0xffffffffffffffffU);
      pvVar2 = (void *)*plVar10;
    }
    lVar8 = plVar10[1] - (uVar7 & 0xffffffff);
    if (lVar8 != 0) {
      memset((void *)((long)pvVar2 + (uVar7 & 0xffffffff) * 8),-uVar13,lVar8 * 8);
    }
  }
  uVar3 = *(uint *)(plVar10 + 2);
  if (uVar3 < uVar11) {
    uVar1 = uVar3 + 0x3f >> 6;
    uVar7 = (ulong)uVar1;
    if (uVar7 < (ulong)plVar10[1]) {
      lVar8 = plVar10[1] - uVar7;
      if (lVar8 != 0) {
        memset((void *)(*plVar10 + uVar7 * 8),-uVar13,lVar8 * 8);
        uVar3 = *(uint *)(plVar10 + 2);
      }
    }
    if ((uVar3 & 0x3f) != 0) {
      uVar1 = uVar1 - 1;
      lVar8 = *plVar10;
      uVar7 = -1L << (uVar3 & 0x3f);
      uVar4 = *(ulong *)(lVar8 + (ulong)uVar1 * 8);
      if (uVar13 != 0) {
        *(ulong *)(lVar8 + (ulong)uVar1 * 8) = uVar4 | uVar7;
        *(uint *)(plVar10 + 2) = uVar11;
        goto LAB_0083e188;
      }
      *(ulong *)(lVar8 + (ulong)uVar1 * 8) = uVar4 & (uVar7 ^ 0xffffffffffffffff);
      uVar3 = *(uint *)(plVar10 + 2);
    }
  }
  *(uint *)(plVar10 + 2) = uVar11;
  if ((uVar3 <= uVar11) && (uVar13 == 0)) {
    return;
  }
LAB_0083e188:
  uVar11 = uVar11 + 0x3f >> 6;
  uVar7 = (ulong)uVar11;
  if (uVar7 < (ulong)plVar10[1]) {
    lVar8 = plVar10[1] - uVar7;
    if (lVar8 != 0) {
      memset((void *)(*plVar10 + uVar7 * 8),0,lVar8 * 8);
      uVar12 = (ulong)*(uint *)(plVar10 + 2);
    }
  }
  if ((uVar12 & 0x3f) != 0) {
    uVar11 = uVar11 - 1;
    *(ulong *)(*plVar10 + (ulong)uVar11 * 8) =
         *(ulong *)(*plVar10 + (ulong)uVar11 * 8) &
         (-1L << ((uint)uVar12 & 0x3f) ^ 0xffffffffffffffffU);
  }
  return;
}

