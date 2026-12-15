// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: eglSurfaceAttrib
// address: 0x314760
// body: available
// range: 0x314760-0x314a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool eglSurfaceAttrib(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  
  lVar6 = FUN_00316b80();
  if (lVar6 == 0) {
    return false;
  }
  iVar5 = FUN_0030e300(param_1);
  *(int *)(lVar6 + 0x18) = iVar5;
  if (iVar5 != 0x3000) {
    return false;
  }
  if (param_2 == (long *)0x1234) {
    iVar5 = 0x3000;
  }
  else if (param_2 == (long *)0x0) {
    iVar5 = 0x300d;
  }
  else {
    iVar5 = 0x300d;
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x128));
    cVar4 = FUN_0053b020(param_1 + 0x60,param_2 + 0x27);
    if (((cVar4 != '\0') && (*(char *)((long)param_2 + 0x1a6) == '\0')) &&
       (((int)param_2[8] != 4 || (iVar5 = 0x300b, *(char *)((long)param_2 + 0x1a7) != '\0')))) {
      plVar1 = param_2 + 0x25;
      do {
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *(int *)plVar1 = (int)*plVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      iVar5 = 0x3000;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x128));
  }
  *(int *)(lVar6 + 0x18) = iVar5;
  bVar3 = false;
  if (iVar5 != 0x3000) goto LAB_00314824;
  if (param_3 == 0x3093) {
    if (param_4 == 0x3094) {
      if ((*(uint *)(*param_2 + 0x70) >> 10 & 1) == 0) {
LAB_003149b8:
        *(undefined4 *)(lVar6 + 0x18) = 0x3009;
        goto LAB_003148b4;
      }
    }
    else if (param_4 != 0x3095) goto LAB_003148a0;
    *(int *)(param_2 + 0xe) = param_4;
LAB_00314918:
    bVar3 = *(int *)(lVar6 + 0x18) == 0x3000;
  }
  else {
    if (param_3 == 0x3099) {
      if (param_4 == 0x309b) {
        if ((*(uint *)(*param_2 + 0x70) >> 9 & 1) == 0) goto LAB_003149b8;
        *(undefined4 *)((long)param_2 + 0x84) = 0x309b;
      }
      else {
        if (param_4 != 0x309a) goto LAB_003148a0;
        *(undefined4 *)((long)param_2 + 0x84) = 0x309a;
      }
      goto LAB_00314918;
    }
    if (param_3 == 0x3083) {
      if ((*(uint *)(*param_2 + 0x68) & 0x45) == 0) {
        *(undefined4 *)(lVar6 + 0x18) = 0x300c;
      }
      else {
        if ((char)param_2[0x35] == '\0') {
          if (param_4 < 0) {
            *(undefined4 *)(param_2 + 0x14) = 0;
          }
          else if (param_4 < 0xe) {
            *(int *)(param_2 + 0x14) = param_4;
          }
          else {
            *(undefined4 *)(param_2 + 0x14) = 0xd;
          }
          goto LAB_00314918;
        }
        bVar3 = true;
      }
    }
    else {
LAB_003148a0:
      *(undefined4 *)(lVar6 + 0x18) = 0x3004;
    }
  }
LAB_003148b4:
  if (param_2 != (long *)0x1234) {
    plVar1 = param_2 + 0x25;
    do {
      iVar5 = (int)*plVar1 + -1;
      cVar4 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar2) {
        *(int *)plVar1 = iVar5;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)param_2[0x24])(param_2 + 0x24);
    }
  }
LAB_00314824:
  FUN_0030e3c0(param_1);
  return bVar3;
}

