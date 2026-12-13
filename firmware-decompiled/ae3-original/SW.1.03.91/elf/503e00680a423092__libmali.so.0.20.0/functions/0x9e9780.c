// 功能：功能未能确认；函数体调用了 FUN_009a5ac4。
// rea decompile_all
// name: FUN_009e9780
// address: 0x9e9780
// body: available
// range: 0x9e9780-0x9e9967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e9780(long *param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  
  do {
    do {
      uVar2 = *(uint *)(param_1 + 0xb);
      uVar6 = param_1[0x15];
      uVar4 = param_1[0x14];
      if (*(uint *)((long)param_1 + 0x5c) <= uVar2) {
        FUN_009a5ac4(param_1 + 10,0);
        uVar2 = *(uint *)(param_1 + 0xb);
      }
      lVar3 = param_1[10] + (ulong)uVar2 * 0x10;
      if (lVar3 != 0) {
        *(undefined8 *)(param_1[10] + (ulong)uVar2 * 0x10) = uVar6;
        *(undefined8 *)(lVar3 + 8) = uVar4;
        uVar2 = *(uint *)(param_1 + 0xb);
      }
      plVar5 = (long *)*param_1;
      param_1[0x15] = 0;
      *(uint *)(param_1 + 0xb) = uVar2 + 1;
      param_1[0x14] = 0;
      if (plVar5 == (long *)0x0) {
        return;
      }
      if (param_2 != (long *)0x0) {
        if (plVar5 == param_2) {
          return;
        }
        if ((*(uint *)(plVar5 + 0x16) < *(uint *)(param_2 + 0x16)) &&
           (*(uint *)((long)param_2 + 0xb4) < *(uint *)((long)plVar5 + 0xb4))) {
          return;
        }
      }
      uVar2 = *(uint *)(plVar5 + 0xb);
      lVar7 = plVar5[0x15];
      lVar3 = plVar5[0x14];
      if (*(uint *)((long)plVar5 + 0x5c) <= uVar2) {
        FUN_009a5ac4(plVar5 + 10,0);
        uVar2 = *(uint *)(plVar5 + 0xb);
      }
      lVar1 = plVar5[10] + (ulong)uVar2 * 0x10;
      if (lVar1 != 0) {
        *(long *)(plVar5[10] + (ulong)uVar2 * 0x10) = lVar7;
        *(long *)(lVar1 + 8) = lVar3;
        uVar2 = *(uint *)(plVar5 + 0xb);
      }
      plVar8 = (long *)*plVar5;
      plVar5[0x15] = 0;
      *(uint *)(plVar5 + 0xb) = uVar2 + 1;
      plVar5[0x14] = 0;
      if (plVar8 == (long *)0x0) {
        return;
      }
      if (param_2 != (long *)0x0) {
        if (param_2 == plVar8) {
          return;
        }
        if ((*(uint *)(plVar8 + 0x16) < *(uint *)(param_2 + 0x16)) &&
           (*(uint *)((long)param_2 + 0xb4) < *(uint *)((long)plVar8 + 0xb4))) {
          return;
        }
      }
      uVar2 = *(uint *)(plVar8 + 0xb);
      lVar7 = plVar8[0x15];
      lVar3 = plVar8[0x14];
      if (*(uint *)((long)plVar8 + 0x5c) <= uVar2) {
        FUN_009a5ac4(plVar8 + 10,0);
        uVar2 = *(uint *)(plVar8 + 0xb);
      }
      lVar1 = plVar8[10] + (ulong)uVar2 * 0x10;
      if (lVar1 != 0) {
        *(long *)(plVar8[10] + (ulong)uVar2 * 0x10) = lVar7;
        *(long *)(lVar1 + 8) = lVar3;
        uVar2 = *(uint *)(plVar8 + 0xb);
      }
      param_1 = (long *)*plVar8;
      plVar8[0x15] = 0;
      *(uint *)(plVar8 + 0xb) = uVar2 + 1;
      plVar8[0x14] = 0;
      if (param_1 == (long *)0x0) {
        return;
      }
    } while (param_2 == (long *)0x0);
    if (param_2 == param_1) {
      return;
    }
  } while ((*(uint *)(param_2 + 0x16) <= *(uint *)(param_1 + 0x16)) ||
          (*(uint *)((long)param_1 + 0xb4) <= *(uint *)((long)param_2 + 0xb4)));
  return;
}

