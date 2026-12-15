// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e80314
// address: 0xe80314
// body: available
// range: 0xe80314-0xe8146f inclusive
// range: 0xe8147c-0xe816f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e80314(uint param_1,long *param_2,undefined8 *param_3)

{
  byte bVar1;
  undefined2 uVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  long *plVar13;
  uint uVar14;
  uint uVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong unaff_x21;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  long *local_b0;
  long local_a8;
  void *local_a0;
  uint local_98;
  long *local_90;
  uint local_88;
  uint uStack_84;
  long local_80 [16];
  
  puVar16 = (undefined8 *)(ulong)param_1;
  if ((char)param_2[2] == '\t') {
    if (1 < (param_1 - 0x26 & 0xfffffffb)) {
      plVar7 = (long *)FUN_00e939c8(param_3);
      return plVar7;
    }
LAB_00e8039c:
    plVar7 = (long *)FUN_00e98624(param_3);
    return plVar7;
  }
  cVar4 = FUN_00e8e9b0(param_2);
  if (cVar4 != '\0') goto switchD_00e8040c_default;
LAB_00e80350:
  bVar5 = *(byte *)(param_2 + 2);
  if (bVar5 == 5) {
    cVar4 = FUN_00e8f0ec(param_2);
    if (cVar4 == '\0') {
      if ((((param_1 != 0x31) && (*(short *)((long)param_2 + 0x12) == 0x21)) &&
          (*(byte *)((long)param_2 + 0x11) >> 2 == 0)) && (*(char *)(*param_2 + 8) != '\x10')) {
        uVar12 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
        uVar14 = (uint)uVar12;
        if (uVar14 == 1) {
LAB_00e80bd8:
          plVar7 = (long *)FUN_00e9ae64(param_2[uVar12 * -3],param_3);
          return plVar7;
        }
        unaff_x21 = 1;
        while( true ) {
          cVar4 = FUN_00e8e9b0(param_2[uVar12 * -3 + unaff_x21 * 3]);
          if (cVar4 == '\0') break;
          uVar15 = (int)unaff_x21 + 1;
          unaff_x21 = (ulong)uVar15;
          if (uVar15 == uVar14) {
            uVar12 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
            goto LAB_00e80bd8;
          }
          uVar12 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
        }
      }
    }
    else {
      unaff_x21 = 0x18;
      lVar21 = *param_2;
      uVar2 = *(undefined2 *)((long)param_2 + 0x12);
      uVar20 = *(undefined8 *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
      uVar10 = FUN_00f04f48(*param_3);
      uVar10 = FUN_00ed43fc(uVar2,puVar16,uVar20,lVar21,param_3,0,uVar10,0);
      if ((int)uVar10 != 0) {
        plVar7 = (long *)FUN_00e9acd4(uVar10,param_2[((ulong)*(uint *)((long)param_2 + 0x14) &
                                                     0xfffffff) * -3],param_3,0);
        return plVar7;
      }
    }
    bVar5 = *(byte *)(param_2 + 2);
  }
  uVar14 = (uint)unaff_x21;
  if ((((bVar5 & 0xfb) == 8) && (*(byte *)(param_3 + 1) == 0x10)) &&
     ((int)param_3[4] == (int)*(undefined8 *)(*param_2 + 0x20))) {
    uVar20 = param_3[3];
    lVar21 = 0;
    local_88 = 0;
    local_90 = local_80;
    uStack_84 = (uint)*(byte *)(param_3 + 1);
    uVar10 = FUN_00f0e9b0(param_2);
    uVar10 = FUN_00f06fbc(uVar10,0x20);
    iVar6 = (int)*(undefined8 *)(*param_2 + 0x20);
    if (iVar6 != 0) {
      do {
        uVar11 = FUN_00e985c8(uVar10,lVar21,0);
        uVar11 = FUN_00e9baa4(param_2,uVar11,0);
        local_a0 = (void *)FUN_00e9acd4(puVar16,uVar11,uVar20,0);
        if (uStack_84 <= local_88) {
          FUN_00ffe354(&local_90,local_80,0,8);
        }
        lVar21 = lVar21 + 1;
        local_90[local_88] = (long)local_a0;
        local_88 = local_88 + 1;
      } while (iVar6 != (int)lVar21);
    }
    goto LAB_00e80ba8;
  }
  switch(param_1) {
  case 0x25:
    if (*(char *)(*param_2 + 8) == '\x10') {
      return (long *)0x0;
    }
    uVar14 = *(uint *)(param_3 + 1) >> 8;
    if (bVar5 != 0xd) {
      if ((uVar14 & 7) != 0) {
        return (long *)0x0;
      }
      if ((*(uint *)(*param_2 + 8) >> 8 & 7) == 0) {
        plVar7 = (long *)FUN_00e7feb4(param_2,0,*(uint *)(param_3 + 1) >> 0xb);
        return plVar7;
      }
      return (long *)0x0;
    }
    uVar10 = FUN_00f0e9b0(param_2);
    FUN_00fda330(&local_90,param_2 + 3,uVar14);
    break;
  case 0x26:
    if (bVar5 != 0xd) {
      return (long *)0x0;
    }
    uVar14 = *(uint *)(param_3 + 1);
    uVar10 = FUN_00f0e9b0(param_2);
    FUN_00fda5a0(&local_90,param_2 + 3,uVar14 >> 8);
    break;
  case 0x27:
    if (bVar5 != 0xd) {
      return (long *)0x0;
    }
    uVar14 = *(uint *)(param_3 + 1);
    uVar10 = FUN_00f0e9b0(param_2);
    FUN_00fda408(&local_90,param_2 + 3,uVar14 >> 8);
    break;
  case 0x28:
  case 0x29:
    if (bVar5 != 0xe) {
      return (long *)0x0;
    }
    local_88 = *(uint *)(param_3 + 1) >> 8;
    if (local_88 < 0x41) {
      local_90 = (long *)0x0;
    }
    else {
      FUN_00fd8a88(&local_90,0,0);
    }
    uStack_84 = CONCAT31(uStack_84._1_3_,param_1 == 0x28);
    iVar6 = FUN_00fd65c4(param_2 + 3,&local_90,3,&local_a0);
    if (iVar6 == 1) {
      plVar7 = (long *)FUN_00e939c8(param_3);
      goto LAB_00e80918;
    }
    uVar10 = FUN_00f0e9b0(param_2);
    break;
  case 0x2a:
  case 0x2b:
    if (bVar5 != 0xd) {
      return (long *)0x0;
    }
    switch(*(undefined1 *)(param_3 + 1)) {
    case 1:
      lVar8 = FUN_00fcdbe0();
      break;
    case 2:
      lVar8 = FUN_00fcdbec();
      break;
    case 3:
      lVar8 = FUN_00fcdbf8();
      break;
    case 4:
      lVar8 = FUN_00fcdc10();
      break;
    case 5:
      lVar8 = FUN_00fcdc04();
      break;
    case 6:
      lVar21 = FUN_00fcdc28();
      local_98 = FUN_00f04b50(param_3);
      if (local_98 < 0x41) {
        local_a0 = (void *)0x0;
      }
      else {
        FUN_00fd8a88(&local_a0,0,0);
      }
      goto LAB_00e80b74;
    default:
switchD_00e80878_default:
      uVar15 = *(uint *)(puVar16 + 1);
      if ((uVar15 >> 9 & 1) != 0) {
        lVar21 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 6];
        goto LAB_00e804d8;
      }
      lVar21 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 6];
      uVar15 = *(uint *)(lVar21 + 0x20);
      if (uVar15 < 0x41) {
        bVar3 = *(long *)(lVar21 + 0x18) == 1;
      }
      else {
        iVar6 = FUN_00fd9f6c(lVar21 + 0x18);
        bVar3 = iVar6 == uVar15 - 1;
      }
      if ((bVar3) && (*(int *)((long)puVar16 + 0xc) == 2)) {
        cVar4 = FUN_00f04408(*(undefined8 *)puVar16[2],1);
        if (cVar4 == '\0') {
          uVar14 = (uint)*(byte *)(puVar16 + 1);
          goto LAB_00e804a8;
        }
        puVar16 = *(undefined8 **)(puVar16[2] + 8);
        cVar4 = *(char *)(puVar16 + 1);
        if (cVar4 == '\x0e') goto LAB_00e81614;
        bVar3 = false;
        goto LAB_00e815c4;
      }
      goto LAB_00e804a8;
    }
    local_98 = FUN_00f04b50(param_3);
    if (local_98 < 0x41) {
      local_a0 = (void *)0x0;
      lVar21 = FUN_00fcdc28();
      if (lVar8 != lVar21) goto LAB_00e80a84;
LAB_00e80b74:
      FUN_00fd3310(&local_88,lVar21,&local_a0);
    }
    else {
      lVar21 = FUN_00fcdc28();
      FUN_00fd8a88(&local_a0,0,0);
      if (lVar21 == lVar8) goto LAB_00e80b74;
LAB_00e80a84:
      thunk_FUN_00fd1ba4(&local_88,lVar8,&local_a0);
    }
    if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
      operator_delete__(local_a0);
    }
    if (CONCAT44(uStack_84,local_88) == lVar21) {
      FUN_00fd5604(&local_88,param_2 + 3,param_1 == 0x2b,0);
    }
    else {
      FUN_00fd02a0(&local_88,param_2 + 3,param_1 == 0x2b,0);
    }
    uVar10 = FUN_00f0e9b0(param_2);
    plVar7 = (long *)FUN_00e95ba0(uVar10,&local_90);
    lVar8 = CONCAT44(uStack_84,local_88);
    if (lVar8 == lVar21) {
      if (local_80[0] == 0) {
        return plVar7;
      }
      lVar21 = local_80[0] + *(long *)(local_80[0] + -8) * 0x20;
      while (lVar9 = lVar21, local_80[0] != lVar21) {
        while (lVar21 = lVar9 + -0x20, *(long *)(lVar9 + -0x18) != lVar8) {
          FUN_00fce240(lVar9 + -0x18);
          lVar9 = lVar21;
          if (local_80[0] == lVar21) goto LAB_00e80b24;
        }
        lVar9 = *(long *)(lVar9 + -0x10);
        if (lVar9 != 0) {
          lVar18 = lVar9 + *(long *)(lVar9 + -8) * 0x20;
          while (lVar19 = lVar18, lVar9 != lVar18) {
            while (lVar18 = lVar19 + -0x20, *(long *)(lVar19 + -0x18) != lVar8) {
              FUN_00fce240(lVar19 + -0x18);
              lVar19 = lVar18;
              if (lVar9 == lVar18) goto LAB_00e80c30;
            }
            lVar19 = *(long *)(lVar19 + -0x10);
            if (lVar19 != 0) {
              for (lVar17 = lVar19 + *(long *)(lVar19 + -8) * 0x20; lVar19 != lVar17;
                  lVar17 = lVar17 + -0x20) {
                FUN_005deeac(lVar17 + -0x18);
              }
              operator_delete__((void *)(lVar19 + -8));
            }
          }
LAB_00e80c30:
          operator_delete__((void *)(lVar9 + -8));
        }
      }
LAB_00e80b24:
      operator_delete__((void *)(local_80[0] + -8));
      return plVar7;
    }
    goto LAB_00e80a38;
  case 0x2c:
  case 0x2d:
    if (bVar5 != 0xe) {
      return (long *)0x0;
    }
    lVar21 = FUN_00fcdc28();
    if (param_2[4] == lVar21) {
      FUN_00fd3790(&local_88,param_2 + 4);
    }
    else {
      FUN_00fce17c(&local_88);
    }
    cVar4 = *(char *)(param_3 + 1);
    if (cVar4 == '\x01') {
      lVar8 = FUN_00fcdbe0();
    }
    else if (cVar4 == '\x02') {
      lVar8 = FUN_00fcdbec();
    }
    else if (cVar4 == '\x03') {
      lVar8 = FUN_00fcdbf8();
    }
    else if (cVar4 == '\x04') {
      lVar8 = FUN_00fcdc10();
    }
    else if (cVar4 == '\x05') {
      lVar8 = FUN_00fcdc04();
    }
    else if (cVar4 == '\x06') {
      lVar8 = lVar21;
    }
    else {
      lVar8 = FUN_00fcdc1c();
    }
    FUN_00fd6248(&local_90,lVar8,0,&local_a0);
    uVar10 = FUN_00f0e9b0(param_2);
    plVar7 = (long *)FUN_00e95ba0(uVar10,&local_90);
    lVar8 = CONCAT44(uStack_84,local_88);
    if (lVar8 == lVar21) {
      if (local_80[0] == 0) {
        return plVar7;
      }
      lVar21 = local_80[0] + *(long *)(local_80[0] + -8) * 0x20;
      while (lVar9 = lVar21, local_80[0] != lVar21) {
        while (lVar21 = lVar9 + -0x20, *(long *)(lVar9 + -0x18) != lVar8) {
          FUN_00fce240(lVar9 + -0x18);
          lVar9 = lVar21;
          if (local_80[0] == lVar21) goto LAB_00e80b24;
        }
        lVar9 = *(long *)(lVar9 + -0x10);
        if (lVar9 != 0) {
          lVar18 = lVar9 + *(long *)(lVar9 + -8) * 0x20;
          while (lVar19 = lVar18, lVar9 != lVar18) {
            while (lVar18 = lVar19 + -0x20, *(long *)(lVar19 + -0x18) != lVar8) {
              FUN_00fce240(lVar19 + -0x18);
              lVar19 = lVar18;
              if (lVar9 == lVar18) goto LAB_00e80cec;
            }
            lVar19 = *(long *)(lVar19 + -0x10);
            if (lVar19 != 0) {
              for (lVar17 = lVar19 + *(long *)(lVar19 + -8) * 0x20; lVar19 != lVar17;
                  lVar17 = lVar17 + -0x20) {
                FUN_005deeac(lVar17 + -0x18);
              }
              operator_delete__((void *)(lVar19 + -8));
            }
          }
LAB_00e80cec:
          operator_delete__((void *)(lVar9 + -8));
        }
      }
      goto LAB_00e80b24;
    }
    goto LAB_00e80a38;
  case 0x2e:
    cVar4 = FUN_00e8e9b0(param_2);
    if (cVar4 != '\0') {
      plVar7 = (long *)FUN_00e985c8(param_3,0,0);
      return plVar7;
    }
    if ((char)param_2[2] != '\x05') {
      return (long *)0x0;
    }
    if (*(short *)((long)param_2 + 0x12) != 0x21) {
      return (long *)0x0;
    }
    cVar4 = FUN_00e8e9b0(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3]);
    if (cVar4 == '\0') {
      return (long *)0x0;
    }
    if (*(char *)(param_3 + 1) == '\x10') {
      return (long *)0x0;
    }
    puVar16 = (undefined8 *)FUN_00eff740(param_2);
    uVar14 = *(uint *)((long)param_2 + 0x14) & 0xfffffff;
    if (uVar14 == 2) {
      lVar21 = param_2[-3];
      bVar5 = 1;
      if (*(char *)(lVar21 + 0x10) == '\r') {
        bVar5 = FUN_00846f14(lVar21 + 0x18);
        bVar5 = bVar5 ^ 1;
      }
      goto LAB_00e810c0;
    }
    if (uVar14 != 3) {
      return (long *)0x0;
    }
    cVar4 = FUN_00e8e9b0(param_2[-6]);
    if (cVar4 == '\0') {
      return (long *)0x0;
    }
    uVar14 = (uint)*(byte *)(puVar16 + 1);
    if (*(byte *)(puVar16 + 1) == 0xd) goto switchD_00e80878_default;
