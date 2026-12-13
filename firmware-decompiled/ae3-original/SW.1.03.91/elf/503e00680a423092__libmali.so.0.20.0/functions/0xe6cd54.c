// 功能：功能未能确认；可见对 func_0x00e8f2cc、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e6cd54
// address: 0xe6cd54
// body: available
// range: 0xe6cd54-0xe6dae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6cd54(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  double dVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong *puVar9;
  long *plVar10;
  undefined8 uVar11;
  ulong uVar12;
  char *pcVar13;
  long lVar14;
  undefined2 *extraout_x1;
  undefined2 *puVar15;
  undefined2 *extraout_x1_00;
  long lVar16;
  ulong uVar17;
  long lVar18;
  uint uVar19;
  long *plVar20;
  int iVar21;
  undefined8 uVar22;
  float fVar23;
  double dVar24;
  undefined1 auVar25 [16];
  undefined1 uStack_c1;
  undefined8 *local_c0;
  uint local_b8;
  undefined8 *local_b0;
  ulong local_a8;
  undefined4 local_a0;
  undefined1 uStack_9c;
  undefined1 uStack_9b;
  undefined1 uStack_9a;
  undefined1 uStack_99;
  undefined8 *local_90;
  ulong local_88;
  undefined4 uStack_80;
  undefined1 uStack_7c;
  undefined1 uStack_7b;
  undefined1 uStack_7a;
  
  bVar3 = *(byte *)(param_2 + 2);
  if (bVar3 == 0xd) {
    cVar5 = FUN_00f04408(*param_2,1);
    if (cVar5 == '\0') {
      FUN_00fe337c(param_2 + 3,param_1,1);
      return;
    }
    puVar7 = (undefined8 *)param_2[3];
    if (0x40 < *(uint *)(param_2 + 4)) {
      puVar7 = (undefined8 *)*puVar7;
    }
    if (puVar7 == (undefined8 *)0x0) {
      pcVar13 = "false";
    }
    else {
      pcVar13 = "true";
    }
LAB_00e6ce34:
    FUN_005debd0(param_1,pcVar13);
    return;
  }
  if (bVar3 != 0xe) {
    if (bVar3 == 10) {
      FUN_005debd0(param_1,"zeroinitializer");
      return;
    }
    if (bVar3 == 4) {
      FUN_005debd0(param_1,&USHORT_01295ff8);
      FUN_00e6cae4(param_1,param_2[-6],param_3,param_4,param_5);
      FUN_005debd0(param_1,&DAT_011cf468);
      FUN_00e6cae4(param_1,param_2[-3],param_3,param_4,param_5);
      pcVar13 = ")";
      goto LAB_00e6ce34;
    }
    if (bVar3 == 6) {
      uVar11 = *(undefined8 *)(*param_2 + 0x18);
      FUN_007c4df8(param_1,0x5b);
      FUN_00e6a20c(param_3,uVar11,param_1);
      FUN_007c4df8(param_1,0x20);
      FUN_00e6cae4(param_1,param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3],
                   param_3,param_4,param_5);
      uVar19 = *(uint *)((long)param_2 + 0x14) & 0xfffffff;
      uVar12 = 1;
      if (uVar19 != 1) {
        do {
          FUN_005debd0(param_1,&DAT_011cf468);
          FUN_00e6a20c(param_3,uVar11,param_1);
          FUN_007c4df8(param_1,0x20);
          uVar1 = (int)uVar12 + 1;
          FUN_00e6cae4(param_1,param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 +
                                       uVar12 * 3],param_3,param_4,param_5);
          uVar12 = (ulong)uVar1;
        } while (uVar1 != uVar19);
      }
