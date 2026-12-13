// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00a8ab0c
// address: 0xa8ab0c
// body: available
// range: 0xa8ab0c-0xa8ae57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8ab0c(long param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *__ptr;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  uint uVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  
  puVar15 = *(undefined1 **)(param_1 + 0x900);
  if (puVar15 == (undefined1 *)0x0) {
    puVar15 = operator_new(0xe0);
    *(undefined8 *)(puVar15 + 8) = 0;
    *puVar15 = 1;
    *(undefined4 *)(puVar15 + 4) = 8;
    *(undefined8 *)(puVar15 + 0x10) = 0;
    *(undefined8 *)(puVar15 + 0x18) = 0;
    *(undefined4 *)(puVar15 + 0x28) = 0;
    *(undefined8 *)(puVar15 + 0xb0) = 0;
    *(undefined1 **)(puVar15 + 0x20) = puVar15 + 0x30;
    *(undefined4 *)(puVar15 + 0x2c) = 0x10;
    *(undefined8 *)(puVar15 + 0xb8) = 0;
    *(undefined8 *)(puVar15 + 0xc0) = 0;
    *(undefined8 *)(puVar15 + 200) = 0;
    *(undefined8 *)(puVar15 + 0xd0) = 0;
    *(undefined8 *)(puVar15 + 0xd8) = 0;
    *(undefined1 **)(param_1 + 0x900) = puVar15;
  }
  puVar16 = *(undefined8 **)(puVar15 + 0xb0);
  puVar14 = *(undefined8 **)(puVar15 + 0xb8);
  *(undefined4 *)(puVar15 + 0x28) = 0;
  *(undefined8 *)(puVar15 + 0x10) = *(undefined8 *)(puVar15 + 8);
  puVar3 = puVar16;
  while (puVar3 != puVar14) {
    puVar1 = puVar3 + 6;
    puVar8 = puVar3 + 2;
    __ptr = (undefined8 *)*puVar3;
    puVar3 = puVar1;
    if (__ptr != puVar8) {
      free(__ptr);
    }
  }
  *(undefined8 **)(puVar15 + 0xb8) = puVar16;
  *(undefined8 *)(puVar15 + 0xd0) = *(undefined8 *)(puVar15 + 200);
  *(undefined4 *)(param_1 + 0x918) = 0;
  lVar9 = *(long *)(param_1 + 0x30);
  lVar4 = *(long *)(param_1 + 0x900);
  uVar10 = (*(long *)(param_1 + 0x38) - lVar9 >> 3) * 0x14c1bacf914c1bad;
  uVar11 = *(long *)(lVar4 + 0x10) - *(long *)(lVar4 + 8) >> 3;
  uVar12 = uVar10 & 0xffffffff;
  if (uVar11 < uVar12) {
    FUN_00a8a994(lVar4 + 8,uVar12 - uVar11);
  }
  else {
    if (uVar11 <= uVar12) goto LAB_00a8abe4;
    *(ulong *)(lVar4 + 0x10) = *(long *)(lVar4 + 8) + uVar12 * 8;
  }
  lVar9 = *(long *)(param_1 + 0x30);
  lVar4 = *(long *)(param_1 + 0x900);
  uVar10 = (*(long *)(param_1 + 0x38) - lVar9 >> 3) * 0x14c1bacf914c1bad;
LAB_00a8abe4:
  FUN_00aea580(lVar4,lVar9,uVar10);
  uVar11 = *(ulong *)(param_1 + 0x910);
  uVar10 = *(long *)(*(long *)(param_1 + 0x900) + 0xd0) -
           *(long *)(*(long *)(param_1 + 0x900) + 200) >> 2;
  uVar12 = uVar10 & 0xffffffff;
  uVar13 = (uint)uVar10;
  if (uVar11 << 6 < (uVar10 & 0xffffffff)) {
    uVar10 = (ulong)(uVar13 + 0x3f >> 6);
    if (uVar10 < uVar11 * 2) {
      uVar10 = uVar11 * 2;
    }
    pvVar5 = realloc(*(void **)(param_1 + 0x908),uVar10 << 3);
    if (pvVar5 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    *(void **)(param_1 + 0x908) = pvVar5;
    *(ulong *)(param_1 + 0x910) = uVar10;
    uVar7 = *(uint *)(param_1 + 0x918);
    uVar2 = uVar7 + 0x3f >> 6;
    uVar6 = (ulong)uVar2;
    if ((uVar6 < uVar10) && (uVar10 - uVar6 != 0)) {
      memset((void *)((long)pvVar5 + uVar6 * 8),0,(uVar10 - uVar6) * 8);
      pvVar5 = *(void **)(param_1 + 0x908);
      uVar7 = *(uint *)(param_1 + 0x918);
    }
    if ((uVar7 & 0x3f) != 0) {
      uVar2 = uVar2 - 1;
      *(ulong *)((long)pvVar5 + (ulong)uVar2 * 8) =
           *(ulong *)((long)pvVar5 + (ulong)uVar2 * 8) &
           (-1L << (uVar7 & 0x3f) ^ 0xffffffffffffffffU);
      pvVar5 = *(void **)(param_1 + 0x908);
    }
    lVar4 = *(long *)(param_1 + 0x910) - (uVar11 & 0xffffffff);
    if (lVar4 != 0) {
      memset((void *)((long)pvVar5 + (uVar11 & 0xffffffff) * 8),0,lVar4 * 8);
    }
  }
  uVar7 = *(uint *)(param_1 + 0x918);
  if (uVar7 < uVar13) {
    uVar2 = uVar7 + 0x3f >> 6;
    uVar10 = (ulong)uVar2;
    if (uVar10 < *(ulong *)(param_1 + 0x910)) {
      lVar4 = *(ulong *)(param_1 + 0x910) - uVar10;
      if (lVar4 != 0) {
        memset((void *)(*(long *)(param_1 + 0x908) + uVar10 * 8),0,lVar4 * 8);
        uVar7 = *(uint *)(param_1 + 0x918);
      }
    }
    if ((uVar7 & 0x3f) != 0) {
      uVar2 = uVar2 - 1;
      *(ulong *)(*(long *)(param_1 + 0x908) + (ulong)uVar2 * 8) =
           *(ulong *)(*(long *)(param_1 + 0x908) + (ulong)uVar2 * 8) &
           (-1L << (uVar7 & 0x3f) ^ 0xffffffffffffffffU);
      uVar7 = *(uint *)(param_1 + 0x918);
    }
  }
  *(uint *)(param_1 + 0x918) = uVar13;
  if (uVar13 < uVar7) {
    uVar13 = uVar13 + 0x3f >> 6;
    uVar10 = (ulong)uVar13;
    if (uVar10 < *(ulong *)(param_1 + 0x910)) {
      lVar4 = *(ulong *)(param_1 + 0x910) - uVar10;
      if (lVar4 != 0) {
        memset((void *)(*(long *)(param_1 + 0x908) + uVar10 * 8),0,lVar4 * 8);
        uVar12 = (ulong)*(uint *)(param_1 + 0x918);
      }
    }
    if ((uVar12 & 0x3f) != 0) {
      uVar13 = uVar13 - 1;
      *(ulong *)(*(long *)(param_1 + 0x908) + (ulong)uVar13 * 8) =
           *(ulong *)(*(long *)(param_1 + 0x908) + (ulong)uVar13 * 8) &
           (-1L << ((uint)uVar12 & 0x3f) ^ 0xffffffffffffffffU);
      return;
    }
  }
  return;
}