LAB_00e804a8:
    if (1 < uVar14 - 0xd) {
      return (long *)0x0;
    }
    lVar21 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 6];
    if (uVar14 == 0xe) {
      uVar10 = FUN_00ed4b08(lVar21,0,param_3,0);
      uVar10 = FUN_00e9acd4(uVar10,lVar21,param_3,0);
      uVar20 = FUN_00e7f5f4(puVar16[3],param_3);
      plVar7 = (long *)FUN_00e9b0e8(uVar20,uVar10,1,0);
    }
    else {
      uVar15 = *(uint *)(puVar16 + 1);
LAB_00e804d8:
      if ((uVar15 >> 9 & 1) != 0) {
        return (long *)0x0;
      }
      uVar14 = *(uint *)((long)puVar16 + 0xc);
      if (uVar14 == 0) {
        return (long *)0x0;
      }
      lVar8 = FUN_00e7f5f4(*(undefined8 *)puVar16[2],param_3);
      if (uVar14 != 1) {
        uVar15 = 1;
        do {
          lVar9 = FUN_00e7f5f4(*(undefined8 *)(puVar16[2] + (ulong)uVar15 * 8),param_3);
          if (lVar8 != lVar9) {
            return (long *)0x0;
          }
          uVar15 = uVar15 + 1;
        } while (uVar14 != uVar15);
      }
      uVar10 = FUN_00ed4b08(lVar21,0,param_3,0);
      uVar10 = FUN_00e9acd4(uVar10,lVar21,param_3,0);
      plVar7 = (long *)FUN_00e9b0e8(lVar8,uVar10,1,0);
    }
    if (plVar7 != (long *)0x0) {
      return plVar7;
    }
