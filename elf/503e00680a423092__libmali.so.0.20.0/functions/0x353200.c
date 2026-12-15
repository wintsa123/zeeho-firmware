// 功能：功能未能确认；可见对 osup_sync_object_set_and_broadcast、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_00353200
// address: 0x353200
// body: available
// range: 0x353200-0x3533b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00353200(long param_1)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long local_10;
  undefined8 local_8;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x84568);
  pthread_mutex_lock(__mutex);
  local_10 = *(long *)(param_1 + 0x84558);
  local_8 = *(undefined8 *)(param_1 + 0x84560);
  *(undefined8 *)(param_1 + 0x84558) = 0;
  *(undefined8 *)(param_1 + 0x84560) = 0;
  pthread_mutex_unlock(__mutex);
  if (local_10 != 0) {
    do {
      while (local_10 != 0) {
        lVar5 = FUN_0053b200(&local_10);
        lVar7 = *(long *)(lVar5 + 0x28);
        iVar2 = *(int *)(lVar5 + 0x20);
        if (*(long *)(lVar5 + 0x10) != 0) {
          uVar8 = 0;
          lVar6 = FUN_0053b200(lVar5 + 0x10);
          (**(code **)(lVar6 + 0x10))
                    (*(undefined8 *)(lVar6 + 0x18),iVar2,*(undefined8 *)(lVar6 + 0x20));
          while (*(long *)(lVar5 + 0x10) != 0) {
            while( true ) {
              uVar8 = uVar8 + 1;
              lVar6 = FUN_0053b200(lVar5 + 0x10);
              (**(code **)(lVar6 + 0x10))
                        (*(undefined8 *)(lVar6 + 0x18),iVar2,*(undefined8 *)(lVar6 + 0x20));
              if (uVar8 < 4) break;
              FUN_003a4640(lVar6);
              if (*(long *)(lVar5 + 0x10) == 0) goto LAB_003532ec;
            }
          }
        }
LAB_003532ec:
        if (iVar2 < 1) {
          osup_sync_object_set_and_broadcast(lVar7 + 0x30);
        }
        pthread_mutex_lock((pthread_mutex_t *)(lVar7 + 200));
        *(undefined8 *)(lVar5 + 0x28) = 0;
        pthread_mutex_unlock((pthread_mutex_t *)(lVar7 + 200));
        if (lVar7 != 0) {
          piVar1 = (int *)(lVar7 + 0x28);
          do {
            iVar2 = *piVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar2 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(lVar7 + 0x20))(lVar7 + 0x20);
          }
        }
      }
      pthread_mutex_lock(__mutex);
      local_8 = *(undefined8 *)(param_1 + 0x84560);
      local_10 = *(long *)(param_1 + 0x84558);
      *(undefined8 *)(param_1 + 0x84558) = 0;
      *(undefined8 *)(param_1 + 0x84560) = 0;
      if (local_10 == 0) {
        osup_sync_object_set_and_broadcast(param_1 + 0x84598);
      }
      pthread_mutex_unlock(__mutex);
    } while (local_10 != 0);
  }
  return;
}

