// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00d1e708
// address: 0xd1e708
// body: available
// range: 0xd1e708-0xd1e893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d1e884) */

undefined1 FUN_00d1e708(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  ushort uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  int *piVar8;
  long local_20 [2];
  int local_c;
  
  uVar4 = *(ushort *)(param_1 + 0x12) >> 2;
  if ((uVar4 & 0x1fff) == 0) {
    return 1;
  }
  if ((uVar4 & 0x1fff) - 0x42 < 3) {
    FUN_00ecdb60();
    FUN_0100e744(local_20);
    if ((allocator *)(local_20[0] + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
    {
      piVar8 = (int *)(local_20[0] + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_20[0] + -0x18));
      }
    }
    if (local_c != 7 && local_c != 0x1b) {
      plVar6 = *(long **)(*(long *)(param_1 + 0x40) + 0x10);
      if (*(byte *)(*plVar6 + 8) != 0 && (*(byte *)(*plVar6 + 8) & 0xfb) != 0xb) {
        return 0;
      }
      if (plVar6 + *(uint *)(*(long *)(param_1 + 0x40) + 0xc) == plVar6 + 1) {
        return 1;
      }
      if ((*(byte *)(plVar6[1] + 8) & 0xfb) == 0xb) {
        plVar7 = plVar6 + 2;
        do {
          if (plVar6 + *(uint *)(*(long *)(param_1 + 0x40) + 0xc) == plVar7) {
            return 1;
          }
          lVar5 = *plVar7;
          plVar7 = plVar7 + 1;
        } while ((*(byte *)(lVar5 + 8) & 0xfb) == 0xb);
      }
    }
  }
  return 0;
}