switchD_00e8040c_caseD_31:
    return (long *)0x0;
  case 0x2f:
    cVar4 = FUN_00e8e9b0(param_2);
    if (cVar4 == '\0') {
      return (long *)0x0;
    }
    goto LAB_00e8088c;
  case 0x30:
    puVar16 = (undefined8 *)*param_2;
    if (param_3 == puVar16) {
      return param_2;
    }
    local_b0 = param_2;
    if (*(char *)(puVar16 + 1) != '\x0f') {
      bVar1 = *(byte *)(param_3 + 1);
      goto LAB_00e807bc;
    }
    bVar1 = *(byte *)(param_3 + 1);
    uVar14 = (uint)bVar1;
    uVar15 = (uint)bVar1;
    if (uVar15 != 0xf) {
      if (bVar1 != 0x10) goto LAB_00e807c4;
      goto LAB_00e80dc0;
    }
    if (*(uint *)(puVar16 + 1) >> 8 != *(uint *)(param_3 + 1) >> 8) goto LAB_00e807c4;
    cVar4 = FUN_00780fb8(puVar16[3],0);
    if (cVar4 == '\0') goto LAB_00e80fac;
    uStack_84 = 8;
    local_88 = 0;
    local_90 = local_80;
    FUN_00f04f3c(*param_3);
    local_a8 = FUN_00e98624();
    if (uStack_84 <= local_88) {
      FUN_00ffe354(&local_90,local_80,0,8);
    }
    local_90[local_88] = local_a8;
    lVar21 = puVar16[3];
    goto LAB_00e80f70;
  case 0x31:
    goto switchD_00e8040c_caseD_31;
  default:
    goto switchD_00e8040c_default;
  }
  plVar7 = (long *)FUN_00e954ac(uVar10,&local_90);
