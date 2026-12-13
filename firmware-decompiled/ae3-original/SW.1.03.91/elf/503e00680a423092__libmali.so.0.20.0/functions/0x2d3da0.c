// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002d3da0
// address: 0x2d3da0
// body: available
// range: 0x2d3da0-0x2d3fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d3f44 to 0x3a4360 FUN_003a4360 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2d3fb0 to 0x3a4360 FUN_003a4360 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d3da0(long param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  
  iVar3 = (uint)*(ushort *)(param_1 + 0x5a2) * (uint)*(byte *)(param_1 + 0x5a0) *
          (uint)*(byte *)(param_1 + 0x5a1);
  if (iVar3 == 0) {
    lVar7 = *(long *)(param_1 + 0x5b0);
  }
  else {
    lVar7 = *(long *)(param_1 + 0x5b0);
    lVar9 = 0;
    do {
      lVar11 = *(long *)(lVar7 + lVar9);
      lVar9 = lVar9 + 8;
      if (lVar11 != 0) {
        FUN_002bd1e0(lVar11);
        FUN_003a4360(lVar11);
        lVar7 = *(long *)(param_1 + 0x5b0);
      }
    } while (lVar9 != ((ulong)(iVar3 - 1) + 1) * 8);
  }
  FUN_003a4640(lVar7);
  iVar3 = *(int *)(param_1 + 0x38);
  if ((((iVar3 == 1) || (iVar3 == 4)) || (iVar3 - 6U < 2)) &&
     (uVar8 = (uint)*(byte *)(param_1 + 0x5a0), *(byte *)(param_1 + 0x5a0) != 0)) {
    lVar7 = *(long *)(param_1 + 0x5c0);
    uVar10 = 0;
    do {
      lVar9 = *(long *)(lVar7 + uVar10 * 8);
      if (lVar9 != 0) {
        FUN_00348280(lVar9);
        FUN_003a4360(*(undefined8 *)(*(long *)(param_1 + 0x5c0) + uVar10 * 8));
        uVar8 = (uint)*(byte *)(param_1 + 0x5a0);
        lVar7 = *(long *)(param_1 + 0x5c0);
      }
      uVar1 = (int)uVar10 + 1;
      uVar10 = (ulong)uVar1;
    } while (uVar1 < uVar8);
  }
  else {
    lVar7 = *(long *)(param_1 + 0x5c0);
  }
  FUN_003a4640(lVar7);
  lVar7 = *(long *)(param_1 + 0x5b8);
  if (lVar7 != 0) {
    if (*(char *)(param_1 + 0x5a0) != '\0') {
      uVar10 = 0;
      do {
        puVar6 = *(undefined8 **)(lVar7 + uVar10 * 8);
        piVar2 = (int *)(puVar6 + 1);
        if (puVar6 != (undefined8 *)0x0) {
          do {
            iVar3 = *piVar2;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar3 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar3 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar6)();
          }
          lVar7 = *(long *)(param_1 + 0x5b8);
        }
        *(undefined8 *)(lVar7 + uVar10 * 8) = 0;
        uVar8 = (int)uVar10 + 1;
        uVar10 = (ulong)(byte)uVar8;
        lVar7 = *(long *)(param_1 + 0x5b8);
      } while ((uVar8 & 0xff) < (uint)*(byte *)(param_1 + 0x5a0));
    }
    FUN_003a4640(lVar7);
  }
  puVar6 = *(undefined8 **)(param_1 + 0x48);
  if (puVar6 != (undefined8 *)0x0) {
    piVar2 = (int *)(puVar6 + 1);
    do {
      iVar3 = *piVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar6)();
    }
  }
  puVar6 = *(undefined8 **)(param_1 + 0x50);
  if (puVar6 != (undefined8 *)0x0) {
    piVar2 = (int *)(puVar6 + 1);
    do {
      iVar3 = *piVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar6)();
    }
  }
  puVar6 = *(undefined8 **)(param_1 + 0x40);
  if (puVar6 != (undefined8 *)0x0) {
    piVar2 = (int *)(puVar6 + 1);
    do {
      iVar3 = *piVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar6)();
      FUN_00348280(param_1 + 0x60);
      FUN_003a4360(param_1);
      return;
    }
  }
  FUN_00348280(param_1 + 0x60);
  FUN_003a4360(param_1);
  return;
}

