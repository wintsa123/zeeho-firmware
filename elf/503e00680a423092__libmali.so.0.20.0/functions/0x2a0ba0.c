// 功能：功能未能确认；可见对 memset、ExclusiveMonitorPass 的调用。
// rea decompile_all
// name: FUN_002a0ba0
// address: 0x2a0ba0
// body: available
// range: 0x2a0ba0-0x2a0c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002a0ba0(long param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 *__s;
  long lVar6;
  int iVar7;
  
  lVar6 = *(long *)(param_1 + 0x30);
  uVar2 = *(uint *)(lVar6 + 0x1bec);
  if ((uVar2 < param_2) && (param_2 != uVar2)) {
    iVar7 = 0;
    do {
      __s = (undefined8 *)FUN_003a4300(*(long *)(lVar6 + 0x1be0) + 0x88);
      if (__s == (undefined8 *)0x0) {
        return 2;
      }
      memset(__s,0,0x128);
      *__s = FUN_002a07e0;
      *(undefined4 *)(__s + 1) = 1;
      lVar5 = *(long *)(lVar6 + 0x1be0);
      __s[0x24] = lVar5;
      piVar1 = (int *)(lVar5 + 8);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      iVar7 = iVar7 + 1;
      FUN_0053b280(lVar6 + 0x1bc0,__s + 2);
      *(int *)(lVar6 + 0x1bec) = *(int *)(lVar6 + 0x1bec) + 1;
    } while (iVar7 != param_2 - uVar2);
  }
  return 0;
}