LAB_00e80918:
  if (local_88 < 0x41) {
    return plVar7;
  }
  if (local_90 == (long *)0x0) {
    return plVar7;
  }
  operator_delete__(local_90);
  return plVar7;
switchD_00e8040c_default:
  if (((param_1 == 0x31) || (*(char *)(param_3 + 1) == '\t')) || (*(char *)(*param_2 + 8) == '\x0f')
     ) goto LAB_00e80350;
  goto LAB_00e8039c;
LAB_00e80f70:
  local_88 = local_88 + 1;
  if (lVar21 == param_3[3]) {
    local_a0._0_5_ = (uint5)(uint)local_a0;
    plVar7 = (long *)FUN_00e9b3a8(puVar16[3],local_b0,local_90,local_88,1,&local_a0,0);
LAB_00e80bb4:
    if (local_90 == local_80) {
      return plVar7;
    }
    free(local_90);
    return plVar7;
  }
  if (*(char *)(lVar21 + 8) == '\r') {
    if (*(int *)(lVar21 + 0xc) == 0) goto LAB_00e80f98;
    lVar21 = **(long **)(lVar21 + 0x10);
  }
  else {
    if ((*(char *)(lVar21 + 8) - 0xeU & 0xfd) != 0) {
LAB_00e80f98:
      if (local_90 != local_80) {
        free(local_90);
      }
LAB_00e80fac:
      bVar1 = *(byte *)(param_3 + 1);
      bVar5 = *(byte *)(local_b0 + 2);
LAB_00e807bc:
      plVar7 = local_b0;
      uVar15 = (uint)bVar1;
      uVar14 = (uint)bVar1;
      if (uVar15 != 0x10) {
LAB_00e807c4:
        plVar7 = local_b0;
        if (bVar5 != 0xf) {
          if (bVar5 == 0xd) {
            if (uVar14 == 0xb) {
              return local_b0;
            }
            if (4 < uVar14 - 1) {
              return (long *)0x0;
            }
            uVar10 = *param_3;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
            switch(uVar15) {
            case 1:
              lVar21 = FUN_00fcdbe0();
              break;
            case 2:
              lVar21 = FUN_00fcdbec();
              break;
            case 3:
              lVar21 = FUN_00fcdbf8();
              break;
            case 4:
              lVar21 = FUN_00fcdc10();
              break;
            case 5:
              lVar21 = FUN_00fcdc04();
              break;
            default:
              goto switchD_00e813b0_default;
            }
            lVar8 = FUN_00fcdc28();
            if (lVar21 == lVar8) {
              FUN_00fd3310(&local_88,lVar8,plVar7 + 3);
            }
            else {
              thunk_FUN_00fd1ba4(&local_88,lVar21);
            }
            plVar7 = (long *)FUN_00e95ba0(uVar10,&local_90);
            if (lVar8 == CONCAT44(uStack_84,local_88)) {
              if (local_80[0] == 0) {
                return plVar7;
              }
              lVar21 = local_80[0] + *(long *)(local_80[0] + -8) * 0x20;
              while (lVar9 = lVar21, local_80[0] != lVar21) {
                while (lVar21 = lVar9 + -0x20, lVar8 != *(long *)(lVar9 + -0x18)) {
                  FUN_00fce240(lVar9 + -0x18);
                  lVar9 = lVar21;
                  if (local_80[0] == lVar21) goto LAB_00e81434;
                }
                lVar9 = *(long *)(lVar9 + -0x10);
                if (lVar9 != 0) {
                  lVar18 = lVar9 + *(long *)(lVar9 + -8) * 0x20;
                  while (lVar19 = lVar18, lVar9 != lVar18) {
                    while (lVar18 = lVar19 + -0x20, lVar8 != *(long *)(lVar19 + -0x18)) {
                      FUN_00fce240(lVar19 + -0x18);
                      lVar19 = lVar18;
                      if (lVar9 == lVar18) goto LAB_00e814c8;
                    }
                    lVar19 = *(long *)(lVar19 + -0x10);
                    if (lVar19 != 0) {
                      for (lVar17 = lVar19 + *(long *)(lVar19 + -8) * 0x20; lVar19 != lVar17;
                          lVar17 = lVar17 + -0x20) {
                        FUN_005deeac(lVar17 + -0x18);
                      }
                      operator_delete__((void *)(lVar19 + -8));
                    }
                  }
LAB_00e814c8:
                  operator_delete__((void *)(lVar9 + -8));
                }
              }
LAB_00e81434:
              operator_delete__((void *)(local_80[0] + -8));
              return plVar7;
            }
LAB_00e80a38:
            FUN_00fce240(&local_88);
            return plVar7;
          }
LAB_00e807d4:
          plVar7 = local_b0;
          if (bVar5 != 0xe) {
            return (long *)0x0;
          }
          if (uVar14 != 0xb) {
            return (long *)0x0;
          }
          if (*(char *)(*local_b0 + 8) == '\x06') {
            return (long *)0x0;
          }
          uVar10 = FUN_00f0e9b0(local_b0);
          lVar21 = FUN_00fcdc28();
          if (plVar7[4] == lVar21) {
            FUN_00fd4a20(&local_90,plVar7 + 4);
          }
          else {
            FUN_00fd1234();
          }
          plVar7 = (long *)FUN_00e954ac(uVar10,&local_90);
          if (local_88 < 0x41) {
            return plVar7;
          }
          FUN_00e7f4a0(&local_90);
          return plVar7;
        }
LAB_00e8088c:
        plVar7 = (long *)FUN_00e936e0(param_3);
        return plVar7;
      }
      if (*(char *)(*local_b0 + 8) != '\x10') {
LAB_00e80dc0:
        if ((byte)(bVar5 - 0xd) < 2) {
switchD_00e813b0_default:
          uVar10 = FUN_00e98150(&local_b0,1);
          plVar7 = (long *)FUN_00e9aa2c(uVar10,param_3,0);
          return plVar7;
        }
        uVar14 = 0x10;
        if (bVar5 != 0xf) goto LAB_00e807d4;
        goto LAB_00e8088c;
      }
      if (bVar5 == 10) goto LAB_00e8039c;
      cVar4 = FUN_00e8ff04(local_b0);
      if (cVar4 != '\0') {
        plVar7 = (long *)FUN_00e983f4(param_3);
        return plVar7;
      }
      cVar4 = FUN_00e8e9b0(plVar7);
      if (cVar4 != '\0') goto LAB_00e8039c;
      iVar6 = (int)param_3[4];
      if (iVar6 != (int)*(undefined8 *)(*plVar7 + 0x20)) {
        return (long *)0x0;
      }
      uVar20 = param_3[3];
      local_88 = 0;
      local_90 = local_80;
      uStack_84 = uVar15;
      uVar10 = FUN_00f0e9b0(plVar7);
      uVar10 = FUN_00f06fbc(uVar10,0x20);
      if (iVar6 != 0) {
        lVar21 = 0;
        do {
          uVar11 = FUN_00e985c8(uVar10,lVar21,0);
          uVar11 = FUN_00e9baa4(plVar7,uVar11,0);
          local_a0 = (void *)FUN_00e9aa2c(uVar11,uVar20,0);
          if (uStack_84 <= local_88) {
            FUN_00ffe354(&local_90,local_80,0,8);
          }
          lVar21 = lVar21 + 1;
          local_90[local_88] = (long)local_a0;
          local_88 = local_88 + 1;
        } while (iVar6 != (int)lVar21);
      }
LAB_00e80ba8:
      plVar7 = (long *)FUN_00e98150(local_90,local_88);
      goto LAB_00e80bb4;
    }
    lVar21 = *(long *)(lVar21 + 0x18);
  }
  if (uStack_84 <= local_88) {
    FUN_00ffe354(&local_90,local_80,0,8);
  }
  local_90[local_88] = local_a8;
  goto LAB_00e80f70;
