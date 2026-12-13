// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00add050
// address: 0xadd050
// body: available
// range: 0xadd050-0xadd39f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00add050(long param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  
  if (*(char *)(param_1 + 0x2c) == '\0') {
    lVar9 = *(long *)(*(long *)(param_1 + 0x18) + 0x20);
    *(long *)(param_1 + 0x20) = lVar9;
    *(undefined1 *)(param_1 + 0x2c) = 1;
  }
  else {
    puVar6 = *(undefined8 **)(param_1 + 0x20);
    if ((puVar6 == (undefined8 *)0x0) || (((uint)*puVar6 >> 2 & 1) == 0)) {
      while ((*(ushort *)((long)puVar6 + 0x36) >> 3 & 1) != 0) {
        puVar6 = (undefined8 *)puVar6[1];
      }
      lVar9 = puVar6[1];
      *(long *)(param_1 + 0x20) = lVar9;
    }
    else {
      lVar9 = puVar6[1];
      *(long *)(param_1 + 0x20) = lVar9;
    }
  }
  lVar5 = *(long *)(param_1 + 0x30);
  lVar1 = lVar5 + (ulong)*(uint *)(param_1 + 0x38) * 0x10;
  for (; lVar5 != lVar1; lVar5 = lVar5 + 0x10) {
    while (*(long *)(lVar5 + 8) != lVar9) {
      lVar5 = lVar5 + 0x10;
      if (lVar5 == lVar1) goto LAB_00add0c0;
    }
    *(undefined4 *)(lVar5 + 4) = 0;
    *(undefined8 *)(lVar5 + 8) = 0;
  }
LAB_00add0c0:
  if ((ushort)(**(short **)(lVar9 + 0x18) - 0xcU) < 2) {
    return;
  }
  FUN_00adcb0c();
  uVar8 = *(uint *)(param_1 + 0x78);
  uVar11 = *(int *)(param_1 + 0x90) + 0x3fU >> 6;
  uVar2 = uVar8 + 0x3f >> 6;
  if (uVar2 < uVar11) {
    uVar11 = uVar2;
  }
  if (uVar11 != 0) {
    lVar9 = 0;
    do {
      *(ulong *)(*(long *)(param_1 + 0x68) + lVar9) =
           *(ulong *)(*(long *)(param_1 + 0x68) + lVar9) &
           (*(ulong *)(*(long *)(param_1 + 0x80) + lVar9) ^ 0xffffffffffffffff);
      lVar9 = lVar9 + 8;
    } while (lVar9 != ((ulong)(uVar11 - 1) + 1) * 8);
    uVar8 = *(uint *)(param_1 + 0x78);
  }
  uVar11 = *(uint *)(param_1 + 0xa8);
  if (uVar11 <= uVar8) goto LAB_00add148;
  uVar7 = *(ulong *)(param_1 + 0x70);
  if (uVar7 << 6 < (ulong)uVar11) {
    uVar3 = (ulong)(uVar11 + 0x3f >> 6);
    if (uVar3 < uVar7 * 2) {
      uVar3 = uVar7 * 2;
    }
    pvVar4 = realloc(*(void **)(param_1 + 0x68),uVar3 << 3);
    if (pvVar4 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    *(void **)(param_1 + 0x68) = pvVar4;
    *(ulong *)(param_1 + 0x70) = uVar3;
    uVar8 = *(uint *)(param_1 + 0x78);
    uVar2 = uVar8 + 0x3f >> 6;
    uVar10 = (ulong)uVar2;
    if ((uVar10 < uVar3) && (uVar3 - uVar10 != 0)) {
      memset((void *)((long)pvVar4 + uVar10 * 8),0,(uVar3 - uVar10) * 8);
      uVar8 = *(uint *)(param_1 + 0x78);
      pvVar4 = *(void **)(param_1 + 0x68);
    }
    if ((uVar8 & 0x3f) != 0) {
      uVar2 = uVar2 - 1;
      *(ulong *)((long)pvVar4 + (ulong)uVar2 * 8) =
           *(ulong *)((long)pvVar4 + (ulong)uVar2 * 8) &
           (-1L << (uVar8 & 0x3f) ^ 0xffffffffffffffffU);
      pvVar4 = *(void **)(param_1 + 0x68);
    }
    lVar9 = *(long *)(param_1 + 0x70) - (uVar7 & 0xffffffff);
    if (lVar9 != 0) {
      memset((void *)((long)pvVar4 + (uVar7 & 0xffffffff) * 8),0,lVar9 * 8);
    }
    uVar8 = *(uint *)(param_1 + 0x78);
    if (uVar8 < uVar11) {
      uVar7 = *(ulong *)(param_1 + 0x70);
      goto LAB_00add1e0;
    }
  }
  else {
LAB_00add1e0:
    uVar2 = uVar8 + 0x3f >> 6;
    uVar3 = (ulong)uVar2;
    if (uVar3 < uVar7) {
      if (uVar7 - uVar3 != 0) {
        memset((void *)(*(long *)(param_1 + 0x68) + uVar3 * 8),0,(uVar7 - uVar3) * 8);
        uVar8 = *(uint *)(param_1 + 0x78);
      }
    }
    if ((uVar8 & 0x3f) != 0) {
      uVar2 = uVar2 - 1;
      *(ulong *)(*(long *)(param_1 + 0x68) + (ulong)uVar2 * 8) =
           *(ulong *)(*(long *)(param_1 + 0x68) + (ulong)uVar2 * 8) &
           (-1L << (uVar8 & 0x3f) ^ 0xffffffffffffffffU);
      uVar8 = *(uint *)(param_1 + 0x78);
    }
  }
  *(uint *)(param_1 + 0x78) = uVar11;
  if (uVar11 < uVar8) {
    uVar8 = uVar11 + 0x3f >> 6;
    uVar7 = (ulong)uVar8;
    if (uVar7 < *(ulong *)(param_1 + 0x70)) {
      lVar9 = *(ulong *)(param_1 + 0x70) - uVar7;
      if (lVar9 != 0) {
        memset((void *)(*(long *)(param_1 + 0x68) + uVar7 * 8),0,lVar9 * 8);
        uVar11 = *(uint *)(param_1 + 0x78);
      }
    }
    if ((uVar11 & 0x3f) != 0) {
      uVar8 = uVar8 - 1;
      *(ulong *)(*(long *)(param_1 + 0x68) + (ulong)uVar8 * 8) =
           *(ulong *)(*(long *)(param_1 + 0x68) + (ulong)uVar8 * 8) &
           (-1L << (uVar11 & 0x3f) ^ 0xffffffffffffffffU);
      uVar11 = *(uint *)(param_1 + 0xa8);
      goto LAB_00add148;
    }
  }
  uVar11 = *(uint *)(param_1 + 0xa8);
LAB_00add148:
  uVar11 = uVar11 + 0x3f >> 6;
  if (uVar11 != 0) {
    lVar9 = 0;
    uVar7 = 0;
    do {
      uVar7 = uVar7 + 1;
      *(ulong *)(*(long *)(param_1 + 0x68) + lVar9) =
           *(ulong *)(*(long *)(param_1 + 0x68) + lVar9) |
           *(ulong *)(*(long *)(param_1 + 0x98) + lVar9);
      lVar9 = lVar9 + 8;
    } while (uVar11 != uVar7);
  }
  return;
}

