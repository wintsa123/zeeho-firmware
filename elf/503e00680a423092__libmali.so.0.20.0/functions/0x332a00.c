// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00332a00
// address: 0x332a00
// body: available
// range: 0x332a00-0x332b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00332a00(undefined8 param_1,long param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar5 = (undefined8 *)
           FUN_00393940(param_1,0xe,*(undefined4 *)(param_2 + 0x58),*(undefined4 *)(param_2 + 0x5c),
                        *(undefined4 *)(param_2 + 0x60),*(undefined8 *)(param_2 + 0x50),0x19);
  if (puVar5 != (undefined8 *)0x0) {
    puVar6 = (undefined8 *)FUN_0039f400();
    local_2c = *(undefined4 *)(param_2 + 0x58);
    local_28 = *(undefined4 *)(param_2 + 0x5c);
    local_c = *(undefined4 *)(puVar6 + 0xb);
    local_8 = *(undefined4 *)((long)puVar6 + 0x5c);
    local_4 = *(undefined4 *)(puVar6 + 0xc);
    local_24 = *(undefined4 *)(param_2 + 0x60);
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_40 = param_2;
    local_20 = puVar6;
    iVar4 = FUN_00398980(&local_20,&local_40);
    if (iVar4 == 0) {
      piVar1 = (int *)(puVar5 + 1);
      do {
        iVar4 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar5)(puVar5);
      }
      return puVar6;
    }
    piVar1 = (int *)(puVar5 + 1);
    do {
      iVar4 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar5)(puVar5);
      piVar1 = (int *)(puVar6 + 1);
      do {
        iVar4 = *piVar1 + -1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar4;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      piVar1 = (int *)(puVar6 + 1);
      do {
        iVar4 = *piVar1 + -1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar4;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    if (iVar4 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar6)(puVar6);
      return (undefined8 *)0x0;
    }
  }
  return (undefined8 *)0x0;
}

