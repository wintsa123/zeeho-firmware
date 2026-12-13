// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_006b03e0
// address: 0x6b03e0
// body: available
// range: 0x6b03e0-0x6b04e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006b0488) */

void FUN_006b03e0(long param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auVar9 [12];
  undefined1 *local_8;
  
  if (param_2 != 1) {
    lVar8 = *(long *)(*(long *)(param_1 + 8) + 0x28);
    local_8 = &DAT_0140e830;
    uVar4 = FUN_006cf870(&DAT_013e1790,*(undefined8 *)(lVar8 + 0x10),param_2,&local_8,param_3);
    if (*(long *)(local_8 + -0x18) != 0) {
      uVar4 = thunk_FUN_010210a8();
      lVar5 = FUN_0101f278(uVar4,local_8,*(undefined8 *)(local_8 + -0x18));
      lVar8 = lVar5;
      if (*(char **)(lVar5 + 0x10) != *(char **)(lVar5 + 0x18)) {
        **(char **)(lVar5 + 0x18) = '\n';
        lVar8 = *(long *)(lVar5 + 0x18) + 1;
        *(long *)(lVar5 + 0x18) = lVar8;
      }
      uVar7 = 1;
      auVar9 = FUN_0101f278(lVar8,"\n",1);
      if (auVar9._8_4_ != 1) {
        lVar8 = *(long *)(*(long *)(auVar9._0_8_ + 8) + 0x28);
        uVar4 = FUN_006cf880(&DAT_013e1790,*(undefined8 *)(lVar8 + 0x10),auVar9._8_4_,
                             uVar7 & 0xffffffff);
        *(undefined8 *)(lVar8 + 0x10) = uVar4;
      }
      return;
    }
    if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar6 = (int *)(local_8 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
      }
    }
    *(undefined8 *)(lVar8 + 0x10) = uVar4;
  }
  return;
}

