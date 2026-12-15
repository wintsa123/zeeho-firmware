// 功能：功能未能确认；可见对 osup_mutex_static_get、DataMemoryBarrier 的调用。
// rea decompile_all
// name: eglBindTexImage
// address: 0x311c60
// body: available
// range: 0x311c60-0x311ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 eglBindTexImage(undefined8 param_1,long *param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  pthread_mutex_t *__mutex;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  plVar5 = (long *)FUN_00316b80();
  __mutex = (pthread_mutex_t *)osup_mutex_static_get(10);
  if (plVar5 == (long *)0x0) {
    return 0;
  }
  iVar4 = FUN_0030e300(param_1);
  *(int *)(plVar5 + 3) = iVar4;
  if (iVar4 != 0x3000) {
    return 0;
  }
  uVar8 = 0;
  pthread_mutex_lock(__mutex);
  iVar4 = FUN_00313560(param_1,param_2);
  *(int *)(plVar5 + 3) = iVar4;
  if (iVar4 == 0x3000) {
    if (param_3 == 0x3084) {
      if ((((int)param_2[8] == 1) && (lVar6 = *param_2, (*(uint *)(lVar6 + 0x68) & 0x45) != 0)) &&
         ((*(int *)(lVar6 + 0x2c) == 1 || (*(int *)(lVar6 + 0x30) == 1)))) {
        if ((int)param_2[0x13] == 0x305c) {
          uVar8 = 0;
          *(undefined4 *)(plVar5 + 3) = 0x3009;
        }
        else if (((char)param_2[0x35] == '\0') && (*(char *)((long)param_2 + 0x1a5) == '\0')) {
          if (*plVar5 == 0) {
            uVar8 = 1;
          }
          else {
            if ((int)param_2[10] == 1) {
              lVar6 = param_2[0xb];
            }
            else if ((int)param_2[10] == 2) {
              lVar6 = param_2[0xc];
            }
            else {
              lVar6 = 0;
            }
            uVar8 = FUN_00306920(lVar6);
            if ((int)param_2[10] == 1) {
              lVar6 = param_2[0xb];
            }
            else if ((int)param_2[10] == 2) {
              lVar6 = param_2[0xc];
            }
            else {
              lVar6 = 0;
            }
            puVar7 = (undefined8 *)FUN_00306180(lVar6);
            iVar4 = thunk_FUN_002cf9c0(*(undefined8 *)(*plVar5 + 0x18),puVar7,uVar8,
                                       (int)param_2[0x14],*(int *)((long)param_2 + 0x9c) != 0,
                                       param_2 + 0x11);
            if (iVar4 == 0) {
              *(undefined1 *)(param_2 + 0x35) = 1;
              *(undefined1 *)((long)param_2 + 0x1a9) = 1;
              uVar8 = 1;
              lVar6 = FUN_00262760(*(undefined8 *)(*plVar5 + 0x18));
              param_2[0x12] = lVar6;
            }
            else if (iVar4 == 3) {
              uVar8 = 0;
              *(undefined4 *)(plVar5 + 3) = 0x3009;
            }
            else {
              uVar8 = 0;
              *(undefined4 *)(plVar5 + 3) = 0x3003;
            }
            if (puVar7 != (undefined8 *)0x0) {
              piVar1 = (int *)(puVar7 + 1);
              do {
                iVar4 = *piVar1;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar3) {
                  *piVar1 = iVar4 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (iVar4 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar7)(puVar7);
              }
            }
          }
        }
        else {
          uVar8 = 0;
          *(undefined4 *)(plVar5 + 3) = 0x3002;
        }
      }
      else {
        *(undefined4 *)(plVar5 + 3) = 0x300d;
      }
    }
    else {
      *(undefined4 *)(plVar5 + 3) = 0x300c;
    }
    FUN_00313640(param_2);
  }
  pthread_mutex_unlock(__mutex);
  FUN_0030e3c0(param_1);
  return uVar8;
}

