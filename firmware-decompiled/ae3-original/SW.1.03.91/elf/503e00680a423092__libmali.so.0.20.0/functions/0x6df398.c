// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_006df398
// address: 0x6df398
// body: available
// range: 0x6df398-0x6df553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006df544) */

void FUN_006df398(long *param_1,undefined8 param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined8 uVar4;
  int *piVar5;
  undefined1 *local_50;
  undefined8 local_48;
  undefined1 local_40 [16];
  undefined **local_30;
  long local_28;
  undefined8 local_20;
  long local_18;
  undefined4 local_10;
  undefined1 **local_8;
  
  cVar3 = (**(code **)(*param_1 + 0x10))();
  if (cVar3 == '\0') {
    local_50 = (undefined1 *)0x0;
    local_48 = 0;
    (**(code **)(*param_1 + 0xd8))(param_1,&local_50,0);
    uVar4 = FUN_0101d180(param_1);
    local_40 = FUN_0101dcd0(local_50,local_48,uVar4,param_2);
    if (local_40._8_8_ != 0) {
      local_30 = (undefined **)local_40;
      local_20 = CONCAT62(local_20._2_6_,0x105);
      (**(code **)(*param_1 + 0xf8))(param_1);
      return;
    }
  }
  else {
    local_10 = 1;
    local_18 = 0;
    local_30 = &PTR_FUN_01396850;
    local_8 = &local_50;
    local_50 = &DAT_0140e830;
    local_20 = 0;
    local_28 = 0;
    uVar4 = FUN_0101d180(param_1);
    FUN_0101dcc4(param_2,uVar4,&local_30);
    if (local_18 != local_28) {
      FUN_0101f120(&local_30);
    }
    local_40._0_8_ = *local_8;
    local_40._8_8_ = *(undefined8 *)(*local_8 + -0x18);
    (**(code **)(*param_1 + 0xd8))(param_1,local_40,0);
    FUN_0101eb04(&local_30);
    if ((allocator *)(local_50 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar5 = (int *)(local_50 + -8);
      do {
        iVar1 = *piVar5;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_50 + -0x18));
      }
    }
  }
  return;
}

