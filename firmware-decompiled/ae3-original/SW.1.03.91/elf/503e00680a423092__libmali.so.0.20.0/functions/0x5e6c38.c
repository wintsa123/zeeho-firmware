// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_005e6c38
// address: 0x5e6c38
// body: available
// range: 0x5e6c38-0x5e6e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_005e6c38(long param_1,undefined8 *param_2)

{
  uint *puVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  ulong *puVar12;
  size_t __n;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  ulong *puVar16;
  long lVar17;
  ulong *__dest;
  ulong *puVar18;
  undefined8 *puVar19;
  
  uVar5 = *(uint *)(param_2 + 1);
  if (uVar5 == 0) {
    return 0;
  }
  puVar19 = (undefined8 *)*param_2;
  lVar17 = (long)((ulong)uVar5 * 0x10) >> 4;
  do {
    puVar6 = operator_new(lVar17 * 0x10,(nothrow_t *)&std::nothrow);
    if (puVar6 != (undefined8 *)0x0) {
      puVar7 = puVar6 + lVar17 * 2;
      if (puVar7 != puVar6) {
        uVar3 = puVar19[1];
        puVar10 = puVar6 + 2;
        *puVar6 = *puVar19;
        puVar6[1] = uVar3;
        if (puVar7 == puVar10) {
          puVar7 = puVar6;
        }
        else {
          do {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = puVar10[-2];
              puVar10[1] = puVar10[-1];
            }
            puVar10 = puVar10 + 2;
          } while (puVar7 != puVar10);
          puVar7 = (undefined8 *)
                   ((long)puVar6 + ((long)puVar7 - (long)(puVar6 + 4) & 0xfffffffffffffff0U) + 0x10)
          ;
        }
        uVar3 = puVar7[1];
        *puVar19 = *puVar7;
        puVar19[1] = uVar3;
      }
      FUN_005e6b74(puVar19,puVar19 + (ulong)uVar5 * 2,puVar6,lVar17,param_1);
      goto LAB_005e6cbc;
    }
    lVar17 = lVar17 >> 1;
  } while (lVar17 != 0);
  FUN_005de358(puVar19,puVar19 + (ulong)uVar5 * 2,param_1);
LAB_005e6cbc:
  operator_delete(puVar6,(nothrow_t *)&std::nothrow);
  puVar18 = (ulong *)*param_2;
  __dest = puVar18 + 2;
  uVar13 = (ulong)*(uint *)(param_2 + 1);
  uVar14 = uVar13;
  puVar16 = puVar18;
  while (puVar12 = puVar16 + uVar13 * 2, __dest != puVar12) {
    while (*(int *)((*__dest & 0xfffffffffffffff8) + 0xd8) !=
           *(int *)((*puVar18 & 0xfffffffffffffff8) + 0xd8)) {
      __dest = __dest + 2;
      puVar12 = puVar16 + uVar13 * 2;
      if (__dest == puVar12) goto LAB_005e6d20;
    }
    __n = (long)puVar12 - (long)(__dest + 2);
    if (0xf < (long)__n) {
      memmove(__dest,__dest + 2,__n);
      uVar13 = (ulong)*(uint *)(param_2 + 1);
      puVar16 = (ulong *)*param_2;
    }
    uVar14 = uVar13 - 1;
    *(int *)(param_2 + 1) = (int)uVar14;
    uVar13 = uVar14 & 0xffffffff;
  }
LAB_005e6d20:
  uVar11 = *(uint *)((long)puVar16 + 0xc);
  uVar8 = *(uint *)(*(long *)(param_1 + 200) +
                   (ulong)*(uint *)((*puVar16 & 0xfffffffffffffff8) + 0xd8) * 4);
  uVar5 = uVar11 + uVar8;
  if ((uint)uVar14 < 2) {
    return uVar5;
  }
  iVar15 = 2;
  puVar9 = (uint *)((long)puVar16 + 0x1c);
  do {
    puVar1 = puVar9 + 4;
    if (*puVar9 < uVar11) {
      uVar11 = *puVar9;
    }
    iVar2 = iVar15 + uVar11;
    iVar15 = iVar15 + 2;
    uVar4 = *(uint *)(*(long *)(param_1 + 200) +
                     (ulong)*(uint *)((*(ulong *)(puVar9 + -3) & 0xfffffffffffffff8) + 0xd8) * 4);
    if (uVar4 < uVar8) {
      uVar8 = uVar4;
    }
    uVar4 = uVar8 + iVar2;
    if (uVar5 < uVar4) {
      uVar5 = uVar4;
    }
    puVar9 = puVar1;
  } while (puVar1 != (uint *)((long)puVar16 + (ulong)((uint)uVar14 - 2) * 0x10 + 0x2c));
  return uVar5;
}

