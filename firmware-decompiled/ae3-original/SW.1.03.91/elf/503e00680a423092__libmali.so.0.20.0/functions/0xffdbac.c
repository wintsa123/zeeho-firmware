// 功能：功能未能确认；可见对 __xstat、unlink 的调用。
// rea decompile_all
// name: FUN_00ffdbac
// address: 0xffdbac
// body: available
// range: 0xffdbac-0xffdc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00ffdbac(void)

{
  char cVar1;
  bool bVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  char *__filename;
  undefined1 auStack_80 [16];
  uint local_70;
  
  do {
    puVar3 = DAT_013fb008;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x13fb008,0x10);
    if (bVar2) {
      DAT_013fb008 = (undefined8 *)0x0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  for (puVar5 = puVar3; puVar5 != (undefined8 *)0x0; puVar5 = (undefined8 *)puVar5[1]) {
    do {
      __filename = (char *)*puVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(puVar5,0x10);
      if (bVar2) {
        *puVar5 = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (((__filename != (char *)0x0) &&
        (iVar4 = __xstat(0,__filename,(stat *)auStack_80), iVar4 == 0)) &&
       ((local_70 & 0xf000) == 0x8000)) {
      unlink(__filename);
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(puVar5,0x10);
        if (bVar2) {
          *puVar5 = __filename;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
  }
  do {
    puVar5 = DAT_013fb008;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x13fb008,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      DAT_013fb008 = puVar3;
    }
  } while (cVar1 != '\0');
  return puVar5;
}

