// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_007c6d5c
// address: 0x7c6d5c
// body: available
// range: 0x7c6d5c-0x7c6e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007c6d5c(long param_1,ulong param_2)

{
  long *plVar1;
  uint uVar2;
  long *__ptr;
  long *plVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  
  uVar2 = *(uint *)(param_1 + 0x2c8);
  lVar5 = *(long *)(param_1 + 0x2b8);
  if (uVar2 != 0) {
    uVar4 = uVar2 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
    lVar7 = (ulong)uVar4 * 0x28;
    if (param_2 == *(ulong *)(lVar5 + lVar7)) {
LAB_007c6d9c:
      puVar8 = (undefined8 *)(lVar5 + lVar7);
      if (puVar8 != (undefined8 *)(lVar5 + (ulong)uVar2 * 0x28)) {
        __ptr = (long *)puVar8[1];
        plVar1 = __ptr + *(uint *)(puVar8 + 2);
        if (__ptr != plVar1) {
          do {
            plVar3 = __ptr + 1;
            *(undefined1 *)(*__ptr + 0x31) = 1;
            __ptr = plVar3;
          } while (plVar1 != plVar3);
          __ptr = (long *)puVar8[1];
        }
        if (__ptr != puVar8 + 3) {
          free(__ptr);
        }
        *puVar8 = 0xfffffffffffffff0;
        *(int *)(param_1 + 0x2c0) = *(int *)(param_1 + 0x2c0) + -1;
        *(int *)(param_1 + 0x2c4) = *(int *)(param_1 + 0x2c4) + 1;
      }
    }
    else if (*(ulong *)(lVar5 + lVar7) != 0xfffffffffffffff8) {
      iVar6 = 1;
      do {
        uVar4 = uVar4 + iVar6;
        iVar6 = iVar6 + 1;
        uVar4 = uVar4 & uVar2 - 1;
        lVar7 = (ulong)uVar4 * 0x28;
        if (param_2 == *(ulong *)(lVar5 + lVar7)) goto LAB_007c6d9c;
      } while (*(ulong *)(lVar5 + lVar7) != 0xfffffffffffffff8);
    }
  }
  return;
}

