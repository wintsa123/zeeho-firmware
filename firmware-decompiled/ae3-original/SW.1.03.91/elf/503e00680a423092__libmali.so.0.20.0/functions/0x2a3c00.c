// 功能：功能未能确认；可见复制指定字节数的内存、执行内存屏障的操作。
// rea decompile_all
// name: FUN_002a3c00
// address: 0x2a3c00
// body: available
// range: 0x2a3c00-0x2a3d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002a3c00(undefined8 *param_1,long param_2)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  void *pvVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long local_10;
  undefined8 local_8;
  
  FUN_00364ea0((void *)(param_2 + 0x8e8));
  pvVar7 = memcpy((void *)(param_2 + 0x11f8),(void *)(param_2 + 0x8e8),0x578);
  lVar8 = FUN_0037afc0(*param_1,pvVar7);
  *(long *)(param_2 + 0x1a98) = lVar8;
  iVar6 = 2;
  if (lVar8 != 0) {
    FUN_0037b800(lVar8,*(undefined8 *)(param_2 + 0x8d8),0xd00,*(undefined8 *)(param_2 + 0x8e0),0x150
                );
    local_10 = 0;
    local_8 = 0;
    iVar6 = FUN_003654a0(*param_1,&local_10);
    if (iVar6 == 0) {
      lVar8 = 0;
      iVar6 = 0;
      do {
        lVar3 = local_10;
        uVar9 = FUN_002fd5c0(param_1,0,iVar6);
        lVar3 = lVar3 + lVar8;
        lVar8 = lVar8 + 0x48;
        FUN_00360b00(param_1 + 0xccfa,iVar6,uVar9);
        iVar1 = iVar6 + 1;
        FUN_0037bd80(*(undefined8 *)(param_2 + 0x1a98),lVar3,iVar6);
        iVar6 = iVar1;
      } while (iVar1 != 8);
      *(long *)(param_2 + 0x1aa0) = local_10;
      iVar6 = 0;
      *(undefined8 *)(param_2 + 0x1aa8) = local_8;
    }
    else {
      puVar10 = *(undefined8 **)(param_2 + 0x1a98);
      if (puVar10 != (undefined8 *)0x0) {
        piVar2 = (int *)(puVar10 + 1);
        do {
          iVar1 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar1 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar1 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar10)();
        }
      }
      *(undefined8 *)(param_2 + 0x1a98) = 0;
    }
  }
  return iVar6;
}

