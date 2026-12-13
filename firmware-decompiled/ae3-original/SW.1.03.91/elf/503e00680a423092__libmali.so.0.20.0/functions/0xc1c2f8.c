// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c1c2f8
// address: 0xc1c2f8
// body: available
// range: 0xc1c2f8-0xc1ca77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_00c1c2f8(long param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  byte bVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  char local_39;
  undefined8 local_38;
  undefined8 *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  long local_10;
  undefined8 uStack_8;
  
  lVar14 = param_2 + -0x30;
  bVar2 = *(byte *)(param_2 + 0x10);
  bVar7 = 0;
  lVar17 = param_2 + -0x18;
  iVar4 = bVar2 - 0x18;
LAB_00c1c344:
  switch(bVar2) {
  case 0x24:
  case 0x25:
  case 0x28:
  case 0x29:
  case 0x33:
  case 0x34:
  case 0x35:
    uVar9 = FUN_00c1c13c(*(undefined8 *)(param_2 + -0x30));
    uVar10 = FUN_00c1c13c(*(undefined8 *)(param_2 + -0x18));
    if (uVar9 < uVar10) {
      bVar7 = FUN_00ed42a0(param_2);
      bVar7 = bVar7 ^ 1;
    }
  }
  lVar19 = *(long *)(param_2 + -0x30);
  lVar18 = *(long *)(param_2 + -0x18);
  lVar15 = lVar19;
  if (0x11 < (byte)(*(char *)(lVar19 + 0x10) - 0x24U)) {
    lVar15 = 0;
  }
  lVar1 = lVar18;
  if (0x11 < (byte)(*(char *)(lVar18 + 0x10) - 0x24U)) {
    lVar1 = 0;
  }
  cVar8 = FUN_00ecef34(param_2);
  if (cVar8 == '\0') {
    return bVar7;
  }
  if ((lVar15 == 0) || (iVar4 != *(byte *)(lVar15 + 0x10) - 0x18)) {
    if ((lVar1 == 0) || (iVar4 != *(byte *)(lVar1 + 0x10) - 0x18)) goto LAB_00c1c418;
LAB_00c1c8fc:
    uStack_8 = *(undefined8 *)(param_1 + 0x70);
    local_30 = *(undefined8 **)(param_1 + 0x48);
    local_28 = *(undefined8 *)(param_1 + 0x50);
    local_20 = *(undefined8 *)(param_1 + 0x58);
    uStack_18 = *(undefined8 *)(param_1 + 0x60);
    uVar21 = *(undefined8 *)(lVar1 + -0x18);
    local_10 = param_2;
    lVar18 = FUN_00da53e0(iVar4,lVar19,*(undefined8 *)(lVar1 + -0x30),&local_30);
    uVar13 = 0;
    if (lVar18 == 0) goto LAB_00c1c8e4;
    FUN_00780f44(lVar14);
    FUN_00780f44(lVar17,uVar21);
    FUN_00c11e88(param_2);
    do {
      cVar8 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x13bbf18,0x10);
      if (bVar3) {
        cVar8 = ExclusiveMonitorsStatus();
        DAT_013bbf18 = DAT_013bbf18 + 1;
      }
    } while (cVar8 != '\0');
  }
  else {
    plVar20 = *(long **)(lVar15 + -0x18);
    uVar21 = *(undefined8 *)(lVar15 + -0x30);
    uStack_8 = *(undefined8 *)(param_1 + 0x70);
    local_30 = *(undefined8 **)(param_1 + 0x48);
    local_28 = *(undefined8 *)(param_1 + 0x50);
    local_20 = *(undefined8 *)(param_1 + 0x58);
    uStack_18 = *(undefined8 *)(param_1 + 0x60);
    local_10 = param_2;
    auVar22 = FUN_00da53e0(iVar4,plVar20,lVar18,&local_30);
    uVar13 = auVar22._8_8_;
    if (auVar22._0_8_ == 0) {
      if ((lVar1 != 0) && (iVar4 == *(byte *)(lVar1 + 0x10) - 0x18)) {
        lVar19 = *(long *)(param_2 + -0x30);
        goto LAB_00c1c8fc;
      }
LAB_00c1c8e4:
      cVar8 = FUN_00ecef34(param_2,uVar13);
      if (cVar8 == '\0') {
        return bVar7;
      }
LAB_00c1c418:
      bVar2 = *(byte *)(param_2 + 0x10);
      iVar5 = bVar2 - 0x18;
      switch((uint)bVar2) {
      case 0x24:
      case 0x25:
      case 0x28:
      case 0x29:
      case 0x33:
      case 0x34:
      case 0x35:
        goto switchD_00c1c440_caseD_24;
      default:
        goto switchD_00c1c440_caseD_26;
      }
    }
    FUN_00780f44(lVar14,uVar21);
    FUN_00780f44(lVar17,auVar22._0_8_);
    bVar7 = *(byte *)(param_2 + 0x10);
    if ((((((bVar7 - 0x28 & 0xf7) == 0) || ((bVar7 & 0xfd) == 0x24)) &&
         ((*(byte *)(param_2 + 0x11) >> 2 & 1) != 0)) && ((bVar7 & 0xfd) == 0x24)) &&
       ((*(byte *)(plVar20 + 2) == 0xd ||
        (((*(char *)(*plVar20 + 8) == '\x10' && (*(byte *)(plVar20 + 2) < 0x11)) &&
         ((plVar20 = (long *)FUN_00e99134(plVar20), plVar20 != (long *)0x0 &&
          ((char)plVar20[2] == '\r')))))))) {
      local_30 = &local_38;
      cVar8 = FUN_00c15e98(&local_30,lVar18);
      if (cVar8 == '\0') goto LAB_00c1c4e4;
      local_39 = '\0';
      if (bVar7 == 0x24) {
        FUN_00fdc7c0(&local_30,plVar20 + 3,local_38,&local_39);
      }
      else {
        FUN_00fdc9ac();
      }
      if ((0x40 < (uint)local_28) && (local_30 != (undefined8 *)0x0)) {
        operator_delete__(local_30);
      }
      if ((local_39 != '\0') || (cVar8 = FUN_00ecdef4(lVar15), cVar8 == '\0')) goto LAB_00c1c4e4;
      *(byte *)(param_2 + 0x11) = *(byte *)(param_2 + 0x11) & 1;
      FUN_00ecdea4(param_2,1);
    }
    else {
LAB_00c1c4e4:
      FUN_00c11e88(param_2);
    }
    do {
      cVar8 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x13bbf18,0x10);
      if (bVar3) {
        cVar8 = ExclusiveMonitorsStatus();
        DAT_013bbf18 = DAT_013bbf18 + 1;
      }
    } while (cVar8 != '\0');
  }
