// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_00ef2648
// address: 0xef2648
// body: available
// range: 0xef2648-0xef272b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ef2648(long *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  
  lVar5 = param_3 - (long)param_2 >> 4;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = lVar5;
  if (0 < lVar5) {
    do {
      puVar3 = operator_new(lVar5 * 0x10,(nothrow_t *)&std::nothrow);
      if (puVar3 != (undefined8 *)0x0) {
        puVar1 = puVar3 + lVar5 * 2;
        param_1[2] = (long)puVar3;
        param_1[1] = lVar5;
        if (puVar1 == puVar3) {
          return;
        }
        uVar2 = param_2[1];
        puVar4 = puVar3 + 2;
        *puVar3 = *param_2;
        puVar3[1] = uVar2;
        if (puVar4 != puVar1) {
          do {
            if (puVar4 != (undefined8 *)0x0) {
              *puVar4 = puVar4[-2];
              puVar4[1] = puVar4[-1];
            }
            puVar4 = puVar4 + 2;
          } while (puVar1 != puVar4);
          puVar3 = (undefined8 *)
                   ((long)puVar3 + ((long)puVar1 - (long)(puVar3 + 4) & 0xfffffffffffffff0U) + 0x10)
          ;
        }
        *(undefined4 *)param_2 = *(undefined4 *)puVar3;
        param_2[1] = puVar3[1];
        return;
      }
      lVar5 = lVar5 >> 1;
    } while (lVar5 != 0);
  }
  param_1[2] = 0;
  param_1[1] = 0;
  return;
}

