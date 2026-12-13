// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00296fe0
// address: 0x296fe0
// body: available
// range: 0x296fe0-0x29722f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00296fe0(long param_1,int param_2,uint param_3,uint *param_4)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 *local_8;
  
  if (param_4 == (uint *)0x0) {
    FUN_002b8d80(param_1,2,0x3d);
    return 0;
  }
  if (((param_2 == 0) || (iVar4 = FUN_0053bac0(param_1 + 0x10280,param_2,&local_8), iVar4 != 0)) ||
     (local_8 == (undefined8 *)0x0)) {
    cVar3 = FUN_00284f20(param_1 + 0xfc48,param_2);
    if (cVar3 == '\0') {
      FUN_002b8d80(param_1,3,0x10b);
      return 0;
    }
    local_8 = (undefined8 *)FUN_002901e0(param_1,param_2);
    if (local_8 == (undefined8 *)0x0) {
LAB_002971a8:
      FUN_002b8d80(param_1,6,1);
      return 0;
    }
    cVar3 = FUN_00284e80(param_1 + 0xfc48,param_2,local_8);
    if (cVar3 == '\0') {
      piVar1 = (int *)(local_8 + 1);
      do {
        iVar4 = *piVar1;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar2) {
          *piVar1 = iVar4 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar4 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*local_8)(local_8);
      }
      goto LAB_002971a8;
    }
  }
  if (param_3 == 0x8b84) {
    *param_4 = *(uint *)(local_8 + 0x1a);
    return 1;
  }
  if (param_3 < 0x8b85) {
    if (param_3 == 0x8b30) {
      lVar5 = local_8[9];
    }
    else if (param_3 < 0x8b31) {
      if (param_3 != 0x8259) goto LAB_002971f4;
      lVar5 = local_8[4];
    }
    else {
      if (param_3 != 0x8b31) {
        if (param_3 == 0x8b83) {
          *param_4 = (uint)*(byte *)(local_8 + 0x18);
          return 1;
        }
LAB_002971f4:
        FUN_002b8d80(param_1,1,0xb);
        return 0;
      }
      lVar5 = local_8[5];
    }
  }
  else if (param_3 == 0x8e87) {
    lVar5 = local_8[7];
  }
  else if (param_3 < 0x8e88) {
    if (param_3 != 0x8dd9) goto LAB_002971f4;
    lVar5 = local_8[8];
  }
  else if (param_3 == 0x8e88) {
    lVar5 = local_8[6];
  }
  else {
    if (param_3 != 0x91b9) goto LAB_002971f4;
    lVar5 = local_8[10];
  }
  if (lVar5 == 0) {
    *param_4 = 0;
    return 1;
  }
  *param_4 = *(uint *)(*(long *)(lVar5 + 0x20) + 0x48);
  return 1;
}

