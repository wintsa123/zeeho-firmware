// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_002d5ce0
// address: 0x2d5ce0
// body: available
// range: 0x2d5ce0-0x2d604b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_002d5ce0(undefined8 param_1,long param_2,long *param_3)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  byte bVar13;
  long lVar14;
  undefined8 *puVar15;
  byte local_1;
  
  lVar14 = *(long *)(param_2 + 0x20);
  if ((((uint)*(ushort *)(param_2 + 0x5a2) * (uint)*(byte *)(param_2 + 0x5a0) *
        (uint)*(byte *)(param_2 + 0x5a1) == 0) ||
      ((long *)**(long **)(param_2 + 0x5b0) == (long *)0x0)) ||
     (*(long *)**(long **)(param_2 + 0x5b0) == 0)) {
    return 1;
  }
  __mutex = (pthread_mutex_t *)(lVar14 + 0x18);
  do {
    pthread_mutex_lock(__mutex);
    puVar15 = *(undefined8 **)(lVar14 + 0xf8);
    if (puVar15 == (undefined8 *)0x0) {
      pthread_mutex_unlock(__mutex);
      return 1;
    }
    piVar1 = (int *)(puVar15 + 1);
    cVar8 = '\x01';
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    pthread_mutex_unlock(__mutex);
    puVar10 = (undefined8 *)FUN_0025d1e0(param_1,puVar15);
    if (puVar10 == (undefined8 *)0x0) {
      do {
        iVar9 = *piVar1;
        cVar8 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar9 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar9 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar15)(puVar15);
      }
      FUN_002b8dc0(param_1,2);
      return 0;
    }
    local_1 = 0;
    if ((uint)*(ushort *)(param_2 + 0x5a2) * (uint)*(byte *)(param_2 + 0x5a0) *
        (uint)*(byte *)(param_2 + 0x5a1) == 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0x2d5ec8);
      (*pcVar7)();
    }
    uVar3 = *(undefined4 *)(**(long **)(param_2 + 0x5b0) + 0x10);
    iVar9 = FUN_002d3940(param_2,0,0);
    if (iVar9 == 0) {
      lVar11 = *(long *)(param_2 + 0x20);
      if (puVar15 == *(undefined8 **)(lVar11 + 0xf8)) {
        cVar8 = FUN_002d2e40(param_2,lVar11,puVar10,uVar3,*(undefined4 *)(lVar11 + 0xf0),
                             *(undefined4 *)(lVar11 + 0xf4),&local_1);
        goto LAB_002d5f08;
      }
      bVar13 = 0;
      pthread_mutex_unlock((pthread_mutex_t *)(lVar11 + 0x18));
    }
    else {
      if (iVar9 == 1) {
        cVar8 = '\0';
        FUN_002b8d80(param_1,6,2);
      }
      else if (iVar9 == 3) {
        cVar8 = '\0';
        FUN_002b8d80(param_1,3,0x9b);
      }
      else {
        cVar8 = '\0';
        FUN_002b8d80(param_1,6,1);
      }
LAB_002d5f08:
      bVar13 = local_1;
      lVar11 = *(long *)(param_2 + 0x20);
      lVar12 = *(long *)(param_2 + 0x18);
      iVar9 = *(int *)(lVar11 + 0x10);
      iVar4 = *(int *)(param_2 + 0x10);
      if (local_1 == 0) {
        bVar13 = 1;
        pthread_mutex_unlock((pthread_mutex_t *)(lVar11 + 0x18));
      }
      else {
        *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 1;
        if (iVar4 == iVar9) {
          *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(*(long *)(param_2 + 0x20) + 0x10);
        }
        pthread_mutex_unlock((pthread_mutex_t *)(lVar11 + 0x18));
        if (*(int *)(lVar12 + 0x7368) != 0) {
          FUN_00312080(*(int *)(lVar12 + 0x7368),*(undefined8 *)(lVar12 + 0x28));
          *(undefined4 *)(lVar12 + 0x7368) = 0;
        }
      }
    }
    do {
      iVar9 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar15)(puVar15);
    }
    if (cVar8 == '\0') {
      piVar1 = (int *)(puVar10 + 1);
      do {
        iVar9 = *piVar1;
        cVar8 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar9 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar9 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar10)(puVar10);
      }
      return 0;
    }
    bVar2 = bVar13 & param_3 != (long *)0x0;
    if (bVar2 != 0) {
      *param_3 = (long)puVar10;
      return bVar2;
    }
    piVar1 = (int *)(puVar10 + 1);
    do {
      iVar9 = *piVar1;
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar9 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar9 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar10)(puVar10);
      if (bVar13 != 0) {
        return 1;
      }
    }
    else if (bVar13 != 0) {
      return 1;
    }
  } while( true );
}

