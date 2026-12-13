// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_00356adc
// address: 0x356adc
// body: available
// range: 0x356adc-0x356adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00356adc(undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  void *pvVar6;
  int iStack_8;
  int iStack_4;
  
  if (param_2 == 0) {
    pvVar6 = (void *)FUN_003a4300(param_1[4] + 0x811d8);
    if (pvVar6 != (void *)0x0) {
      memset(pvVar6,0,0xa20);
      *(undefined1 *)((long)pvVar6 + 0x8c) = 4;
      *(undefined4 *)((long)pvVar6 + 0x30) = 1;
      *(undefined8 *)((long)pvVar6 + 0x38) = 0;
      if ((DAT_0140ff90 & 0x7f) == 0) {
        *(undefined1 *)((long)pvVar6 + 0xa1c) = 0;
      }
      else {
        FUN_003b4b00(pvVar6);
        *(undefined1 *)((long)pvVar6 + 0xa1c) = 0;
        if ((DAT_0140ff90 & 0x7f) != 0) {
          FUN_003b4ba0(pvVar6,0x1a);
        }
      }
      do {
        iVar5 = *(int *)(param_1 + 1);
        if (iVar5 == 0) {
          FUN_00356140(pvVar6);
          return 3;
        }
        piVar1 = (int *)(param_1 + 1);
        do {
          iVar2 = *piVar1;
          if (iVar2 != iVar5) break;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar5 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        iStack_4 = iVar5;
        if (iVar2 != iVar5) {
          iStack_4 = iVar2;
        }
      } while (iVar5 != iStack_4);
      iVar5 = FUN_003564a0(param_1,pvVar6,0,0,param_4,param_5);
      do {
        iVar2 = *piVar1 + -1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
joined_r0x00356d30:
      if (iVar2 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*param_1)(param_1);
        return iVar5;
      }
      return iVar5;
    }
  }
  else {
    pvVar6 = (void *)FUN_003a4300(param_1[4] + 0x811d8);
    if (pvVar6 != (void *)0x0) {
      memset(pvVar6,0,0xa20);
      *(undefined1 *)((long)pvVar6 + 0x8c) = 1;
      *(undefined4 *)((long)pvVar6 + 0x30) = 1;
      *(undefined8 *)((long)pvVar6 + 0x38) = 0;
      if ((DAT_0140ff90 & 0x7f) != 0) {
        FUN_003b4b00(pvVar6);
      }
      *(undefined1 *)((long)pvVar6 + 0xa1c) = 0;
      iVar5 = FUN_00355f40(pvVar6,param_2,param_3,1,0);
      if (iVar5 != 0) {
        FUN_00356140(pvVar6);
        return iVar5;
      }
      do {
        iVar5 = *(int *)(param_1 + 1);
        if (iVar5 == 0) {
          FUN_00356140(pvVar6);
          return 3;
        }
        piVar1 = (int *)(param_1 + 1);
        do {
          iVar2 = *piVar1;
          if (iVar2 != iVar5) break;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar5 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        iStack_8 = iVar5;
        if (iVar2 != iVar5) {
          iStack_8 = iVar2;
        }
      } while (iVar5 != iStack_8);
      iVar5 = FUN_003564a0(param_1,pvVar6,0,0,param_4,param_5);
      do {
        iVar2 = *piVar1 + -1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      goto joined_r0x00356d30;
    }
  }
  return 2;
}

