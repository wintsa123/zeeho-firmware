// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00d6aba8
// address: 0xd6aba8
// body: available
// range: 0xd6aba8-0xd6accf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6aba8(long param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  
  lVar7 = *(long *)(param_1 + 0x20);
  uVar3 = *(ulong *)(param_1 + 0x18);
  lVar4 = *(long *)(lVar7 + 0x10);
  if (*(int *)(lVar7 + 0x20) != 0) {
    uVar1 = *(int *)(lVar7 + 0x20) - 1;
    uVar2 = ((uint)(uVar3 >> 4) & 0xfffffff ^ (uint)uVar3 >> 9) & uVar1;
    lVar6 = (ulong)uVar2 * 0x1a0;
    if (uVar3 == *(ulong *)(lVar4 + lVar6)) {
LAB_00d6abf0:
      puVar8 = (undefined8 *)(lVar4 + lVar6);
      if (*(char *)(puVar8 + 0x33) != '\0') {
        if ((undefined8 *)puVar8[0x21] != puVar8 + 0x23) {
          free((undefined8 *)puVar8[0x21]);
        }
        if ((undefined8 *)puVar8[7] != puVar8 + 9) {
          free((undefined8 *)puVar8[7]);
        }
        if ((void *)puVar8[4] != (void *)0x0) {
          operator_delete((void *)puVar8[4]);
        }
        operator_delete((void *)puVar8[1]);
      }
      *puVar8 = 0xfffffffffffffff0;
      *(int *)(lVar7 + 0x18) = *(int *)(lVar7 + 0x18) + -1;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      uVar3 = *(ulong *)(param_1 + 0x18);
      if (uVar3 == 0) {
        return;
      }
      goto LAB_00d6ac24;
    }
    if (*(ulong *)(lVar4 + lVar6) != 0xfffffffffffffff8) {
      iVar5 = 1;
      do {
        uVar2 = uVar2 + iVar5;
        iVar5 = iVar5 + 1;
        uVar2 = uVar2 & uVar1;
        lVar6 = (ulong)uVar2 * 0x1a0;
        if (uVar3 == *(ulong *)(lVar4 + lVar6)) goto LAB_00d6abf0;
      } while (*(ulong *)(lVar4 + lVar6) != 0xfffffffffffffff8);
    }
  }
  if (uVar3 == 0) {
    return;
  }
LAB_00d6ac24:
  if ((uVar3 != 0xfffffffffffffff8) && (uVar3 != 0xfffffffffffffff0)) {
    FUN_00f0f6e0(param_1 + 8);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}

