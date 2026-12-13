// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002bc3e0
// address: 0x2bc3e0
// body: available
// range: 0x2bc3e0-0x2bc55b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002bc3e0(undefined8 param_1,long param_2)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong local_28;
  undefined8 local_20;
  undefined4 local_18;
  ulong local_10 [2];
  
  local_28 = *(ulong *)(param_2 + 0x50);
  uVar6 = local_28 >> 0x17 & 0xf;
  if ((int)uVar6 == 2) {
    cVar3 = FUN_00394900(&local_28);
    if (cVar3 != '\0') {
      local_20 = *(ulong *)(param_2 + 0x58);
      local_18 = *(undefined4 *)(param_2 + 0x60);
      FUN_00395a20(&local_28,0,local_10);
      FUN_003904a0(&local_20,local_10,&local_20);
      local_10[0] = local_28;
      iVar4 = FUN_00395c60(local_10,0);
      if (iVar4 == 0x40) {
        local_10[0] = FUN_002f9ce0(0x78,0,0,uVar6,0,0);
      }
      else if (iVar4 == 0x80) {
        local_10[0] = FUN_002f9ce0(0x74,0,0,uVar6,0,0);
      }
      lVar5 = FUN_00393da0(param_1,local_20 & 0xffffffff,local_20._4_4_,1,local_10[0],1,1,
                           param_2 + 0xa0,0,&LAB_002d78a0,param_2);
      if (lVar5 != 0) {
        piVar1 = (int *)(param_2 + 8);
        do {
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        return lVar5;
      }
    }
  }
  return 0;
}

