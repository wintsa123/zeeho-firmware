// 功能：功能未能确认；检查 uVar15 与掩码 0x7ffffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00bc8bdc
// address: 0xbc8bdc
// body: available
// range: 0xbc8bdc-0xbc9333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00bc92f0) */
/* WARNING: Type propagation algorithm not settling */

byte FUN_00bc8bdc(long *param_1,long *param_2)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  long *plVar16;
  undefined8 ******ppppppuVar17;
  undefined8 *******pppppppuVar18;
  int iVar19;
  undefined8 ******ppppppuVar20;
  ulong uVar21;
  ulong uVar22;
  undefined1 uStack0000000000000000;
  long local_120;
  long *local_118;
  undefined8 ******local_110;
  undefined8 local_108;
  undefined8 *******local_100;
  ulong local_f8;
  long local_f0;
  undefined8 local_e8;
  undefined1 local_e0;
  
  if (((((char)param_2[2] == 'O') && (lVar10 = param_2[-3], lVar10 != 0)) &&
      (*(char *)(lVar10 + 0x10) == '\0')) &&
     (((*(byte *)(lVar10 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar10 + 0x24) - 0x22U < 4)))) {
    return 0;
  }
  FUN_00ecdb60(param_2);
  local_108 = (long *)FUN_00efe4a4();
  local_f0 = param_1[3];
  local_100 = (undefined8 *******)param_1[2];
  local_f8 = param_1[1];
  local_e8 = 0;
  local_e0 = 1;
  plVar9 = (long *)FUN_00da61d8(param_2,&local_108,0);
  if (plVar9 != (long *)0x0) {
    if (param_2[1] == 0) {
      cVar3 = FUN_00cd1074(param_2,param_1[2]);
      if (cVar3 == '\0') goto LAB_00bc8d30;
    }
    else {
      FUN_00f11284(param_2,plVar9);
      cVar3 = FUN_00cd1074(param_2,param_1[2]);
      if (cVar3 == '\0') goto LAB_00bc8c80;
    }
    local_118 = param_2;
    FUN_00bbd3d4(param_1 + 0xc,param_2);
    FUN_007579c0(param_1 + 0x46,&local_118);
LAB_00bc8c80:
    if (*param_1 != 0) {
      cVar3 = *(char *)(*plVar9 + 8);
      if (cVar3 == '\x10') {
        cVar3 = *(char *)(**(long **)(*plVar9 + 0x10) + 8);
      }
      if (cVar3 == '\x0f') {
        FUN_00dc06cc(*param_1,plVar9);
      }
    }
    do {
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x13bbbd8,0x10);
      if (bVar2) {
        cVar3 = ExclusiveMonitorsStatus();
        DAT_013bbbd8 = DAT_013bbbd8 + 1;
      }
    } while (cVar3 != '\0');
    if (DAT_013bbbdc == '\0') {
      FUN_01002ae4();
      return 1;
    }
    return 1;
  }
