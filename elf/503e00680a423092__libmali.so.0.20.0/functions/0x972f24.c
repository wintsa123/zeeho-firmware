// 功能：功能未能确认；可见将 0 写入 puVar12 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00972f24
// address: 0x972f24
// body: available
// range: 0x972f24-0x973647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00972f24(long param_1,ulong *param_2)

{
  undefined4 uVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  ulong *puVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  ulong *puVar12;
  code *pcVar13;
  ulong *puVar14;
  ulong *puVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  ulong *puVar19;
  undefined1 auVar20 [16];
  long *local_30;
  ulong *local_28;
  ulong *local_20;
  undefined1 local_18 [16];
  undefined1 local_8;
  
  uVar4 = *(uint *)(param_1 + 0x230);
  lVar10 = *(long *)(param_1 + 0x220);
  if (uVar4 != 0) {
    uVar7 = (ulong)(uVar4 - 1 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    lVar2 = uVar7 * 0x10;
    if (*(ulong **)(lVar10 + lVar2) == param_2) {
LAB_00972f74:
      if ((lVar10 + lVar2 != lVar10 + (ulong)uVar4 * 0x10) &&
         (puVar5 = *(ulong **)
                    (*(long *)(param_1 + 0x238) + (ulong)*(uint *)(lVar10 + lVar2 + 8) * 0x10 + 8),
         puVar5 != (ulong *)0x0)) {
        return puVar5;
      }
    }
    else if (*(ulong **)(lVar10 + lVar2) != (ulong *)&DAT_fffffffffffffff8) {
      iVar11 = 1;
      do {
        uVar9 = (int)uVar7 + iVar11;
        iVar11 = iVar11 + 1;
        uVar7 = (ulong)(uVar9 & uVar4 - 1);
        lVar2 = uVar7 * 0x10;
        if (*(ulong **)(lVar10 + lVar2) == param_2) goto LAB_00972f74;
      } while (*(ulong **)(lVar10 + lVar2) != (ulong *)&DAT_fffffffffffffff8);
    }
  }
  if ((char)*param_2 == '\x0f') {
    puVar5 = param_2;
LAB_0097300c:
    if (puVar5[1 - (ulong)(uint)puVar5[1]] == 0) {
      auVar20 = ZEXT816(0);
    }
    else {
      auVar20 = FUN_00ef0c6c();
    }
  }
  else {
    puVar5 = (ulong *)param_2[-(ulong)(uint)param_2[1]];
    if ((ulong *)param_2[-(ulong)(uint)param_2[1]] != (ulong *)0x0) goto LAB_0097300c;
    auVar20 = ZEXT816(0x1295138);
  }
  *(undefined1 (*) [16])(param_1 + 0xc90) = auVar20;
  uVar1 = *(undefined4 *)(param_1 + 0xd50);
  uVar16 = *(undefined8 *)(param_1 + 8);
  puVar5 = operator_new(0x238);
  FUN_0099ec20(puVar5,uVar1,param_2,uVar16,param_1,param_1 + 0xca0);
  local_18._0_8_ = puVar5;
  FUN_0097a3ec(param_1 + 0xca0,local_18);
  uVar16 = local_18._0_8_;
  if ((ulong *)local_18._0_8_ != (ulong *)0x0) {
    FUN_0096b82c(local_18._0_8_);
    operator_delete((void *)uVar16);
  }
  uVar7 = (ulong)(uint)param_2[1];
  puVar19 = param_2 + -uVar7;
  puVar17 = (undefined8 *)puVar19[7];
  if (puVar17 == (undefined8 *)0x0) {
    plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x88);
    lVar10 = *plVar6;
    pcVar13 = *(code **)(lVar10 + 0x58);
    if (pcVar13 != (code *)&LAB_005b8188) goto LAB_00973520;
LAB_0097317c:
    cVar3 = (char)*param_2;
    pcVar13 = *(code **)(lVar10 + 0x240);
    if (cVar3 == '\x0f') {
LAB_0097319c:
      if (*puVar19 == 0) {
        auVar20 = ZEXT816(0);
      }
      else {
        auVar20 = FUN_00ef0c6c();
        cVar3 = (char)*param_2;
      }
      if (cVar3 != '\x0f') {
        uVar7 = (ulong)(uint)param_2[1];
        goto LAB_009731c0;
      }
      puVar19 = param_2;
    }
    else {
      uVar8 = *puVar19;
      if (uVar8 != 0) {
        puVar19 = (ulong *)(uVar8 + (ulong)*(uint *)(uVar8 + 8) * -8);
        goto LAB_0097319c;
      }
      auVar20 = ZEXT816(0x1295138);
LAB_009731c0:
      puVar19 = (ulong *)param_2[-uVar7];
    }
    uVar16 = FUN_0097e5fc(puVar5,puVar19);
    if ((char)*param_2 == '\x0f') {
      puVar19 = param_2;
LAB_009731f0:
      if ((char)puVar19[7] == '\0') goto LAB_009731f8;
      local_18 = FUN_00ef0c6c(puVar19[6]);
      local_8 = 1;
    }
    else {
      puVar19 = (ulong *)param_2[-(ulong)(uint)param_2[1]];
      if ((ulong *)param_2[-(ulong)(uint)param_2[1]] != (ulong *)0x0) goto LAB_009731f0;
LAB_009731f8:
      local_8 = 0;
    }
    (*pcVar13)(plVar6,*(undefined8 *)(param_1 + 0xc90),*(undefined8 *)(param_1 + 0xc98),
               auVar20._0_8_,auVar20._8_8_,uVar16,local_18,(int)puVar5[0x29]);
  }
  else {
    puVar18 = puVar17 + -(ulong)*(uint *)(puVar17 + 1);
    if (puVar17 != puVar18) {
      do {
        puVar19 = (ulong *)*puVar18;
        if ((byte)(*(char *)puVar19[-(ulong)(uint)puVar19[1]] - 0x11U) < 3) {
          local_28 = (ulong *)FUN_00ea5374();
          uVar4 = (uint)puVar5[0x30];
          uVar7 = puVar5[0x2e];
          if (uVar4 == 0) {
LAB_009734ec:
            uVar4 = uVar4 * 2;
LAB_009734f0:
            FUN_0096f984(puVar5 + 0x2e,uVar4);
            FUN_0096d274(puVar5 + 0x2e,&local_28,local_18);
            iVar11 = (int)puVar5[0x2f] + 1;
            puVar12 = (ulong *)local_18._0_8_;
LAB_009734b0:
            *(int *)(puVar5 + 0x2f) = iVar11;
            if (*puVar12 != 0xfffffffffffffff8) {
              *(int *)((long)puVar5 + 0x17c) = *(int *)((long)puVar5 + 0x17c) + -1;
            }
            *puVar12 = (ulong)local_28;
            *(undefined4 *)(puVar12 + 2) = 0;
            puVar12[1] = (ulong)(puVar12 + 3);
            uVar4 = 0;
            *(undefined4 *)((long)puVar12 + 0x14) = 8;
            local_18._0_8_ = puVar19;
          }
          else {
            uVar9 = ((uint)((ulong)local_28 >> 4) & 0xfffffff ^ (uint)local_28 >> 9) & uVar4 - 1;
            puVar15 = (ulong *)(uVar7 + (ulong)uVar9 * 0x58);
            puVar14 = *(ulong **)(uVar7 + (ulong)uVar9 * 0x58);
            puVar12 = puVar15;
            if (local_28 != puVar14) {
              if (puVar14 != (ulong *)0xfffffffffffffff8) {
                iVar11 = 1;
                puVar15 = (ulong *)0x0;
                do {
                  uVar9 = uVar9 + iVar11 & uVar4 - 1;
                  if ((puVar15 == (ulong *)0x0) && (puVar14 == (ulong *)0xfffffffffffffff0)) {
                    puVar15 = puVar12;
                  }
                  iVar11 = iVar11 + 1;
                  puVar12 = (ulong *)(uVar7 + (ulong)uVar9 * 0x58);
                  puVar14 = *(ulong **)(uVar7 + (ulong)uVar9 * 0x58);
                  if (local_28 == puVar14) goto LAB_00973124;
                } while (puVar14 != (ulong *)0xfffffffffffffff8);
                if (puVar15 == (ulong *)0x0) {
                  puVar15 = puVar12;
                }
              }
              iVar11 = (int)puVar5[0x2f] + 1;
              if (uVar4 * 3 <= (uint)(iVar11 * 4)) goto LAB_009734ec;
              puVar12 = puVar15;
              if ((uVar4 - *(int *)((long)puVar5 + 0x17c)) - iVar11 <= uVar4 >> 3)
              goto LAB_009734f0;
              goto LAB_009734b0;
            }
LAB_00973124:
            uVar4 = (uint)puVar12[2];
            local_18._0_8_ = puVar19;
            if (*(uint *)((long)puVar12 + 0x14) <= uVar4) {
              FUN_00ffe354(puVar12 + 1,puVar12 + 3,0);
              uVar4 = (uint)puVar12[2];
            }
          }
          *(undefined8 *)(puVar12[1] + (ulong)uVar4 * 8) = local_18._0_8_;
          *(int *)(puVar12 + 2) = (int)puVar12[2] + 1;
        }
        puVar18 = puVar18 + 1;
      } while (puVar17 != puVar18);
    }
    plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x88);
    lVar10 = *plVar6;
    pcVar13 = *(code **)(lVar10 + 0x58);
    if (pcVar13 == (code *)&LAB_005b8188) {
      uVar7 = (ulong)(uint)param_2[1];
      puVar19 = param_2 + -uVar7;
      goto LAB_0097317c;
    }
LAB_00973520:
    cVar3 = (*pcVar13)();
    if ((cVar3 == '\0') || (*(char *)(param_1 + 0x11f0) != '\0')) {
      uVar7 = (ulong)(uint)param_2[1];
      plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x88);
      puVar19 = param_2 + -uVar7;
      lVar10 = *plVar6;
      goto LAB_0097317c;
    }
  }
  if (*(char *)(param_1 + 0xedd) == '\0') {
    FUN_009678e4(param_1,param_2,puVar5);
    lVar10 = FUN_0095077c(*(undefined8 *)(param_1 + 8));
    puVar5[7] = *(ulong *)(lVar10 + 0x50);
  }
  else {
    uVar7 = FUN_0096baa8(param_1,puVar5);
    puVar5[0x2b] = uVar7;
    lVar10 = FUN_0095077c(*(undefined8 *)(param_1 + 8));
    puVar5[7] = *(ulong *)(lVar10 + 0xd8);
  }
  lVar10 = param_1 + 0x220;
  local_18._8_8_ = local_18._8_8_ & 0xffffffff00000000;
  local_28 = param_2;
  local_20 = puVar5;
  local_18._0_8_ = param_2;
  cVar3 = FUN_0096c1d4(lVar10,local_18,&local_30);
  if (cVar3 == '\0') {
    uVar4 = *(uint *)(param_1 + 0x230);
    iVar11 = *(int *)(param_1 + 0x228) + 1;
    if ((uint)(iVar11 * 4) < uVar4 * 3) {
      if ((uVar4 - *(int *)(param_1 + 0x22c)) - iVar11 <= uVar4 >> 3) goto LAB_00973578;
    }
    else {
      uVar4 = uVar4 * 2;
LAB_00973578:
      FUN_00972d88(lVar10,uVar4);
      FUN_0096c1d4(lVar10,local_18,&local_30);
      iVar11 = *(int *)(param_1 + 0x228) + 1;
    }
    *(int *)(param_1 + 0x228) = iVar11;
    if (*local_30 != -8) {
      *(int *)(param_1 + 0x22c) = *(int *)(param_1 + 0x22c) + -1;
    }
    *local_30 = local_18._0_8_;
    *(undefined4 *)(local_30 + 1) = local_18._8_4_;
    puVar17 = *(undefined8 **)(param_1 + 0x240);
    if (puVar17 == *(undefined8 **)(param_1 + 0x248)) {
      FUN_0096d324(param_1 + 0x238,&local_28);
      lVar10 = *(long *)(param_1 + 0x240);
    }
    else {
      lVar10 = 0;
      if (puVar17 != (undefined8 *)0x0) {
        *puVar17 = local_28;
        puVar17[1] = local_20;
        lVar10 = *(long *)(param_1 + 0x240);
      }
      lVar10 = lVar10 + 0x10;
      *(long *)(param_1 + 0x240) = lVar10;
    }
    *(int *)(local_30 + 1) = (int)(lVar10 - *(long *)(param_1 + 0x238) >> 4) + -1;
  }
  lVar10 = param_1 + 0x250;
  local_18._0_8_ = puVar5 + 1;
  local_18._8_8_ = puVar5;
  cVar3 = FUN_0096b780(lVar10,local_18,&local_28);
  if (cVar3 != '\0') {
    return puVar5;
  }
  uVar4 = *(uint *)(param_1 + 0x260);
  iVar11 = *(int *)(param_1 + 600) + 1;
  if ((uint)(iVar11 * 4) < uVar4 * 3) {
    if (uVar4 >> 3 < (uVar4 - *(int *)(param_1 + 0x25c)) - iVar11) goto LAB_00973328;
  }
  else {
    uVar4 = uVar4 * 2;
  }
  FUN_0096fc28(lVar10,uVar4);
  FUN_0096b780(lVar10,local_18,&local_28);
  iVar11 = *(int *)(param_1 + 600) + 1;
LAB_00973328:
  *(int *)(param_1 + 600) = iVar11;
  if (*local_28 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + -1;
  }
  *local_28 = local_18._0_8_;
  local_28[1] = local_18._8_8_;
  return puVar5;
}

