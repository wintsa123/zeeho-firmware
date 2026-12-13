// 功能：功能未能确认；根据 uVar6 分派处理分支。
// rea decompile_all
// name: FUN_00c89d14
// address: 0xc89d14
// body: available
// range: 0xc89d14-0xc8a3db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c89d14(long param_1,long param_2,undefined8 *param_3,long param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  undefined8 uVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  undefined1 local_28 [16];
  long **local_18;
  undefined *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  if (param_2 != 0) {
    lVar7 = *(long *)(param_2 + -0x48);
    if (*(char *)(lVar7 + 0x10) == 'L') {
      lVar9 = *(long *)(param_2 + -0x18);
      lVar10 = *(long *)(param_2 + -0x30);
      lVar8 = *(long *)(lVar7 + -0x30);
      if ((lVar9 == *(long *)(lVar7 + -0x18)) && (lVar10 == lVar8)) {
LAB_00c89d80:
        uVar6 = *(ushort *)(lVar7 + 0x12) & 0xffff7fff;
joined_r0x00c89de0:
        if (uVar6 - 0x28 < 2) {
          return 0;
        }
        lVar7 = *(long *)(param_2 + -0x48);
        if (*(char *)(lVar7 + 0x10) != 'L') goto LAB_00c89d54;
        lVar10 = *(long *)(param_2 + -0x30);
        lVar9 = *(long *)(param_2 + -0x18);
      }
      else if ((lVar9 == lVar8) && (lVar10 == *(long *)(lVar7 + -0x18))) {
        if (lVar10 == lVar8) goto LAB_00c89d80;
        uVar6 = FUN_00ed5eb0(*(ushort *)(lVar7 + 0x12) & 0x7fff);
        goto joined_r0x00c89de0;
      }
      lVar8 = *(long *)(lVar7 + -0x30);
      if ((lVar9 == *(long *)(lVar7 + -0x18)) && (lVar10 == lVar8)) {
LAB_00c89e18:
        uVar6 = *(ushort *)(lVar7 + 0x12) & 0xffff7fff;
LAB_00c89e20:
        if (uVar6 - 0x26 < 2) {
          return 0;
        }
        lVar7 = *(long *)(param_2 + -0x48);
        cVar4 = *(char *)(lVar7 + 0x10);
        goto LAB_00c89e38;
      }
      if ((lVar9 == lVar8) && (lVar10 == *(long *)(lVar7 + -0x18))) {
        if (lVar10 == lVar8) goto LAB_00c89e18;
        uVar6 = FUN_00ed5eb0(*(ushort *)(lVar7 + 0x12) & 0x7fff);
        goto LAB_00c89e20;
      }
LAB_00c89e7c:
      lVar8 = *(long *)(lVar7 + -0x30);
      if ((lVar9 == *(long *)(lVar7 + -0x18)) && (lVar10 == lVar8)) {
LAB_00c89e94:
        uVar6 = *(ushort *)(lVar7 + 0x12) & 0xffff7fff;
LAB_00c89e9c:
        if (uVar6 - 0x24 < 2) {
          return 0;
        }
        lVar7 = *(long *)(param_2 + -0x48);
        cVar4 = *(char *)(lVar7 + 0x10);
        goto LAB_00c89eb0;
      }
      if ((lVar9 == lVar8) && (lVar10 == *(long *)(lVar7 + -0x18))) {
        if (lVar10 == lVar8) goto LAB_00c89e94;
        uVar6 = FUN_00ed5eb0(*(ushort *)(lVar7 + 0x12) & 0x7fff);
        goto LAB_00c89e9c;
      }
    }
    else {
LAB_00c89d54:
      cVar4 = *(char *)(lVar7 + 0x10);
LAB_00c89e38:
      if (cVar4 == 'L') {
        lVar10 = *(long *)(param_2 + -0x30);
        lVar9 = *(long *)(param_2 + -0x18);
        goto LAB_00c89e7c;
      }
      cVar4 = *(char *)(lVar7 + 0x10);
LAB_00c89eb0:
      if (cVar4 != 'L') goto LAB_00c89eec;
      lVar10 = *(long *)(param_2 + -0x30);
      lVar9 = *(long *)(param_2 + -0x18);
    }
    lVar8 = *(long *)(lVar7 + -0x30);
    if ((lVar9 == *(long *)(lVar7 + -0x18)) && (lVar10 == lVar8)) {
LAB_00c89ed8:
      uVar6 = *(ushort *)(lVar7 + 0x12) & 0xffff7fff;
    }
    else {
      if ((lVar9 != lVar8) || (lVar10 != *(long *)(lVar7 + -0x18))) goto LAB_00c89eec;
      if (lVar10 == lVar8) goto LAB_00c89ed8;
      uVar6 = FUN_00ed5eb0(*(ushort *)(lVar7 + 0x12) & 0x7fff);
    }
    if (uVar6 - 0x22 < 2) {
      return 0;
    }
  }
