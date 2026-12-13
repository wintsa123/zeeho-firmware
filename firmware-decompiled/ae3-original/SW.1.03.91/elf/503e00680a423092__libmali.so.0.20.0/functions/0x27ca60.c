// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0027ca60
// address: 0x27ca60
// body: available
// range: 0x27ca60-0x27cdcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027ca60(long param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint param_6,
                 int param_7)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  uint uVar12;
  int iVar13;
  int local_24;
  undefined4 local_20;
  uint local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  bVar4 = param_5 != 0;
  if ((bVar4) && (param_4 == 0x9100)) {
    FUN_002b8d80(param_1,1,0x60);
    return;
  }
  local_24 = param_7;
  if (bVar4) {
    if (param_4 == 0xde1) {
      iVar13 = 0;
LAB_0027cc44:
      if (((int)param_6 < 0) || (0xd < (int)param_6)) {
LAB_0027ccec:
        FUN_002b8d80(param_1,2,0x4d);
        return;
      }
LAB_0027cc50:
      uVar12 = 0;
    }
    else {
      uVar12 = param_4 - 0x8515;
      if (5 < uVar12) {
        if (*(int *)(param_1 + 0x10) == 0) {
LAB_0027cd08:
          FUN_002b8d80(param_1,1,0x60);
          return;
        }
        if (param_4 != 0x9100) {
          if (param_4 != 0x8d65) goto LAB_0027cd08;
          bVar4 = false;
          iVar13 = 2;
          goto LAB_0027cc44;
        }
        if (((int)param_6 < 0) || (param_6 != 0)) goto LAB_0027ccec;
        iVar13 = 5;
        bVar4 = true;
        goto LAB_0027cc50;
      }
      if (((int)param_6 < 0) || (0xc < (int)param_6)) goto LAB_0027ccec;
      iVar13 = 1;
    }
    puVar7 = (undefined8 *)FUN_002cf920(param_1,param_5);
    if (puVar7 == (undefined8 *)0x0) {
      FUN_002b8d80(param_1,3,0x42);
      return;
    }
    switch(*(undefined4 *)(puVar7 + 7)) {
    case 0:
      if (iVar13 != 0) goto switchD_0027cd30_caseD_7;
      break;
    case 1:
      if (iVar13 == 0) goto switchD_0027cd30_caseD_7;
      break;
    case 2:
      if ((bVar4) || (param_3 != 0x8ce0)) goto switchD_0027cd30_caseD_7;
      break;
    case 5:
      if (iVar13 != 5) goto switchD_0027cd30_caseD_7;
      break;
    case 7:
    case 8:
switchD_0027cd30_caseD_7:
      uVar11 = 0x60;
      uVar9 = 3;
      goto LAB_0027cd54;
    }
    cVar5 = FUN_002d38c0(puVar7);
    if (cVar5 == '\0') {
      uVar11 = 3;
      uVar9 = 6;
LAB_0027cd54:
      FUN_002b8d80(param_1,uVar9,uVar11);
      piVar1 = (int *)(puVar7 + 1);
      do {
        iVar13 = *piVar1 + -1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar13;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      goto joined_r0x0027cd78;
    }
    if (local_24 == 0) goto LAB_0027cb98;
LAB_0027cb04:
    uVar10 = 0;
    if (DAT_013b73c0 != 0) {
      uVar10 = (ulong)DAT_013b73c0 & 0x3fffff | 0x1000000;
    }
    uVar8 = 2;
    if ((((*(ushort *)((long)puVar7 + 0x5a2) == 0) ||
         (bVar2 = *(byte *)((long)puVar7 + 0x5a1), bVar2 <= uVar12)) ||
        (*(byte *)(puVar7 + 0xb4) <= param_6)) ||
       (uVar3 = uVar12 + param_6 * bVar2,
       (uint)*(ushort *)((long)puVar7 + 0x5a2) * (uint)*(byte *)(puVar7 + 0xb4) * (uint)bVar2 <=
       uVar3)) {
      cVar5 = FUN_002bb620(param_1,2,uVar10,&local_24);
    }
    else {
      lVar6 = *(long *)(puVar7[0xb6] + (ulong)uVar3 * 8);
      if (lVar6 != 0) {
        uVar8 = *(undefined4 *)(lVar6 + 0x10);
        uVar10 = *(ulong *)(lVar6 + 0x18);
      }
      cVar5 = FUN_002bb620(param_1,uVar8,uVar10,&local_24);
    }
    if (cVar5 != '\0') {
      local_4 = *(int *)(param_1 + 0x10) == 1;
      local_20 = 0;
      local_14 = 0;
      local_8 = 0;
      local_18 = uVar12;
      local_10 = param_6;
      local_c = local_24;
      FUN_0027e5a0(param_1,puVar7,param_2,param_3);
    }
  }
  else {
    uVar12 = 0;
    puVar7 = (undefined8 *)0x0;
    if (param_7 != 0) goto LAB_0027cb04;
LAB_0027cb98:
    local_4 = *(int *)(param_1 + 0x10) == 1;
    local_20 = 0;
    local_14 = 0;
    local_c = 0;
    local_8 = 0;
    local_18 = uVar12;
    local_10 = param_6;
    FUN_0027e5a0(param_1,puVar7,param_2,param_3);
    if (puVar7 == (undefined8 *)0x0) {
      return;
    }
  }
  piVar1 = (int *)(puVar7 + 1);
  do {
    iVar13 = *piVar1 + -1;
    cVar5 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar13;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
joined_r0x0027cd78:
  if (iVar13 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar7)(puVar7);
    return;
  }
  return;
}

