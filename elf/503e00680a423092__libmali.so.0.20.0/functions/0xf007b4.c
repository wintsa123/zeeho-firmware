// 功能：功能未能确认；可见对 std::string::string、std::string::insert 的调用。
// rea decompile_all
// name: FUN_00f007b4
// address: 0xf007b4
// body: available
// range: 0xf007b4-0xf009cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f009c0) */
/* WARNING: Removing unreachable block (ram,0x00f009b0) */
/* WARNING: Removing unreachable block (ram,0x00f00930) */

undefined1 FUN_00f007b4(long param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  long *plVar5;
  long lVar6;
  int *piVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 *local_10;
  long local_8;
  
  uVar4 = 1;
  if (*(char *)(param_1 + 8) != '\0') {
    auVar8 = (**(code **)(*param_2 + 0x10))(param_2);
    auVar9 = FUN_00f0c9c8(param_3);
    if (auVar9._0_8_ == (char *)0x0) {
      local_10 = &DAT_0140e830;
    }
    else {
      std::string::string((string *)&local_10,auVar9._0_8_,auVar9._8_8_,(allocator *)&local_8);
    }
    plVar5 = (long *)std::string::insert((string *)&local_10,0,"function (",10);
    local_8 = *plVar5;
    *plVar5 = (long)&DAT_0140e830;
    plVar5 = (long *)std::string::append((string *)&local_8,")",1);
    lVar6 = *plVar5;
    *plVar5 = (long)&DAT_0140e830;
    if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar7 = (int *)(local_8 + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
      }
    }
    if ((allocator *)(local_10 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar7 = (int *)(local_10 + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
      }
    }
    uVar4 = FUN_00effeb0(param_1,auVar8._0_8_,auVar8._8_8_,lVar6,*(undefined8 *)(lVar6 + -0x18));
    if ((allocator *)(lVar6 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar7 = (int *)(lVar6 + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(lVar6 + -0x18));
      }
    }
  }
  return uVar4;
}