LAB_00e6d4e0:
      FUN_007c4df8(param_1,0x5d);
      return;
    }
    if (bVar3 == 0xb) {
      cVar5 = FUN_00e8fd00(param_2,8);
      if (cVar5 != '\0') {
        FUN_005debd0(param_1,&DAT_012b76d0);
        auVar25 = FUN_00e8f8d0(param_2);
        FUN_0100524c(auVar25._0_8_,auVar25._8_8_,param_1);
        FUN_007c4df8(param_1,0x22);
        return;
      }
      uVar22 = *(undefined8 *)(*param_2 + 0x18);
      FUN_007c4df8(param_1,0x5b);
      FUN_00e6a20c(param_3,uVar22,param_1);
      FUN_007c4df8(param_1,0x20);
      uVar11 = FUN_00e987e4(param_2,0);
      FUN_00e6cae4(param_1,uVar11,param_3,param_4,param_5);
      iVar6 = FUN_00e8f974(param_2);
      if (iVar6 != 1) {
        iVar21 = 1;
        do {
          FUN_005debd0(param_1,&DAT_011cf468);
          FUN_00e6a20c(param_3,uVar22,param_1);
          FUN_007c4df8(param_1,0x20);
          iVar2 = iVar21 + 1;
          uVar11 = FUN_00e987e4(param_2,iVar21);
          FUN_00e6cae4(param_1,uVar11,param_3,param_4,param_5);
          iVar21 = iVar2;
        } while (iVar6 != iVar2);
      }
      goto LAB_00e6d4e0;
    }
    if (bVar3 == 7) {
      if ((*(uint *)(*param_2 + 8) >> 9 & 1) != 0) {
        FUN_007c4df8(param_1,0x3c);
      }
      FUN_007c4df8(param_1,0x7b);
      uVar19 = *(uint *)((long)param_2 + 0x14) & 0xfffffff;
      if (uVar19 != 0) {
        FUN_007c4df8(param_1,0x20);
        FUN_00e6a20c(param_3,*(undefined8 *)
                              param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3],
                     param_1);
        FUN_007c4df8(param_1,0x20);
        FUN_00e6cae4(param_1,param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3],
                     param_3,param_4,param_5);
        if (uVar19 != 1) {
          lVar18 = 0x18;
          do {
            FUN_005debd0(param_1,&DAT_011cf468);
            FUN_00e6a20c(param_3,**(undefined8 **)
                                   ((long)param_2 +
                                   lVar18 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) *
                                            -0x18),param_1);
            FUN_007c4df8(param_1,0x20);
            lVar14 = lVar18 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -0x18;
            lVar18 = lVar18 + 0x18;
            FUN_00e6cae4(param_1,*(undefined8 *)((long)param_2 + lVar14),param_3,param_4,param_5);
          } while (lVar18 != (ulong)(uVar19 - 2) * 0x18 + 0x30);
        }
        FUN_007c4df8(param_1,0x20);
      }
      FUN_007c4df8(param_1,0x7d);
      if ((*(uint *)(*param_2 + 8) >> 9 & 1) == 0) {
        return;
      }
LAB_00e6d660:
      FUN_007c4df8(param_1,0x3e);
      return;
    }
    if ((bVar3 & 0xfb) == 8) {
      uVar22 = **(undefined8 **)(*param_2 + 0x10);
      FUN_007c4df8(param_1,0x3c);
      FUN_00e6a20c(param_3,uVar22,param_1);
      FUN_007c4df8(param_1,0x20);
      uVar11 = FUN_00e98888(param_2,0);
      FUN_00e6cae4(param_1,uVar11,param_3,param_4,param_5);
      iVar21 = *(int *)(*param_2 + 0x20);
      for (iVar6 = 1; iVar6 != iVar21; iVar6 = iVar6 + 1) {
        FUN_005debd0(param_1,&DAT_011cf468);
        FUN_00e6a20c(param_3,uVar22,param_1);
        FUN_007c4df8(param_1,0x20);
        uVar11 = FUN_00e98888(param_2,iVar6);
        FUN_00e6cae4(param_1,uVar11,param_3,param_4,param_5);
      }
      goto LAB_00e6d660;
    }
    if (bVar3 == 0xf) {
      FUN_005debd0(param_1,&LAB_01315388);
      return;
    }
    if (bVar3 == 0x10) {
      FUN_005debd0(param_1,&LAB_011b0f80);
      return;
    }
    if (bVar3 == 9) {
      FUN_005debd0(param_1,"undef");
      return;
    }
    if (bVar3 != 5) {
      FUN_005debd0(param_1,"<placeholder or erroneous Constant>");
      return;
    }
    uVar11 = FUN_00e8f7d0(param_2);
    FUN_005debd0(param_1,uVar11);
    FUN_00e6672c(param_1,param_2);
    cVar5 = FUN_00e8f100(param_2);
    if (cVar5 != '\0') {
      uVar11 = FUN_007c4df8(param_1,0x20);
      FUN_00e8f418(param_2);
      auVar25 = FUN_00ed5fa0();
      FUN_0069f48c(uVar11,auVar25._0_8_,auVar25._8_8_);
    }
    FUN_005debd0(param_1," (");
    puVar15 = extraout_x1;
    if (*(short *)((long)param_2 + 0x12) == 0x21) {
      uVar11 = FUN_00eff740(param_2);
      FUN_00e6a20c(param_3,uVar11,param_1);
      FUN_005debd0(param_1,&DAT_011cf468);
      bVar3 = *(byte *)((long)param_2 + 0x11) >> 2;
      puVar15 = extraout_x1_00;
      if (bVar3 != 0) {
        uVar12 = (ulong)*(uint *)((long)param_2 + 0x14);
        plVar20 = param_2 + (uVar12 & 0xfffffff) * -3;
        if (plVar20 != param_2) {
          while( true ) {
            if ((uint)bVar3 ==
                (int)((long)plVar20 - (long)(param_2 + (uVar12 & 0xfffffff) * -3) >> 3) *
                -0x55555555) {
              FUN_005debd0(param_1,"inrange ");
            }
            FUN_00e6a20c(param_3,*(undefined8 *)*plVar20,param_1);
            FUN_007c4df8(param_1,0x20);
            FUN_00e6cae4(param_1,*plVar20,param_3,param_4,param_5);
            puVar15 = &DAT_011cf468;
            if (plVar20 + 3 == param_2) break;
            FUN_005debd0(param_1,&DAT_011cf468);
            uVar12 = (ulong)*(uint *)((long)param_2 + 0x14);
            plVar20 = plVar20 + 3;
          }
        }
        goto LAB_00e6d928;
      }
    }
    plVar20 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    if (plVar20 != param_2) {
      while( true ) {
        FUN_00e6a20c(param_3,*(undefined8 *)*plVar20,param_1);
        FUN_007c4df8(param_1,0x20);
        FUN_00e6cae4(param_1,*plVar20,param_3,param_4,param_5);
        puVar15 = &DAT_011cf468;
        if (plVar20 + 3 == param_2) break;
        FUN_005debd0(param_1);
        plVar20 = plVar20 + 3;
      }
    }
