// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_0029e7c0
// address: 0x29e7c0
// body: available
// range: 0x29e7c0-0x29eb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0029e7c0(long param_1,char param_2)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 *local_48;
  undefined1 auStack_40 [32];
  undefined1 auStack_20 [32];
  
  if ((*(uint *)(param_1 + 0x5d0) >> 0x12 & 1) == 0) {
    lVar13 = *(long *)(param_1 + 0x20);
    puVar14 = *(undefined8 **)(param_1 + 0x18);
    pthread_mutex_lock((pthread_mutex_t *)(lVar13 + 0x18));
    lVar11 = *(long *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x10) != *(int *)(lVar11 + 0x10)) {
      cVar3 = FUN_002bda20(param_1 + 0x38,lVar11 + 0x70);
      *(undefined4 *)(param_1 + 0x5d0) = *(undefined4 *)(lVar11 + 0x68);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
      if (cVar3 != '\0') {
        FUN_0027e0a0(param_1 + 0x78);
      }
    }
    if ((*(uint *)(lVar13 + 0x68) >> 0x12 & 1) == 0) {
      lVar11 = *(long *)(lVar13 + 0x70);
      if (lVar11 == 0) {
        iVar4 = 0;
      }
      else {
        uVar15 = *(undefined8 *)(param_1 + 0x68);
        iVar4 = FUN_002c1060(puVar14,uVar15);
        if (iVar4 == 0) {
          iVar4 = FUN_002855a0(puVar14,uVar15);
          if (iVar4 == 0) {
            FUN_003481c0(uVar15);
            FUN_00348da0(uVar15,2);
            lVar9 = FUN_00393820(lVar11);
            uVar12 = *puVar14;
            uVar5 = FUN_003936a0(lVar11);
            uVar6 = FUN_00393700(lVar11);
            uVar7 = FUN_00393760(lVar11);
            puVar14 = (undefined8 *)FUN_00393940(uVar12,0x80f,uVar5,uVar6,uVar7,lVar9,0x1d);
            if (puVar14 == (undefined8 *)0x0) {
              iVar4 = 1;
            }
            else {
              if (param_2 != '\0') {
                if (*(char *)(puVar14 + 10) == '\0') {
                  puVar14[0xb] = 0;
                }
                else {
                  pthread_mutex_lock((pthread_mutex_t *)(puVar14 + 4));
                  puVar14[0xb] = 0;
                  if (*(char *)(puVar14 + 10) != '\0') {
                    pthread_mutex_unlock((pthread_mutex_t *)(puVar14 + 4));
                  }
                }
              }
              puVar10 = (undefined8 *)FUN_0039f400(lVar11);
              iVar4 = FUN_002bb760(uVar15,puVar14,1,&local_48);
              if (iVar4 == 0) {
                lVar11 = FUN_00393820(lVar11);
                if (lVar11 == lVar9) {
                  iVar4 = FUN_00392b60(puVar10,local_48,0);
                }
                else {
                  FUN_003942c0(auStack_40,puVar10);
                  FUN_003942c0(auStack_20,local_48);
                  iVar8 = FUN_00398980(auStack_20,auStack_40);
                  iVar4 = 0;
                  if (iVar8 != 0) {
                    iVar4 = 3;
                  }
                }
                if (local_48 != (undefined8 *)0x0) {
                  piVar1 = (int *)(local_48 + 1);
                  do {
                    iVar8 = *piVar1;
                    cVar3 = '\x01';
                    bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                    if (bVar2) {
                      *piVar1 = iVar8 + -1;
                      cVar3 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar3 != '\0');
                  if (iVar8 + -1 == 0) {
                    DataMemoryBarrier(3,3);
                    (*(code *)*local_48)();
                  }
                }
                if (iVar4 == 0) {
                  FUN_002bd340(lVar13 + 0x70,puVar14);
                  FUN_002bda20(param_1 + 0x38,lVar13 + 0x70);
                }
              }
              if (puVar10 != (undefined8 *)0x0) {
                piVar1 = (int *)(puVar10 + 1);
                do {
                  iVar8 = *piVar1;
                  cVar3 = '\x01';
                  bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar2) {
                    *piVar1 = iVar8 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                if (iVar8 + -1 == 0) {
                  DataMemoryBarrier(3,3);
                  (*(code *)*puVar10)(puVar10);
                }
              }
              piVar1 = (int *)(puVar14 + 1);
              do {
                iVar8 = *piVar1;
                cVar3 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar2) {
                  *piVar1 = iVar8 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (iVar8 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar14)(puVar14);
              }
              *(uint *)(lVar13 + 0x68) = *(uint *)(lVar13 + 0x68) | 0x40000;
              *(uint *)(param_1 + 0x5d0) = *(uint *)(param_1 + 0x5d0) | 0x40000;
            }
          }
        }
      }
      lVar11 = *(long *)(param_1 + 0x20);
      *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 1;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
      pthread_mutex_unlock((pthread_mutex_t *)(lVar11 + 0x18));
      return iVar4;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(*(long *)(param_1 + 0x20) + 0x18));
  }
  return 0;
}

