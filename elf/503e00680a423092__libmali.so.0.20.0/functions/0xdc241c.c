// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00dc241c
// address: 0xdc241c
// body: available
// range: 0xdc241c-0xdc2877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00dc241c(long param_1,undefined8 param_2,ulong *param_3,byte param_4,ulong *param_5,
                 undefined8 *param_6,ulong param_7)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  ulong *puVar12;
  int iVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong *puVar16;
  long local_20;
  ulong local_18;
  ulong *local_10;
  long local_8;
  
  uVar14 = (ulong)param_4;
  plVar11 = (long *)*param_6;
  lVar9 = (long)((param_7 & 0xffffffff) * 0x10) >> 4;
  plVar4 = plVar11;
  while (0 < lVar9) {
    lVar5 = lVar9 >> 1;
    lVar6 = lVar5;
    if (param_5 < (ulong *)plVar4[lVar5 * 2]) {
      while( true ) {
        lVar5 = lVar6 >> 1;
        if (lVar6 == 0) goto LAB_00dc249c;
        if ((ulong *)plVar4[lVar5 * 2] <= param_5) break;
        lVar6 = lVar5;
      }
    }
    else {
      lVar6 = lVar9;
    }
    plVar4 = plVar4 + lVar5 * 2 + 2;
    lVar9 = (lVar6 - lVar5) + -1;
  }
LAB_00dc249c:
  if (plVar11 != plVar4) {
    if (param_5 == (ulong *)plVar4[-2]) {
      plVar4 = plVar4 + -2;
    }
  }
  if ((plVar4 == plVar11 + (param_7 & 0xffffffff) * 2) || (param_5 != (ulong *)*plVar4)) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x13bc658,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        DAT_013bc658 = DAT_013bc658 + 1;
      }
    } while (cVar1 != '\0');
    if (DAT_013bc65c == '\0') {
      FUN_01002ae4();
    }
    local_20 = FUN_00dc14d8(param_1,param_3,uVar14,param_5 + 5,param_5,param_2);
    local_10 = param_5;
    local_8 = local_20;
    FUN_00dbfa50(param_6,&local_10);
    uVar3 = (uint)local_20;
  }
  else {
    local_10 = (ulong *)plVar4[1];
    if (((ulong)local_10 & 7) != 0) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x13bc6f8,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          DAT_013bc6f8 = DAT_013bc6f8 + 1;
        }
      } while (cVar1 != '\0');
      if (DAT_013bc6fc == '\0') {
        FUN_01002ae4();
        lVar9 = plVar4[1];
      }
      else {
        lVar9 = plVar4[1];
      }
      return lVar9;
    }
    lVar9 = FUN_00bbd21c(plVar4 + 1);
    if (lVar9 == 0) {
      puVar16 = param_5 + 5;
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x13bc658,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          DAT_013bc658 = DAT_013bc658 + 1;
        }
      } while (cVar1 != '\0');
      if (DAT_013bc65c == '\0') {
        FUN_01002ae4();
      }
    }
    else {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x13bc638,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          DAT_013bc638 = DAT_013bc638 + 1;
        }
      } while (cVar1 != '\0');
      if (DAT_013bc63c == '\0') {
        FUN_01002ae4();
      }
      lVar9 = FUN_00bbd21c(plVar4 + 1);
      puVar16 = (ulong *)(lVar9 + 0x18);
      if (puVar16 == (ulong *)0x0) {
        lVar9 = 0;
      }
      FUN_00dbdb68(param_1 + 0x60,lVar9,uVar14 << 2 | *param_3 & 0xfffffffffffffffb);
    }
    local_20 = FUN_00dc14d8(param_1,param_3,uVar14,puVar16,param_5,param_2);
    plVar4[1] = local_20;
    uVar3 = (uint)local_20;
  }
  if (1 < (uVar3 & 7) - 1) {
    return local_20;
  }
  local_18 = FUN_00bbd21c(&local_20);
  uVar8 = *param_3;
  uVar3 = *(uint *)(param_1 + 0x70);
  lVar9 = *(long *)(param_1 + 0x60);
  if (uVar3 == 0) {
LAB_00dc27f8:
    uVar3 = uVar3 * 2;
LAB_00dc27fc:
    FUN_00dc223c(param_1 + 0x60,uVar3);
    FUN_00dc09e0(param_1 + 0x60,&local_18,&local_10);
    iVar13 = *(int *)(param_1 + 0x68) + 1;
    puVar15 = local_10;
  }
  else {
    uVar7 = ((uint)(local_18 >> 4) & 0xfffffff ^ (uint)local_18 >> 9) & uVar3 - 1;
    puVar12 = (ulong *)(lVar9 + (ulong)uVar7 * 0x48);
    uVar10 = *(ulong *)(lVar9 + (ulong)uVar7 * 0x48);
    puVar16 = puVar12 + 1;
    puVar15 = puVar12;
    if (local_18 == uVar10) goto LAB_00dc259c;
    if (uVar10 != 0xfffffffffffffff8) {
      iVar13 = 1;
      puVar12 = (ulong *)0x0;
      do {
        uVar7 = uVar7 + iVar13 & uVar3 - 1;
        if ((puVar12 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar12 = puVar15;
        }
        iVar13 = iVar13 + 1;
        puVar15 = (ulong *)(lVar9 + (ulong)uVar7 * 0x48);
        uVar10 = *(ulong *)(lVar9 + (ulong)uVar7 * 0x48);
        if (local_18 == uVar10) {
          puVar16 = puVar15 + 1;
          goto LAB_00dc259c;
        }
      } while (uVar10 != 0xfffffffffffffff8);
      if (puVar12 == (ulong *)0x0) {
        puVar12 = puVar15;
      }
    }
    iVar13 = *(int *)(param_1 + 0x68) + 1;
    if (uVar3 * 3 <= (uint)(iVar13 * 4)) goto LAB_00dc27f8;
    puVar15 = puVar12;
    if ((uVar3 - *(int *)(param_1 + 0x6c)) - iVar13 <= uVar3 >> 3) goto LAB_00dc27fc;
  }
  *(int *)(param_1 + 0x68) = iVar13;
  if (*puVar15 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
  }
  puVar16 = puVar15 + 1;
  *puVar15 = local_18;
  puVar15[1] = (ulong)(puVar15 + 5);
  puVar15[2] = (ulong)(puVar15 + 5);
  *(undefined4 *)(puVar15 + 3) = 4;
  *(undefined4 *)((long)puVar15 + 0x1c) = 0;
  *(undefined4 *)(puVar15 + 4) = 0;
LAB_00dc259c:
  plVar4 = (long *)FUN_005deaf0(puVar16,uVar14 << 2 | uVar8 & 0xfffffffffffffffb);
  if (puVar15[1] == puVar15[2]) {
    plVar11 = (long *)(puVar15[1] + (ulong)*(uint *)((long)puVar16 + 0x14) * 8);
  }
  else {
    plVar11 = (long *)(puVar15[2] + (ulong)(uint)puVar16[2] * 8);
  }
  for (; (plVar4 != plVar11 && (*plVar4 + 2U < 2)); plVar4 = plVar4 + 1) {
  }
  return local_20;
}

