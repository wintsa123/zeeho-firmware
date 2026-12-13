// 功能：功能未能确认；通过 *plVar10 + 0x100 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00218dec
// address: 0x218dec
// body: available
// range: 0x218dec-0x219447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00218dec(long param_1,undefined8 *param_2)

{
  uint uVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  code *pcVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  int iVar18;
  undefined1 auVar19 [16];
  long *local_c8;
  uint local_ac;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [32];
  undefined8 local_60;
  long *local_58;
  undefined8 local_50;
  undefined8 *local_48;
  long *local_40;
  uint local_38;
  undefined4 local_34;
  long local_30 [4];
  uint local_10;
  undefined8 *local_8;
  
  local_ac = 0xffffffff;
  if ((DAT_013e91f8 != '\0') || (plVar10 = *(long **)(param_1 + 0x38), plVar10 == (long *)0x0)) {
    return 0;
  }
  if (DAT_013e8fd0 == '\0') {
    puVar6 = (undefined8 *)FUN_009b5850(param_2);
    uVar7 = FUN_009b5820(param_2);
    cVar3 = (**(code **)(*plVar10 + 0x100))(plVar10,*puVar6,uVar7,&local_ac);
    if (cVar3 == '\0') {
      return 0;
    }
  }
  local_10 = local_ac;
  local_40 = local_30;
  local_58 = *(long **)(param_1 + 0x38);
  local_50 = *(undefined8 *)(param_1 + 0x48);
  local_60 = *(undefined8 *)(param_1 + 0x2e0);
  lVar11 = param_2[5];
  local_38 = 0;
  local_34 = 4;
  local_8 = (undefined8 *)0x0;
  local_48 = param_2;
  while( true ) {
    if (((param_2[1] == 0) || (*(long *)(param_2[1] + 8) != 0)) ||
       (param_2 = (undefined8 *)FUN_00f0b6b8(), lVar11 != param_2[5])) goto LAB_00219124;
    if (*(byte *)(param_2 + 2) == 0x38) break;
    if (0x11 < *(byte *)(param_2 + 2) - 0x24) goto LAB_00219124;
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      puVar6 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      puVar6 = (undefined8 *)param_2[-1];
    }
    puVar17 = puVar6 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * 3;
    for (; puVar6 != puVar17; puVar6 = puVar6 + 3) {
      if (local_38 == 0) {
        puVar16 = local_48;
      }
      else {
        puVar16 = (undefined8 *)local_40[(ulong)local_38 - 1];
      }
      if ((undefined8 *)*puVar6 == puVar16) {
        uVar5 = FUN_00f0b738(puVar6);
        cVar3 = FUN_00217fd4(param_2,uVar5);
        if (cVar3 != '\0') goto LAB_00219124;
      }
      else {
        cVar3 = *(char *)((undefined8 *)*puVar6 + 2);
        if ((1 < (byte)(cVar3 - 0xdU)) && (cVar3 != '\t')) goto LAB_00219124;
      }
    }
    iVar4 = FUN_00b2e448(local_58,*(byte *)(param_2 + 2) - 0x18);
    plVar10 = local_58;
    uVar7 = local_60;
    if (iVar4 == 0) goto LAB_00219124;
    if (DAT_013e8fd0 == '\0') {
      puVar6 = (undefined8 *)FUN_009b5850(local_48);
      auVar19 = FUN_007f5b48(plVar10,uVar7,*puVar6,1);
      cVar3 = FUN_007f5ac4(plVar10,iVar4,auVar19._0_8_,auVar19._8_8_);
      if (cVar3 == '\0') goto LAB_00219124;
    }
    local_a8 = param_2;
    FUN_007579c0(&local_40,&local_a8);
  }
  local_8 = param_2;
  if (local_38 != 0) {
    if (DAT_013e8fd0 != '\0') goto LAB_00219208;
    uVar9 = 0xffffffff;
    puVar6 = (undefined8 *)FUN_009b5850(local_48);
    plVar10 = local_58;
    if (*(char *)(puVar6 + 2) == '\r') {
      if (*(uint *)(puVar6 + 4) < 0x41) {
        uVar9 = puVar6[3];
      }
      else {
        uVar9 = *(ulong *)puVar6[3];
      }
    }
    uVar7 = *puVar6;
    lVar11 = *(long *)param_2[-3];
    if (*(char *)(lVar11 + 8) == '\x10') {
      lVar11 = **(long **)(lVar11 + 0x10);
    }
    uVar2 = *(ushort *)((long)param_2 + 0x12);
    uVar1 = *(uint *)(lVar11 + 8);
    pcVar14 = *(code **)(*local_58 + 0x1d8);
    auVar19 = FUN_009b7628(local_60,*(undefined8 *)param_2[-6]);
    cVar3 = (*pcVar14)(plVar10,auVar19._0_8_,auVar19._8_8_,uVar1 >> 8,
                       (1 << ((ulong)(uVar2 >> 1) & 0x1f)) >> 1,0);
    if (cVar3 != '\0') {
      iVar4 = FUN_00e3b698(local_50,*(byte *)(local_48 + 2) - 0x18,uVar7,uVar9 & 0xffffffff);
      uVar9 = (ulong)iVar4;
      uVar15 = (ulong)local_10;
      plVar10 = local_40 + local_38;
      plVar8 = local_40;
      while( true ) {
        uVar13 = 0;
        uVar12 = 2;
        if (plVar8 == plVar10) break;
        puVar6 = (undefined8 *)*plVar8;
        lVar11 = FUN_009b5850(puVar6);
        if (((byte)(*(char *)(lVar11 + 0x10) - 0xdU) < 2) || (*(char *)(lVar11 + 0x10) == '\t')) {
          uVar13 = 2;
          uVar12 = 0;
        }
        iVar4 = FUN_00e3b670(local_50,*(byte *)(puVar6 + 2) - 0x18,*puVar6,uVar13,uVar12,0,0);
        uVar9 = uVar9 + (long)iVar4;
        iVar4 = FUN_00e3b670(local_50,*(byte *)(*plVar8 + 0x10) - 0x18,uVar7,uVar13,uVar12,0,0,
                             local_50,0,0);
        uVar15 = uVar15 + (long)iVar4;
        plVar8 = plVar8 + 1;
      }
      if (uVar15 < uVar9) {
LAB_00219208:
        local_c8 = local_40;
        plVar10 = local_40 + local_38;
        while (local_c8 != plVar10) {
          puVar17 = (undefined8 *)*local_c8;
          FUN_00f11284(puVar17,local_48);
          puVar6 = (undefined8 *)FUN_009b5850(local_48);
          *puVar17 = *puVar6;
          auVar19 = FUN_009b6bf4(puVar17);
          for (puVar6 = auVar19._0_8_; puVar6 != auVar19._8_8_; puVar6 = puVar6 + 3) {
            puVar16 = (undefined8 *)*puVar6;
            if (puVar16 == local_48) {
              uVar7 = FUN_009b5850(puVar16);
            }
            else {
              cVar3 = '\x01';
              if (*(char *)(puVar16 + 2) != '\t') {
                uVar5 = FUN_00f0b738(puVar6);
                cVar3 = FUN_00217fd4(puVar17,uVar5);
              }
              iVar4 = -1;
              local_a0 = puVar16;
              if (cVar3 == '\0') {
                lVar11 = FUN_009b5820(local_48);
                if (*(char *)(lVar11 + 0x10) == '\r') {
                  if (*(uint *)(lVar11 + 0x20) < 0x41) {
                    uVar9 = (ulong)(0x40 - *(uint *)(lVar11 + 0x20));
                    iVar4 = (int)((*(long *)(lVar11 + 0x18) << (uVar9 & 0x3f)) >> (uVar9 & 0x3f));
                  }
                  else {
                    iVar4 = (int)**(undefined8 **)(lVar11 + 0x18);
                  }
                }
                else {
                  cVar3 = '\x01';
                }
              }
              plVar8 = (long *)FUN_009b5850(local_48);
              uVar7 = *(undefined8 *)(*plVar8 + 0x20);
              if (cVar3 == '\0') {
                local_88 = 0;
                local_90 = auStack_80;
                local_84 = 4;
                uVar12 = FUN_00e939c8(*puVar16);
                for (iVar18 = 0; iVar18 != (int)uVar7; iVar18 = iVar18 + 1) {
                  if (iVar18 == iVar4) {
                    FUN_003c24e0(&local_90,&local_a0);
                  }
                  else {
                    local_98 = uVar12;
                    FUN_003c24e0(&local_90,&local_98);
                  }
                }
                uVar7 = FUN_00e98150(local_90,local_88);
                if (local_90 != auStack_80) {
                  free(local_90);
                }
              }
              else {
                uVar7 = FUN_00e9822c(uVar7,puVar16);
              }
            }
            uVar5 = FUN_00f0b738(puVar6);
            FUN_009b6b50(puVar17,uVar5,uVar7);
          }
          local_c8 = local_c8 + 1;
          FUN_00ecdd58(local_48,puVar17);
          FUN_009b6b50(local_48,0,puVar17);
        }
        local_38 = 0;
        uVar5 = 1;
        FUN_009b5754(&PTR_s_codegenprepare_013bac60);
        goto LAB_00219128;
      }
    }
  }
LAB_00219124:
  uVar5 = 0;
LAB_00219128:
  if (local_40 == local_30) {
    return uVar5;
  }
  free(local_40);
  return uVar5;
}