LAB_00bc8d30:
  cVar3 = FUN_00754138(param_2);
  if (cVar3 != '\0') {
    lVar10 = param_2[-3];
    if ((lVar10 == 0) || (*(char *)(lVar10 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xbc8e6c);
      (*pcVar1)();
    }
    if (*(int *)(lVar10 + 0x24) == 4) {
      bVar5 = FUN_00bc4d14(param_1,param_2);
      return bVar5;
    }
  }
  cVar3 = (char)param_2[2];
  if (cVar3 == '7') {
    cVar3 = FUN_00bc8a2c(param_1,param_2);
    if (cVar3 == '\0') {
      uVar7 = FUN_00bc2500(param_1 + 0xc,param_2);
      FUN_00bc0a38(param_1,uVar7,param_2,param_2[5]);
      return 0;
    }
    return 1;
  }
  if (cVar3 == '\x1a') {
    if ((*(uint *)((long)param_2 + 0x14) & 0xfffffff) != 3) {
      return 0;
    }
    lVar10 = param_2[-9];
    if (*(byte *)(lVar10 + 0x10) < 0x11) {
      bVar5 = FUN_00bc7030(param_1,param_2);
      return bVar5;
    }
    ppppppuVar20 = (undefined8 ******)param_2[-3];
    ppppppuVar17 = (undefined8 ******)param_2[-6];
    if (ppppppuVar20 == ppppppuVar17) {
      return 0;
    }
    plVar9 = (long *)param_2[5];
    FUN_00e7ced4(ppppppuVar20);
    uVar11 = FUN_00e956f8();
    local_118 = plVar9;
    local_110 = ppppppuVar20;
    bVar5 = FUN_00bc2e28(param_1,lVar10,uVar11,&local_118,1);
    FUN_00e7ced4(ppppppuVar17);
    uVar11 = FUN_00e95738();
    local_108 = plVar9;
    local_100 = (undefined8 *******)ppppppuVar17;
    bVar4 = FUN_00bc2e28(param_1,lVar10,uVar11,&local_108,1);
    return bVar4 | bVar5;
  }
  if (cVar3 != '\x1b') {
    if (*(char *)(*param_2 + 8) == '\0') {
      return 0;
    }
    uVar15 = *(uint *)(param_1 + 0x22);
    uVar6 = FUN_00bc2500(param_1 + 0xc,param_2);
    bVar5 = *(byte *)(param_2 + 2);
    if ((bVar5 == 0x36) || (bVar5 - 0x19 < 10 || bVar5 == 0x4e)) {
      FUN_00bc0a38(param_1,uVar6,param_2,param_2[5]);
      return 0;
    }
    if ((uVar15 <= uVar6) ||
       (plVar9 = (long *)FUN_00bc097c(param_1,param_2[5],uVar6), plVar9 == (long *)0x0)) {
      FUN_00bc0a38(param_1,uVar6,param_2,param_2[5]);
      return 0;
    }
    if (param_2 == plVar9) {
      return 0;
    }
    FUN_00cd2174(param_2,plVar9);
    FUN_00f11284(param_2,plVar9);
    if (*param_1 != 0) {
      lVar10 = *plVar9;
      if (*(char *)(lVar10 + 8) == '\x10') {
        lVar10 = **(long **)(lVar10 + 0x10);
      }
      if (*(char *)(lVar10 + 8) == '\x0f') {
        FUN_00dc06cc(*param_1,plVar9);
      }
    }
    local_108 = param_2;
    FUN_00bbd3d4(param_1 + 0xc,param_2);
    FUN_007579c0(param_1 + 0x46,&local_108);
    return 1;
  }
  uVar11 = FUN_009b73f4(param_2,0);
  plVar9 = (long *)param_2[5];
  local_108._0_4_ = (uint)((byte)local_108 | 1);
  local_108 = (long *)(ulong)((uint)local_108 & 1);
  for (pppppppuVar18 = &local_100; (undefined8 *******)&uStack0000000000000000 != pppppppuVar18;
      pppppppuVar18 = pppppppuVar18 + 2) {
    if (pppppppuVar18 != (undefined8 *******)0x0) {
      *pppppppuVar18 = (undefined8 ******)0xfffffffffffffff8;
    }
  }
  uVar22 = 0xffffffff;
  uVar15 = *(uint *)((long)param_2 + 0x14) >> 1;
  if ((uVar15 & 0x7ffffff) != 0) {
    lVar10 = 0x18;
    do {
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        plVar16 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        plVar16 = (long *)param_2[-1];
      }
      local_120 = *(long *)((long)plVar16 + lVar10);
      cVar3 = FUN_00bbfe5c(&local_108,&local_120,&local_118);
      if (cVar3 == '\0') {
        iVar8 = ((uint)local_108 >> 1) + 1;
        if (((ulong)local_108 & 1) == 0) {
          uVar22 = local_f8 & 0xffffffff;
          uVar6 = (int)local_f8 * 3;
        }
        else {
          uVar6 = 0x30;
          uVar22 = 0x10;
        }
        uVar14 = (uint)uVar22;
        if ((uint)(iVar8 * 4) < uVar6) {
          if (uVar14 - (iVar8 + local_108._4_4_) <= uVar14 >> 3) goto LAB_00bc928c;
        }
        else {
          uVar22 = (ulong)(uVar14 * 2);
LAB_00bc928c:
          FUN_00bc422c(&local_108,uVar22);
          FUN_00bbfe5c(&local_108,&local_120,&local_118);
          iVar8 = ((uint)local_108 >> 1) + 1;
        }
        if (*local_118 != -8) {
          local_108._4_4_ = local_108._4_4_ + -1;
        }
        local_108 = (long *)CONCAT44(local_108._4_4_,(uint)local_108 & 1 | iVar8 << 1);
        *local_118 = local_120;
        iVar8 = 1;
        *(undefined4 *)(local_118 + 1) = 0;
      }
      else {
        iVar8 = (int)local_118[1] + 1;
      }
      lVar10 = lVar10 + 0x30;
      *(int *)(local_118 + 1) = iVar8;
    } while (lVar10 != (ulong)((uVar15 & 0x7ffffff) - 1) * 0x30 + 0x48);
    uVar22 = (ulong)((*(uint *)((long)param_2 + 0x14) >> 1 & 0x7ffffff) - 1);
    if (uVar22 == 0) {
      bVar4 = 0;
      bVar5 = (byte)local_108 & 1;
      goto LAB_00bc91a0;
    }
  }
  uVar21 = 1;
  iVar8 = 0;
  bVar4 = 0;
  bVar5 = (byte)local_108 & 1;
  do {
    if (iVar8 == -2) {
      lVar10 = 0x18;
    }
    else {
      lVar10 = (ulong)(iVar8 * 2 + 3) * 0x18;
    }
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar16 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar16 = (long *)param_2[-1];
    }
    ppppppuVar17 = *(undefined8 *******)((long)plVar16 + lVar10);
    if (bVar5 == 0) {
      if ((int)local_f8 != 0) {
        uVar15 = (int)local_f8 - 1;
        pppppppuVar18 = local_100;
        goto LAB_00bc91b4;
      }
    }
    else {
      uVar15 = 0xf;
      pppppppuVar18 = &local_100;
LAB_00bc91b4:
      uVar12 = (ulong)(uVar15 & ((uint)((ulong)ppppppuVar17 >> 4) & 0xfffffff ^
                                (uint)ppppppuVar17 >> 9));
      if (ppppppuVar17 == pppppppuVar18[uVar12 * 2]) {
LAB_00bc91d4:
        if (*(int *)(pppppppuVar18 + uVar12 * 2 + 1) == 1) {
          local_118 = plVar9;
          local_110 = ppppppuVar17;
          uVar13 = FUN_009b73f4(param_2,(int)uVar21 * 2);
          bVar5 = FUN_00bc2e28(param_1,uVar11,uVar13,&local_118,1);
          bVar4 = bVar5 | bVar4;
          bVar5 = (byte)local_108 & 1;
        }
      }
      else if (pppppppuVar18[uVar12 * 2] != (undefined8 ******)0xfffffffffffffff8) {
        iVar19 = 1;
        do {
          uVar6 = (int)uVar12 + iVar19;
          iVar19 = iVar19 + 1;
          uVar12 = (ulong)(uVar6 & uVar15);
          if (ppppppuVar17 == pppppppuVar18[uVar12 * 2]) goto LAB_00bc91d4;
        } while (pppppppuVar18[uVar12 * 2] != (undefined8 ******)0xfffffffffffffff8);
      }
    }
    bVar2 = uVar22 != uVar21;
    iVar8 = iVar8 + 1;
    uVar21 = uVar21 + 1;
  } while (bVar2);
LAB_00bc91a0:
  if (bVar5 == 0) {
    operator_delete(local_100);
    return bVar4;
  }
  return bVar4;
}

