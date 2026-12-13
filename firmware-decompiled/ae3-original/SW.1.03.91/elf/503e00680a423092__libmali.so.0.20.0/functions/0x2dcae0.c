// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_002dcae0
// address: 0x2dcae0
// body: available
// range: 0x2dcae0-0x2dcbdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002dcae0(undefined8 *param_1,void *param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  
  if (param_1[0x1044] == 0) {
    lVar6 = FUN_003a45c0(param_1[1],0x630);
    param_1[0x1044] = lVar6;
    if (lVar6 == 0) {
      return (undefined8 *)0x0;
    }
    iVar4 = FUN_003a3500(lVar6 + 0x10,*param_1,0xc,0x180001007);
    if (iVar4 != 0) {
      FUN_003a4640(param_1[0x1044]);
      param_1[0x1044] = 0;
      return (undefined8 *)0x0;
    }
    puVar5 = (undefined8 *)param_1[0x1044];
    *puVar5 = 0x2dc4e0;
    *(undefined4 *)(puVar5 + 1) = 1;
    *(undefined4 *)(param_1[0x1044] + 0x628) = 0;
    *(undefined4 *)(param_1[0x1044] + 0x62c) = 0;
  }
  puVar5 = (undefined8 *)FUN_003a45c0(param_1[1],0xb38);
  if (puVar5 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  memcpy(puVar5,param_2,0xb38);
  *(undefined4 *)(puVar5 + 1) = 1;
  *puVar5 = FUN_002dc500;
  lVar6 = param_1[0x1044];
  puVar5[0x100] = lVar6;
  piVar1 = (int *)(lVar6 + 8);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  return puVar5;
}

