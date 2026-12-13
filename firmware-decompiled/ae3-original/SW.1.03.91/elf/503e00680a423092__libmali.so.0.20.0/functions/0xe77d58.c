// 功能：功能未能确认；可见对 std::string::append、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00e77d58
// address: 0xe77d58
// body: available
// range: 0xe77d58-0xe77ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e77ec0) */

string * FUN_00e77d58(string *param_1,long param_2,undefined1 param_3)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  long local_8;
  
  *(undefined1 **)param_1 = &DAT_0140e830;
  lVar2 = param_2 + 0x18;
  param_2 = param_2 + (ulong)*(uint *)(param_2 + 0x10) * 8 + 0x18;
  if (lVar2 != param_2) {
    lVar10 = lVar2;
    while( true ) {
      FUN_00e76a50((string *)&local_8,lVar10,param_3);
      std::string::append(param_1,(string *)&local_8);
      if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar9 = (int *)(local_8 + -8);
        do {
          iVar3 = *piVar9;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar5) {
            *piVar9 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
        }
      }
      if (lVar10 + 8 == param_2) break;
      lVar10 = lVar10 + 8;
      if (lVar2 != lVar10) {
        lVar8 = *(long *)param_1;
        lVar6 = *(long *)(lVar8 + -0x18);
        uVar1 = lVar6 + 1;
        if ((*(ulong *)(lVar8 + -0x10) < uVar1) || (0 < *(int *)(lVar8 + -8))) {
          std::string::reserve(param_1,uVar1);
          lVar8 = *(long *)param_1;
          lVar6 = *(long *)(lVar8 + -0x18);
        }
        *(undefined1 *)(lVar8 + lVar6) = 0x20;
        puVar7 = *(undefined1 **)param_1;
        if (puVar7 != &DAT_0140e830) {
          *(undefined4 *)(puVar7 + -8) = 0;
          *(ulong *)(puVar7 + -0x18) = uVar1;
          puVar7[uVar1] = 0;
        }
      }
    }
  }
  return param_1;
}

