// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0027b100
// address: 0x27b100
// body: available
// range: 0x27b100-0x27b2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27b19c to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x27b20c to 0x27ec40 FUN_0027ec40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x27b238 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027b100(long param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined1 auVar8 [16];
  
  piVar5 = (int *)FUN_0027e360();
  if (piVar5 == (int *)0x0) {
    return;
  }
  uVar6 = 0x5f;
  if (*piVar5 == 0) {
LAB_0027b184:
    FUN_002b8d80(param_1,3,uVar6);
    return;
  }
  if (((*(uint *)(param_1 + 0x5a8) >> 6 & 1) != 0) && (*(int **)(param_1 + 0xcc8) == piVar5)) {
    uVar6 = 0xb4;
    goto LAB_0027b184;
  }
  iVar4 = FUN_0027e280(param_3,0,*(int *)(param_1 + 0x10) == 1);
  if (iVar4 == 0) {
    uVar6 = 0x61;
    if (0x1b < param_3 - 0x8ce4U) {
LAB_0027b220:
      FUN_002b8d80(param_1,1,uVar6);
      return;
    }
    goto LAB_0027b184;
  }
  if (param_5 == 0) {
    puVar7 = (undefined8 *)0x0;
  }
  else {
    if (param_4 != 0x8d41) {
      uVar6 = 100;
      goto LAB_0027b220;
    }
    auVar8 = FUN_0029df40(param_1,param_5);
    puVar7 = auVar8._0_8_;
    uVar6 = 99;
    if (puVar7 == (undefined8 *)0x0) goto LAB_0027b184;
    FUN_0029e260(puVar7,auVar8._8_8_,99);
  }
  if (iVar4 == 3) {
    iVar4 = FUN_00281540(piVar5,1,puVar7,param_2 != 0x8ca8);
    if (iVar4 == 0) {
      iVar4 = FUN_00281540(piVar5,2,puVar7,param_2 != 0x8ca8);
      goto joined_r0x0027b2a0;
    }
  }
  else {
    iVar4 = FUN_00281540(piVar5,iVar4,puVar7,param_2 != 0x8ca8);
joined_r0x0027b2a0:
    if (iVar4 == 0) goto LAB_0027b1d0;
  }
  FUN_002b8dc0(param_1,iVar4);
LAB_0027b1d0:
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
  FUN_0027ec40(param_1 + 0xcb8,piVar5);
  return;
}

