// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00c15f2c
// address: 0xc15f2c
// body: available
// range: 0xc15f2c-0xc16497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c15f2c(long param_1,long param_2,int param_3,long param_4,long param_5,long param_6,
                 long param_7)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  bool bVar10;
  byte bVar11;
  uint uVar14;
  char cVar12;
  byte bVar13;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  long local_60;
  long ***local_58;
  undefined1 local_40 [16];
  long **local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  long local_10;
  undefined8 uStack_8;
  
  auVar5._8_8_ = local_40._8_8_;
  auVar5._0_8_ = local_40._0_8_;
  auVar4._8_8_ = local_40._8_8_;
  auVar4._0_8_ = local_40._0_8_;
  auVar19._8_8_ = local_40._8_8_;
  auVar19._0_8_ = local_40._0_8_;
  bVar13 = *(byte *)(param_2 + 0x10);
  lVar17 = *(long *)(param_2 + -0x30);
  iVar3 = bVar13 - 0x18;
  lVar16 = *(long *)(param_2 + -0x18);
  switch(param_3) {
  case 0xc:
  case 0xd:
  case 0x10:
  case 0x11:
  case 0x1b:
  case 0x1c:
  case 0x1d:
    bVar2 = true;
    if (param_3 == 0x1b) goto LAB_00c16014;
LAB_00c15f9c:
    if (param_3 == 0x1c) {
      bVar10 = iVar3 == 0x1b;
      goto LAB_00c16020;
    }
    if (param_3 == 0x10) {
      bVar10 = (bVar13 & 0xfd) == 0x24;
      goto LAB_00c16020;
    }
LAB_00c15fac:
    cVar12 = FUN_00c11ad4(iVar3,param_3);
    if (cVar12 == '\0') {
      return 0;
    }
    if (param_5 != param_7) {
      if (param_5 != param_6) {
        return 0;
      }
      if (!bVar2) {
        return 0;
      }
      param_6 = param_7;
    }
    uStack_8 = *(undefined8 *)(param_1 + 0x70);
    local_30 = *(long ***)(param_1 + 0x48);
    uStack_28 = *(undefined8 *)(param_1 + 0x50);
    local_20 = *(undefined8 *)(param_1 + 0x58);
    uStack_18 = *(undefined8 *)(param_1 + 0x60);
    local_10 = param_2;
    local_60 = FUN_00da53e0(iVar3,param_4,param_6,&local_30);
    if (local_60 == 0) {
      if (*(long *)(lVar17 + 8) == 0) {
        return 0;
      }
      if (*(long *)(*(long *)(lVar17 + 8) + 8) != 0) {
        return 0;
      }
      if (*(long *)(lVar16 + 8) == 0) {
        return 0;
      }
      if (*(long *)(*(long *)(lVar16 + 8) + 8) != 0) {
        return 0;
      }
      uVar18 = *(undefined8 *)(param_1 + 0x10);
      auVar19 = FUN_00f0c9c8(lVar17);
      local_20 = CONCAT62(local_20._2_6_,0x100);
      local_30 = (long **)local_40;
      local_20 = CONCAT71(local_20._1_7_,5);
      local_40 = auVar19;
      local_60 = FUN_00c13614(uVar18,iVar3,param_4,param_6,&local_30,0);
      if (local_60 == 0) {
        return 0;
      }
    }
    local_58 = &local_30;
    local_20 = CONCAT62(local_20._2_6_,0x101);
    lVar15 = FUN_00c13614(*(undefined8 *)(param_1 + 0x10),param_3,local_60,param_5,local_58,0);
    if (lVar15 == 0) {
      return 0;
    }
    break;
  default:
    bVar2 = false;
    if (param_3 != 0x1b) goto LAB_00c15f9c;
LAB_00c16014:
    bVar10 = bVar13 - 0x34 < 2;
LAB_00c16020:
    local_40 = auVar19;
    if (!bVar10) goto LAB_00c15fac;
    lVar15 = param_7;
    if (param_4 != param_6) {
      local_40 = auVar4;
      if ((!bVar2) || (local_40 = auVar5, param_7 != param_4)) goto LAB_00c15fac;
      lVar15 = param_6;
      param_6 = param_7;
    }
    param_7 = lVar15;
    uStack_8 = *(undefined8 *)(param_1 + 0x70);
    local_30 = *(long ***)(param_1 + 0x48);
    uStack_28 = *(undefined8 *)(param_1 + 0x50);
    local_20 = *(undefined8 *)(param_1 + 0x58);
    uStack_18 = *(undefined8 *)(param_1 + 0x60);
    local_10 = param_2;
    local_60 = FUN_00da53e0(iVar3,param_5,param_7,&local_30);
    auVar9._8_8_ = local_40._8_8_;
    auVar9._0_8_ = local_40._0_8_;
    auVar8._8_8_ = local_40._8_8_;
    auVar8._0_8_ = local_40._0_8_;
    auVar7._8_8_ = local_40._8_8_;
    auVar7._0_8_ = local_40._0_8_;
    auVar6._8_8_ = local_40._8_8_;
    auVar6._0_8_ = local_40._0_8_;
    local_40 = auVar9;
    if (local_60 == 0) {
      local_40 = auVar6;
      if ((((*(long *)(lVar17 + 8) != 0) &&
           (local_40 = auVar7, *(long *)(*(long *)(lVar17 + 8) + 8) == 0)) &&
          (local_40 = auVar8, *(long *)(lVar16 + 8) != 0)) &&
         (local_40 = auVar9, *(long *)(*(long *)(lVar16 + 8) + 8) == 0)) {
        uVar18 = *(undefined8 *)(param_1 + 0x10);
        local_40 = FUN_00f0c9c8(lVar16);
        local_20 = CONCAT62(local_20._2_6_,0x100);
        local_30 = (long **)local_40;
        local_20 = CONCAT71(local_20._1_7_,5);
        local_60 = FUN_00c13614(uVar18,iVar3,param_5,param_7,&local_30,0);
        if (local_60 != 0) goto LAB_00c16098;
      }
      goto LAB_00c15fac;
    }
LAB_00c16098:
    local_20 = CONCAT62(local_20._2_6_,0x101);
    lVar15 = FUN_00c13614(*(undefined8 *)(param_1 + 0x10),param_3,param_4,local_60,&local_30,0);
    if (lVar15 == 0) goto LAB_00c15fac;
  }
  local_58 = &local_30;
  do {
    cVar12 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x13bbf58,0x10);
    if (bVar2) {
      cVar12 = ExclusiveMonitorsStatus();
      DAT_013bbf58 = DAT_013bbf58 + 1;
    }
  } while (cVar12 != '\0');
  if (DAT_013bbf5c == '\0') {
    FUN_01002ae4();
  }
  FUN_00f11628(lVar15,param_2);
  bVar13 = *(byte *)(lVar15 + 0x10);
  if (0x11 < (byte)(bVar13 - 0x24)) {
    return lVar15;
  }
  if (((bVar13 - 0x28 & 0xf7) != 0) && ((bVar13 & 0xfd) != 0x24)) {
    return lVar15;
  }
  if (((*(byte *)(param_2 + 0x10) - 0x28 & 0xf7) == 0) ||
     ((*(byte *)(param_2 + 0x10) & 0xfd) == 0x24)) {
    bVar13 = FUN_00ecdef4(param_2);
  }
  else {
    bVar13 = 0;
  }
  bVar11 = *(byte *)(lVar17 + 0x10);
  if (bVar11 < 0x18) {
    if (bVar11 == 5) {
      bVar2 = (*(ushort *)(lVar17 + 0x12) & 0xfff7) == 0x10 ||
              (*(ushort *)(lVar17 + 0x12) & 0xfffd) == 0xc;
      goto LAB_00c1618c;
    }
LAB_00c16244:
    bVar11 = *(byte *)(lVar16 + 0x10);
    if (bVar11 < 0x18) goto LAB_00c161a8;
LAB_00c16250:
    bVar2 = (bVar11 - 0x28 & 0xf7) == 0 || (bVar11 & 0xfd) == 0x24;
  }
  else {
    bVar2 = (bVar11 - 0x28 & 0xf7) == 0 || (bVar11 & 0xfd) == 0x24;
LAB_00c1618c:
    if (!bVar2) goto LAB_00c16244;
    bVar13 = bVar13 & *(byte *)(lVar17 + 0x11) >> 2 & 1;
    bVar11 = *(byte *)(lVar16 + 0x10);
    if (0x17 < bVar11) goto LAB_00c16250;
LAB_00c161a8:
    if (bVar11 != 5) goto LAB_00c161b0;
    bVar2 = (*(ushort *)(lVar16 + 0x12) & 0xfff7) == 0x10 ||
            (*(ushort *)(lVar16 + 0x12) & 0xfffd) == 0xc;
  }
  if (bVar2) {
    bVar13 = bVar13 & *(byte *)(lVar16 + 0x11) >> 2 & 1;
  }
LAB_00c161b0:
  if ((iVar3 == 0xc) && (param_3 == 0x10)) {
    local_30 = (long **)local_40;
    cVar12 = FUN_00c15e98(local_58,local_60);
    if (cVar12 != '\0') {
      uVar1 = *(uint *)(local_40._0_8_ + 8);
      if (uVar1 < 0x41) {
        if (*(long *)local_40._0_8_ == 1L << ((ulong)(uVar1 - 1) & 0x3f)) {
          return lVar15;
        }
      }
      else {
        uVar1 = uVar1 - 1;
        if ((1L << (ulong)(uVar1 & 0x3f) &
            *(ulong *)(*(long *)local_40._0_8_ + (ulong)(uVar1 >> 6) * 8)) != 0) {
          uVar14 = FUN_00fda110();
          if (uVar1 == uVar14) {
            return lVar15;
          }
        }
      }
      FUN_00ecdea4(lVar15,bVar13);
    }
  }
  return lVar15;
}