LAB_00c89eec:
  uVar6 = *(uint *)((long)param_3 + 0x14) & 0xfffffff;
  if (uVar6 != 1) {
    if (uVar6 != 2) {
      return 0;
    }
    if ((*(uint *)(param_4 + 0x14) & 0xfffffff) != 2) {
      return 0;
    }
    uVar6 = *(byte *)(param_3 + 2) - 0x24;
    if ((0x11 < uVar6) && (*(byte *)(param_3 + 2) != 0x39)) {
      return 0;
    }
    if (param_3[1] == 0) {
      return 0;
    }
    if (*(long *)(param_3[1] + 8) != 0) {
      return 0;
    }
    if (*(long *)(param_4 + 8) == 0) {
      return 0;
    }
    if (*(long *)(*(long *)(param_4 + 8) + 8) != 0) {
      return 0;
    }
    bVar1 = *(byte *)((long)param_3 + 0x17) & 0x40;
    if (bVar1 == 0) {
      plVar15 = (long *)param_3[-6];
      bVar5 = *(byte *)(param_4 + 0x17) & 0x40;
      if (bVar5 != 0) goto LAB_00c8a27c;
LAB_00c89f80:
      puVar11 = (undefined8 *)(param_4 + -0x30);
    }
    else {
      bVar5 = *(byte *)(param_4 + 0x17) & 0x40;
      plVar15 = *(long **)param_3[-1];
      if (bVar5 == 0) goto LAB_00c89f80;
LAB_00c8a27c:
      puVar11 = *(undefined8 **)(param_4 + -8);
    }
    plVar12 = (long *)*puVar11;
    if (plVar15 == plVar12) {
      if (bVar1 == 0) {
        puVar11 = param_3 + -6;
      }
      else {
        puVar11 = (undefined8 *)param_3[-1];
      }
      if (bVar5 == 0) {
        lVar7 = param_4 + -0x30;
      }
      else {
        lVar7 = *(long *)(param_4 + -8);
      }
      bVar2 = true;
      plVar17 = plVar15;
      plVar14 = (long *)puVar11[3];
      plVar12 = *(long **)(lVar7 + 0x18);
    }
    else {
      if (bVar1 == 0) {
        puVar11 = param_3 + -6;
      }
      else {
        puVar11 = (undefined8 *)param_3[-1];
      }
      plVar14 = (long *)puVar11[3];
      if (bVar5 == 0) {
        lVar7 = param_4 + -0x30;
      }
      else {
        lVar7 = *(long *)(param_4 + -8);
      }
      plVar16 = *(long **)(lVar7 + 0x18);
      plVar17 = plVar14;
      if (plVar14 != plVar16) {
        switch(uVar6) {
        case 0:
        case 1:
        case 4:
        case 5:
        case 0xf:
        case 0x10:
        case 0x11:
          goto switchD_00c89fcc_caseD_0;
        default:
          return 0;
        }
      }
      bVar2 = false;
      plVar14 = plVar15;
    }
LAB_00c8a150:
    plVar15 = *(long **)(param_2 + -0x48);
    if (*(char *)(*plVar15 + 8) == '\x10') {
      if (*(char *)(*plVar14 + 8) != '\x10') {
        return 0;
      }
      if (*(char *)(*plVar12 + 8) != '\x10') {
        return 0;
      }
    }
    uVar13 = *(undefined8 *)(param_1 + 0x10);
    local_28 = FUN_00f0c9c8(param_2);
    local_8 = 5;
    local_7 = 3;
    local_10 = &DAT_012a6bf0;
    local_18 = (long **)local_28;
    plVar12 = (long *)FUN_00c3c2d8(uVar13,plVar15,plVar14,plVar12,&local_18,param_2);
    plVar15 = plVar12;
    if (bVar2) {
      plVar15 = plVar17;
      plVar17 = plVar12;
    }
    if (*(byte *)(param_3 + 2) - 0x24 < 0x12) {
      local_8 = 1;
      local_7 = 1;
      uVar13 = FUN_00ed403c(*(byte *)(param_3 + 2) - 0x18,plVar15,plVar17,&local_18,0);
      FUN_00ece018(uVar13,param_3,1);
      FUN_00ece300(uVar13,param_4);
      return uVar13;
    }
    uVar13 = param_3[8];
    cVar4 = FUN_00ed3574(param_3);
    if (cVar4 != '\0') {
      cVar4 = FUN_00ed3574(param_4);
      if (cVar4 != '\0') {
        local_8 = 1;
        local_7 = 1;
        local_28._0_8_ = plVar17;
        uVar13 = FUN_003b8180(uVar13,plVar15,local_28,1,&local_18,0);
        FUN_00ed3554(uVar13,1);
        return uVar13;
      }
    }
    local_8 = 1;
    local_7 = 1;
    local_28._0_8_ = plVar17;
    uVar13 = FUN_003b8180(uVar13,plVar15,local_28,1,&local_18,0);
    return uVar13;
  }
  if (0xc < *(byte *)(param_3 + 2) - 0x3d) {
    return 0;
  }
  if ((*(byte *)(param_4 + 0x17) >> 6 & 1) == 0) {
    plVar15 = *(long **)(param_4 + ((ulong)*(uint *)(param_4 + 0x14) & 0xfffffff) * -0x18);
    lVar7 = *plVar15;
    if ((*(byte *)((long)param_3 + 0x17) >> 6 & 1) != 0) goto LAB_00c8a108;
LAB_00c8a00c:
    puVar11 = param_3 + -3;
  }
  else {
    plVar15 = (long *)**(undefined8 **)(param_4 + -8);
    lVar7 = *plVar15;
    if ((*(byte *)((long)param_3 + 0x17) >> 6 & 1) == 0) goto LAB_00c8a00c;
LAB_00c8a108:
    puVar11 = (undefined8 *)param_3[-1];
  }
  plVar12 = (long *)*puVar11;
  if (lVar7 == *plVar12) {
    plVar17 = *(long **)(param_2 + -0x48);
    lVar9 = *plVar17;
    if (*(char *)(lVar9 + 8) == '\x10') {
      if (*(char *)(lVar7 + 8) != '\x10') {
        return 0;
      }
      if ((int)*(undefined8 *)(lVar9 + 0x20) != (int)*(undefined8 *)(lVar7 + 0x20)) {
        return 0;
      }
      if (*(byte *)(param_3 + 2) == 0x48) goto LAB_00c8a058;
    }
    if ((((param_3[1] != 0) && (*(long *)(param_3[1] + 8) == 0)) && (*(long *)(param_4 + 8) != 0))
       && (*(long *)(*(long *)(param_4 + 8) + 8) == 0)) {
LAB_00c8a058:
      uVar13 = *(undefined8 *)(param_1 + 0x10);
      local_28 = FUN_00f0c9c8(param_2);
      local_8 = 5;
      local_18 = (long **)local_28;
      local_7 = 3;
      local_10 = &DAT_012a6bf0;
      uVar13 = FUN_00c3c2d8(uVar13,plVar17,plVar12,plVar15,&local_18,param_2);
      local_8 = 1;
      local_7 = 1;
      uVar13 = FUN_00ed54bc(*(byte *)(param_3 + 2) - 0x18,uVar13,*param_3,&local_18,0);
      return uVar13;
    }
  }
  return 0;
switchD_00c89fcc_caseD_0:
  if (plVar15 == plVar16) {
    bVar2 = true;
    plVar17 = plVar16;
  }
  else {
    bVar3 = plVar12 != plVar14;
    bVar2 = true;
    plVar14 = plVar15;
    plVar12 = plVar16;
    if (bVar3) {
      return 0;
    }
  }
  goto LAB_00c8a150;
}

