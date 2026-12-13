// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_002bc0a0
// address: 0x2bc0a0
// body: available
// range: 0x2bc0a0-0x2bc3cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002bc0a0(long param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  puVar10 = (undefined8 *)FUN_003940c0(*(undefined8 *)(param_1 + 0x18),param_4);
  if (puVar10 == (undefined8 *)0x0) {
    return 2;
  }
  iVar7 = *(int *)(param_4 + 0x5c);
  iVar8 = *(int *)(param_2 + 0x5c);
  iVar9 = *(int *)(param_2 + 0x58);
  iVar2 = *(int *)(param_4 + 0x58);
  uVar12 = *(undefined8 *)(param_1 + 0x50);
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x20));
  if ((iVar8 == iVar7) && (iVar9 == iVar2)) {
    iVar7 = FUN_002bb940(uVar12,puVar10,1,param_5,0,0);
    if (iVar7 != 0) goto LAB_002bc1a8;
    uVar11 = *(undefined8 *)(param_2 + 0x50);
    bVar5 = FUN_002fa080(uVar11);
    bVar6 = FUN_002fa0a0(uVar11);
    if (bVar5 < (bVar6 ^ 1)) {
      iVar7 = FUN_00336580(uVar12,2,0,0,param_2,param_3);
      goto joined_r0x002bc3c4;
    }
    if ((bVar5 != 0) && (iVar7 = FUN_00336580(uVar12,1,0,0,param_2,param_3), iVar7 != 0))
    goto LAB_002bc1a8;
    if (bVar6 != 0) {
      iVar7 = FUN_00336580(uVar12,0,0,0,param_2,param_3);
      goto joined_r0x002bc3c4;
    }
  }
  else {
    iVar7 = FUN_002bb940(uVar12,puVar10,0,param_5,0,0);
    if (iVar7 != 0) goto LAB_002bc1a8;
    uVar11 = *(undefined8 *)(param_2 + 0x50);
    local_20 = 0;
    local_1c = 0;
    local_10 = 0;
    local_c = 0;
    local_18 = iVar9;
    local_14 = iVar8;
    local_8 = iVar9;
    local_4 = iVar8;
    bVar5 = FUN_002fa080(uVar11);
    bVar6 = FUN_002fa0a0(uVar11);
    if (bVar5 < (bVar6 ^ 1)) {
      iVar7 = FUN_0032f6a0(uVar12,param_2,2,param_3,&local_10,&local_20);
    }
    else if ((bVar5 == 0) ||
            (iVar7 = FUN_0032f6a0(uVar12,param_2,1,param_3,&local_10,&local_20), iVar7 == 0)) {
      if (bVar6 == 0) goto LAB_002bc190;
      iVar7 = FUN_0032f6a0(uVar12,param_2,0,param_3,&local_10,&local_20);
    }
joined_r0x002bc3c4:
    if (iVar7 != 0) goto LAB_002bc1a8;
  }
LAB_002bc190:
  iVar7 = FUN_0032fa00(uVar12,0,1);
LAB_002bc1a8:
  iVar8 = FUN_00337100(uVar12,2,0,0,0,0,0,0);
  iVar9 = FUN_00337100(uVar12,1,0,0,0,0,0,0);
  if (iVar9 != 0) {
    iVar8 = iVar9;
  }
  iVar9 = FUN_00337100(uVar12,0,0,0,0,0,0,0);
  if (iVar9 != 0) {
    iVar8 = iVar9;
  }
  if (iVar7 != 0) {
    iVar8 = iVar7;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x20));
  piVar1 = (int *)(puVar10 + 1);
  do {
    iVar7 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar7 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar7 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar10)(puVar10);
  }
  return iVar8;
}

