// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002c1ca0
// address: 0x2c1ca0
// body: available
// range: 0x2c1ca0-0x2c1e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002c1ca0(undefined8 *param_1,long param_2,long *param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long local_8;
  
  local_8 = 0;
  uVar11 = *(undefined8 *)(param_2 + 0x10);
  uVar12 = *(undefined8 *)(param_2 + 8);
  if (param_4 == 1) {
    lVar10 = FUN_00356fe0(*param_1);
    iVar6 = 2;
    if (((lVar10 == 0) || (lVar13 = FUN_003530c0(*param_1), lVar13 == 0)) ||
       (iVar7 = FUN_003570a0(lVar10,1,FUN_002c1b60,lVar13), iVar7 != 0)) goto LAB_002c1d30;
    piVar1 = (int *)(lVar13 + 0x28);
    do {
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    uVar9 = *(undefined8 *)(param_2 + 0x28);
    uVar8 = FUN_00322200(*param_1);
    iVar6 = thunk_FUN_00356880(uVar9,uVar8,uVar11,uVar12,lVar10,&local_8,1);
    if (iVar6 == 0) {
      iVar6 = FUN_00355980(*(undefined8 *)(param_2 + 0x28));
      bVar4 = true;
      if (iVar6 != 0) goto LAB_002c1e7c;
      *param_3 = lVar13;
      bVar5 = false;
      goto LAB_002c1df8;
    }
    do {
      iVar7 = *piVar1 + -1;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar7;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
    uVar9 = *(undefined8 *)(param_2 + 0x28);
    uVar8 = FUN_00322200();
    lVar10 = 0;
    iVar6 = thunk_FUN_00356880(uVar9,uVar8,uVar11,uVar12,0,&local_8,1);
    if (iVar6 != 0) goto LAB_002c1d30;
    iVar6 = FUN_00355980(*(undefined8 *)(param_2 + 0x28));
    if (iVar6 == 0) {
      lVar10 = 0;
      *param_3 = local_8;
      goto LAB_002c1d30;
    }
    bVar4 = false;
    lVar10 = 0;
    lVar13 = 0;
LAB_002c1e7c:
    bVar5 = true;
LAB_002c1df8:
    if (local_8 != 0) {
      piVar1 = (int *)(local_8 + 0x28);
      do {
        iVar7 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(local_8 + 0x20))(local_8 + 0x20);
      }
    }
    if ((!bVar4) || (!bVar5)) goto LAB_002c1d30;
    piVar1 = (int *)(lVar13 + 0x28);
    do {
      iVar7 = *piVar1 + -1;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar7;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  if (iVar7 == 0) {
    DataMemoryBarrier(3,3);
    (**(code **)(lVar13 + 0x20))(lVar13 + 0x20);
  }
LAB_002c1d30:
  FUN_00357120(lVar10);
  return iVar6;
}

