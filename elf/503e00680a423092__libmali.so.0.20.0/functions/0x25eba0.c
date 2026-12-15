// 功能：功能未能确认；可见执行内存屏障、分配清零的内存的操作。
// rea decompile_all
// name: FUN_0025eba0
// address: 0x25eba0
// body: available
// range: 0x25eba0-0x25f0db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0025eba0(long param_1)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 local_c0;
  size_t local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  void *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 auStack_70 [32];
  long local_50 [4];
  undefined1 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  iVar4 = FUN_003905c0(local_50,*(long *)(param_1 + 0x58) + 0x50,*(undefined8 *)(param_1 + 0x60),
                       *(undefined8 *)(param_1 + 0x48));
  if (iVar4 != 0) {
    puVar6 = *(undefined8 **)(param_1 + 0x58);
    if (puVar6 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar6 + 1);
      do {
        iVar5 = *piVar1;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar2) {
          *piVar1 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)();
      }
    }
    puVar6 = *(undefined8 **)(param_1 + 0x68);
    if (puVar6 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar6 + 1);
      do {
        iVar5 = *piVar1;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar2) {
          *piVar1 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)();
      }
    }
    puVar6 = *(undefined8 **)(param_1 + 0x90);
    piVar1 = (int *)(puVar6 + 1);
    do {
      iVar5 = *piVar1;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar2) {
        *piVar1 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar6)();
      return iVar4;
    }
    return iVar4;
  }
  if (*(char *)(param_1 + 0x28) == '\0') {
    FUN_003a5360(local_50);
    local_a8 = *(undefined8 *)(param_1 + 0x38);
    local_b0 = local_50[0] + *(long *)(param_1 + 0x30);
    local_98 = *(undefined8 *)(param_1 + 0x50);
    local_a0 = CONCAT44(local_a0._4_4_,*(undefined4 *)(param_1 + 0x40));
    if (*(char *)(param_1 + 0x28) == '\0') {
      local_c0 = *(undefined8 *)(*(long *)(param_1 + 0x68) + 0x50);
      cVar3 = FUN_002fa0e0(param_1 + 0x50);
      if ((cVar3 == '\0') && (cVar3 = FUN_002fa0e0(&local_c0), cVar3 != '\0')) {
        local_b8 = 0;
        local_90 = (void *)0x0;
        local_88 = 0;
        local_80 = 0;
        local_78 = 0;
        local_78 = FUN_002f9ce0(0x72,0,0,2,1,0);
        local_28 = 0;
        uStack_20 = 0;
        local_8 = 0;
        local_18 = 0;
        uStack_10 = 0;
        FUN_00397c40(&local_28,local_78,0,0);
        FUN_00397f00(&local_28,param_1 + 0x7c,0,(long)&local_88 + 4,&local_80,&local_b8,0);
        local_88 = CONCAT44(local_88._4_4_ << 3,(int)local_28);
        local_90 = calloc(1,local_b8);
        if (local_90 == (void *)0x0) {
          puVar6 = *(undefined8 **)(param_1 + 0x58);
          if (puVar6 != (undefined8 *)0x0) {
            piVar1 = (int *)(puVar6 + 1);
            do {
              iVar4 = *piVar1;
              cVar3 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar2) {
                *piVar1 = iVar4 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar4 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar6)();
            }
          }
          puVar6 = *(undefined8 **)(param_1 + 0x68);
          if (puVar6 != (undefined8 *)0x0) {
            piVar1 = (int *)(puVar6 + 1);
            do {
              iVar4 = *piVar1;
              cVar3 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar2) {
                *piVar1 = iVar4 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar4 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar6)();
            }
          }
          puVar6 = *(undefined8 **)(param_1 + 0x90);
          piVar1 = (int *)(puVar6 + 1);
          do {
            iVar4 = *piVar1;
            cVar3 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar2) {
              *piVar1 = iVar4 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar4 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar6)();
            return 3;
          }
          return 3;
        }
        FUN_002cc960(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x80),
                     *(undefined4 *)(param_1 + 0x84),&local_90,&local_b0);
        if (*(char *)(param_1 + 0xa0) == '\0') {
          iVar4 = FUN_002bd000(*(undefined8 *)(param_1 + 0x90),&local_90,param_1 + 0x68,
                               *(undefined1 *)(param_1 + 0x88));
        }
        else {
          cVar3 = FUN_002bbf00(*(undefined8 *)(*(long *)(param_1 + 0x68) + 0x50),
                               *(undefined1 *)(param_1 + 0x88));
          if (cVar3 == '\0') {
            iVar4 = FUN_00398760(param_1 + 0x68,&local_90);
          }
          else {
            FUN_003942c0(auStack_70,*(undefined8 *)(param_1 + 0xa8));
            iVar4 = FUN_00398760(auStack_70,&local_90);
            puVar6 = *(undefined8 **)(param_1 + 0xa8);
            if (puVar6 != (undefined8 *)0x0) {
              piVar1 = (int *)(puVar6 + 1);
              do {
                iVar5 = *piVar1;
                cVar3 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar2) {
                  *piVar1 = iVar5 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (iVar5 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar6)();
              }
            }
          }
        }
        free(local_90);
      }
      else if (*(char *)(param_1 + 0xa0) == '\0') {
        iVar4 = FUN_002bd000(*(undefined8 *)(param_1 + 0x90),&local_b0,param_1 + 0x68,
                             *(undefined1 *)(param_1 + 0x88));
      }
      else {
        cVar3 = FUN_002bbf00(*(undefined8 *)(*(long *)(param_1 + 0x68) + 0x50),
                             *(undefined1 *)(param_1 + 0x88));
        if (cVar3 == '\0') {
          iVar4 = FUN_00398760(param_1 + 0x68,&local_b0);
        }
        else {
          FUN_003942c0(&local_28,*(undefined8 *)(param_1 + 0xa8));
          iVar4 = FUN_00398760(&local_28,&local_b0);
          puVar6 = *(undefined8 **)(param_1 + 0xa8);
          if (puVar6 != (undefined8 *)0x0) {
            piVar1 = (int *)(puVar6 + 1);
            do {
              iVar5 = *piVar1;
              cVar3 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar2) {
                *piVar1 = iVar5 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar5 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar6)();
            }
          }
        }
      }
      goto LAB_0025ec34;
    }
  }
  else {
    local_a8 = *(undefined8 *)(param_1 + 0x38);
    local_b0 = local_50[0] + *(long *)(param_1 + 0x30);
    local_98 = *(undefined8 *)(param_1 + 0x50);
    local_30 = 1;
    local_a0 = CONCAT44(local_a0._4_4_,*(undefined4 *)(param_1 + 0x40));
  }
  iVar4 = FUN_00398660(&local_b0,param_1 + 0x68);
LAB_0025ec34:
  FUN_00390600(local_50);
  puVar6 = *(undefined8 **)(param_1 + 0x58);
  if (puVar6 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar6 + 1);
    do {
      iVar5 = *piVar1;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar2) {
        *piVar1 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar6)();
    }
  }
  puVar6 = *(undefined8 **)(param_1 + 0x68);
  if (puVar6 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar6 + 1);
    do {
      iVar5 = *piVar1;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar2) {
        *piVar1 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar6)();
    }
  }
  puVar6 = *(undefined8 **)(param_1 + 0x90);
  piVar1 = (int *)(puVar6 + 1);
  do {
    iVar5 = *piVar1;
    cVar3 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar2) {
      *piVar1 = iVar5 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar5 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar6)();
  }
  iVar5 = 0;
  if ((iVar4 != 0) && (iVar5 = 2, iVar4 != 1)) {
    iVar5 = 3;
  }
  return iVar5;
}

