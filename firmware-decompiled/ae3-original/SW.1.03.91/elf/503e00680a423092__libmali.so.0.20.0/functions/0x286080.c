// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_00286080
// address: 0x286080
// body: available
// range: 0x286080-0x2862df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x286190 to 0x28bf60 FUN_0028bf60 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x28624c to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00286080(long param_1,int param_2)

{
  int *piVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  
  lVar5 = FUN_002e58e0();
  if ((*(char *)(lVar5 + 0xc1) != '\0') && (uVar8 = 0xe2, *(char *)(lVar5 + 0xc0) == '\0')) {
LAB_00286238:
    FUN_002b8d80(param_1,3,uVar8);
    return;
  }
  if (param_2 == 0) {
    FUN_003607c0(param_1 + 0x667d0,0);
    puVar6 = *(undefined8 **)(param_1 + 0xdc28);
    if (puVar6 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar6 + 1);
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
        (*(code *)*puVar6)();
      }
    }
    puVar6 = *(undefined8 **)(param_1 + 0xdc30);
    if (puVar6 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar6 + 1);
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
        (*(code *)*puVar6)();
      }
    }
    *(undefined8 *)(param_1 + 0xdc28) = 0;
    *(undefined8 *)(param_1 + 0xdc30) = 0;
    return;
  }
  puVar6 = (undefined8 *)FUN_00295600(param_1,param_2,1);
  if (puVar6 == (undefined8 *)0x0) {
    return;
  }
  if (*(int *)(puVar6 + 2) != *(int *)(puVar6[4] + 0x10)) {
    __mutex = (pthread_mutex_t *)(puVar6[4] + 0x18);
    pthread_mutex_lock(__mutex);
    FUN_00295420(puVar6);
    pthread_mutex_unlock(__mutex);
    *(int *)(puVar6 + 8) = *(int *)(param_1 + 0x13a48) + -1;
  }
  puVar9 = (undefined8 *)puVar6[7];
  if (puVar9 == (undefined8 *)0x0) {
    piVar1 = (int *)(puVar6 + 1);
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
      (*(code *)*puVar6)(puVar6);
      uVar8 = 8;
    }
    else {
      uVar8 = 8;
    }
    goto LAB_00286238;
  }
  puVar7 = *(undefined8 **)(param_1 + 0xdc28);
  if (puVar7 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar7 + 1);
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
      (*(code *)*puVar7)();
    }
  }
  *(undefined8 **)(param_1 + 0xdc28) = puVar6;
  if ((puVar9[7] == 0) || (*(char *)(puVar9[0x4c] + 0xdc) == '\0')) {
LAB_00286134:
    puVar6 = *(undefined8 **)(param_1 + 0xdc30);
    if (puVar6 == (undefined8 *)0x0) goto LAB_0028615c;
  }
  else {
    puVar6 = *(undefined8 **)(param_1 + 0xdc30);
    if (puVar6 != puVar9) {
      FUN_003607c0(param_1 + 0x667d0);
      goto LAB_00286134;
    }
  }
  piVar1 = (int *)(puVar6 + 1);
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
    (*(code *)*puVar6)();
  }
LAB_0028615c:
  piVar1 = (int *)(puVar9 + 1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  *(undefined8 **)(param_1 + 0xdc30) = puVar9;
  FUN_0028bf60(param_1,puVar9);
  return;
}

