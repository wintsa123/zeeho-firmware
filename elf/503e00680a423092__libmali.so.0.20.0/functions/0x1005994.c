// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_01005994
// address: 0x1005994
// body: available
// range: 0x1005994-0x1005b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01005994(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  void *__ptr;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  void *pvVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  
  uVar8 = *(uint *)(param_1 + 1);
  pvVar10 = (void *)*param_1;
  uVar11 = (ulong)uVar8;
  lVar9 = (uVar11 + 1) * 8;
  if (uVar8 * 3 < (uint)(*(int *)((long)param_1 + 0xc) << 2)) {
    uVar13 = uVar8 * 2;
    uVar11 = (ulong)uVar13;
    lVar12 = (uVar11 + 1) * 8;
  }
  else {
    if (uVar8 >> 3 < uVar8 - (*(int *)((long)param_1 + 0xc) + *(int *)(param_1 + 2))) {
      return param_2;
    }
    lVar12 = lVar9;
    uVar13 = uVar8;
  }
  pvVar3 = calloc((ulong)(uVar13 + 1),0xc);
  __ptr = pvVar10;
  if (pvVar3 == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
    uVar8 = *(uint *)(param_1 + 1);
    __ptr = (void *)*param_1;
  }
  *(undefined8 *)((long)pvVar3 + uVar11 * 8) = 2;
  uVar7 = param_2;
  if (uVar8 != 0) {
    lVar5 = 0;
    do {
      lVar6 = *(long *)((long)__ptr + lVar5 * 8);
      if ((lVar6 != 0) && (lVar6 != -8)) {
        uVar2 = *(uint *)((long)pvVar10 + lVar5 * 4 + lVar9);
        uVar1 = uVar2 & uVar13 - 1;
        uVar11 = (ulong)uVar1;
        if (*(long *)((long)pvVar3 + uVar11 * 8) == 0) {
          *(long *)((long)pvVar3 + uVar11 * 8) = lVar6;
          *(uint *)((long)pvVar3 + uVar11 * 4 + lVar12) = uVar2;
          if (param_2 == (uint)lVar5) {
            uVar7 = uVar1;
          }
        }
        else {
          iVar4 = 1;
          do {
            uVar1 = (int)uVar11 + iVar4;
            iVar4 = iVar4 + 1;
            uVar1 = uVar1 & uVar13 - 1;
            uVar11 = (ulong)uVar1;
          } while (*(long *)((long)pvVar3 + uVar11 * 8) != 0);
          *(long *)((long)pvVar3 + uVar11 * 8) = lVar6;
          *(uint *)((long)pvVar3 + uVar11 * 4 + lVar12) = uVar2;
          if (param_2 == (uint)lVar5) {
            uVar7 = uVar1;
          }
        }
      }
      lVar5 = lVar5 + 1;
    } while (uVar8 != (uint)lVar5);
  }
  free(__ptr);
  *param_1 = pvVar3;
  *(uint *)(param_1 + 1) = uVar13;
  *(undefined4 *)(param_1 + 2) = 0;
  return uVar7;
}

