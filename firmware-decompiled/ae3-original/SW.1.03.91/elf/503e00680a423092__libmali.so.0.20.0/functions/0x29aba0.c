// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_0029aba0
// address: 0x29aba0
// body: available
// range: 0x29aba0-0x29ad07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0029aba0(long param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  long lVar6;
  
  puVar5 = (undefined4 *)FUN_003a45c0(*(undefined8 *)(param_1 + 0x738),0xa0);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = param_3;
    *(undefined8 *)(puVar5 + 4) = 0;
    *(undefined8 *)(puVar5 + 6) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0x12) = 0;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 10) = 0;
    *(undefined8 *)(puVar5 + 0xc) = 0;
    *(undefined8 *)(puVar5 + 0xe) = 0;
    *(undefined8 *)(puVar5 + 0x14) = 0;
    *(undefined8 *)(puVar5 + 0x16) = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x1a) = 0;
    *(undefined8 *)(puVar5 + 0x1c) = 0;
    *(undefined8 *)(puVar5 + 0x1e) = 0;
    *(undefined8 *)(puVar5 + 0x20) = 0;
    *(undefined8 *)(puVar5 + 0x22) = 0;
    *(undefined8 *)(puVar5 + 0x24) = 0;
    *(undefined8 *)(puVar5 + 0x26) = 0;
    *puVar5 = param_2;
    *(code **)(puVar5 + 2) = FUN_0029aa20;
    puVar5[4] = 1;
    *(undefined8 *)(puVar5 + 0x12) = *(undefined8 *)(param_1 + 0x738);
    lVar6 = FUN_003a45c0(*(undefined8 *)(param_1 + 0x738),0x20);
    *(long *)(puVar5 + 0x22) = lVar6;
    if (lVar6 != 0) {
      puVar5[0x25] = 1;
      iVar4 = FUN_003a5ae0(*(long *)(param_1 + 0x738) + 0x698,
                           lVar6 + (ulong)(uint)puVar5[0x24] * 0x20);
      if (iVar4 == 0) {
        lVar6 = (ulong)(uint)puVar5[0x24] * 0x20;
        *(undefined4 *)(*(long *)(puVar5 + 0x22) + lVar6 + 0x1c) =
             *(undefined4 *)(*(long *)(param_1 + 0x738) + 0x710);
        memset(*(void **)(*(long *)(puVar5 + 0x22) + lVar6),0,
               (ulong)*(uint *)(*(long *)(puVar5 + 0x22) + lVar6 + 0x1c));
        *(undefined8 *)(*(long *)(puVar5 + 0x22) + lVar6 + 0x10) =
             *(undefined8 *)(*(long *)(puVar5 + 0x22) + lVar6);
        *(undefined4 *)(*(long *)(puVar5 + 0x22) + lVar6 + 0x18) = 0;
        piVar1 = (int *)(*(long *)(param_1 + 0x738) + 0x610);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        return puVar5;
      }
    }
    piVar1 = puVar5 + 4;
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
      (**(code **)(puVar5 + 2))(puVar5 + 2);
    }
  }
  return (undefined4 *)0x0;
}

