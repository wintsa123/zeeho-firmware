// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: thunk_FUN_002cfb80
// address: 0x262700
// body: available
// range: 0x262700-0x262703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_002cfb80(long param_1,int param_2,uint param_3)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  pthread_mutex_t *__mutex_00;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lStack_8;
  
  lVar8 = *(long *)(param_1 + 0x28);
  __mutex = (pthread_mutex_t *)(lVar8 + 0x800);
  pthread_mutex_lock(__mutex);
  if (param_2 == 0) {
    lVar9 = *(long *)(*(long *)(param_1 + 0x5930) + 0x20);
    lVar8 = *(long *)(lVar9 + 0x58);
  }
  else {
    iVar5 = FUN_0053bac0(lVar8 + 0xe38,param_2,&lStack_8);
    if (iVar5 != 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x2cfd3c);
      (*pcVar4)();
    }
    lVar8 = *(long *)(lStack_8 + 0x58);
    lVar9 = lStack_8;
  }
  if (lVar8 == 0) {
    puVar7 = (undefined8 *)0x0;
    goto LAB_002cfbc4;
  }
  do {
    puVar7 = (undefined8 *)(lVar8 + -0x28);
LAB_002cfbc4:
    if (puVar7 == (undefined8 *)0x0) break;
    if (param_1 == puVar7[3]) goto LAB_002cfbe0;
    lVar8 = puVar7[5];
  } while (lVar8 != 0);
  puVar7 = (undefined8 *)0x0;
LAB_002cfbe0:
  piVar1 = (int *)(puVar7 + 1);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  __mutex_00 = (pthread_mutex_t *)(lVar9 + 0x18);
  pthread_mutex_unlock(__mutex);
  pthread_mutex_lock(__mutex_00);
  if ((*(uint *)(lVar9 + 0x68) & 0x20100) == 0x20100) {
    uVar6 = FUN_00344b00(*(undefined8 *)(*(long *)(puVar7[0xb6] + (ulong)param_3 * 8) + 0x30),0);
    FUN_002d4580(puVar7,param_3);
    FUN_002d2b60(puVar7,1);
    *(int *)(lVar9 + 0x10) = *(int *)(lVar9 + 0x10) + 1;
    if (*(int *)(puVar7 + 2) + 1 == *(int *)(puVar7[4] + 0x10)) {
      *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar7[4] + 0x10);
    }
    pthread_mutex_unlock(__mutex_00);
  }
  else {
    uVar6 = 3;
    pthread_mutex_unlock(__mutex_00);
    if (puVar7 == (undefined8 *)0x0) {
      return 3;
    }
  }
  do {
    iVar5 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = iVar5 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar5 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar7)(puVar7);
    return uVar6;
  }
  return uVar6;
}

