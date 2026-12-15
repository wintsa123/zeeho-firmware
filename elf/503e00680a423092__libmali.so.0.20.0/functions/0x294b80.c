// 功能：功能未能确认；可见逐字节比较两段内存、执行内存屏障的操作。
// rea decompile_all
// name: FUN_00294b80
// address: 0x294b80
// body: available
// range: 0x294b80-0x294e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x294bc8 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x294c44 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x294c6c to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00294b80(long param_1,int param_2,long param_3,int param_4,void *param_5,int param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined8 *puVar7;
  void *__dest;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long local_30 [6];
  
  if (param_4 == 0x8f60) {
    if (param_6 < 0) {
      uVar10 = 0x7a;
      uVar9 = 2;
    }
    else {
      if (-1 < param_2) {
        if ((param_5 == (void *)0x0) || (param_3 == 0)) {
          FUN_002b8d80(param_1,2,0x3b);
          return;
        }
        if (((param_6 < 8) || (iVar6 = memcmp(param_5,&DAT_01090428,4), iVar6 != 0)) ||
           (*(int *)((long)param_5 + 4) != param_6 + -8)) {
          FUN_002b8d80(param_1,2,0x79);
          return;
        }
        local_30[0] = 0;
        local_30[1] = 0;
        local_30[2] = 0;
        local_30[3] = 0;
        local_30[4] = 0;
        local_30[5] = 0;
        if (param_2 != 0) {
          lVar11 = 0;
          do {
            puVar1 = (undefined4 *)(param_3 + lVar11);
            lVar11 = lVar11 + 4;
            puVar7 = (undefined8 *)FUN_0028d4c0(param_1,*puVar1,0,1,0);
            if (puVar7 == (undefined8 *)0x0) {
              bVar5 = false;
              goto LAB_00294cf0;
            }
            if (local_30[*(uint *)(puVar7 + 0x10)] != 0) {
              piVar2 = (int *)(puVar7 + 1);
              do {
                iVar6 = *piVar2;
                cVar3 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar5) {
                  *piVar2 = iVar6 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (iVar6 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar7)();
              }
              bVar5 = false;
              FUN_002b8d80(param_1,3,0x7b);
              goto LAB_00294cf0;
            }
            local_30[*(uint *)(puVar7 + 0x10)] = (long)puVar7;
          } while (lVar11 != ((ulong)(param_2 - 1) + 1) * 4);
        }
        bVar5 = true;
LAB_00294cf0:
        lVar11 = 0;
        do {
          puVar7 = *(undefined8 **)((long)local_30 + lVar11);
          if (puVar7 != (undefined8 *)0x0) {
            if (bVar5) {
              __dest = (void *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),(long)param_6);
              if (__dest == (void *)0x0) {
                bVar5 = false;
                FUN_002b8dc0(param_1,2);
              }
              else {
                lVar8 = FUN_002f2be0(param_1,*(undefined4 *)(puVar7 + 0x10));
                if (lVar8 == 0) {
                  bVar5 = false;
                  FUN_003a4640(__dest);
                  FUN_002b8dc0(param_1,2);
                }
                else {
                  memcpy(__dest,param_5,(long)param_6);
                  FUN_003812a0(lVar8,__dest,param_6,1,0);
                  pthread_mutex_lock((pthread_mutex_t *)(puVar7 + 3));
                  *(undefined1 *)((long)puVar7 + 0x84) = 1;
                  if (puVar7[0x12] != 0) {
                    FUN_00381040();
                  }
                  puVar7[0x12] = lVar8;
                  pthread_mutex_unlock((pthread_mutex_t *)(puVar7 + 3));
                }
              }
            }
            piVar2 = (int *)(puVar7 + 1);
            do {
              iVar6 = *piVar2;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar4) {
                *piVar2 = iVar6 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar6 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar7)(puVar7);
            }
          }
          lVar11 = lVar11 + 8;
        } while (lVar11 != 0x30);
        return;
      }
      uVar10 = 0x40;
      uVar9 = 2;
    }
  }
  else {
    uVar10 = 0x77;
    uVar9 = 1;
  }
  FUN_002b8d80(param_1,uVar9,uVar10);
  return;
}

