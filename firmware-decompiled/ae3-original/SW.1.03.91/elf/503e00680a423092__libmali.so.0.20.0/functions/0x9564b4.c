// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_009564b4
// address: 0x9564b4
// body: available
// range: 0x9564b4-0x956f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009564b4(undefined8 param_1,long *param_2,long *param_3,long param_4,long param_5)

{
  ulong uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  uint uVar14;
  ulong ******ppppppuVar15;
  ulong *******pppppppuVar16;
  ulong ******ppppppuVar17;
  ulong uVar18;
  ulong *******pppppppuVar19;
  uint uVar20;
  long lVar21;
  undefined8 *puVar22;
  uint uVar23;
  code *pcVar24;
  long lVar25;
  undefined1 auVar26 [16];
  ulong ******local_28;
  ulong *******local_20;
  char *local_18;
  long local_10;
  undefined4 local_8;
  
  lVar21 = *param_2;
  lVar7 = FUN_005c7e10(param_1,lVar21);
  uVar8 = FUN_00ea1a00(param_1,lVar21);
  uVar8 = uVar8 & 0xffffffff;
  uVar18 = 0;
  if (uVar8 != 0) {
    uVar18 = ((uVar8 - 1) + (lVar7 + 7U >> 3)) / uVar8;
  }
  uVar18 = uVar18 * uVar8;
  if (((param_4 == 0) && (param_2[1] != 0)) && (*(long *)(param_2[1] + 8) == 0)) {
    lVar7 = FUN_00f0b6b8();
    param_4 = 0;
    if (*(byte *)(lVar7 + 0x10) < 0x11) {
      param_4 = lVar7;
    }
  }
  cVar2 = (char)param_2[2];
  if ((byte)(cVar2 - 9U) < 2) {
    FUN_00f95930(param_3[0x11],uVar18);
    return;
  }
  if (cVar2 != '\r') {
    if (cVar2 == '\x0e') {
      lVar7 = FUN_00fcdc28();
      if (param_2[4] == lVar7) {
        FUN_00fd3790(&local_18,param_2 + 4);
      }
      else {
        FUN_00fce17c(&local_18);
      }
      FUN_0094ff98(&local_20,*param_2,param_3);
      FUN_005deeac(&local_18);
      return;
    }
    if (cVar2 == '\x0f') {
      (**(code **)(*(long *)param_3[0x11] + 0x1a8))((long *)param_3[0x11],0,uVar18 & 0xffffffff);
      return;
    }
    if ((byte)(cVar2 - 0xbU) < 2) {
      iVar5 = FUN_0094fdf8(param_2,param_1);
      if ((iVar5 != -1) && (uVar18 = FUN_0074a0f0(param_1,*param_2), 1 < uVar18)) {
        FUN_00f958ec(param_3[0x11],uVar18,iVar5);
        return;
      }
      cVar2 = FUN_00e8fd00(param_2,8);
      if (cVar2 != '\0') {
        plVar13 = (long *)param_3[0x11];
        pcVar24 = *(code **)(*plVar13 + 400);
        auVar26 = FUN_00e8f8d0(param_2);
        (*pcVar24)(plVar13,auVar26._0_8_,auVar26._8_8_);
        return;
      }
      uVar3 = FUN_00e8f980(param_2);
      lVar7 = FUN_00e8f8c4(param_2);
      if (*(char *)(lVar7 + 8) == '\v') {
        iVar5 = FUN_00e8f974(param_2);
        if (iVar5 != 0) {
          iVar6 = 0;
          do {
            if ((char)param_3[0x24] != '\0') {
              uVar9 = (**(code **)(*(long *)param_3[0x11] + 0x70))((long *)param_3[0x11]);
              local_10 = FUN_00e8fa60(param_2,iVar6);
              local_18 = "0x%lx\n";
              local_20 = (ulong *******)&PTR_LAB_013a5180;
              FUN_0101f9e0(uVar9,&local_20);
            }
            plVar13 = (long *)param_3[0x11];
            iVar4 = iVar6 + 1;
            pcVar24 = *(code **)(*plVar13 + 0x1a8);
            uVar9 = FUN_00e8fa60(param_2,iVar6);
            (*pcVar24)(plVar13,uVar9,uVar3);
            iVar6 = iVar4;
          } while (iVar4 != iVar5);
        }
      }
      else {
        uVar9 = FUN_00e8f8c4();
        iVar5 = FUN_00e8f974(param_2);
        if (iVar5 != 0) {
          iVar6 = 0;
          do {
            iVar4 = iVar6 + 1;
            FUN_00e8fbf8(&local_20,param_2,iVar6);
            FUN_0094ff98(&local_20,uVar9,param_3);
            FUN_005deeac(&local_18);
            iVar6 = iVar4;
          } while (iVar4 != iVar5);
        }
      }
      iVar5 = FUN_0074a0f0(param_1,*param_2);
      iVar6 = FUN_0074a0f0(param_1,*(undefined8 *)(*param_2 + 0x18));
      iVar4 = FUN_00e8f974(param_2);
      if (iVar5 == iVar4 * iVar6) {
        return;
      }
    }
    else {
      if (cVar2 == '\x06') {
        iVar5 = FUN_0094fdf8(param_2,param_1);
        if (iVar5 != -1) {
          uVar9 = FUN_0074a0f0(param_1,*param_2);
          FUN_00f958ec(param_3[0x11],uVar9,iVar5);
          return;
        }
        uVar18 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
        iVar5 = (int)uVar18;
        if (iVar5 == 0) {
          return;
        }
        lVar7 = 0;
        while( true ) {
          FUN_009564b4(param_1,*(undefined8 *)((long)param_2 + lVar7 + uVar18 * -0x18),param_3,
                       param_4,param_5);
          lVar21 = lVar7 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -0x18;
          lVar7 = lVar7 + 0x18;
          uVar9 = **(undefined8 **)((long)param_2 + lVar21);
          lVar21 = FUN_005c7e10(param_1,uVar9);
          uVar8 = FUN_00ea1a00(param_1,uVar9);
          uVar8 = uVar8 & 0xffffffff;
          uVar18 = 0;
          if (uVar8 != 0) {
            uVar18 = ((uVar8 - 1) + (lVar21 + 7U >> 3)) / uVar8;
          }
          param_5 = param_5 + uVar18 * uVar8;
          if (lVar7 == ((ulong)(iVar5 - 1) + 1) * 0x18) break;
          uVar18 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
        }
        return;
      }
      if (cVar2 == '\a') {
        uVar18 = FUN_0074a0f0(param_1,*param_2);
        lVar7 = FUN_00ea0920(param_1,*param_2);
        uVar20 = *(uint *)((long)param_2 + 0x14);
        uVar14 = uVar20 & 0xfffffff;
        if (uVar14 == 0) {
          return;
        }
        lVar21 = 0;
        uVar8 = 1;
        lVar25 = 0;
        while( true ) {
          puVar22 = *(undefined8 **)
                     ((long)param_2 + lVar21 * 3 + ((ulong)uVar20 & 0xfffffff) * -0x18);
          FUN_009564b4(param_1,puVar22,param_3,param_4,lVar25 + param_5);
          uVar9 = *puVar22;
          lVar11 = FUN_005c7e10(param_1,uVar9);
          uVar12 = FUN_00ea1a00(param_1,uVar9);
          uVar12 = uVar12 & 0xffffffff;
          uVar23 = (uint)uVar8;
          uVar1 = 0;
          if (uVar12 != 0) {
            uVar1 = ((uVar12 - 1) + (lVar11 + 7U >> 3)) / uVar12;
          }
          if (uVar14 - 1 == uVar23 - 1) {
            uVar8 = uVar18 & 0xffffffff;
          }
          else {
            uVar8 = *(ulong *)(lVar7 + uVar8 * 8 + 0x10);
          }
          lVar11 = lVar7 + lVar21;
          lVar21 = lVar21 + 8;
          lVar11 = uVar8 - *(long *)(lVar11 + 0x10);
          lVar25 = lVar25 + lVar11;
          FUN_00f95930(param_3[0x11],lVar11 - uVar1 * uVar12);
          if (uVar14 == uVar23) break;
          uVar20 = *(uint *)((long)param_2 + 0x14);
          uVar8 = (ulong)(uVar23 + 1);
        }
        return;
      }
      if (cVar2 == '\x05') {
        if (*(short *)((long)param_2 + 0x12) == 0x30) {
          FUN_009564b4(param_1,param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3],
                       param_3,0,0);
          return;
        }
        if (uVar18 < 9) goto LAB_00956574;
        plVar13 = (long *)FUN_00d82e4c(param_2,param_1,0);
        if ((plVar13 != param_2) && (plVar13 != (long *)0x0)) {
          FUN_009564b4(param_1,plVar13,param_3,0,0);
          return;
        }
        cVar2 = (char)param_2[2];
      }
      if (cVar2 != '\b') {
LAB_00956574:
        uVar9 = (**(code **)(*param_3 + 0xd8))(param_3,param_2);
        lVar7 = (**(code **)(*(long *)param_3[0xe] + 0x18))((long *)param_3[0xe]);
        if (*(char *)(lVar7 + 0x2f0) != '\0') {
          local_20 = (ulong *******)0x0;
          local_18 = (char *)0x0;
          local_10 = 0;
          local_8 = 0;
          cVar2 = FUN_00f81cdc(uVar9,&local_20,0,0);
          if ((cVar2 != '\0') && (local_20 != (ulong *******)0x0)) {
            local_28 = local_20[3];
            uVar20 = *(uint *)(param_3 + 0x1b);
            lVar7 = param_3[0x19];
            if (uVar20 != 0) {
              uVar14 = (uint)((ulong)local_28 >> 4) & 0xfffffff ^ (uint)local_28 >> 9;
              iVar5 = 1;
              while( true ) {
                uVar14 = uVar20 - 1 & uVar14;
                lVar21 = (ulong)uVar14 * 0x10;
                ppppppuVar17 = *(ulong *******)(lVar7 + lVar21);
                if (local_28 == ppppppuVar17) break;
                if (ppppppuVar17 == (ulong ******)0xfffffffffffffff8) goto LAB_009565a8;
                uVar14 = iVar5 + uVar14;
                iVar5 = iVar5 + 1;
              }
              if (((((lVar7 + lVar21 != lVar7 + (ulong)uVar20 * 0x10) && (param_4 != 0)) &&
                   (*(byte *)(param_4 + 0x10) < 4)) &&
                  ((lVar7 = FUN_00babe60(param_3[0xe],param_4), local_18 != (char *)0x0 &&
                   (lVar7 == *(long *)(local_18 + 0x18))))) &&
                 ((lVar7 = param_5 + local_10, -1 < lVar7 &&
                  (lVar21 = (**(code **)(*(long *)param_3[0xe] + 0x18))((long *)param_3[0xe]),
                  (lVar7 != 0) <= *(byte *)(lVar21 + 0x2f1))))) {
                plVar13 = (long *)FUN_00954da0(param_3 + 0x19,&local_28);
                lVar25 = *plVar13;
                lVar21 = plVar13[1];
                lVar7 = *(long *)(lVar25 + -0x18);
                if (3 < *(byte *)(lVar7 + 0x10)) {
                  lVar7 = 0;
                }
                uVar9 = FUN_00babe60(param_3[0xe],lVar7);
                plVar13 = (long *)(**(code **)(*(long *)param_3[0xe] + 0x18))((long *)param_3[0xe]);
                uVar9 = (**(code **)(*plVar13 + 0x80))
                                  (plVar13,uVar9,&local_20,param_5,param_3[0x13],param_3[0x11]);
                iVar5 = (int)lVar21 + -1;
                if (-1 < iVar5) {
                  plVar13 = (long *)FUN_00954da0(param_3 + 0x19,&local_28);
                  *plVar13 = lVar25;
                  *(int *)(plVar13 + 1) = iVar5;
                }
              }
            }
          }
        }
LAB_009565a8:
        FUN_00f95854(param_3[0x11],uVar9,uVar18 & 0xffffffff,0);
        return;
      }
      iVar5 = (int)*(undefined8 *)(*param_2 + 0x20);
      if (iVar5 != 0) {
        lVar7 = 0;
        do {
          lVar21 = lVar7 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -0x18;
          lVar7 = lVar7 + 0x18;
          FUN_009564b4(param_1,*(undefined8 *)((long)param_2 + lVar21),param_3,0,0);
        } while (lVar7 != (ulong)(iVar5 - 1) * 0x18 + 0x18);
      }
      iVar5 = FUN_0074a0f0(param_1,*param_2);
      iVar6 = FUN_0074a0f0(param_1,*(undefined8 *)(*param_2 + 0x18));
      if (iVar5 == iVar6 * (int)*(undefined8 *)(*param_2 + 0x20)) {
        return;
      }
    }
    FUN_00f95930(param_3[0x11]);
    return;
  }
  if (uVar18 - 1 < 8) {
    switch(uVar18 - 1 & 0xffffffff) {
    case 0:
    case 1:
    case 3:
    case 7:
      if ((char)param_3[0x24] != '\0') {
        uVar9 = (**(code **)(*(long *)param_3[0x11] + 0x70))((long *)param_3[0x11]);
        if (*(uint *)(param_2 + 4) < 0x41) {
          local_10 = param_2[3];
        }
        else {
          local_10 = *(long *)param_2[3];
        }
        local_18 = "0x%lx\n";
        local_20 = (ulong *******)&PTR_LAB_013a5180;
        FUN_0101f9e0(uVar9,&local_20);
      }
      plVar13 = (long *)param_2[3];
      if (0x40 < *(uint *)(param_2 + 4)) {
        plVar13 = (long *)*plVar13;
      }
      (**(code **)(*(long *)param_3[0x11] + 0x1a8))
                ((long *)param_3[0x11],plVar13,uVar18 & 0xffffffff);
      return;
    }
  }
  pcVar10 = (char *)FUN_00efe4a4(*(undefined8 *)(param_3[0x13] + 0x688));
  uVar20 = *(uint *)(param_2 + 4);
  local_18 = (char *)CONCAT44(local_18._4_4_,uVar20);
  if (uVar20 < 0x41) {
    local_20 = (ulong *******)param_2[3];
    uVar14 = uVar20;
  }
  else {
    FUN_00fd8bd8(&local_20,param_2 + 3);
    uVar14 = (uint)local_18;
  }
  uVar23 = uVar20 & 0x3f;
  if (uVar23 == 0) {
    ppppppuVar17 = (ulong ******)0x0;
  }
  else if (*pcVar10 == '\0') {
    if (uVar14 < 0x41) {
      pppppppuVar16 = (ulong *******)&local_20;
    }
    else {
      pppppppuVar16 = local_20;
    }
    ppppppuVar17 = pppppppuVar16[uVar20 >> 6];
  }
  else {
    if (uVar14 < 0x41) {
      ppppppuVar17 = (ulong ******)
                     (0xffffffffffffffffU >> ((ulong)(0x40 - uVar23) & 0x3f) & (ulong)local_20);
      if (uVar23 == uVar14) {
        pppppppuVar16 = (ulong *******)&local_20;
        local_20 = (ulong *******)0x0;
      }
      else {
        pppppppuVar16 = (ulong *******)&local_20;
        local_20 = (ulong *******)((ulong)local_20 >> (ulong)uVar23);
      }
      goto LAB_009566ac;
    }
    ppppppuVar17 = (ulong ******)
                   (0xffffffffffffffffU >> ((ulong)(0x40 - uVar23) & 0x3f) & (ulong)*local_20);
    FUN_00fdefb0(&local_20,(ulong)uVar23);
    uVar14 = (uint)local_18;
  }
  pppppppuVar16 = (ulong *******)&local_20;
  if (0x40 < uVar14) {
    pppppppuVar16 = local_20;
  }
LAB_009566ac:
  uVar20 = uVar20 >> 6;
  if (uVar20 != 0) {
    uVar14 = uVar20 - 1;
    pppppppuVar19 = pppppppuVar16;
    do {
      if (*pcVar10 == '\0') {
        ppppppuVar15 = *pppppppuVar19;
      }
      else {
        ppppppuVar15 = pppppppuVar16[uVar14];
      }
      uVar14 = uVar14 - 1;
      pppppppuVar19 = pppppppuVar19 + 1;
      (**(code **)(*(long *)param_3[0x11] + 0x1a8))((long *)param_3[0x11],ppppppuVar15,8);
    } while (uVar14 != 0xffffffff);
  }
  if (uVar23 != 0) {
    uVar9 = FUN_00efe4a4(*(undefined8 *)(param_3[0x13] + 0x688));
    iVar5 = FUN_0074a0f0(uVar9,*param_2);
    (**(code **)(*(long *)param_3[0x11] + 0x1a8))
              ((long *)param_3[0x11],ppppppuVar17,iVar5 + uVar20 * -8);
  }
  if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
    operator_delete__(local_20);
  }
  return;
}

