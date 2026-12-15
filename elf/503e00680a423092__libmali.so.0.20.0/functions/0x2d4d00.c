// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002d4d00
// address: 0x2d4d00
// body: available
// range: 0x2d4d00-0x2d4ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002d4d00(long param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  
  if (param_2 == 0x1901) {
    uVar2 = *(uint *)(param_1 + 0x3c);
    uVar3 = uVar2 | 0x1000;
    *(uint *)(param_1 + 0x3c) = uVar3;
    if (uVar2 != uVar3) {
      lVar8 = *(long *)(param_1 + 0x20);
      iVar7 = 1;
LAB_002d4d44:
      *(uint *)(lVar8 + 0x68) = *(uint *)(lVar8 + 0x68) & 0xffffefff | iVar7 << 0xc;
      puVar6 = *(undefined8 **)(param_1 + 0x48);
      if (puVar6 != (undefined8 *)0x0) {
        piVar1 = (int *)(puVar6 + 1);
        do {
          iVar7 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar7 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar7 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar6)();
        }
        puVar6 = *(undefined8 **)(param_1 + 0x50);
        *(undefined8 *)(param_1 + 0x48) = 0;
        piVar1 = (int *)(puVar6 + 1);
        do {
          iVar7 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar7 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar7 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar6)();
        }
        *(undefined8 *)(param_1 + 0x50) = 0;
      }
      lVar8 = *(long *)(param_1 + 0x5b8);
      *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffffc;
      if ((lVar8 != 0) && (*(char *)(param_1 + 0x5a0) != '\0')) {
        uVar9 = 0;
        while( true ) {
          puVar6 = *(undefined8 **)(lVar8 + uVar9 * 8);
          piVar1 = (int *)(puVar6 + 1);
          if (puVar6 != (undefined8 *)0x0) {
            do {
              iVar7 = *piVar1;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar5) {
                *piVar1 = iVar7 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar7 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar6)();
            }
            lVar8 = *(long *)(param_1 + 0x5b8);
          }
          *(undefined8 *)(lVar8 + uVar9 * 8) = 0;
          uVar2 = (int)uVar9 + 1;
          uVar9 = (ulong)(byte)uVar2;
          if ((uint)*(byte *)(param_1 + 0x5a0) <= (uVar2 & 0xff)) break;
          lVar8 = *(long *)(param_1 + 0x5b8);
        }
      }
      *(undefined1 *)(param_1 + 0x58) = 1;
      return 1;
    }
  }
  else if (param_2 == 0x1902) {
    uVar3 = *(uint *)(param_1 + 0x3c);
    uVar2 = uVar3 & 0xffffefff;
    *(uint *)(param_1 + 0x3c) = uVar2;
    if (uVar3 != uVar2) {
      lVar8 = *(long *)(param_1 + 0x20);
      iVar7 = 0;
      goto LAB_002d4d44;
    }
  }
  else {
    FUN_002b8d80(*(undefined8 *)(param_1 + 0x18),1,0x41);
  }
  return 0;
}

