// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00277c80
// address: 0x277c80
// body: available
// range: 0x277c80-0x277eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00277c80(undefined8 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  piVar5 = (int *)FUN_0027e360();
  if (piVar5 == (int *)0x0) {
    return;
  }
  if (*piVar5 == 0) {
    FUN_002b8d80(param_1,3,0x5f);
    return;
  }
  if (param_4 == 0) {
    FUN_0027e5a0(param_1,0,param_2,param_3);
    return;
  }
  if ((int)param_5 < 0) {
    FUN_002b8d80(param_1,2,0x4d);
    return;
  }
  puVar6 = (undefined8 *)FUN_002cf920(param_1,param_4);
  if (puVar6 == (undefined8 *)0x0) {
    FUN_002b8d80(param_1,2,0x42);
    return;
  }
  switch(*(undefined4 *)(puVar6 + 7)) {
  case 0:
    if ((*(short *)((long)puVar6 + 0x5a2) != 0) && (*(char *)((long)puVar6 + 0x5a1) != '\0')) {
      bVar1 = *(byte *)(puVar6 + 0xb4);
joined_r0x00277e00:
      if (param_5 < bVar1) goto LAB_00277e28;
    }
    break;
  case 1:
  case 3:
  case 4:
  case 7:
    if ((*(short *)((long)puVar6 + 0x5a2) != 0) && (*(char *)((long)puVar6 + 0x5a1) != '\0')) {
      bVar1 = *(byte *)(puVar6 + 0xb4);
      goto joined_r0x00277e00;
    }
    break;
  default:
    uVar8 = 0x60;
    uVar7 = 3;
    goto LAB_00277d00;
  case 5:
    if (param_5 != 0) break;
LAB_00277e28:
    FUN_0027e5a0(param_1,puVar6,param_2,param_3);
    piVar5 = (int *)(puVar6 + 1);
    do {
      iVar4 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 != 0) {
      return;
    }
    goto LAB_00277d28;
  case 6:
    if (param_5 == 0) goto LAB_00277e28;
    FUN_002b8d80(param_1,2,0x4d);
    piVar5 = (int *)(puVar6 + 1);
    do {
      iVar4 = *piVar5 + -1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar4;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto joined_r0x00277ec0;
  }
  uVar8 = 0x4d;
  uVar7 = 2;
LAB_00277d00:
  FUN_002b8d80(param_1,uVar7,uVar8);
  piVar5 = (int *)(puVar6 + 1);
  do {
    iVar4 = *piVar5 + -1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
    if (bVar3) {
      *piVar5 = iVar4;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
joined_r0x00277ec0:
  if (iVar4 == 0) {
LAB_00277d28:
    DataMemoryBarrier(3,3);
    (*(code *)*puVar6)(puVar6);
  }
  return;
}

