// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00c16498
// address: 0xc16498
// body: available
// range: 0xc16498-0xc16a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c16498(long param_1,long param_2)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  int unaff_w26;
  int local_68;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  long local_10;
  undefined8 uStack_8;
  
  puVar16 = *(undefined8 **)(param_2 + -0x30);
  puVar15 = *(undefined8 **)(param_2 + -0x18);
  uVar7 = (uint)*(byte *)(puVar15 + 2);
  if ((byte)(*(char *)(puVar16 + 2) - 0x24U) < 0x12) {
    bVar5 = true;
    puVar14 = puVar16;
    if ((uVar7 < 0x18) || (0x11 < uVar7 - 0x24)) goto LAB_00c164f4;
LAB_00c165cc:
    bVar4 = puVar15 != (undefined8 *)0x0;
    puVar17 = puVar15;
  }
  else {
    if (uVar7 < 0x18) goto LAB_00c166f8;
    bVar5 = false;
    puVar14 = (undefined8 *)0x0;
    if (uVar7 - 0x24 < 0x12) goto LAB_00c165cc;
LAB_00c164f4:
    bVar4 = false;
    puVar17 = (undefined8 *)0x0;
  }
  iVar13 = *(byte *)(param_2 + 0x10) - 0x18;
  if (puVar14 != (undefined8 *)0x0) {
    unaff_w26 = FUN_00c11960(iVar13,puVar14,&local_48,&local_40);
  }
  if (puVar17 == (undefined8 *)0x0) {
LAB_00c165dc:
    if (bVar5) {
      if (0x10 < *(byte *)(puVar15 + 2)) goto LAB_00c1655c;
LAB_00c165ec:
      bVar3 = false;
      if (bVar4) goto LAB_00c165f0;
      goto LAB_00c16600;
    }
    if (!bVar4) goto LAB_00c166f8;
    bVar5 = false;
    if (0x10 < *(byte *)(puVar16 + 2)) goto LAB_00c1673c;
  }
  else {
    local_68 = FUN_00c11960(iVar13,puVar17,&local_38,&local_30);
    if (!(bool)(bVar4 & bVar5)) goto LAB_00c165dc;
    if ((unaff_w26 == local_68) &&
       (lVar8 = FUN_00c15f2c(param_1,param_2,unaff_w26,local_48,local_40,local_38,local_30),
       lVar8 != 0)) {
      return lVar8;
    }
    bVar4 = (bool)(bVar4 & bVar5);
    if (0x10 < *(byte *)(puVar15 + 2)) {
LAB_00c1655c:
      lVar8 = FUN_00e995bc(unaff_w26,*puVar15,0);
      if ((lVar8 != 0) &&
         (lVar8 = FUN_00c15f2c(param_1,param_2,unaff_w26,local_48,local_40,puVar15,lVar8),
         lVar8 != 0)) {
        return lVar8;
      }
      goto LAB_00c165ec;
    }
LAB_00c165f0:
    bVar3 = true;
    bVar5 = true;
    if (0x10 < *(byte *)(puVar16 + 2)) {
LAB_00c1673c:
      bVar3 = bVar5;
      lVar8 = FUN_00e995bc(local_68,*puVar16,0);
      if ((lVar8 != 0) &&
         (lVar8 = FUN_00c15f2c(param_1,param_2,local_68,puVar16,lVar8,local_38,local_30), lVar8 != 0
         )) {
        return lVar8;
      }
      if (!bVar3) goto LAB_00c166d8;
    }
LAB_00c16600:
    iVar2 = *(byte *)(puVar14 + 2) - 0x18;
    cVar6 = FUN_00c11ad4(iVar2,iVar13);
    if (cVar6 != '\0') {
      puVar9 = (undefined8 *)puVar14[-6];
      uStack_8 = *(undefined8 *)(param_1 + 0x70);
      local_30 = *(undefined8 *)(param_1 + 0x48);
      uStack_28 = *(undefined8 *)(param_1 + 0x50);
      local_20 = *(undefined8 *)(param_1 + 0x58);
      uStack_18 = *(undefined8 *)(param_1 + 0x60);
      puVar14 = (undefined8 *)puVar14[-3];
      local_10 = param_2;
      puVar10 = (undefined8 *)FUN_00da53e0(iVar13,puVar9,puVar15,&local_30);
      uStack_8 = *(undefined8 *)(param_1 + 0x70);
      local_30 = *(undefined8 *)(param_1 + 0x48);
      uStack_28 = *(undefined8 *)(param_1 + 0x50);
      local_20 = *(undefined8 *)(param_1 + 0x58);
      uStack_18 = *(undefined8 *)(param_1 + 0x60);
      local_10 = param_2;
      puVar11 = (undefined8 *)FUN_00da53e0(iVar13,puVar14,puVar15,&local_30);
      if (puVar11 == (undefined8 *)0x0) {
        if ((puVar10 != (undefined8 *)0x0) &&
           (puVar9 = (undefined8 *)FUN_00e995bc(iVar2,*puVar10,0), puVar10 == puVar9)) {
          do {
            cVar6 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(0x13bbf78,0x10);
            if (bVar5) {
              cVar6 = ExclusiveMonitorsStatus();
              DAT_013bbf78 = DAT_013bbf78 + 1;
            }
          } while (cVar6 != '\0');
          if (DAT_013bbf7c == '\0') {
            FUN_01002ae4();
          }
          uVar12 = *(undefined8 *)(param_1 + 0x10);
          goto LAB_00c1695c;
        }
      }
      else {
        if (puVar10 != (undefined8 *)0x0) {
          FUN_007a21bc(&PTR_s_instcombine_013bbf60);
          uVar12 = *(undefined8 *)(param_1 + 0x10);
          puVar14 = puVar10;
          puVar15 = puVar11;
          iVar13 = iVar2;
          goto LAB_00c1695c;
        }
        puVar14 = (undefined8 *)FUN_00e995bc(iVar2,*puVar11,0);
        if (puVar11 == puVar14) {
          do {
            cVar6 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(0x13bbf78,0x10);
            if (bVar5) {
              cVar6 = ExclusiveMonitorsStatus();
              DAT_013bbf78 = DAT_013bbf78 + 1;
            }
          } while (cVar6 != '\0');
          if (DAT_013bbf7c == '\0') {
            FUN_01002ae4();
          }
          uVar12 = *(undefined8 *)(param_1 + 0x10);
          puVar14 = puVar9;
          goto LAB_00c1695c;
        }
      }
    }
    if (!bVar3) goto LAB_00c166f8;
  }
