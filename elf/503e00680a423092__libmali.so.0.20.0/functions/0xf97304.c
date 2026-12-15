// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00f97304
// address: 0xf97304
// body: available
// range: 0xf97304-0xf9755f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f97304(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  size_t __n;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined4 *puVar6;
  void *__dest;
  undefined8 uVar7;
  undefined4 *puVar8;
  long lVar9;
  size_t sVar10;
  ulong uVar11;
  ulong uVar12;
  undefined4 *puVar13;
  
  puVar6 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
  lVar5 = (long)puVar8 - (long)puVar6;
  lVar2 = lVar5 >> 4;
  if (lVar2 * -0x5555555555555555 == 0) {
    uVar12 = 0x30;
  }
  else {
    uVar11 = lVar2 * 0x5555555555555556;
    uVar12 = 0xfffffffffffffff0;
    if (((ulong)(lVar2 * -0x5555555555555555) <= uVar11) && (uVar11 < 0x555555555555556)) {
      puVar13 = (undefined4 *)&DAT_00000030;
      puVar3 = (undefined4 *)0x0;
      uVar12 = lVar2 << 5;
      if (uVar11 == 0) goto LAB_00f9736c;
    }
  }
  puVar3 = operator_new(uVar12);
  puVar8 = (undefined4 *)param_1[1];
  puVar6 = (undefined4 *)*param_1;
  puVar13 = puVar3 + 0xc;
  lVar5 = (long)puVar8 - (long)puVar6;
LAB_00f9736c:
  lVar2 = (long)puVar3 + lVar5;
  if (lVar2 != 0) {
    *(undefined4 *)((long)puVar3 + lVar5) = *param_2;
    __dest = (void *)0x0;
    *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(param_2 + 2);
    *(undefined4 *)(lVar2 + 0x10) = param_2[4];
    *(undefined4 *)(lVar2 + 0x14) = param_2[5];
    lVar5 = *(long *)(param_2 + 8);
    lVar9 = *(long *)(param_2 + 6);
    *(undefined8 *)(lVar2 + 0x18) = 0;
    *(undefined8 *)(lVar2 + 0x20) = 0;
    uVar11 = lVar5 - lVar9;
    *(undefined8 *)(lVar2 + 0x28) = 0;
    if (uVar11 != 0) {
      __dest = operator_new(uVar11);
    }
    *(void **)(lVar2 + 0x18) = __dest;
    *(void **)(lVar2 + 0x20) = __dest;
    *(ulong *)(lVar2 + 0x28) = (long)__dest + uVar11;
    __n = *(long *)(param_2 + 8) - (long)*(void **)(param_2 + 6);
    sVar10 = 0;
    if (__n != 0) {
      __dest = memmove(__dest,*(void **)(param_2 + 6),__n);
      sVar10 = __n;
    }
    *(size_t *)(lVar2 + 0x20) = (long)__dest + sVar10;
    puVar8 = (undefined4 *)param_1[1];
    puVar6 = (undefined4 *)*param_1;
  }
  if (puVar8 != puVar6) {
    puVar4 = puVar3;
    puVar13 = puVar6;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puVar13;
        *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(puVar13 + 2);
        puVar4[4] = puVar13[4];
        puVar4[5] = puVar13[5];
        *(undefined8 *)(puVar4 + 8) = 0;
        *(undefined8 *)(puVar4 + 10) = 0;
        *(undefined8 *)(puVar4 + 6) = 0;
        *(undefined8 *)(puVar4 + 6) = *(undefined8 *)(puVar13 + 6);
        *(undefined8 *)(puVar13 + 6) = 0;
        uVar7 = *(undefined8 *)(puVar4 + 8);
        *(undefined8 *)(puVar4 + 8) = *(undefined8 *)(puVar13 + 8);
        *(undefined8 *)(puVar13 + 8) = uVar7;
        uVar7 = *(undefined8 *)(puVar4 + 10);
        *(undefined8 *)(puVar4 + 10) = *(undefined8 *)(puVar13 + 10);
        *(undefined8 *)(puVar13 + 10) = uVar7;
      }
      puVar13 = puVar13 + 0xc;
      puVar4 = puVar4 + 0xc;
    } while (puVar8 != puVar13);
    uVar11 = (long)puVar8 - (long)(puVar6 + 0xc);
    puVar6 = (undefined4 *)*param_1;
    puVar8 = (undefined4 *)param_1[1];
    puVar13 = puVar3 + (((uVar11 >> 4) * 0xaaaaaaaaaaaaaab & 0xfffffffffffffff) + 1) * 0xc + 0xc;
    if (puVar6 != puVar8) {
      do {
        puVar1 = (undefined8 *)(puVar6 + 6);
        puVar6 = puVar6 + 0xc;
        if ((void *)*puVar1 != (void *)0x0) {
          operator_delete((void *)*puVar1);
        }
      } while (puVar8 != puVar6);
      puVar8 = (undefined4 *)*param_1;
    }
  }
  if (puVar8 != (undefined4 *)0x0) {
    operator_delete(puVar8);
  }
  *param_1 = puVar3;
  param_1[1] = puVar13;
  param_1[2] = (long)puVar3 + uVar12;
  return;
}

