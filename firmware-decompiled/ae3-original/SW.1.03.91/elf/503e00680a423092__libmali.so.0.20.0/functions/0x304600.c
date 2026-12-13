// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00304600
// address: 0x304600
// body: available
// range: 0x304600-0x30481f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00304600(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 local_10;
  long local_8;
  
  local_10 = param_2;
  lVar6 = FUN_00380fa0(param_1,param_5,0,0);
  if (lVar6 == 0) {
    return 0;
  }
  FUN_003813a0(lVar6,1);
  iVar5 = FUN_00381080(lVar6,param_1,param_4,&local_10,param_3);
  if (((iVar5 != 0) || (iVar5 = FUN_00381b60(param_1,lVar6,0), iVar5 != 0)) ||
     (cVar4 = FUN_00381320(lVar6), cVar4 == '\0')) {
    FUN_00381040(lVar6);
    return 0;
  }
  local_8 = 0;
  lVar7 = FUN_003797c0(param_1);
  if (lVar7 != 0) {
    FUN_00379840(lVar7,lVar6);
    FUN_00379960(lVar7,1);
    iVar5 = FUN_00379cc0(param_1,lVar7,&local_8,0);
    if (((iVar5 != 0) || (cVar4 = FUN_003799e0(lVar7), cVar4 == '\0')) || (local_8 == 0)) {
      FUN_003792a0(local_8);
      local_8 = 0;
    }
    FUN_00379700(lVar7);
  }
  lVar7 = local_8;
  FUN_00381040(lVar6);
  if (lVar7 == 0) {
    return 0;
  }
  puVar8 = (undefined8 *)FUN_0037afc0(param_1,lVar7);
  if (puVar8 != (undefined8 *)0x0) {
    lVar6 = FUN_00377d40(param_1);
    if (lVar6 == 0) {
      piVar1 = (int *)(puVar8 + 1);
      do {
        iVar5 = *piVar1;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar8)(puVar8);
        goto LAB_00304764;
      }
    }
    else {
      FUN_00377dc0(lVar6,puVar8);
      piVar1 = (int *)(puVar8 + 1);
      do {
        iVar5 = *piVar1;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar8)(puVar8);
      }
      iVar5 = FUN_00377e60(lVar6);
      if (iVar5 == 0) goto LAB_00304764;
      piVar1 = (int *)(lVar6 + 0x48);
      do {
        iVar5 = *piVar1;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) {
        DataMemoryBarrier(3,3);
        puVar8 = (undefined8 *)(lVar6 + 0x40);
        lVar2 = lVar6 + 0x40;
        lVar6 = 0;
        (*(code *)*puVar8)(lVar2);
        goto LAB_00304764;
      }
    }
  }
  lVar6 = 0;
LAB_00304764:
  FUN_003792a0(lVar7);
  return lVar6;
}

