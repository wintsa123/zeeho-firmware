// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_007dcc28
// address: 0x7dcc28
// body: available
// range: 0x7dcc28-0x7dccef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_007dcc28(void)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  int iVar5;
  undefined1 local_10;
  undefined7 uStack_f;
  undefined8 local_8;
  
  puVar1 = operator_new(0x18);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  pvVar2 = operator_new(0x7c0);
  if ((void *)*puVar1 != (void *)0x0) {
    operator_delete((void *)*puVar1);
  }
  *puVar1 = pvVar2;
  puVar1[1] = pvVar2;
  iVar5 = 0;
  puVar1[2] = (undefined8 *)((long)pvVar2 + 0x7c0);
  puVar3 = (undefined8 *)puVar1[1];
  local_10 = 0;
  if (puVar3 == (undefined8 *)((long)pvVar2 + 0x7c0)) goto LAB_007dccc8;
  do {
    lVar4 = 0;
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = CONCAT71(uStack_f,local_10);
      puVar3[1] = 0;
      lVar4 = puVar1[1];
    }
    puVar1[1] = lVar4 + 0x10;
    while( true ) {
      iVar5 = iVar5 + 1;
      if (iVar5 == 0x7c) {
        return puVar1;
      }
      puVar3 = (undefined8 *)puVar1[1];
      local_10 = (undefined1)iVar5;
      if (puVar3 != (undefined8 *)puVar1[2]) break;
LAB_007dccc8:
      local_8 = 0;
      FUN_007dcb28(puVar1,&local_10);
    }
  } while( true );
}

