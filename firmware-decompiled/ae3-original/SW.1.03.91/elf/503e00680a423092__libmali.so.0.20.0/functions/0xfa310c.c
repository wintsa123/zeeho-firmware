// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00fa310c
// address: 0xfa310c
// body: available
// range: 0xfa310c-0xfa32ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fa310c(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  
  *(undefined1 *)(param_1 + 5) = 0;
  iVar2 = *(int *)(param_1 + 1);
  if ((iVar2 != 0) || (*(int *)((long)param_1 + 0xc) != 0)) {
    uVar3 = *(uint *)(param_1 + 2);
    if ((uVar3 <= (uint)(iVar2 * 4)) || (uVar3 < 0x41)) {
      puVar4 = (undefined8 *)*param_1;
      puVar5 = puVar4 + (ulong)uVar3 * 3;
      for (; puVar4 != puVar5; puVar4 = puVar4 + 3) {
        *puVar4 = 0xffffffffffffffff;
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined4 *)((long)puVar4 + 0xc) = 0;
      }
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      return;
    }
    if (iVar2 == 0) {
      operator_delete((void *)*param_1);
      *(undefined4 *)(param_1 + 2) = 0;
      *param_1 = 0;
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
    }
    else {
      if ((iVar2 + -1 == 0) ||
         (uVar6 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar6 < 0x41)) {
        uVar6 = 0x40;
      }
      else if (uVar6 == uVar3) {
        puVar4 = (undefined8 *)*param_1;
        *(undefined4 *)(param_1 + 1) = 0;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        puVar5 = puVar4 + (ulong)uVar6 * 3;
        for (; puVar4 != puVar5; puVar4 = puVar4 + 3) {
          if (puVar4 != (undefined8 *)0x0) {
            *puVar4 = 0xffffffffffffffff;
            *(undefined4 *)(puVar4 + 1) = 0;
            *(undefined4 *)((long)puVar4 + 0xc) = 0;
          }
        }
        return;
      }
      operator_delete((void *)*param_1);
      uVar3 = (uVar6 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar1 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 2) = (int)lVar1;
      puVar4 = operator_new(lVar1 * 0x18);
      *(undefined4 *)(param_1 + 1) = 0;
      *param_1 = puVar4;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar5 = puVar4 + (ulong)*(uint *)(param_1 + 2) * 3;
      for (; puVar4 != puVar5; puVar4 = puVar4 + 3) {
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = 0xffffffffffffffff;
          *(undefined4 *)(puVar4 + 1) = 0;
          *(undefined4 *)((long)puVar4 + 0xc) = 0;
        }
      }
    }
  }
  return;
}

