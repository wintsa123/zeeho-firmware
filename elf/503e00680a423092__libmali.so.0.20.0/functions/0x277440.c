// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00277440
// address: 0x277440
// body: available
// range: 0x277440-0x277673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00277440(undefined8 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 uint param_6)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_4 == 0) {
    FUN_0027e5a0(param_1,0,param_2,param_3);
    return;
  }
  if (param_5 < 0) {
    FUN_002b8d80(param_1,2,0x4d);
    return;
  }
  puVar5 = (undefined8 *)FUN_002cf920(param_1,param_4);
  if (puVar5 == (undefined8 *)0x0) {
    FUN_002b8d80(param_1,3,0x42);
    return;
  }
  switch(*(undefined4 *)(puVar5 + 7)) {
  case 3:
    if (0xc < param_5) goto LAB_00277628;
    if (param_6 < 0x1000) goto LAB_00277598;
    goto LAB_00277654;
  case 4:
    break;
  default:
    uVar7 = 0x60;
    uVar6 = 3;
    goto LAB_00277494;
  case 6:
    if (param_5 != 0) goto LAB_00277628;
    goto joined_r0x0027756c;
  case 7:
  }
  if (param_5 < 0xe) {
joined_r0x0027756c:
    if (param_6 < 0x100) {
LAB_00277598:
      FUN_0027e5a0(param_1,puVar5,param_2,param_3);
      piVar1 = (int *)(puVar5 + 1);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 + -1 != 0) {
        return;
      }
      goto LAB_002774bc;
    }
LAB_00277654:
    uVar7 = 0xa1;
    uVar6 = 2;
  }
  else {
LAB_00277628:
    uVar7 = 0x4d;
    uVar6 = 2;
  }
LAB_00277494:
  FUN_002b8d80(param_1,uVar6,uVar7);
  piVar1 = (int *)(puVar5 + 1);
  do {
    iVar2 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar2 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar2 + -1 != 0) {
    return;
  }
LAB_002774bc:
  DataMemoryBarrier(3,3);
  (*(code *)*puVar5)(puVar5);
  return;
}

