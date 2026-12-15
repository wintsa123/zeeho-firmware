// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00abe69c
// address: 0xabe69c
// body: available
// range: 0xabe69c-0xabe897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00abe69c(long param_1,ulong param_2)

{
  uint uVar1;
  ulong *puVar2;
  ulong *__dest;
  ulong uVar3;
  size_t __n;
  int iVar4;
  uint uVar5;
  ulong *puVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  
  if ((*(byte *)(param_1 + 0x6ad0) & 1) == 0) {
    lVar8 = *(long *)(param_1 + 0x6ad8);
    if (*(int *)(param_1 + 0x6ae0) == 0) {
      return;
    }
    uVar5 = *(int *)(param_1 + 0x6ae0) - 1;
  }
  else {
    lVar8 = param_1 + 0x6ad8;
    uVar5 = 7;
  }
  uVar3 = (ulong)(uVar5 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
  uVar9 = *(ulong *)(lVar8 + uVar3 * 8);
  if (param_2 != uVar9) {
    if (uVar9 == 0xfffffffffffffff8) {
      return;
    }
    iVar4 = 1;
    while( true ) {
      uVar1 = (int)uVar3 + iVar4;
      iVar4 = iVar4 + 1;
      uVar3 = (ulong)(uVar1 & uVar5);
      uVar9 = *(ulong *)(lVar8 + uVar3 * 8);
      if (param_2 == uVar9) break;
      if (uVar9 == 0xfffffffffffffff8) {
        return;
      }
    }
  }
  *(undefined8 *)(lVar8 + uVar3 * 8) = 0xfffffffffffffff0;
  uVar5 = *(uint *)(param_1 + 0x6b20);
  *(int *)(param_1 + 0x6ad4) = *(int *)(param_1 + 0x6ad4) + 1;
  *(uint *)(param_1 + 0x6ad0) =
       *(uint *)(param_1 + 0x6ad0) & 1 | ((*(uint *)(param_1 + 0x6ad0) >> 1) - 1) * 2;
  lVar8 = (long)((ulong)uVar5 * 8) >> 5;
  puVar6 = *(ulong **)(param_1 + 0x6b18);
  puVar2 = puVar6 + uVar5;
  if (lVar8 != 0) {
    if (param_2 == *puVar6) {
      __dest = puVar6;
      goto LAB_00abe7e4;
    }
    if (param_2 == puVar6[1]) {
      __dest = puVar6 + 1;
      goto LAB_00abe7e4;
    }
    if (param_2 == puVar6[2]) {
      __dest = puVar6 + 2;
      goto LAB_00abe7e4;
    }
    puVar7 = puVar6;
    if (param_2 == puVar6[3]) {
      __dest = puVar6 + 3;
      goto LAB_00abe7e4;
    }
    while( true ) {
      lVar8 = lVar8 + -1;
      puVar6 = puVar7 + 4;
      if (lVar8 == 0) break;
      __dest = puVar6;
      if (param_2 == puVar7[4]) goto LAB_00abe7e4;
      if (param_2 == puVar7[5]) {
        __dest = puVar7 + 5;
        goto LAB_00abe7e4;
      }
      if (param_2 == puVar7[6]) {
        __dest = puVar7 + 6;
        goto LAB_00abe7e4;
      }
      if (param_2 == puVar7[7]) {
        __dest = puVar7 + 7;
        goto LAB_00abe7e4;
      }
      puVar7 = puVar6;
    }
  }
  lVar8 = (long)puVar2 - (long)puVar6 >> 3;
  if (lVar8 == 2) {
LAB_00abe86c:
    __dest = puVar6;
    if (param_2 == *puVar6) goto LAB_00abe7e4;
    puVar6 = puVar6 + 1;
  }
  else {
    if (lVar8 == 3) {
      __dest = puVar6;
      if (param_2 == *puVar6) goto LAB_00abe7e4;
      puVar6 = puVar6 + 1;
      goto LAB_00abe86c;
    }
    __dest = puVar2;
    if (lVar8 != 1) goto LAB_00abe7e4;
  }
  __dest = puVar2;
  if (param_2 == *puVar6) {
    __dest = puVar6;
  }
LAB_00abe7e4:
  __n = (long)puVar2 - (long)(__dest + 1);
  if ((long)__n >> 3 != 0) {
    memmove(__dest,__dest + 1,__n);
    uVar5 = *(uint *)(param_1 + 0x6b20);
  }
  *(uint *)(param_1 + 0x6b20) = uVar5 - 1;
  return;
}