LAB_00c1c500:
  if (DAT_013bbf1c == '\0') {
    FUN_01002ae4(&PTR_s_instcombine_013bbf00);
  }
LAB_00c1c518:
  bVar2 = *(byte *)(param_2 + 0x10);
  bVar7 = 1;
  goto LAB_00c1c344;
switchD_00c1c440_caseD_24:
  lVar18 = *(long *)(param_2 + -0x30);
  if (((((byte)(*(char *)(lVar18 + 0x10) - 0x3dU) < 0xd) && (*(long *)(lVar18 + 8) != 0)) &&
      (*(long *)(*(long *)(lVar18 + 8) + 8) == 0)) &&
     ((*(char *)(lVar18 + 0x10) == '>' && (bVar2 - 0x33 < 3)))) {
    lVar19 = *(long *)(lVar18 + -0x18);
    if (((((*(byte *)(lVar19 + 0x10) - 0x24 & 0xff) < 0x12) &&
         ((*(long *)(lVar19 + 8) != 0 && (*(long *)(*(long *)(lVar19 + 8) + 8) == 0)))) &&
        (iVar5 == *(byte *)(lVar19 + 0x10) - 0x18)) &&
       ((puVar16 = *(undefined8 **)(param_2 + -0x18), *(byte *)(puVar16 + 2) < 0x11 &&
        (*(byte *)(*(long *)(lVar19 + -0x18) + 0x10) < 0x11)))) {
      uVar13 = FUN_00e9acd4(0x26,*(long *)(lVar19 + -0x18),*puVar16,0);
      uVar13 = FUN_00e9b02c(iVar5,puVar16,uVar13,0,0);
      FUN_00780f44(lVar18 + -0x18,*(undefined8 *)(lVar19 + -0x30));
      FUN_00780f44(lVar17,uVar13);
      do {
        cVar8 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bbf18,0x10);
        if (bVar3) {
          cVar8 = ExclusiveMonitorsStatus();
          DAT_013bbf18 = DAT_013bbf18 + 1;
        }
      } while (cVar8 != '\0');
      goto LAB_00c1c500;
    }
  }
  if ((lVar15 != 0) && (iVar4 == *(byte *)(lVar15 + 0x10) - 0x18)) {
    uVar13 = *(undefined8 *)(lVar15 + -0x18);
    uStack_8 = *(undefined8 *)(param_1 + 0x70);
    local_30 = *(undefined8 **)(param_1 + 0x48);
    local_28 = *(undefined8 *)(param_1 + 0x50);
    local_20 = *(undefined8 *)(param_1 + 0x58);
    uStack_18 = *(undefined8 *)(param_1 + 0x60);
    local_10 = param_2;
    lVar18 = FUN_00da53e0(iVar4,*(undefined8 *)(param_2 + -0x18),*(undefined8 *)(lVar15 + -0x30),
                          &local_30);
    if (lVar18 != 0) {
      FUN_00780f44(lVar14,lVar18);
      FUN_00780f44(lVar17,uVar13);
      FUN_00c11e88(param_2);
      do {
        cVar8 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bbf18,0x10);
        if (bVar3) {
          cVar8 = ExclusiveMonitorsStatus();
          DAT_013bbf18 = DAT_013bbf18 + 1;
        }
      } while (cVar8 != '\0');
      goto LAB_00c1c500;
    }
  }
  if (lVar1 == 0) {
    return bVar7;
  }
  if (iVar4 == *(byte *)(lVar1 + 0x10) - 0x18) {
    uVar13 = *(undefined8 *)(lVar1 + -0x30);
    uStack_8 = *(undefined8 *)(param_1 + 0x70);
    local_30 = *(undefined8 **)(param_1 + 0x48);
    local_28 = *(undefined8 *)(param_1 + 0x50);
    local_20 = *(undefined8 *)(param_1 + 0x58);
    uStack_18 = *(undefined8 *)(param_1 + 0x60);
    local_10 = param_2;
    lVar18 = FUN_00da53e0(iVar4,*(undefined8 *)(lVar1 + -0x18),*(undefined8 *)(param_2 + -0x30),
                          &local_30);
    if (lVar18 != 0) {
      FUN_00780f44(lVar14,uVar13);
      FUN_00780f44(lVar17,lVar18);
      FUN_00c11e88(param_2);
      do {
        cVar8 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bbf18,0x10);
        if (bVar3) {
          cVar8 = ExclusiveMonitorsStatus();
          DAT_013bbf18 = DAT_013bbf18 + 1;
        }
      } while (cVar8 != '\0');
      goto LAB_00c1c500;
    }
  }
  if (((((lVar15 == 0) || (iVar4 != *(byte *)(lVar15 + 0x10) - 0x18)) ||
       (iVar4 != *(byte *)(lVar1 + 0x10) - 0x18)) ||
      (((*(long *)(lVar15 + 8) == 0 || (*(long *)(*(long *)(lVar15 + 8) + 8) != 0)) ||
       ((*(long *)(lVar15 + -0x30) == 0 ||
        ((lVar18 = *(long *)(lVar15 + -0x18), 0x10 < *(byte *)(lVar18 + 0x10) ||
         (*(long *)(lVar1 + 8) == 0)))))))) ||
     ((*(long *)(*(long *)(lVar1 + 8) + 8) != 0 ||
      ((*(long *)(lVar1 + -0x30) == 0 ||
       (lVar19 = *(long *)(lVar1 + -0x18), 0x10 < *(byte *)(lVar19 + 0x10))))))) {
switchD_00c1c440_caseD_26:
    return bVar7;
  }
  local_20 = CONCAT62(local_20._2_6_,0x101);
  lVar12 = FUN_00ed403c(iVar4,*(long *)(lVar15 + -0x30),*(long *)(lVar1 + -0x30),&local_30,0);
  cVar8 = FUN_006983d4();
  if (cVar8 != '\0') {
    uVar9 = FUN_00ecdfec(param_2);
    uVar10 = FUN_00ecdfec(lVar15);
    uVar11 = FUN_00ecdfec(lVar1);
    FUN_00ecdf6c(lVar12,uVar10 & uVar9 & uVar11);
  }
  local_30 = *(undefined8 **)(param_2 + 0x30);
  if (local_30 != (undefined8 *)0x0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  FUN_008c080c(lVar12 + 0x30,&local_30);
  if (local_30 != (undefined8 *)0x0) {
    FUN_00ef1b74(&local_30);
  }
  FUN_00e7cee0(*(long *)(param_2 + 0x28) + 0x28,lVar12);
  if (lVar12 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0xc1ca64);
    _DAT_00000008 = param_2 + 0x18;
    (*pcVar6)();
  }
  lVar15 = *(long *)(param_2 + 0x18);
  *(long *)(lVar12 + 0x18) = lVar15;
  *(long *)(lVar12 + 0x20) = param_2 + 0x18;
  *(long *)(lVar15 + 8) = lVar12 + 0x18;
  *(long *)(param_2 + 0x18) = lVar12 + 0x18;
  FUN_00c16ffc(*(undefined8 *)(param_1 + 8),lVar12);
  FUN_00f11628(lVar12,lVar1);
  FUN_00780f44(lVar14,lVar12);
  uVar13 = FUN_00e9b02c(iVar4,lVar18,lVar19,0,0);
  FUN_00780f44(lVar17,uVar13);
  FUN_00c11e88(param_2);
  goto LAB_00c1c518;
}

