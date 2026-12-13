// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00349c60
// address: 0x349c60
// body: available
// range: 0x349c60-0x349ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00349c60(uint *param_1,long param_2,long *param_3,char param_4,char param_5,long param_6,
                long param_7,undefined8 param_8,long param_9,undefined4 *param_10,
                undefined4 *param_11)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  char local_b1;
  undefined4 local_b0;
  undefined4 local_ac;
  long local_a8 [13];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  lVar9 = *(long *)(*(long *)(param_2 + 0x10) + 1000);
  uVar8 = *(uint *)(lVar9 + 0xa8);
  uVar11 = 0;
  if (uVar8 != 0) {
    do {
      uVar1 = uVar11 + 1;
      lVar10 = 0;
      if (uVar11 < uVar8) {
        lVar10 = *(long *)(lVar9 + 0xb0) + (ulong)uVar11 * 0x48;
      }
      uVar5 = FUN_0037c260(lVar9 + 0x80,uVar11);
      FUN_0037bd80(param_2,lVar10,uVar5);
      uVar8 = *(uint *)(lVar9 + 0xa8);
      uVar11 = uVar1;
    } while (uVar1 < uVar8);
  }
  lVar9 = FUN_00377d40(*(undefined8 *)(param_1 + 0x12b8));
  if (lVar9 == 0) {
    iVar6 = 2;
    goto LAB_00349e48;
  }
  FUN_00377dc0(lVar9,param_2);
  iVar6 = FUN_00377e60(lVar9);
  if (iVar6 == 0) {
    FUN_003607c0(param_1 + 0x1a,lVar9);
    lVar10 = *param_3;
    if (lVar10 != 0) goto LAB_00349d40;
    *param_3 = lVar9;
  }
  else {
    lVar10 = *param_3;
    if (lVar10 == 0) {
      *param_3 = lVar9;
      goto LAB_00349e48;
    }
LAB_00349d40:
    piVar2 = (int *)(lVar10 + 0x48);
    do {
      iVar7 = *piVar2;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar4) {
        *piVar2 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(lVar10 + 0x40))(lVar10 + 0x40);
    }
    *param_3 = lVar9;
    if (iVar6 != 0) goto LAB_00349e48;
  }
  local_a8[2] = 0;
  local_a8[7] = 0;
  local_a8[0xb] = 0;
  uStack_18 = 0;
  local_a8[3] = 0;
  local_a8[4] = 0;
  local_a8[5] = 0;
  local_a8[6] = 0;
  local_a8[9] = 0;
  local_a8[10] = 0;
  local_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  local_a8[0xc] = (long)*param_1;
  local_10 = 0;
  local_a8[1] = 3;
  local_a8[8] = 0x100000000;
  local_20 = 0x100000000;
  if (param_5 != '\0') {
    uStack_28 = 0x1000000;
  }
  if (param_6 != 0) {
    uStack_30 = *(undefined8 *)(param_6 + 0x10);
    local_38 = *(undefined8 *)(param_6 + 8);
  }
  local_b0 = 0;
  local_ac = 0;
  local_b1 = '\0';
  iVar7 = FUN_0035cda0(param_1 + 0x1a,local_a8 + 1,param_9,&local_b0,&local_ac);
  iVar6 = iVar7;
  if (iVar7 != 0) goto LAB_00349e48;
  iVar6 = FUN_003403a0(param_7,local_b0,local_ac,0,param_8,&local_b1);
  if (local_b1 == '\0') {
    if (iVar6 != 0) goto LAB_00349e48;
  }
  else {
    if (iVar6 != 0) goto LAB_00349e48;
    FUN_0034d780(param_7);
  }
  if (*(long *)(param_7 + 0x28) == 0) {
LAB_00349ed0:
    iVar6 = FUN_0034d700(param_7,local_a8);
    lVar9 = local_a8[0];
  }
  else {
    lVar9 = *(long *)(param_7 + 0x28);
    iVar6 = iVar7;
    if (*(char *)(param_7 + 0x20) != '\0') goto LAB_00349ed0;
  }
  *(long *)(param_9 + 0x70) = lVar9;
LAB_00349e48:
  if (param_10 != (undefined4 *)0x0) {
    if (param_4 == '\0') {
      *param_10 = 2;
    }
    else {
      *param_10 = 1;
    }
  }
  if (param_11 != (undefined4 *)0x0) {
    *param_11 = 1;
  }
  return iVar6;
}

