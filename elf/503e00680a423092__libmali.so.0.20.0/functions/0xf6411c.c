// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00f6411c
// address: 0xf6411c
// body: available
// range: 0xf6411c-0xf64203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00f6411c(long param_1,undefined8 param_2,long param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar6 = *(undefined8 *)(param_3 + 0x40);
  cVar4 = FUN_00f559d4(*(undefined8 *)(param_1 + 8),param_3,param_2);
  if (cVar4 != '\0') {
    uVar5 = *(undefined8 *)(param_3 + 0x40);
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x13bc8c0,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        DAT_013bc8c0 = DAT_013bc8c0 + 1;
      }
    } while (cVar1 != '\0');
    if (DAT_013bc8c4 == '\0') {
      FUN_01002ae4();
    }
    iVar3 = (int)uVar5;
    if (iVar3 != 0) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x13bc9e0,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          DAT_013bc9e0 = DAT_013bc9e0 + iVar3;
        }
      } while (cVar1 != '\0');
      if (DAT_013bc9e4 == '\0') {
        FUN_01002ae4();
      }
    }
    iVar3 = (int)uVar6;
    if (iVar3 != 0) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x13bc9e0,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          DAT_013bc9e0 = DAT_013bc9e0 - iVar3;
        }
      } while (cVar1 != '\0');
      if (DAT_013bc9e4 == '\0') {
        FUN_01002ae4();
      }
    }
  }
  return cVar4;
}

