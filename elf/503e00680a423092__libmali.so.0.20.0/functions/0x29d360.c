// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0029d360
// address: 0x29d360
// body: available
// range: 0x29d360-0x29d777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029d360(undefined8 *param_1,int param_2,int param_3,undefined4 param_4,uint param_5,
                 uint param_6)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  int local_4;
  
  local_4 = param_3;
  if (param_2 != 0x8d41) {
    FUN_002b8d80(param_1,1,0x35);
    return;
  }
  uVar13 = 0;
  uVar6 = FUN_002bf940(param_4,*(undefined4 *)(param_1 + 2));
  uVar12 = (ulong)uVar6;
  if ((&DAT_013b73a0)[uVar12 * 4] != 0) {
    uVar13 = (ulong)(uint)(&DAT_013b73a0)[uVar12 * 4] & 0x3fffff | 0x1000000;
  }
  if (uVar6 == 0) {
    FUN_002b8d80(param_1,1,0x22);
    return;
  }
  if ((local_4 != 0) && (cVar5 = FUN_002bb620(param_1,uVar12,uVar13,&local_4), cVar5 == '\0')) {
    return;
  }
  if ((int)param_5 < 0) {
    FUN_002b8d80(param_1,2,0x1e);
    return;
  }
  if ((int)param_6 < 0) {
    FUN_002b8d80(param_1,2,0x1f);
    return;
  }
  if ((0x2000 < (int)param_5) || (0x2000 < (int)param_6)) {
    FUN_002b8d80(param_1,2,0x50);
    return;
  }
  lVar14 = param_1[0x6a4];
  if (lVar14 == 0) {
    FUN_002b8d80(param_1,3,0x65);
    return;
  }
  if (((*(uint *)(param_1 + 0xb5) >> 6 & 1) != 0) &&
     (cVar5 = FUN_00281980(param_1[0x199],lVar14), cVar5 != '\0')) {
    FUN_002b8d80(param_1,3,0xb4);
    return;
  }
  cVar5 = FUN_002bb120(uVar6,param_5,param_6,1);
  if (cVar5 == '\0') {
    FUN_002b8d80(param_1,6,0xa3);
    return;
  }
  lVar1 = lVar14 + 0x38;
  iVar7 = FUN_002baa80(param_1,lVar1,*(uint *)(lVar14 + 0x5d0) >> 0x11 & 1);
  if (iVar7 != 0) {
    FUN_002b8dc0(param_1,iVar7);
    return;
  }
  uVar9 = FUN_002f9ce0(uVar12,param_5,param_6,1,0,0xf < param_5 && 0xf < param_6);
  if (((int)param_5 < 1) || ((int)param_6 < 1)) {
    puVar15 = (undefined8 *)0x0;
    puVar10 = (undefined8 *)0x0;
LAB_0029d530:
    lVar11 = FUN_0029e300(lVar14);
    lVar2 = lVar11 + 0x70;
    *(uint *)(lVar11 + 0x80) = uVar6;
    *(ulong *)(lVar11 + 0x88) = uVar13;
    FUN_002bd340(lVar2,puVar10);
    *(uint *)(lVar11 + 0x90) = param_5;
    *(short *)(lVar11 + 0x98) = (short)local_4;
    *(undefined2 *)(lVar11 + 0x96) = 1;
    *(short *)(lVar11 + 0x94) = (short)param_6;
    FUN_002bd3e0(lVar2,puVar15);
    uVar8 = FUN_002bda20(lVar1,lVar2);
    *(uint *)(lVar11 + 0x68) = *(uint *)(lVar11 + 0x68) & 0xfffdffff;
    *(uint *)(lVar14 + 0x5d0) = *(uint *)(lVar14 + 0x5d0) & 0xfffdffff;
    *(uint *)(lVar11 + 0x68) = *(uint *)(lVar11 + 0x68) | 1;
    *(uint *)(lVar14 + 0x5d0) = *(uint *)(lVar14 + 0x5d0) | 1;
    FUN_0029e380(lVar14,uVar8);
    FUN_0027e0a0(lVar14 + 0x78);
    FUN_0027e0c0(lVar14 + 0x78,1);
    if (puVar10 == (undefined8 *)0x0) goto LAB_0029d608;
  }
  else {
    puVar10 = (undefined8 *)FUN_00393940(*param_1,0xf,param_5,param_6,1,uVar9,0x1d);
    if (puVar10 == (undefined8 *)0x0) {
      FUN_002b8d80(param_1,6,2);
      return;
    }
    iVar7 = FUN_0039f260();
    if (iVar7 == 0) {
      puVar15 = (undefined8 *)0x0;
      if (uVar6 != 0x15) goto LAB_0029d530;
      uVar9 = FUN_002f9ce0(0x13,0,0,1,0,0);
      puVar15 = (undefined8 *)FUN_00393940(*param_1,0xf,param_5,param_6,1,uVar9,0x1d);
      if (puVar15 == (undefined8 *)0x0) {
        FUN_002b8d80(param_1,6,2);
      }
      else {
        iVar7 = FUN_0039f260();
        if ((iVar7 == 0) && (iVar7 = FUN_002bd520(lVar1), iVar7 == 0)) goto LAB_0029d530;
        FUN_002b8dc0(param_1,iVar7);
      }
    }
    else {
      puVar15 = (undefined8 *)0x0;
      FUN_002b8dc0(param_1,iVar7);
    }
  }
  piVar3 = (int *)(puVar10 + 1);
  do {
    iVar7 = *piVar3;
    cVar5 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar3,0x10);
    if (bVar4) {
      *piVar3 = iVar7 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (iVar7 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar10)(puVar10);
  }
LAB_0029d608:
  if (puVar15 != (undefined8 *)0x0) {
    piVar3 = (int *)(puVar15 + 1);
    do {
      iVar7 = *piVar3;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar4) {
        *piVar3 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar7 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar15)(puVar15);
    }
  }
  return;
}

