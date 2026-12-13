// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0083e3b8
// address: 0x83e3b8
// body: available
// range: 0x83e3b8-0x83e6a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0083e3b8(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  void *__s;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  undefined8 *puVar13;
  size_t __size;
  
  iVar2 = *(int *)(param_1 + 1);
  if (iVar2 == 0) {
    if (*(int *)((long)param_1 + 0xc) == 0) goto LAB_0083e3e0;
    uVar3 = *(uint *)(param_1 + 2);
    uVar4 = (ulong)uVar3;
    if ((uVar3 != 0) && (0x40 < uVar3)) {
      operator_delete((void *)*param_1);
      *(undefined4 *)(param_1 + 2) = 0;
      *param_1 = 0;
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      goto LAB_0083e3e0;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 2);
    uVar4 = (ulong)uVar3;
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      if ((iVar2 + -1 == 0) ||
         (uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar12 < 0x41)) {
        uVar12 = 0x40;
      }
      else if (uVar3 == uVar12) {
        puVar13 = (undefined8 *)*param_1;
        *(undefined4 *)(param_1 + 1) = 0;
        puVar1 = puVar13 + uVar4 * 4;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        for (; puVar13 != puVar1; puVar13 = puVar13 + 4) {
          if (puVar13 != (undefined8 *)0x0) {
            *puVar13 = 0;
            *(undefined4 *)(puVar13 + 1) = 0xffffffff;
          }
        }
        goto LAB_0083e3e0;
      }
      operator_delete((void *)*param_1);
      uVar3 = (uVar12 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar9 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 2) = (int)lVar9;
      puVar13 = operator_new(lVar9 * 0x20);
      *(undefined4 *)(param_1 + 1) = 0;
      *param_1 = puVar13;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar1 = puVar13 + (ulong)*(uint *)(param_1 + 2) * 4;
      for (; puVar13 != puVar1; puVar13 = puVar13 + 4) {
        if (puVar13 != (undefined8 *)0x0) {
          *puVar13 = 0;
          *(undefined4 *)(puVar13 + 1) = 0xffffffff;
        }
      }
      goto LAB_0083e3e0;
    }
  }
  puVar13 = (undefined8 *)*param_1;
  puVar1 = puVar13 + uVar4 * 4;
  for (; puVar13 != puVar1; puVar13 = puVar13 + 4) {
    *puVar13 = 0;
    *(undefined4 *)(puVar13 + 1) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
LAB_0083e3e0:
  puVar13 = (undefined8 *)param_1[3];
  *(undefined4 *)(param_1 + 4) = 0;
  if ((((ulong)puVar13 & 1) == 0) && (puVar13 != (undefined8 *)0x0)) {
    free((void *)*puVar13);
    operator_delete(puVar13);
  }
  param_1[3] = 1;
  uVar3 = *(uint *)(*(long *)(param_2 + 0x2a0) + 0x1c8);
  if (uVar3 < 0x3a) {
    uVar4 = (ulong)uVar3 & 0x3f;
    param_1[3] = (~(-1L << uVar4) & ((ulong)uVar3 & 0x3f) << 0x39 | uVar4 << 0x39) * 2 | 1;
    return;
  }
  uVar12 = uVar3 + 0x3f >> 6;
  plVar5 = operator_new(0x18);
  __size = (ulong)uVar12 << 3;
  *(uint *)(plVar5 + 2) = uVar3;
  *plVar5 = 0;
  plVar5[1] = 0;
  __s = malloc(__size);
  if (__s == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  *plVar5 = (long)__s;
  plVar5[1] = (ulong)uVar12;
  if (uVar12 != 0) {
    memset(__s,0,__size);
  }
  uVar6 = param_1[3];
  uVar4 = 0;
  uVar11 = uVar6 >> 0x3a;
  if (uVar11 != 0) {
    do {
      while( true ) {
        uVar10 = uVar4 >> 6 & 0x3ffffff;
        lVar9 = *plVar5;
        uVar8 = 1L << ((uint)uVar4 & 0x3f);
        uVar7 = *(ulong *)(lVar9 + uVar10 * 8);
        if (((~(-1L << uVar11) & uVar6 >> 1) >> (uVar4 & 0x3f) & 1) == 0) break;
        uVar4 = uVar4 + 1;
        *(ulong *)(lVar9 + uVar10 * 8) = uVar8 | uVar7;
        if (uVar4 == uVar11) goto LAB_0083e5ec;
      }
      uVar4 = uVar4 + 1;
      *(ulong *)(lVar9 + uVar10 * 8) = uVar7 & (uVar8 ^ 0xffffffffffffffff);
    } while (uVar4 != uVar11);
  }
LAB_0083e5ec:
  param_1[3] = plVar5;
  return;
}

