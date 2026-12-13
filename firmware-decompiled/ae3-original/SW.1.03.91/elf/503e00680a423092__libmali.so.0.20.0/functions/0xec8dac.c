// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00ec8dac
// address: 0xec8dac
// body: available
// range: 0xec8dac-0xec8f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ec8f70) */

byte FUN_00ec8dac(long param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long extraout_x1;
  int *piVar6;
  uint uVar7;
  long local_20 [3];
  int local_4;
  
  bVar1 = *(byte *)(param_1 + 0x20) & 0xf;
  if (bVar1 == 1) {
    return 0;
  }
  cVar3 = *(char *)(param_1 + 0x10);
  if (cVar3 == '\x03') {
    uVar7 = *(uint *)(param_1 + 0x14) & 0xfffffff;
joined_r0x00ec8e78:
    if (uVar7 == 0) {
      return 0;
    }
  }
  else if ((cVar3 == '\0') && (*(long *)(param_1 + 0x48) == param_1 + 0x48)) {
    uVar7 = *(uint *)(param_1 + 0x20) >> 0x16 & 1;
    goto joined_r0x00ec8e78;
  }
  if (((bVar1 + 0xe & 0xf) < 4) || ((bVar1 + 7 & 0xf) < 2)) {
    return 0;
  }
  if (cVar3 == '\x01') {
    lVar5 = FUN_00f0dc8c(*(undefined8 *)(param_1 + -0x18));
    if (((*(char *)(lVar5 + 0x10) != '\x03') && (*(char *)(lVar5 + 0x10) != '\0')) ||
       ((*(uint *)(lVar5 + 0x20) >> 0x15 & 1) == 0)) goto LAB_00ec8e18;
  }
  else {
    if ((*(uint *)(param_1 + 0x20) >> 0x15 & 1) == 0) goto LAB_00ec8e18;
    lVar5 = param_1;
  }
  FUN_00ec7fa4(lVar5);
  if (extraout_x1 != 0) {
    if (*(char *)(param_1 + 0x10) == '\x01') {
      lVar5 = FUN_00f0dc8c(*(undefined8 *)(param_1 + -0x18));
      if ((*(char *)(lVar5 + 0x10) != '\x03') && (*(char *)(lVar5 + 0x10) != '\0'))
      goto LAB_00ec8e18;
      uVar7 = *(uint *)(lVar5 + 0x20);
    }
    else {
      uVar7 = *(uint *)(param_1 + 0x20);
    }
    if ((uint)(1 << ((ulong)(uVar7 >> 0xf) & 0x1f)) >> 1 != 0) {
      return 0;
    }
  }
LAB_00ec8e18:
  if (*(long *)(param_1 + 0x28) != 0) {
    FUN_0100e744(local_20);
    if ((allocator *)(local_20[0] + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
    {
      piVar6 = (int *)(local_20[0] + -8);
      do {
        iVar2 = *piVar6;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar4) {
          *piVar6 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_20[0] + -0x18));
      }
    }
    if (local_4 != 2) {
      return 1;
    }
  }
  return *(byte *)(param_1 + 0x21) >> 6 & 1;
}

