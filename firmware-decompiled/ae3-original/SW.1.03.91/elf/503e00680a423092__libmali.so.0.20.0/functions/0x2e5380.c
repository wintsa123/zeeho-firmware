// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002e5380
// address: 0x2e5380
// body: available
// range: 0x2e5380-0x2e550f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e5380(long param_1,int param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *local_8;
  
  if (param_2 == 0x8e22) {
    if ((*(char *)(*(long *)(param_1 + 0x12df0) + 0xc1) == '\0') ||
       (*(char *)(*(long *)(param_1 + 0x12df0) + 0xc0) != '\0')) {
      if (param_3 == 0) {
        puVar6 = *(undefined8 **)(param_1 + 0x12df8);
      }
      else {
        iVar4 = FUN_0053bac0(param_1 + 0x13438,param_3,&local_8);
        if ((iVar4 != 0) || (puVar6 = local_8, local_8 == (undefined8 *)0x0)) {
          cVar3 = FUN_00284f20(param_1 + 0x12e00,param_3);
          if (cVar3 == '\0') {
            FUN_002b8d80(param_1,3,0x94);
            return;
          }
          puVar6 = (undefined8 *)FUN_002e6020(param_1,param_3);
          if (puVar6 != (undefined8 *)0x0) {
            cVar3 = FUN_00284e80(param_1 + 0x12e00,param_3,puVar6);
            if (cVar3 != '\0') goto LAB_002e53dc;
            piVar1 = (int *)(puVar6 + 1);
            do {
              iVar4 = *piVar1;
              cVar3 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar2) {
                *piVar1 = iVar4 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar4 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar6)(puVar6);
            }
          }
          FUN_002b8d80(param_1,6,1);
          return;
        }
      }
LAB_002e53dc:
      piVar1 = (int *)(puVar6 + 1);
      do {
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar2) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      puVar5 = *(undefined8 **)(param_1 + 0x12df0);
      if (puVar5 != (undefined8 *)0x0) {
        piVar1 = (int *)(puVar5 + 1);
        do {
          iVar4 = *piVar1;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = iVar4 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar4 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar5)();
        }
      }
      *(undefined8 **)(param_1 + 0x12df0) = puVar6;
      FUN_002e6280(puVar6);
      return;
    }
    FUN_002b8d80(param_1,3,0xdb);
  }
  else {
    FUN_002b8d80(param_1,1,0xd9);
  }
  return;
}