LAB_00e6d928:
    cVar5 = func_0x00e8f2cc(param_2,puVar15);
    if (cVar5 != '\0') {
      auVar25 = FUN_00e8f2e4(param_2);
      for (lVar18 = 0; lVar18 != (auVar25._8_8_ & 0xffffffff) * 4; lVar18 = lVar18 + 4) {
        uVar11 = FUN_005debd0(param_1,&DAT_011cf468);
        FUN_0101f034(uVar11,*(undefined4 *)(lVar18 + auVar25._0_8_));
      }
    }
    cVar5 = FUN_00e8f0ec(param_2);
    if (cVar5 != '\0') {
      FUN_005debd0(param_1," to ");
      FUN_00e6a20c(param_3,*param_2,param_1);
    }
    FUN_007c4df8(param_1,0x29);
    return;
  }
  uVar17 = param_2[4];
  uVar12 = FUN_00fcdbec();
  if ((uVar17 == uVar12) || (uVar12 = FUN_00fcdbf8(), uVar17 == uVar12)) {
    uVar12 = FUN_00fcdbf8();
    uVar8 = FUN_00fcdc28();
    if (uVar17 == uVar8) {
      if (((*(byte *)(param_2[5] + 0x1a) & 7) == 0) < ((*(byte *)(param_2[5] + 0x1a) & 7) != 1))
      goto LAB_00e6cfd4;
LAB_00e6d1c4:
      FUN_00fd3790(&local_88,param_2 + 4);
    }
    else {
      if (((*(byte *)((long)param_2 + 0x32) & 7) == 0) <
          ((*(byte *)((long)param_2 + 0x32) & 7) != 1)) {
LAB_00e6cfd4:
        plVar20 = param_2 + 4;
        if (uVar17 != uVar12) {
          plVar10 = plVar20;
          if (uVar17 == uVar8) {
            plVar10 = (long *)(param_2[5] + 8);
          }
          fVar23 = (float)FUN_00fd12c8(plVar10);
          dVar24 = (double)fVar23;
        }
        else {
          plVar10 = plVar20;
          if (uVar17 == uVar8) {
            plVar10 = (long *)(param_2[5] + 8);
          }
          dVar24 = (double)FUN_00fd130c(plVar10);
        }
        local_90 = (undefined8 *)&uStack_80;
        local_88 = 0x8000000000;
        if (param_2[4] == uVar8) {
          FUN_00fd7404(plVar20,&local_90,6,0,0);
        }
        else {
          FUN_00fd67dc(plVar20,&local_90,6,0,0);
        }
        FUN_00fd61b0(&local_b0,uVar12,local_90,local_88 & 0xffffffff);
        puVar9 = &local_a8;
        if (local_a8 == uVar8) {
          puVar9 = (ulong *)(CONCAT17(uStack_99,
                                      CONCAT16(uStack_9a,
                                               CONCAT15(uStack_9b,CONCAT14(uStack_9c,local_a0)))) +
                            8);
        }
        dVar4 = (double)FUN_00fd130c(puVar9);
        FUN_005deeac(&local_a8);
        if (dVar24 == dVar4) {
          FUN_0101f278(param_1,local_90,local_88 & 0xffffffff);
          if (local_90 == (undefined8 *)&uStack_80) {
            return;
          }
          free(local_90);
          return;
        }
        if (local_90 != (undefined8 *)&uStack_80) {
          free(local_90);
        }
        if (uVar8 == param_2[4]) goto LAB_00e6d1c4;
      }
      FUN_00fce17c(&local_88,param_2 + 4);
    }
    if (uVar17 != uVar12) {
      FUN_00fd6248(&local_90,uVar12,0,&uStack_c1);
    }
    if (local_88 == uVar8) {
      FUN_00fd4a20(&local_c0,&local_88);
    }
    else {
      FUN_00fd1234(&local_c0,&local_88);
    }
    if (local_b8 < 0x41) {
      local_b0 = local_c0;
    }
    else {
      local_b0 = (undefined8 *)*local_c0;
    }
    local_a8 = 0;
    local_a0 = 0;
    uStack_9c = 1;
    uStack_9b = 1;
    uStack_9a = 1;
    FUN_01020520(param_1,&local_b0);
    if ((0x40 < local_b8) && (local_c0 != (undefined8 *)0x0)) {
      operator_delete__(local_c0);
    }
    FUN_005deeac(&local_88);
    return;
  }
  FUN_005debd0(param_1,&DAT_011ca638);
  lVar18 = FUN_00fcdc28();
  if (param_2[4] == lVar18) {
    FUN_00fd4a20(&local_c0,param_2 + 4);
  }
  else {
    FUN_00fd1234(&local_c0,param_2 + 4);
  }
  lVar16 = param_2[4];
  lVar14 = FUN_00fcdc10();
  if (lVar16 == lVar14) {
    FUN_007c4df8(param_1,0x4b);
    FUN_00fe0898(&local_b0,&local_c0,0x10);
    if ((uint)local_a8 < 0x41) {
      local_90 = local_b0;
    }
    else {
      local_90 = (undefined8 *)*local_b0;
    }
    local_88 = 0;
    uStack_7c = 1;
    uStack_80 = 4;
    uStack_7b = 1;
    uStack_7a = 0;
    FUN_01020520(param_1,&local_90);
    if ((0x40 < (uint)local_a8) && (local_b0 != (undefined8 *)0x0)) {
      operator_delete__(local_b0);
    }
    FUN_00fd9d64(&local_b0,&local_c0,0x40);
    if ((uint)local_a8 < 0x41) goto LAB_00e6d404;
LAB_00e6d320:
    local_90 = (undefined8 *)*local_b0;
  }
  else {
    lVar14 = FUN_00fcdc04();
    uVar11 = 0x4c;
    if (lVar16 != lVar14) {
      if (lVar16 != lVar18) {
        FUN_007c4df8(param_1,0x48);
        if (local_b8 < 0x41) {
          local_90 = local_c0;
        }
        else {
          local_90 = (undefined8 *)*local_c0;
        }
        local_88 = 0;
        uStack_80 = 4;
        uStack_7c = 1;
        uStack_7b = 1;
        uStack_7a = 0;
        FUN_01020520(param_1,&local_90);
        goto LAB_00e6cf5c;
      }
      uVar11 = 0x4d;
    }
    FUN_007c4df8(param_1,uVar11);
    FUN_00fd9d64(&local_b0,&local_c0,0x40);
    if ((uint)local_a8 < 0x41) {
      local_90 = local_b0;
    }
    else {
      local_90 = (undefined8 *)*local_b0;
    }
    local_88 = 0;
    uStack_7c = 1;
    uStack_80 = 0x10;
    uStack_7b = 1;
    uStack_7a = 0;
    FUN_01020520(param_1,&local_90);
    if ((0x40 < (uint)local_a8) && (local_b0 != (undefined8 *)0x0)) {
      operator_delete__(local_b0);
    }
    FUN_00fe0898(&local_b0,&local_c0,0x40);
    if (0x40 < (uint)local_a8) goto LAB_00e6d320;
LAB_00e6d404:
    local_90 = local_b0;
  }
  local_88 = 0;
  uStack_7c = 1;
  uStack_80 = 0x10;
  uStack_7b = 1;
  uStack_7a = 0;
  FUN_01020520(param_1,&local_90);
  if ((0x40 < (uint)local_a8) && (local_b0 != (undefined8 *)0x0)) {
    operator_delete__(local_b0);
  }
LAB_00e6cf5c:
  if ((0x40 < local_b8) && (local_c0 != (undefined8 *)0x0)) {
    operator_delete__(local_c0);
  }
  return;
}

