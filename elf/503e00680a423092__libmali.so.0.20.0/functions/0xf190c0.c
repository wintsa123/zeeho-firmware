// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00f190c0
// address: 0xf190c0
// body: available
// range: 0xf190c0-0xf19213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f190c0(undefined8 *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  ulong uVar6;
  
  if (*(int *)(param_1 + 1) == 0) {
    if (*(int *)(param_1 + 2) == 0) {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      return;
    }
    operator_delete((void *)*param_1);
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    return;
  }
  iVar3 = *(int *)(param_1 + 1) + -1;
  uVar6 = 0x40;
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 2) == 0x40) {
LAB_00f191d4:
      puVar4 = (undefined8 *)*param_1;
      *(undefined4 *)(param_1 + 1) = 0;
      puVar2 = puVar4 + uVar6 * 2;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      if (puVar4 == puVar2) {
        return;
      }
      do {
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = 0xfffffffffffffff8;
        }
        puVar4 = puVar4 + 2;
      } while (puVar2 != puVar4);
      return;
    }
  }
  else {
    uVar5 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar3) & 0x1f);
    if ((int)uVar5 < 0x41) {
      uVar5 = 0x40;
    }
    uVar6 = (ulong)uVar5;
    if (uVar5 == *(uint *)(param_1 + 2)) goto LAB_00f191d4;
  }
  operator_delete((void *)*param_1);
  uVar5 = (uint)((int)uVar6 << 2) / 3 + 1;
  uVar5 = uVar5 | uVar5 >> 1;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar5 = uVar5 | uVar5 >> 8;
  lVar1 = (ulong)(uVar5 | uVar5 >> 0x10) + 1;
  *(int *)(param_1 + 2) = (int)lVar1;
  puVar4 = operator_new(lVar1 * 0x10);
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = puVar4;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  puVar2 = puVar4 + (ulong)*(uint *)(param_1 + 2) * 2;
  if (puVar4 == puVar2) {
    return;
  }
  do {
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = 0xfffffffffffffff8;
    }
    puVar4 = puVar4 + 2;
  } while (puVar2 != puVar4);
  return;
}

