// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_00390960
// address: 0x390960
// body: available
// range: 0x390960-0x390b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00390960(long param_1)

{
  int *piVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  undefined8 local_8;
  
  if (*(char *)(param_1 + 0x50) != '\0') {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x20));
  }
  lVar13 = *(long *)(param_1 + 0x10);
  lVar9 = *(long *)(param_1 + 0x18);
  if ((lVar13 == 0) || (*(int *)(lVar13 + 0x48) == 0)) {
    lVar13 = 0xb0;
    if (*(long *)(param_1 + 0x68) != 0) {
      lVar13 = *(long *)(param_1 + 0x68) * 0x20 + 0x90;
    }
    lVar6 = FUN_003a45c0(lVar9 + 0x84640,lVar13);
    lVar13 = lVar6;
    if (lVar6 != 0) {
      local_8 = 0;
      iVar5 = FUN_003a1f40(&local_8,lVar9,*(undefined8 *)(param_1 + 0x60));
      if (((iVar5 == 0) &&
          (iVar5 = FUN_00391d80(lVar6,lVar9,0,0,local_8,&PTR_FUN_0134ba28,FUN_00390800), iVar5 == 0)
          ) && (iVar5 = FUN_0039f900(param_1,local_8,lVar6), iVar5 == 0)) {
        if (*(long *)(param_1 + 0x68) == 0) {
          lVar9 = 0;
        }
        else {
          plVar12 = (long *)(param_1 + 0xc0);
          plVar11 = (long *)(lVar6 + 0xa8);
          lVar9 = 0;
          uVar10 = 0;
          do {
            lVar7 = *plVar12;
            *plVar11 = lVar7;
            piVar1 = (int *)(lVar7 + 8);
            if (lVar7 != 0) {
              do {
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar4) {
                  *piVar1 = *piVar1 + 1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              lVar7 = FUN_00393180(lVar7,0,0);
              lVar9 = lVar9 + lVar7;
            }
            uVar10 = uVar10 + 1;
            plVar12 = plVar12 + 4;
            plVar11 = plVar11 + 1;
          } while (uVar10 < *(ulong *)(param_1 + 0x68));
        }
        *(long *)(lVar6 + 0x40) = lVar9;
        piVar1 = (int *)(lVar6 + 8);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        puVar8 = *(undefined8 **)(param_1 + 0x10);
        if (puVar8 != (undefined8 *)0x0) {
          piVar1 = (int *)(puVar8 + 1);
          do {
            iVar5 = *piVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar5 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar8)();
          }
        }
        *(long *)(param_1 + 0x10) = lVar6;
        uVar2 = *(undefined8 *)(param_1 + 0x70);
        *(undefined8 *)(lVar6 + 0x88) = *(undefined8 *)(param_1 + 0x68);
        *(undefined8 *)(lVar6 + 0x90) = uVar2;
        uVar2 = *(undefined8 *)(param_1 + 0x80);
        *(undefined8 *)(lVar6 + 0x98) = *(undefined8 *)(param_1 + 0x78);
        *(undefined8 *)(lVar6 + 0xa0) = uVar2;
      }
      else {
        lVar13 = 0;
        FUN_003a4640(lVar6);
      }
    }
  }
  else {
    piVar1 = (int *)(lVar13 + 8);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  if (*(char *)(param_1 + 0x50) != '\0') {
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x20));
  }
  return lVar13;
}

