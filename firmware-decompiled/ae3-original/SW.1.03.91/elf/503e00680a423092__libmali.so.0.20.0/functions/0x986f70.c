// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00986f70
// address: 0x986f70
// body: available
// range: 0x986f70-0x987ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00986f70(long *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  long *plVar4;
  bool bVar5;
  char cVar6;
  undefined4 uVar7;
  long lVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  int *piVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  long *plVar19;
  undefined4 uVar20;
  long lVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  code *pcVar24;
  int iVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  undefined4 local_d94;
  undefined8 local_d50;
  undefined8 *local_d40;
  undefined8 local_d38;
  long ***local_d30;
  undefined8 local_d28;
  char *local_d20;
  undefined1 local_d10;
  undefined1 local_d0f;
  long ****local_d08;
  undefined8 **local_d00;
  char local_cf8;
  char local_cf7;
  long ****local_cf0;
  long ****local_ce8;
  undefined1 local_ce0;
  char cStack_cdf;
  undefined6 uStack_cde;
  long ****local_cd8;
  long ****local_cd0;
  undefined8 local_cc8;
  undefined1 *local_cc0;
  undefined4 local_cb8;
  undefined4 local_cb4;
  undefined1 auStack_cb0 [256];
  int *local_bb0;
  uint local_ba8;
  undefined4 local_ba4;
  int local_ba0 [96];
  long *local_a20;
  uint local_a18;
  uint local_a14;
  long local_a10 [64];
  undefined8 *local_810;
  uint local_808;
  undefined4 local_804;
  undefined8 local_800 [256];
  
  uVar15 = 0;
  local_a14 = 0x40;
  local_a20 = local_a10;
  local_a18 = 0;
  lVar18 = *(long *)(param_1[1] + 0x90);
  lVar8 = *(long *)(lVar18 + 0x198);
  uVar14 = (*(long *)(lVar18 + 0x1a0) - lVar8 >> 3) * -0x1111111111111111;
  if (0x40 < uVar14) {
    FUN_00ffe354(&local_a20,local_a20,uVar14,8);
    lVar8 = *(long *)(lVar18 + 0x198);
    uVar15 = (ulong)local_a18;
    uVar14 = (*(long *)(lVar18 + 0x1a0) - lVar8 >> 3) * -0x1111111111111111;
  }
  if ((int)uVar14 != 0) {
    lVar21 = 0;
    while( true ) {
      local_810 = (undefined8 *)(lVar8 + lVar21);
      lVar21 = lVar21 + 0x78;
      if (local_a14 <= (uint)uVar15) {
        FUN_00ffe354(&local_a20,local_a10,0,8);
        uVar15 = (ulong)local_a18;
      }
      local_a20[uVar15] = (long)local_810;
      local_a18 = local_a18 + 1;
      uVar15 = (ulong)local_a18;
      if (lVar21 == ((ulong)((int)uVar14 - 1) + 1) * 0x78) break;
      lVar8 = *(long *)(lVar18 + 0x198);
    }
    uVar15 = (ulong)local_a18;
  }
  plVar17 = local_a20;
  plVar19 = local_a20 + uVar15;
  if (local_a20 != plVar19) {
    FUN_00985a04(local_a20,plVar19,(0x3f - LZCOUNT((long)(uVar15 * 8) >> 3)) * 2,0);
    if (uVar15 * 8 < 0x88) {
      FUN_009858a4(plVar17,plVar19);
    }
    else {
      plVar4 = plVar17 + 0x10;
      FUN_009858a4(plVar17,plVar4);
      for (; plVar19 != plVar4; plVar4 = plVar4 + 1) {
        lVar8 = *plVar4;
        plVar17 = plVar4;
LAB_009870cc:
        lVar16 = plVar17[-1];
        piVar9 = *(int **)(lVar8 + 0x60);
        piVar13 = *(int **)(lVar16 + 0x60);
        lVar21 = (long)*(int **)(lVar16 + 0x68) - (long)piVar13;
        piVar2 = *(int **)(lVar8 + 0x68);
        if (lVar21 >> 2 < (long)*(int **)(lVar8 + 0x68) - (long)piVar9 >> 2) {
          piVar2 = (int *)((long)piVar9 + lVar21);
        }
        if (piVar9 == piVar2) {
LAB_00987bb4:
          if (*(int **)(lVar16 + 0x68) == piVar13) goto LAB_00987138;
LAB_00987bbc:
          *plVar17 = lVar16;
          plVar17 = plVar17 + -1;
          goto LAB_009870cc;
        }
        if (*piVar9 < *piVar13) goto LAB_00987bbc;
        if (*piVar9 <= *piVar13) {
          while( true ) {
            piVar9 = piVar9 + 1;
            piVar13 = piVar13 + 1;
            if (piVar9 == piVar2) break;
            if (*piVar9 < *piVar13) goto LAB_00987bbc;
            if (*piVar13 < *piVar9) goto LAB_00987138;
          }
          goto LAB_00987bb4;
        }
LAB_00987138:
        *plVar17 = lVar8;
      }
    }
  }
  local_bb0 = local_ba0;
  local_cc0 = auStack_cb0;
  local_ba4 = 0x20;
  local_cb4 = 0x40;
  local_ba8 = 0;
  local_cb8 = 0;
  FUN_00985e60(param_1,&local_a20,&local_bb0,&local_cc0);
  local_810 = local_800;
  local_804 = 0x40;
  local_808 = 0;
  (**(code **)(*param_1 + 0x68))(param_1,&local_810,&local_a20,&local_cc0);
  iVar25 = *(int *)(*(long *)(param_1[1] + 0x78) + 0x15c);
  uVar20 = 3;
  if (iVar25 != 2) {
    uVar20 = 1;
  }
  if ((*(long *)(lVar18 + 0x218) == *(long *)(lVar18 + 0x220)) &&
     (*(long *)(lVar18 + 0x230) == *(long *)(lVar18 + 0x238))) {
    bVar5 = false;
    local_d94 = 0xff;
    lVar8 = FUN_0095077c();
    lVar18 = *(long *)(lVar8 + 0x38);
  }
  else {
    bVar5 = true;
    lVar8 = FUN_0095077c();
    lVar18 = *(long *)(lVar8 + 0x38);
    lVar8 = FUN_0095077c(param_1[1]);
    local_d94 = *(undefined4 *)(lVar8 + 0x2fc);
  }
  if (lVar18 != 0) {
    (**(code **)(**(long **)(param_1[1] + 0x88) + 0xa0))(*(long **)(param_1[1] + 0x88),lVar18,0);
  }
  FUN_009515a8(param_1[1],2,0);
  uVar23 = *(undefined8 *)(param_1[1] + 0x80);
  local_d08 = (long ****)0x1290e50;
  local_cf7 = '\x01';
  local_cf8 = '\x03';
  uVar7 = FUN_00950770(param_1[1]);
  local_cf0 = (long ****)CONCAT44(local_cf0._4_4_,uVar7);
  if (local_cf8 == '\0') {
    local_cc8 = CONCAT62(local_cc8._2_6_,0x100);
  }
  else if (local_cf8 == '\x01') {
    cStack_cdf = local_cf8;
    local_ce0 = 9;
    local_cc8 = CONCAT62(uStack_cde,0x109);
    local_cd8 = local_cf0;
    local_cd0 = local_ce8;
  }
  else {
    if (local_cf7 == '\x01') {
      local_cd8 = local_d08;
      cVar6 = local_cf8;
    }
    else {
      local_cd8 = (long ****)&local_d08;
      cVar6 = '\x02';
    }
    local_cd0 = local_cf0;
    local_cc8._0_2_ = CONCAT11(9,cVar6);
  }
  local_d50 = 0;
  uVar23 = FUN_00f70f50(uVar23,&local_cd8);
  (**(code **)(**(long **)(param_1[1] + 0x88) + 0xb0))(*(long **)(param_1[1] + 0x88),uVar23,0);
  plVar19 = *(long **)(param_1[1] + 0x88);
  pcVar24 = *(code **)(*plVar19 + 0xb0);
  uVar10 = FUN_00950e04(param_1[1]);
  (*pcVar24)(plVar19,uVar10,0);
  FUN_0095d2e4(param_1[1],0xff,"@LPStart");
  FUN_0095d2e4(param_1[1],local_d94,"@TType");
  if (bVar5) {
    local_cd8 = (long ****)0x1290e80;
    local_cc8 = CONCAT62(local_cc8._2_6_,0x100);
    local_cc8 = CONCAT71(local_cc8._1_7_,3);
    uVar10 = FUN_009516e4(param_1[1],&local_cd8);
    local_cc8 = CONCAT62(local_cc8._2_6_,0x100);
    local_cd8 = (long ****)0x1290e90;
    local_cc8 = CONCAT71(local_cc8._1_7_,3);
    local_d50 = FUN_009516e4(param_1[1],&local_cd8);
    FUN_0095d2d0(param_1[1],local_d50,uVar10);
    (**(code **)(**(long **)(param_1[1] + 0x88) + 0xb0))(*(long **)(param_1[1] + 0x88),uVar10,0);
  }
  lVar8 = param_1[1];
  cVar6 = '\0';
  pcVar24 = *(code **)(**(long **)(lVar8 + 0x88) + 0x50);
  if (pcVar24 != (code *)&LAB_006d8d1c) {
    cVar6 = (*pcVar24)();
    lVar8 = param_1[1];
  }
  local_cd8 = (long ****)0x1290e98;
  local_cc8._0_2_ = 0x103;
  uVar10 = FUN_009516e4(lVar8,&local_cd8);
  local_cd8 = (long ****)0x1290ea8;
  local_cc8 = CONCAT62(local_cc8._2_6_,0x103);
  uVar11 = FUN_009516e4(param_1[1],&local_cd8);
  FUN_0095d2e4(param_1[1],uVar20,"Call site");
  FUN_0095d2d0(param_1[1],uVar11,uVar10);
  (**(code **)(**(long **)(param_1[1] + 0x88) + 0xb0))(*(long **)(param_1[1] + 0x88),uVar10,0);
  if ((iVar25 == 5) || (iVar25 == 2)) {
    iVar25 = 0;
    puVar1 = local_810 + (ulong)local_808 * 4;
    if (local_810 != puVar1) {
      puVar22 = local_810;
      do {
        while (lVar8 = param_1[1], cVar6 == '\0') {
          FUN_0095d240(lVar8,iVar25,0);
          lVar8 = param_1[1];
          iVar12 = *(int *)(puVar22 + 3);
LAB_0098789c:
          puVar22 = puVar22 + 4;
          iVar25 = iVar25 + 1;
          FUN_0095d240(lVar8,iVar12,0);
          if (puVar22 == puVar1) goto LAB_009874f4;
        }
        plVar19 = *(long **)(lVar8 + 0x88);
        local_d08 = (long ****)CONCAT44(local_d08._4_4_,iVar25);
        local_cf0 = (long ****)0x1290ec0;
        local_ce8 = local_d08;
        local_ce0 = 3;
        cStack_cdf = '\t';
        local_cd0 = (long ****)&DAT_01290ed0;
        local_cc8._0_2_ = 0x302;
        if (*(code **)(*plVar19 + 0x68) != (code *)&LAB_006d8d24) {
          local_cd8 = (long ****)&local_cf0;
          (**(code **)(*plVar19 + 0x68))(plVar19,&local_cd8,1);
          lVar8 = param_1[1];
          plVar19 = *(long **)(lVar8 + 0x88);
        }
        local_cf0 = (long ****)CONCAT44(local_cf0._4_4_,iVar25);
        local_cd8 = (long ****)0x1290ed8;
        local_cc8._0_2_ = 0x903;
        local_cd0 = local_cf0;
        if (*(code **)(*plVar19 + 0x68) != (code *)&LAB_006d8d24) {
          (**(code **)(*plVar19 + 0x68))(plVar19,&local_cd8,1);
          lVar8 = param_1[1];
        }
        FUN_0095d240(lVar8,iVar25,0);
        iVar12 = *(int *)(puVar22 + 3);
        lVar8 = param_1[1];
        if (iVar12 != 0) {
          plVar19 = *(long **)(lVar8 + 0x88);
          pcVar24 = *(code **)(*plVar19 + 0x68);
          local_cf0 = (long ****)CONCAT44(local_cf0._4_4_,(iVar12 - 1U >> 1) + 1);
          local_cd8 = (long ****)0x1290f10;
          local_cc8 = CONCAT62(local_cc8._2_6_,0x903);
          local_cd0 = local_cf0;
          if (pcVar24 != (code *)&LAB_006d8d24) goto LAB_00987994;
          goto LAB_0098789c;
        }
        plVar19 = *(long **)(lVar8 + 0x88);
        pcVar24 = *(code **)(*plVar19 + 0x68);
        local_cc8 = CONCAT62(local_cc8._2_6_,0x100);
        local_cd8 = (long ****)0x1290ef8;
        local_cc8 = CONCAT71(local_cc8._1_7_,3);
        if (pcVar24 == (code *)&LAB_006d8d24) goto LAB_0098789c;
LAB_00987994:
        puVar3 = puVar22 + 4;
        iVar25 = iVar25 + 1;
        (*pcVar24)(plVar19,&local_cd8,1);
        FUN_0095d240(param_1[1],*(undefined4 *)(puVar22 + 3),0);
        puVar22 = puVar3;
      } while (puVar3 != puVar1);
    }
  }
  else {
    puVar1 = local_810 + (ulong)local_808 * 4;
    if (local_810 != puVar1) {
      iVar25 = 0;
      puVar22 = local_810;
      do {
        lVar8 = param_1[1];
        puVar26 = (undefined8 *)puVar22[1];
        puVar27 = *(undefined8 **)(lVar8 + 0x100);
        puVar3 = (undefined8 *)*puVar22;
        if ((undefined8 *)*puVar22 == (undefined8 *)0x0) {
          puVar3 = puVar27;
        }
        if (puVar26 == (undefined8 *)0x0) {
          puVar26 = *(undefined8 **)(lVar8 + 0x108);
          if (cVar6 != '\0') goto LAB_009879d4;
LAB_00987458:
          FUN_0095d2d0(lVar8,puVar3,puVar27);
          FUN_0095d2d0(param_1[1],puVar26,puVar3);
          lVar18 = puVar22[2];
          if (lVar18 != 0) {
            lVar8 = param_1[1];
            goto LAB_00987480;
          }
LAB_00987ce0:
          lVar8 = param_1[1];
LAB_00987ce4:
          FUN_0095d240(lVar8,0,0);
        }
        else {
          if (cVar6 == '\0') goto LAB_00987458;
LAB_009879d4:
          iVar25 = iVar25 + 1;
          pcVar24 = *(code **)(**(long **)(lVar8 + 0x88) + 0x68);
          local_d08 = (long ****)CONCAT44(local_d08._4_4_,iVar25);
          local_cf0 = (long ****)0x1290ec0;
          cStack_cdf = 9;
          local_ce0 = 3;
          local_ce8 = local_d08;
          local_cd0 = (long ****)&DAT_01290ed0;
          local_cc8._0_2_ = 0x302;
          local_cd8 = (long ****)&local_cf0;
          if (pcVar24 != (code *)&LAB_006d8d24) {
            (*pcVar24)(*(long **)(lVar8 + 0x88),&local_cd8,1);
            lVar8 = param_1[1];
          }
          FUN_0095d2d0(lVar8,puVar3,puVar27);
          lVar8 = param_1[1];
          local_d0f = 1;
          local_d20 = "  Call between ";
          local_d10 = 3;
          pcVar24 = *(code **)(**(long **)(lVar8 + 0x88) + 0x68);
          if (((uint)*puVar3 >> 2 & 1) == 0) {
            local_d38 = 0;
            local_d40 = (undefined8 *)0x0;
          }
          else {
            local_d40 = (undefined8 *)puVar3[-1] + 2;
            local_d38 = *(undefined8 *)puVar3[-1];
          }
          local_d08 = (long ****)0x1290f20;
          local_cf7 = '\x05';
          local_ce8 = (long ****)0x1290f30;
          local_cf8 = '\x03';
          cStack_cdf = '\x03';
          local_ce0 = 2;
          if (((uint)*puVar26 >> 2 & 1) == 0) {
            local_d28 = 0;
            local_d30 = (long ***)0x0;
          }
          else {
            local_d30 = (long ***)((undefined8 *)puVar26[-1] + 2);
            local_d28 = *(undefined8 *)puVar26[-1];
          }
          local_cd0 = &local_d30;
          local_cc8._0_2_ = 0x502;
          local_d00 = &local_d40;
          local_cf0 = (long ****)&local_d08;
          local_cd8 = (long ****)&local_cf0;
          if (pcVar24 != (code *)&LAB_006d8d24) {
            (*pcVar24)(*(long **)(lVar8 + 0x88),&local_cd8,1);
            lVar8 = param_1[1];
          }
          FUN_0095d2d0(lVar8,puVar26,puVar3);
          if (puVar22[2] == 0) {
            lVar8 = param_1[1];
            pcVar24 = *(code **)(**(long **)(lVar8 + 0x88) + 0x68);
            local_cc8 = CONCAT62(local_cc8._2_6_,0x100);
            local_cd8 = (long ****)0x1290f38;
            local_cc8 = CONCAT71(local_cc8._1_7_,3);
            if (pcVar24 != (code *)&LAB_006d8d24) {
              (*pcVar24)(*(long **)(lVar8 + 0x88),&local_cd8);
              goto LAB_00987ce0;
            }
            goto LAB_00987ce4;
          }
          lVar8 = param_1[1];
          pcVar24 = *(code **)(**(long **)(lVar8 + 0x88) + 0x68);
          cStack_cdf = '\x01';
          local_cf0 = (long ****)0x1290f50;
          local_ce0 = 3;
          if (((uint)**(undefined8 **)(puVar22[2] + 0x58) >> 2 & 1) == 0) {
            local_d00 = (undefined8 **)0x0;
            local_d08 = (long ****)0x0;
          }
          else {
            plVar19 = (long *)(*(undefined8 **)(puVar22[2] + 0x58))[-1];
            local_d08 = (long ****)(plVar19 + 2);
            local_d00 = (undefined8 **)*plVar19;
          }
          local_cd8 = (long ****)0x1290f50;
          local_cc8 = CONCAT62(local_cc8._2_6_,0x503);
          local_cd0 = (long ****)&local_d08;
          if (pcVar24 == (code *)&LAB_006d8d24) {
            lVar18 = puVar22[2];
          }
          else {
            (*pcVar24)(*(long **)(lVar8 + 0x88),&local_cd8,1);
            lVar8 = param_1[1];
            lVar18 = puVar22[2];
          }
LAB_00987480:
          FUN_0095d2d0(lVar8,*(undefined8 *)(lVar18 + 0x58),puVar27);
        }
        if (cVar6 == '\0') {
LAB_00987c24:
          lVar8 = param_1[1];
          iVar12 = *(int *)(puVar22 + 3);
        }
        else {
          iVar12 = *(int *)(puVar22 + 3);
          lVar8 = param_1[1];
          if (iVar12 == 0) {
            plVar19 = *(long **)(lVar8 + 0x88);
            pcVar24 = *(code **)(*plVar19 + 0x68);
            local_cc8 = CONCAT62(local_cc8._2_6_,0x100);
            local_cd8 = (long ****)0x1290f60;
            local_cc8 = CONCAT71(local_cc8._1_7_,3);
            if (pcVar24 != (code *)&LAB_006d8d24) {
LAB_00987c18:
              (*pcVar24)(plVar19,&local_cd8,1);
              goto LAB_00987c24;
            }
          }
          else {
            plVar19 = *(long **)(lVar8 + 0x88);
            pcVar24 = *(code **)(*plVar19 + 0x68);
            local_cf0 = (long ****)CONCAT44(local_cf0._4_4_,(iVar12 - 1U >> 1) + 1);
            local_cd8 = (long ****)0x1290f78;
            local_cc8 = CONCAT62(local_cc8._2_6_,0x903);
            local_cd0 = local_cf0;
            if (pcVar24 != (code *)&LAB_006d8d24) goto LAB_00987c18;
          }
        }
        puVar22 = puVar22 + 4;
        FUN_0095d240(lVar8,iVar12,0);
      } while (puVar22 != puVar1);
    }
  }
