// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_0025e260
// address: 0x25e260
// body: available
// range: 0x25e260-0x25e4f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0025e260(long param_1,uint param_2,long param_3,ulong param_4)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  bool bVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *local_8;
  
  lVar8 = *(long *)(param_1 + 0x20);
  uVar10 = *(undefined8 *)(param_1 + 0x18);
  lVar11 = *(long *)(lVar8 + 0x78);
  if (lVar11 == 0) {
    FUN_002b8d80(uVar10,3,0x90);
    return 0;
  }
  local_8 = *(undefined8 **)(param_1 + 0x38);
  if ((param_2 >> 5 & 1) == 0) {
    lVar2 = param_1 + 0x40;
    iVar7 = FUN_002c1060(uVar10,lVar2);
    if (iVar7 != 0) goto LAB_0025e484;
    if ((param_2 >> 6 & 1) != 0) {
      if (*(char *)(lVar11 + 0x50) == '\0') {
        *(undefined8 *)(lVar11 + 0x58) = 0;
      }
      else {
        pthread_mutex_lock((pthread_mutex_t *)(lVar11 + 0x20));
        *(undefined8 *)(lVar11 + 0x58) = 0;
        if (*(char *)(lVar11 + 0x50) != '\0') {
          pthread_mutex_unlock((pthread_mutex_t *)(lVar11 + 0x20));
        }
      }
    }
    iVar7 = FUN_0025ffe0(uVar10,lVar2,lVar11,param_2 >> 3 & 1,&local_8,0);
    if (iVar7 != 0) goto LAB_0025e484;
    iVar7 = FUN_00285560(uVar10,lVar2);
    if (iVar7 == 0) {
      bVar9 = false;
      goto LAB_0025e3d8;
    }
  }
  else {
    if ((param_3 == 0) && ((ulong)local_8[0xc] <= param_4)) {
      bVar9 = false;
      bVar6 = false;
    }
    else {
      bVar9 = true;
      bVar6 = true;
    }
    piVar1 = (int *)(local_8 + 1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (bVar6) {
      iVar7 = FUN_003905c0(lVar8 + 0xb0,local_8 + 10,param_3,param_4);
    }
    else {
LAB_0025e3d8:
      iVar7 = FUN_003905c0(lVar8 + 0xb0,local_8 + 10,0xffffffffffffffff);
    }
    if (iVar7 == 0) {
      if ((param_2 & 2) != 0) {
        *(undefined1 *)(lVar8 + 0xd0) = 1;
        if ((code *)local_8[5] == (code *)0x0) {
          FUN_00391e80(local_8,0,0);
        }
        else {
          (*(code *)local_8[5])();
        }
      }
      if ((param_2 & 1) != 0) {
        FUN_003a5360(lVar8 + 0xb0);
      }
      *(undefined4 *)(lVar8 + 0xe8) = *(undefined4 *)(lVar8 + 0x10);
      *(undefined8 **)(lVar8 + 0xa8) = local_8;
      piVar1 = (int *)(*(long *)(lVar8 + 0x70) + 0x780);
      *(long *)(lVar8 + 0xd8) = param_3;
      *(ulong *)(lVar8 + 0xe0) = param_4;
      do {
        iVar7 = *piVar1;
        cVar4 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar7 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      *(int *)(lVar8 + 0x10) = iVar7 + 1;
      FUN_0025d760(param_1);
      lVar8 = *(long *)(lVar8 + 0xb0);
      if (bVar9 < (lVar8 != 0)) {
        lVar8 = lVar8 + param_3;
      }
      return lVar8;
    }
  }
  if (local_8 != (undefined8 *)0x0) {
    piVar1 = (int *)(local_8 + 1);
    do {
      iVar3 = *piVar1;
      cVar4 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar9) {
        *piVar1 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*local_8)();
    }
  }
LAB_0025e484:
  FUN_002b8dc0(uVar10,iVar7);
  return 0;
}

