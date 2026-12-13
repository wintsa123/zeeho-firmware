// 功能：功能未能确认；可见对 sem_wait、__errno_location 的调用。
// rea decompile_all
// name: FUN_003b3a60
// address: 0x3b3a60
// body: available
// range: 0x3b3a60-0x3b3b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003b3a60(uint *param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
            undefined8 param_5)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int local_4;
  
  do {
    iVar4 = sem_wait((sem_t *)&DAT_013dcab8);
    if (iVar4 != -1) break;
    piVar5 = __errno_location();
  } while (*piVar5 == 4);
  piVar5 = &DAT_013db5b8;
  uVar6 = 0;
  do {
    local_4 = 0;
    do {
      iVar4 = *piVar5;
      if (iVar4 != 0) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 != 0) {
      local_4 = iVar4;
    }
    piVar5 = piVar5 + 0x2a;
    if ((local_4 == 0) || (uVar6 = uVar6 + 1, uVar6 == 0x20)) {
      lVar1 = (ulong)uVar6 * 0xa8;
      *(undefined8 *)(&DAT_013db648 + lVar1) = param_4;
      *(undefined4 *)(&DAT_013db640 + lVar1) = param_3;
      *(undefined4 *)(&DAT_013db644 + lVar1) = param_2;
      *(undefined8 *)(&DAT_013db650 + lVar1) = param_5;
      *param_1 = uVar6;
      return 0;
    }
  } while( true );
}