LAB_009874f4:
  iVar25 = 0;
  (**(code **)(**(long **)(param_1[1] + 0x88) + 0xb0))(*(long **)(param_1[1] + 0x88),uVar11,0);
  piVar9 = local_bb0 + (ulong)local_ba8 * 3;
  if (piVar9 != local_bb0) {
    piVar13 = local_bb0;
    do {
      if (cVar6 == '\0') {
        FUN_0095d1b0(param_1[1],(long)*piVar13,0);
        lVar8 = param_1[1];
      }
      else {
        lVar8 = param_1[1];
        iVar25 = iVar25 + 1;
        plVar19 = *(long **)(lVar8 + 0x88);
        local_d08 = (long ****)CONCAT44(local_d08._4_4_,iVar25);
        local_cf0 = (long ****)0x1290f88;
        local_ce8 = local_d08;
        local_ce0 = 3;
        cStack_cdf = '\n';
        local_cd0 = (long ****)&DAT_01290ed0;
        local_cc8._0_2_ = 0x302;
        if (*(code **)(*plVar19 + 0x68) != (code *)&LAB_006d8d24) {
          local_cd8 = (long ****)&local_cf0;
          (**(code **)(*plVar19 + 0x68))(plVar19,&local_cd8,1);
          lVar8 = param_1[1];
          plVar19 = *(long **)(lVar8 + 0x88);
        }
        iVar12 = *piVar13;
        if (iVar12 < 1) {
          if (iVar12 != 0) {
            local_cd8 = (long ****)0x1290fb8;
            goto LAB_009876a4;
          }
          pcVar24 = *(code **)(*plVar19 + 0x68);
          local_cc8 = CONCAT62(local_cc8._2_6_,0x100);
          local_cd8 = (long ****)0x1290fd0;
          local_cc8 = CONCAT71(local_cc8._1_7_,3);
          if (pcVar24 != (code *)&LAB_006d8d24) {
            (*pcVar24)(plVar19,&local_cd8);
            lVar8 = param_1[1];
          }
        }
        else {
          local_cd8 = (long ****)0x1290fa0;
LAB_009876a4:
          pcVar24 = *(code **)(*plVar19 + 0x68);
          local_cf0 = (long ****)CONCAT44(local_cf0._4_4_,iVar12);
          local_cc8 = CONCAT62(local_cc8._2_6_,0xa03);
          local_cd0 = local_cf0;
          if (pcVar24 != (code *)&LAB_006d8d24) {
            (*pcVar24)(plVar19,&local_cd8,1);
            lVar8 = param_1[1];
          }
        }
        FUN_0095d1b0(lVar8,(long)*piVar13,0);
        if (piVar13[1] == 0) {
          lVar8 = param_1[1];
          pcVar24 = *(code **)(**(long **)(lVar8 + 0x88) + 0x68);
          local_cc8 = CONCAT62(local_cc8._2_6_,0x100);
          local_cd8 = (long ****)0x1290fe0;
          local_cc8 = CONCAT71(local_cc8._1_7_,3);
          if (pcVar24 != (code *)&LAB_006d8d24) {
            (*pcVar24)(*(long **)(lVar8 + 0x88),&local_cd8);
            lVar8 = param_1[1];
          }
        }
        else {
          lVar8 = param_1[1];
          pcVar24 = *(code **)(**(long **)(lVar8 + 0x88) + 0x68);
          local_cf0 = (long ****)CONCAT44(local_cf0._4_4_,iVar25 + (piVar13[1] + 1) / 2);
          local_cd8 = (long ****)0x1290ff8;
          local_cc8 = CONCAT62(local_cc8._2_6_,0x903);
          local_cd0 = local_cf0;
          if (pcVar24 != (code *)&LAB_006d8d24) {
            (*pcVar24)(*(long **)(lVar8 + 0x88),&local_cd8,1);
            lVar8 = param_1[1];
          }
        }
      }
      piVar2 = piVar13 + 1;
      piVar13 = piVar13 + 3;
      FUN_0095d1b0(lVar8,(long)*piVar2,0);
    } while (piVar9 != piVar13);
  }
  if (bVar5) {
    FUN_009515a8(param_1[1],2,0);
    (**(code **)(*param_1 + 0x70))(param_1,local_d94,local_d50);
  }
  FUN_009515a8(param_1[1],2,0);
  if (local_810 != local_800) {
    free(local_810);
  }
  if (local_cc0 != auStack_cb0) {
    free(local_cc0);
  }
  if (local_bb0 != local_ba0) {
    free(local_bb0);
  }
  if (local_a20 != local_a10) {
    free(local_a20);
  }
  return uVar23;
}

