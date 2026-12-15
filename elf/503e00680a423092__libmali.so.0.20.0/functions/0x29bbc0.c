// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0029bbc0
// address: 0x29bbc0
// body: available
// range: 0x29bbc0-0x29be07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0029bbc0(long param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  long *plVar6;
  
  *(undefined1 *)(param_2 + 0x30) = 0;
  switch(*(undefined4 *)(param_2 + 4)) {
  case 0:
  case 1:
    cVar2 = FUN_002f3580(param_1,param_2);
    plVar6 = (long *)(param_1 + 0x10a10);
    break;
  case 2:
    cVar2 = FUN_002f3f80(param_1,param_2);
    plVar6 = (long *)(param_1 + 0x10a18);
    break;
  case 3:
    cVar2 = FUN_002f39e0(param_1,param_2);
    plVar6 = (long *)(param_1 + 0x10a20);
    break;
  case 4:
    cVar2 = FUN_002f4900(param_1,param_2);
    plVar6 = (long *)(param_1 + 0x10a28);
    break;
  case 5:
    cVar2 = FUN_002f4900(param_1,param_2);
    plVar6 = (long *)(param_1 + 0x10a30);
    break;
  default:
    goto switchD_0029bc1c_default;
  }
  if (cVar2 == '\0') {
switchD_0029bc1c_default:
    bVar1 = false;
    *(undefined1 *)(param_2 + 0x30) = 1;
  }
  else {
    if (*plVar6 == 0) {
      piVar5 = (int *)(param_2 + 0x20);
      do {
        iVar3 = *piVar5;
        cVar2 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar1) {
          *piVar5 = iVar3 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(param_2 + 0x18))(param_2 + 0x18);
      }
    }
    else {
      piVar5 = (int *)(param_2 + 0x10);
      do {
        cVar2 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar1) {
          *piVar5 = *piVar5 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      iVar3 = FUN_00353d00(*plVar6,FUN_0029b5e0,param_2,0);
      if (iVar3 != 0) {
        do {
          iVar3 = *piVar5;
          cVar2 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(piVar5,0x10);
          if (bVar1) {
            *piVar5 = iVar3 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar3 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (**(code **)(param_2 + 8))(param_2 + 8);
        }
        lVar4 = *plVar6;
        if (lVar4 != 0) {
          piVar5 = (int *)(lVar4 + 0x28);
          do {
            iVar3 = *piVar5;
            cVar2 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(piVar5,0x10);
            if (bVar1) {
              *piVar5 = iVar3 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar3 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(lVar4 + 0x20))(lVar4 + 0x20);
            *plVar6 = 0;
            goto switchD_0029bc1c_default;
          }
        }
        *plVar6 = 0;
        goto switchD_0029bc1c_default;
      }
    }
    lVar4 = 0;
    if (*(long *)(param_2 + 0x38) != 0) {
      piVar5 = (int *)(*(long *)(param_2 + 0x38) + 0x28);
      do {
        cVar2 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar1) {
          *piVar5 = *piVar5 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      lVar4 = *(long *)(param_2 + 0x38);
    }
    *plVar6 = lVar4;
    piVar5 = *(int **)(param_1 + 0xcc8);
    if (piVar5 == (int *)0x0) {
      bVar1 = true;
    }
    else {
      bVar1 = true;
      if ((*piVar5 == 0) && (*(long *)(piVar5 + 0x9e) != 0)) {
        iVar3 = FUN_002f3020(param_1,param_1 + 0x10318);
        return iVar3 == 0;
      }
    }
  }
  return bVar1;
}