LAB_00e810c0:
  cVar4 = *(char *)(puVar16 + 1);
  if (cVar4 == '\x0e') {
    uVar10 = FUN_00e985c8(param_3,puVar16[4],0);
    uVar20 = FUN_00e7f5f4(puVar16[3],param_3);
    lVar8 = FUN_00e9b0e8(uVar20,uVar10,1,0);
LAB_00e81100:
    if (lVar8 == 0) {
      return (long *)0x0;
    }
    uVar10 = FUN_00ed4b08(lVar21,1,param_3,0);
    uVar10 = FUN_00e9acd4(uVar10,lVar21,param_3,0);
    plVar7 = (long *)FUN_00e9b0e8(lVar8,uVar10,0,0);
    return plVar7;
  }
  if (cVar4 == '\r') {
    if ((*(uint *)(puVar16 + 1) >> 9 & 1) == 0) {
      uVar14 = *(uint *)((long)puVar16 + 0xc);
      if (uVar14 == 0) {
        lVar8 = FUN_00e98624(param_3);
      }
      else {
        lVar8 = FUN_00e7f5f4(*(undefined8 *)puVar16[2],param_3);
        if (uVar14 != 1) {
          uVar15 = 1;
          while (lVar9 = FUN_00e7f5f4(*(undefined8 *)(puVar16[2] + (ulong)uVar15 * 8),param_3),
                lVar8 == lVar9) {
            uVar15 = uVar15 + 1;
            if (uVar14 == uVar15) goto LAB_00e811dc;
          }
          cVar4 = *(char *)(puVar16 + 1);
          goto LAB_00e81084;
        }
LAB_00e811dc:
        uVar10 = FUN_00e985c8(param_3,uVar14,0);
        lVar8 = FUN_00e9b0e8(lVar8,uVar10,1,0);
      }
    }
    else {
LAB_00e811a4:
      if (bVar5 == 0) {
        return (long *)0x0;
      }
      uVar10 = FUN_00e9b738(puVar16);
      uVar20 = FUN_00ed4b08(uVar10,0,param_3,0);
      lVar8 = FUN_00e9acd4(uVar20,uVar10,param_3,0);
    }
    goto LAB_00e81100;
  }
