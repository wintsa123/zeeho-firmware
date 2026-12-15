// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00ffddbc
// address: 0xffddbc
// body: available
// range: 0xffddbc-0xffdf2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ffddbc(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  ulong *puVar2;
  void *__s;
  ulong uVar3;
  ulong *puVar4;
  ulong *puVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  ulong *puVar9;
  ulong *__ptr;
  ulong uVar10;
  
  uVar10 = (ulong)param_2;
  __ptr = (ulong *)param_1[1];
  puVar9 = (ulong *)*param_1;
  if (__ptr == puVar9) {
    uVar1 = *(uint *)((long)param_1 + 0x14);
    __s = malloc(uVar10 << 3);
  }
  else {
    uVar1 = *(uint *)(param_1 + 2);
    __s = malloc(uVar10 << 3);
  }
  if (__s == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[1] = __s;
  *(uint *)(param_1 + 2) = param_2;
  memset(__s,-1,uVar10 << 3);
  puVar2 = __ptr;
  do {
    if (puVar2 == __ptr + uVar1) {
      if (__ptr != puVar9) {
        free(__ptr);
      }
      iVar8 = *(int *)(param_1 + 3);
      *(undefined4 *)(param_1 + 3) = 0;
      *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) - iVar8;
      return;
    }
    uVar10 = *puVar2;
    if (1 < uVar10 + 2) {
      lVar6 = param_1[1];
      uVar3 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) &
                     *(int *)(param_1 + 2) - 1U);
      puVar4 = (ulong *)(lVar6 + uVar3 * 8);
      uVar7 = *(ulong *)(lVar6 + uVar3 * 8);
      if ((uVar7 != 0xffffffffffffffff) && (uVar10 != uVar7)) {
        iVar8 = 1;
        puVar5 = (ulong *)0x0;
        do {
          uVar3 = (ulong)((int)uVar3 + iVar8 & *(int *)(param_1 + 2) - 1U);
          if ((puVar5 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffffe)) {
            puVar5 = puVar4;
          }
          uVar7 = *(ulong *)(lVar6 + uVar3 * 8);
          iVar8 = iVar8 + 1;
          puVar4 = (ulong *)(lVar6 + uVar3 * 8);
          if (uVar7 == 0xffffffffffffffff) {
            if (puVar5 == (ulong *)0x0) {
              puVar5 = puVar4;
            }
            puVar4 = puVar5;
            break;
          }
        } while (uVar10 != uVar7);
      }
      *puVar4 = uVar10;
    }
    puVar2 = puVar2 + 1;
  } while( true );
}

