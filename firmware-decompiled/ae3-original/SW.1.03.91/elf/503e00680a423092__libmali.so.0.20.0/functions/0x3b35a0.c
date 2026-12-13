// 功能：功能未能确认；可见对 prctl、osup_sync_object_wait 的调用。
// rea decompile_all
// name: FUN_003b35a0
// address: 0x3b35a0
// body: available
// range: 0x3b35a0-0x3b3a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003b35a0(long param_1)

{
  long *plVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  uint uVar15;
  uint local_3c;
  int local_38;
  long local_30;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  timespec local_10;
  
  prctl(0xf,"mali-cinstr-timer-core",0,0,0);
  puVar2 = (uint *)(param_1 + 0x1594);
  local_30 = 0;
  local_28 = 0;
  bVar6 = false;
  uVar11 = 0;
LAB_003b3644:
  iVar9 = *(int *)(param_1 + 0x1590);
  do {
    if (iVar9 != 0) {
      return 0;
    }
    if (uVar11 == 0) {
      osup_sync_object_wait(param_1 + 0x1520);
LAB_003b37f8:
      osup_sync_object_clear(param_1 + 0x1520);
      uVar15 = *puVar2;
      if (uVar15 != 0) {
        do {
          uVar7 = 0x1f - (int)LZCOUNT(uVar15);
          uVar5 = ~(1 << (ulong)(uVar7 & 0x1f));
          do {
            uVar3 = *puVar2;
            do {
              uVar4 = *puVar2;
              if (uVar4 != uVar3) break;
              cVar8 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(puVar2,0x10);
              if (bVar6) {
                *puVar2 = uVar3 & uVar5;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            local_3c = uVar3;
            if (uVar4 != uVar3) {
              local_3c = uVar4;
            }
          } while (uVar3 != local_3c);
          uVar11 = (ulong)uVar7;
          local_38 = 2;
          piVar14 = (int *)(param_1 + uVar11 * 0xa8);
          do {
            iVar9 = *piVar14;
            if (iVar9 != 2) break;
            cVar8 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar14,0x10);
            if (bVar6) {
              *piVar14 = 3;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar9 != 2) {
            local_38 = iVar9;
          }
          if (local_38 == 2) {
            lVar10 = param_1 + uVar11 * 0xa8 + 8;
            cVar8 = FUN_0053b020(&local_30,lVar10);
            if (cVar8 != '\0') {
              FUN_0053b0e0(&local_30,lVar10);
            }
            lVar13 = param_1 + uVar11 * 0xa8;
            lVar12 = *(long *)(param_1 + uVar11 * 0xa8 + 0xa0) + (ulong)*(uint *)(lVar13 + 0x8c);
            *(long *)(lVar13 + 0x18) = lVar12;
            if (local_30 == 0) {
              lVar13 = 0;
            }
            else {
              lVar13 = local_30 + -8;
            }
            do {
              if (lVar13 == 0) break;
              if (0 < *(long *)(lVar13 + 0x18) - lVar12) {
                FUN_0053b060(&local_30,lVar10,lVar13 + 8);
                goto LAB_003b38b4;
              }
              plVar1 = (long *)(lVar13 + 8);
              lVar13 = *plVar1 + -8;
            } while (*plVar1 != 0);
            FUN_0053b240(&local_30,lVar10);
          }
          else if (*piVar14 == 0) {
            lVar10 = param_1 + uVar11 * 0xa8 + 8;
            cVar8 = FUN_0053b020(&local_30,lVar10);
            if (cVar8 != '\0') {
              FUN_0053b0e0(&local_30,lVar10);
            }
            osup_sync_object_set_and_broadcast(param_1 + uVar11 * 0xa8 + 0x20);
          }
LAB_003b38b4:
          uVar15 = uVar15 & uVar5;
        } while (uVar15 != 0);
      }
      bVar6 = true;
    }
    else {
      if ((1000000 < uVar11) && (bVar6)) {
        usleep(1000);
        uVar11 = uVar11 - 1000000;
      }
      iVar9 = osup_sync_object_timedwait(param_1 + 0x1520,uVar11);
      if (iVar9 == 0) goto LAB_003b37f8;
      local_20 = 0;
      local_18 = 0;
      clock_gettime(4,&local_10);
      lVar10 = local_10.tv_sec * 1000;
      uVar11 = (ulong)local_10.tv_nsec / 1000000;
      while (local_30 != 0) {
        while (lVar13 = local_30, *(int *)(local_30 + -8) != 3) {
          FUN_0053b0e0(&local_30,local_30);
          if (local_30 == 0) goto joined_r0x003b3718;
        }
        if ((long)((lVar10 + uVar11) - *(long *)(local_30 + 0x10)) < 0) break;
        FUN_0053b0e0(&local_30,local_30);
        FUN_0053b240(&local_20,lVar13);
      }
joined_r0x003b3718:
      if (local_20 != 0) {
        lVar10 = FUN_0053b200(&local_20);
        piVar14 = (int *)(lVar10 + -8);
        if (*(int *)(lVar10 + 0x80) == 0) {
          do {
            iVar9 = *piVar14;
            if (iVar9 != 3) break;
            cVar8 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar14,0x10);
            if (bVar6) {
              *piVar14 = 1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar9 == 3) goto LAB_003b36fc;
          (**(code **)(lVar10 + 0x88))(*(undefined8 *)(lVar10 + 0x90));
          iVar9 = *(int *)(lVar10 + 0x80);
        }
        else {
LAB_003b36fc:
          (**(code **)(lVar10 + 0x88))(*(undefined8 *)(lVar10 + 0x90));
          iVar9 = *(int *)(lVar10 + 0x80);
        }
        if (iVar9 == 1) {
          lVar13 = (ulong)*(uint *)(lVar10 + 0x84) + *(long *)(lVar10 + 0x10);
          *(long *)(lVar10 + 0x10) = lVar13;
          if (local_30 == 0) {
            lVar12 = 0;
          }
          else {
            lVar12 = local_30 + -8;
          }
          do {
            if (lVar12 == 0) break;
            if (0 < *(long *)(lVar12 + 0x18) - lVar13) {
              FUN_0053b060(&local_30,lVar10,lVar12 + 8);
              goto joined_r0x003b3718;
            }
            plVar1 = (long *)(lVar12 + 8);
            lVar12 = *plVar1 + -8;
          } while (*plVar1 != 0);
          FUN_0053b240(&local_30,lVar10);
        }
        goto joined_r0x003b3718;
      }
      bVar6 = false;
      local_20 = 0;
    }
    lVar10 = local_30;
    uVar11 = 0;
    if (local_30 == 0) goto LAB_003b3644;
    clock_gettime(4,&local_10);
    lVar10 = *(long *)(lVar10 + 0x10) - (local_10.tv_sec * 1000 + (ulong)local_10.tv_nsec / 1000000)
    ;
    if (lVar10 < 1) break;
    uVar11 = lVar10 * 1000000;
    iVar9 = *(int *)(param_1 + 0x1590);
  } while( true );
  uVar11 = 1;
  goto LAB_003b3644;
}

