// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00329240
// address: 0x329240
// body: available
// range: 0x329240-0x3294c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00329240(long *param_1,long param_2,long param_3,uint param_4,undefined4 param_5,
                undefined4 param_6,undefined8 param_7,char param_8,undefined4 param_9,long param_10)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint uVar9;
  long lVar10;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50 [2];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  long local_20 [4];
  
  if (param_8 == '\0') {
    if (*(char *)(param_2 + 0x313) == '\0') {
      uVar9 = *(uint *)(param_3 + 0x58);
      uVar5 = *(uint *)(param_3 + 0x5c);
      local_58 = *(undefined8 *)(param_3 + 0x58);
      uVar7 = 0;
      local_60 = 0;
      switch(param_6) {
      case 0:
        uVar7 = 0xff0000;
        break;
      case 1:
        uVar7 = 0x1000000;
        break;
      case 2:
        uVar7 = 0xf << (ulong)((param_4 & 7) << 2);
        break;
      case 3:
        uVar7 = 0x1ff0000;
      }
      local_3c = 0.0;
      local_40 = 0.0;
      *(uint *)(param_10 + 0x14) = *(uint *)(param_10 + 0x14) | uVar7;
    }
    else {
      uVar9 = *(uint *)(param_2 + 0x2f0);
      local_40 = (float)*(uint *)(param_2 + 0x2e8);
      uVar5 = *(uint *)(param_2 + 0x2f4);
      local_3c = (float)*(uint *)(param_2 + 0x2ec);
      local_60 = *(undefined8 *)(param_2 + 0x2e8);
      local_58 = *(undefined8 *)(param_2 + 0x2f0);
    }
  }
  else {
    uVar9 = *(uint *)((long)param_1 + 0xdc);
    local_3c = 0.0;
    local_60 = 0;
    uVar5 = *(uint *)(param_1 + 0x1c);
    local_58 = *(undefined8 *)((long)param_1 + 0xdc);
    local_40 = 0.0;
  }
  local_30 = (float)uVar9;
  local_34 = (float)uVar5;
  lVar10 = 0;
  local_38 = local_40;
  local_2c = local_3c;
  local_28 = local_30;
  local_24 = local_34;
  FUN_003942c0(local_20,param_3);
  local_50[0] = 0;
  local_50[1] = 0;
  iVar6 = FUN_003320e0(param_1 + 0xd3,param_2,param_1 + 0x19,local_20,param_4,param_5,param_6,
                       &local_60,&local_40,param_10,*param_1 + 8,0,param_9,local_50);
  do {
    puVar8 = *(undefined8 **)((long)local_50 + lVar10);
    if (puVar8 != (undefined8 *)0x0) {
      if (iVar6 == 0) {
        iVar6 = FUN_00324580(param_1,1,0,puVar8,0,0);
        puVar8 = *(undefined8 **)((long)local_50 + lVar10);
      }
      if (puVar8 != (undefined8 *)0x0) {
        piVar1 = (int *)(puVar8 + 1);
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
          (*(code *)*puVar8)(puVar8);
        }
      }
    }
    lVar10 = lVar10 + 8;
  } while (lVar10 != 0x10);
  if ((iVar6 == 0) && (local_20[0] != 0)) {
    iVar6 = FUN_00324580(param_1,1,0,local_20[0],param_7,0);
    FUN_00331fc0(param_6);
  }
  return iVar6;
}

