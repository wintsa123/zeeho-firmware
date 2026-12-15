// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00b66618
// address: 0xb66618
// body: available
// range: 0xb66618-0xb6671f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b66618(uint *param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  
  if (*param_1 != param_3) {
    FUN_00b66338();
    *param_1 = param_3;
    pvVar3 = malloc((ulong)param_3 * 0xd8);
    if (pvVar3 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      param_3 = *param_1;
    }
    *(void **)(param_1 + 2) = pvVar3;
    if (param_3 != 0) {
      uVar4 = 0;
      while( true ) {
        lVar5 = uVar4 * 0xd8;
        uVar1 = (int)uVar4 + 1;
        uVar4 = (ulong)uVar1;
        pvVar2 = (void *)((long)pvVar3 + lVar5);
        if (pvVar2 != (void *)0x0) {
          *(undefined4 *)((long)pvVar3 + lVar5) = 0;
          *(undefined4 *)((long)pvVar2 + 200) = 0;
          *(undefined4 *)((long)pvVar2 + 0xcc) = 0;
          *(undefined8 *)((long)pvVar2 + 0xd0) = param_2;
          *(undefined8 *)((long)pvVar2 + 0x88) = 0;
          *(undefined8 *)((long)pvVar2 + 0x90) = 0;
          *(undefined8 *)((long)pvVar2 + 0x98) = 0;
          *(undefined8 *)((long)pvVar2 + 0xa0) = 0;
          *(undefined8 *)((long)pvVar2 + 0xa8) = 0;
          *(undefined8 *)((long)pvVar2 + 0xb0) = 0;
          *(undefined8 *)((long)pvVar2 + 0xb8) = 0;
          *(undefined8 *)((long)pvVar2 + 0xc0) = 0;
          *(undefined8 *)((long)pvVar2 + 8) = 0;
          *(undefined8 *)((long)pvVar2 + 0x10) = 0;
          *(undefined8 *)((long)pvVar2 + 0x18) = 0;
          *(undefined8 *)((long)pvVar2 + 0x20) = 0;
          *(undefined8 *)((long)pvVar2 + 0x28) = 0;
          *(undefined8 *)((long)pvVar2 + 0x30) = 0;
          *(undefined8 *)((long)pvVar2 + 0x38) = 0;
          *(undefined8 *)((long)pvVar2 + 0x40) = 0;
          *(undefined8 *)((long)pvVar2 + 0x48) = 0;
          *(undefined8 *)((long)pvVar2 + 0x50) = 0;
          *(undefined8 *)((long)pvVar2 + 0x58) = 0;
          *(undefined8 *)((long)pvVar2 + 0x60) = 0;
          *(undefined8 *)((long)pvVar2 + 0x68) = 0;
          *(undefined8 *)((long)pvVar2 + 0x70) = 0;
          *(undefined8 *)((long)pvVar2 + 0x78) = 0;
          *(undefined8 *)((long)pvVar2 + 0x80) = 0;
          param_3 = *param_1;
        }
        if (uVar1 == param_3) break;
        pvVar3 = *(void **)(param_1 + 2);
      }
    }
  }
  return;
}