LAB_00c166d8:
  bVar1 = *(byte *)(puVar17 + 2);
  iVar2 = bVar1 - 0x18;
  if (iVar13 == 0x1b) {
    bVar5 = bVar1 - 0x34 < 2;
  }
  else if (iVar13 == 0x1c) {
    bVar5 = iVar2 == 0x1b;
  }
  else {
    if (iVar13 != 0x10) goto LAB_00c166f8;
    bVar5 = (bVar1 & 0xfd) == 0x24;
  }
  if (!bVar5) {
LAB_00c166f8:
    lVar8 = FUN_00c13cc4(param_1,param_2,puVar16,puVar15);
    return lVar8;
  }
  puVar10 = (undefined8 *)puVar17[-6];
  uStack_8 = *(undefined8 *)(param_1 + 0x70);
  local_30 = *(undefined8 *)(param_1 + 0x48);
  uStack_28 = *(undefined8 *)(param_1 + 0x50);
  local_20 = *(undefined8 *)(param_1 + 0x58);
  uStack_18 = *(undefined8 *)(param_1 + 0x60);
  puVar17 = (undefined8 *)puVar17[-3];
  local_10 = param_2;
  puVar14 = (undefined8 *)FUN_00da53e0(iVar13,puVar16,puVar10,&local_30);
  uStack_8 = *(undefined8 *)(param_1 + 0x70);
  local_30 = *(undefined8 *)(param_1 + 0x48);
  uStack_28 = *(undefined8 *)(param_1 + 0x50);
  local_20 = *(undefined8 *)(param_1 + 0x58);
  uStack_18 = *(undefined8 *)(param_1 + 0x60);
  local_10 = param_2;
  puVar9 = (undefined8 *)FUN_00da53e0(iVar13,puVar16,puVar17,&local_30);
  if (puVar9 == (undefined8 *)0x0) {
    if ((puVar14 == (undefined8 *)0x0) ||
       (puVar9 = (undefined8 *)FUN_00e995bc(iVar2,*puVar14,0), puVar14 != puVar9))
    goto LAB_00c166f8;
    do {
      cVar6 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x13bbf78,0x10);
      if (bVar5) {
        cVar6 = ExclusiveMonitorsStatus();
        DAT_013bbf78 = DAT_013bbf78 + 1;
      }
    } while (cVar6 != '\0');
    if (DAT_013bbf7c == '\0') {
      FUN_01002ae4();
    }
    uVar12 = *(undefined8 *)(param_1 + 0x10);
  }
  else {
    if (puVar14 != (undefined8 *)0x0) {
      FUN_007a21bc(&PTR_s_instcombine_013bbf60);
      uVar12 = *(undefined8 *)(param_1 + 0x10);
      puVar15 = puVar9;
      iVar13 = iVar2;
      goto LAB_00c1695c;
    }
    puVar14 = (undefined8 *)FUN_00e995bc(iVar2,*puVar9,0);
    if (puVar9 != puVar14) goto LAB_00c166f8;
    do {
      cVar6 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x13bbf78,0x10);
      if (bVar5) {
        cVar6 = ExclusiveMonitorsStatus();
        DAT_013bbf78 = DAT_013bbf78 + 1;
      }
    } while (cVar6 != '\0');
    if (DAT_013bbf7c == '\0') {
      FUN_01002ae4();
    }
    uVar12 = *(undefined8 *)(param_1 + 0x10);
    puVar17 = puVar10;
  }
  puVar14 = puVar16;
  puVar15 = puVar17;
LAB_00c1695c:
  local_20 = CONCAT62(local_20._2_6_,0x101);
  lVar8 = FUN_00c13614(uVar12,iVar13,puVar14,puVar15,&local_30,0);
  FUN_00f11628(lVar8,param_2);
  return lVar8;
}

