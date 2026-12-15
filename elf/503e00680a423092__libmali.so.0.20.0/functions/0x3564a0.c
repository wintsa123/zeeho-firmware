// 功能：功能未能确认；可见对 pthread_mutex_init、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_003564a0
// address: 0x3564a0
// body: available
// range: 0x3564a0-0x35687f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003564a0(long param_1,long param_2,long param_3,long param_4,long param_5,long *param_6)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined1 uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long local_8;
  
  lVar8 = FUN_00352fc0(*(undefined8 *)(param_1 + 0x20));
  if (lVar8 == 0) {
    iVar7 = 2;
    goto LAB_00356764;
  }
  if ((param_5 == 0) || (lVar11 = *(long *)(param_5 + 0x20), lVar11 == 0)) {
LAB_00356544:
    __mutex = (pthread_mutex_t *)(param_1 + 0x100);
    *(long *)(param_2 + 0x20) = param_3;
    *(long *)(param_2 + 0x28) = param_4;
    *(long *)(param_2 + 0x18) = lVar8;
    FUN_00355de0(param_2);
    FUN_00355e20(param_2);
    FUN_00355e60(param_2);
    FUN_00355ea0(param_2);
    FUN_00355ee0(param_2);
    pthread_mutex_lock(__mutex);
    if (*(long *)(param_1 + 0x30) == 0) {
      lVar11 = FUN_003a45c0(*(long *)(param_1 + 0x20) + 0x80b58,0x68);
      if (lVar11 != 0) {
        *(undefined8 *)(lVar11 + 0x18) = 0;
        *(undefined8 *)(lVar11 + 0x20) = 0;
        iVar7 = pthread_mutex_init((pthread_mutex_t *)(lVar11 + 0x28),(pthread_mutexattr_t *)0x0);
        if (iVar7 == 0) {
          *(undefined8 *)(lVar11 + 0x58) = 0;
          piVar1 = (int *)(param_1 + 0x18);
          *(long *)(lVar11 + 0x10) = param_1;
          *(long *)(param_1 + 0x30) = lVar11;
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = *piVar1 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          goto LAB_00356590;
        }
        FUN_003a4640(lVar11);
      }
      *(undefined8 *)(param_1 + 0x30) = 0;
      iVar7 = 2;
    }
    else {
LAB_00356590:
      if (((((*(uint *)(param_1 + 0x2c) & 1) != 0) && (2 < *(byte *)(param_2 + 0x8c))) ||
          (local_8 = *(long *)(param_1 + 0x148), local_8 == 0)) ||
         (iVar7 = FUN_00355f40(param_2,1,&local_8,1), iVar7 == 0)) {
        lVar11 = *(long *)(param_2 + 0x18);
        lVar10 = *(long *)(param_1 + 0x30);
        *(long *)(*(long *)(lVar11 + 0x18) + 0x10) = lVar10;
        pthread_mutex_lock((pthread_mutex_t *)(lVar10 + 0x28));
        piVar1 = (int *)(lVar11 + 0x28);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = *piVar1 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        FUN_0053b240(lVar10 + 0x18,lVar11);
        pthread_mutex_unlock((pthread_mutex_t *)(lVar10 + 0x28));
        if (((*(uint *)(param_1 + 0x2c) & 1) == 0) || (*(byte *)(param_2 + 0x8c) - 2 < 2)) {
          if (*(long *)(param_2 + 0x18) != 0) {
            piVar1 = (int *)(*(long *)(param_2 + 0x18) + 0x28);
            do {
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar5) {
                *piVar1 = *piVar1 + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
          }
          lVar11 = *(long *)(param_1 + 0x148);
          if (lVar11 != 0) {
            piVar1 = (int *)(lVar11 + 0x28);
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
              (**(code **)(lVar11 + 0x20))(lVar11 + 0x20);
            }
          }
          *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_2 + 0x18);
        }
        if ((DAT_0140ff90 & 0xff) != 0) {
          FUN_003b5800(param_2,param_1,lVar8,(DAT_0140ff90 & 0x7f) != 0,(DAT_0140ff90 & 0xb3) != 0);
        }
        if (((param_4 != 0) && (lVar11 = FUN_00353fe0(param_2), param_3 != 0)) &&
           (DAT_0140ff90 != 0)) {
          if (*(int *)(param_3 + 0x40) == 2) {
            if (((*(uint *)(lVar11 + 8) >> 9 & 1) != 0) || ((*(uint *)(lVar11 + 8) & 0x61f) == 0))
            goto LAB_003566bc;
          }
          else if (*(int *)(param_3 + 0x40) != 1) goto LAB_003566bc;
          uVar9 = FUN_00354000(param_2);
          if ((DAT_0140ff90 & 0x7f) != 0) {
            FUN_003b5500(uVar9,param_2,1);
          }
        }
LAB_003566bc:
        if (param_6 != (long *)0x0) {
          piVar1 = (int *)(lVar8 + 0x28);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = *piVar1 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          *param_6 = lVar8;
        }
        pthread_mutex_unlock(__mutex);
        return 0;
      }
    }
    *(undefined8 *)(param_2 + 0x18) = 0;
    pthread_mutex_unlock(__mutex);
  }
  else {
    lVar12 = 0;
    lVar10 = 0;
    do {
      puVar2 = (undefined8 *)(*(long *)(param_5 + 0x18) + lVar12);
      uVar6 = *(int *)(puVar2 + 1) == 1;
      if (*(int *)(puVar2 + 1) == 0) {
        uVar6 = 2;
      }
      lVar10 = lVar10 + 1;
      lVar12 = lVar12 + 0x18;
      iVar7 = FUN_00353d00(lVar8,*puVar2,puVar2[2],uVar6);
    } while ((iVar7 == 0) && (lVar11 != lVar10));
    if (iVar7 == 0) goto LAB_00356544;
  }
  piVar1 = (int *)(lVar8 + 0x28);
  do {
    iVar3 = *piVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = iVar3 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar3 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (**(code **)(lVar8 + 0x20))(lVar8 + 0x20);
  }
LAB_00356764:
  if (param_2 != 0) {
    FUN_00356140(param_2);
  }
  return iVar7;
}