LAB_00e81084:
  if ((cVar4 != '\x0f') || (cVar4 = FUN_00f04408(puVar16[3],1), cVar4 != '\0')) goto LAB_00e811a4;
  bVar5 = 1;
  uVar10 = FUN_00f06fbc(*puVar16);
  puVar16 = (undefined8 *)FUN_00f09308(uVar10,*(uint *)(puVar16 + 1) >> 8);
  goto LAB_00e810c0;
LAB_00e815c4:
  if (cVar4 == '\r') {
    if (((*(uint *)(puVar16 + 1) >> 9 & 1) != 0) ||
       (uVar14 = *(uint *)((long)puVar16 + 0xc), uVar14 == 0)) {
      plVar7 = (long *)FUN_00e985c8(param_3,1,0);
      return plVar7;
    }
    plVar7 = (long *)FUN_00e7f4b0(*(undefined8 *)puVar16[2],param_3);
    if (uVar14 == 1) {
      return plVar7;
    }
    uVar15 = 1;
    while (plVar13 = (long *)FUN_00e7f4b0(*(undefined8 *)(puVar16[2] + (ulong)uVar15 * 8),param_3),
          plVar7 == plVar13) {
      uVar15 = uVar15 + 1;
      if (uVar14 == uVar15) {
        return plVar7;
      }
    }
    cVar4 = *(char *)(puVar16 + 1);
  }
  if ((cVar4 != '\x0f') || (cVar4 = FUN_00f04408(puVar16[3],1), cVar4 != '\0')) {
    if (!bVar3) {
      return (long *)0x0;
    }
    goto LAB_00e81618;
  }
  bVar3 = true;
  uVar10 = FUN_00f06fbc(*puVar16);
  puVar16 = (undefined8 *)FUN_00f09308(uVar10,*(uint *)(puVar16 + 1) >> 8);
  cVar4 = *(char *)(puVar16 + 1);
  if (cVar4 == '\x0e') {
LAB_00e81614:
    puVar16 = (undefined8 *)puVar16[3];
LAB_00e81618:
    uVar10 = FUN_00e9b7c0(puVar16);
    uVar20 = FUN_00ed4b08(uVar10,0,param_3,0);
    plVar7 = (long *)FUN_00e9acd4(uVar20,uVar10,param_3,0);
    return plVar7;
  }
  goto LAB_00e815c4;
}

