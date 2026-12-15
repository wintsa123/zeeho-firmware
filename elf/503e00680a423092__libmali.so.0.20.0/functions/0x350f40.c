// 功能：功能未能确认；可见对 DataMemoryBarrier、sem_post 的调用。
// rea decompile_all
// name: FUN_00350f40
// address: 0x350f40
// body: available
// range: 0x350f40-0x35131f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00350f40(long param_1)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  ssize_t sVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long local_40;
  undefined8 uStack_38;
  long local_30 [6];
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x812b8);
  pthread_mutex_lock(__mutex);
  lVar9 = *(long *)(param_1 + 0x812a8);
  iVar6 = pthread_mutex_unlock(__mutex);
  if (lVar9 != 0) {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x80af0));
LAB_00350fbc:
    pthread_mutex_lock(__mutex);
    local_40 = *(long *)(param_1 + 0x812a8);
    uStack_38 = *(undefined8 *)(param_1 + 0x812b0);
    *(undefined8 *)(param_1 + 0x812a8) = 0;
    *(undefined8 *)(param_1 + 0x812b0) = 0;
    pthread_mutex_unlock(__mutex);
    if (local_40 != 0) {
      iVar6 = 0;
      while (local_40 != 0) {
        lVar9 = FUN_0053b200(&local_40);
        switch(*(undefined4 *)(lVar9 + 0x10)) {
        case 0:
          lVar10 = *(long *)(lVar9 + 0x18);
          FUN_0053b240(*(long *)(lVar10 + 0x10) + 0x130,lVar10);
          for (plVar11 = *(long **)(lVar10 + 0x18); plVar11 != (long *)0x0;
              plVar11 = (long *)*plVar11) {
            lVar12 = plVar11[3];
            FUN_003533c0(plVar11,2,1,0);
            FUN_003577e0(lVar12);
            piVar1 = (int *)(lVar12 + 0x30);
            do {
              iVar2 = *piVar1;
              cVar5 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = iVar2 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if ((iVar2 + -1 == 0) && (*(byte *)(lVar12 + 0x8c) < 3)) {
              local_30[0] = lVar12;
              FUN_003573c0(*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x10) + 0x10) + 0x20),2,
                           local_30,1);
            }
          }
          FUN_00350b00(*(undefined8 *)(lVar10 + 0x10));
          FUN_003576e0(param_1,lVar9);
          break;
        case 1:
          uVar7 = (**(code **)(*(long *)(lVar9 + 0x18) + 0x20))
                            (*(long *)(lVar9 + 0x18),*(undefined8 *)(lVar9 + 0x28));
          FUN_00350d40(*(undefined8 *)(*(long *)(lVar9 + 0x20) + 0x18),uVar7);
          FUN_003576e0(param_1,lVar9);
          break;
        case 2:
          lVar9 = *(long *)(lVar9 + 0x18);
          *(int *)(param_1 + 0x84554) = *(int *)(param_1 + 0x84554) + 1;
          switch(*(undefined1 *)(lVar9 + 0x8c)) {
          case 0:
            FUN_0053b240(*(long *)(lVar9 + 0x20) + 0x50);
            break;
          case 1:
          case 2:
          case 3:
          case 4:
            FUN_00350d40(*(undefined8 *)(*(long *)(lVar9 + 0x18) + 0x18),0);
            break;
          default:
            FUN_00350d40(*(undefined8 *)(*(long *)(lVar9 + 0x18) + 0x18),0xfffffffc);
          }
          break;
        case 3:
          lVar10 = **(long **)(lVar9 + 0x18);
          *(uint *)(lVar10 + 4) =
               *(uint *)(lVar10 + 4) | 1 << (ulong)(*(uint *)(*(long **)(lVar9 + 0x18) + 3) & 0x1f);
          break;
        case 4:
          lVar10 = *(long *)(lVar9 + 0x20);
          cVar5 = *(char *)(lVar9 + 0x18);
          pthread_mutex_lock((pthread_mutex_t *)(lVar10 + 200));
          uVar7 = *(undefined4 *)(lVar10 + 0x10c);
          pthread_mutex_unlock((pthread_mutex_t *)(lVar10 + 200));
          FUN_003533c0(lVar10,uVar7,1,0);
          piVar1 = (int *)(lVar10 + 0x28);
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
            (**(code **)(lVar10 + 0x20))(lVar10 + 0x20);
          }
          if (cVar5 != '\0') {
            sem_post((sem_t *)(param_1 + 0x81328));
          }
          FUN_003576e0(param_1,lVar9);
          break;
        case 5:
          DAT_013bdbc8 = 1;
          FUN_003576e0(param_1,lVar9);
        }
        if (iVar6 == 0) {
          for (plVar11 = *(long **)(param_1 + 0x80b50); plVar11 != (long *)0x0;
              plVar11 = (long *)*plVar11) {
            if ((plVar11[10] != 0) &&
               (cVar5 = (*(code *)plVar11[3])(plVar11,plVar11 + 10), cVar5 != '\0')) {
              iVar6 = 3;
            }
          }
        }
      }
      local_40 = 0;
      if (iVar6 != 0) {
        iVar6 = 0xb;
        local_30[0] = 1;
        do {
          sVar8 = write(*(int *)(param_1 + 0x81260),local_30,8);
          if (sVar8 == 8) break;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      goto LAB_00350fbc;
    }
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x84568));
    if (*(long *)(param_1 + 0x84558) != 0) {
      iVar6 = 0xb;
      local_30[0] = 1;
      do {
        sVar8 = write(*(int *)(param_1 + 0x81264),local_30,8);
        if (sVar8 == 8) break;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x84568));
    iVar6 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x80af0));
  }
  return iVar6;
}

