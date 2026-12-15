// 功能：功能未能确认；可见对 LZCOUNT、switchD_007c5b20::caseD_1 的调用。
// rea decompile_all
// name: FUN_007d0778
// address: 0x7d0778
// body: available
// range: 0x7d0778-0x7d2327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_007d0778(long param_1,long param_2,ulong param_3,ulong *param_4,int param_5)

{
  undefined8 uVar1;
  ushort uVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  ulong uVar16;
  char *pcVar17;
  short sVar18;
  long lVar19;
  long *plVar20;
  undefined8 uVar21;
  long lVar22;
  undefined8 *puVar23;
  ulong uVar24;
  long lVar25;
  uint uVar26;
  ulong uVar27;
  undefined1 auVar28 [16];
  ulong local_b0;
  long local_80;
  ulong local_78;
  char local_70 [8];
  undefined8 local_68;
  long local_60;
  uint local_58;
  undefined8 *local_50;
  uint local_48;
  undefined8 *local_40;
  undefined8 local_38;
  undefined8 *local_30;
  long local_28;
  undefined1 local_20 [16];
  undefined1 auStack_10 [8];
  int local_8;
  
  lVar19 = (param_3 & 0xffffffff) * 0x10;
  local_70[0] = *(char *)(*(long *)(param_2 + 0x28) + lVar19);
  local_68 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar19 + 8);
  local_80 = param_2;
  local_78 = param_3;
  local_20 = FUN_0062f260(local_70);
  if (local_20[0] == '\0') {
    uVar8 = FUN_00b44b5c(local_20);
  }
  else {
    uVar8 = FUN_005c814c(local_20);
  }
  lVar19 = local_80;
  local_b0 = (ulong)uVar8;
  uVar14 = (uint)param_4[1];
  uVar2 = *(ushort *)(local_80 + 0x18);
  if ((uVar2 == 10) || (uVar2 == 0x21)) {
    lVar19 = *(long *)(local_80 + 0x50);
    uVar8 = *(uint *)(lVar19 + 0x20);
    uVar24 = 1L << (ulong)(uVar8 - 1 & 0x3f);
    if (uVar8 < 0x41) {
      uVar16 = *(ulong *)(lVar19 + 0x18);
      if ((uVar24 & uVar16) == 0) {
        iVar15 = (int)LZCOUNT(uVar16);
        if (uVar16 == 0) {
          iVar15 = 0x40;
        }
        return (ulong)(iVar15 - (0x40 - uVar8));
      }
      uVar16 = ~(uVar16 << ((ulong)(0x40 - uVar8) & 0x3f));
      uVar24 = LZCOUNT(uVar16);
      if (uVar16 == 0) {
        uVar24 = 0x40;
      }
      return uVar24;
    }
    if ((uVar24 & *(ulong *)(*(long *)(lVar19 + 0x18) + (ulong)(uVar8 - 1 >> 6) * 8)) == 0) {
      uVar24 = FUN_00fd9f6c();
      return uVar24 & 0xffffffff;
    }
    uVar24 = FUN_00fda054();
    return uVar24 & 0xffffffff;
  }
  if (param_5 == 6) {
    return 1;
  }
  if (uVar14 < 0x41) {
    bVar4 = *param_4 == 0;
  }
  else {
    uVar9 = FUN_00fd9f6c(param_4);
    bVar4 = uVar14 == uVar9;
  }
  if (bVar4) {
    return 1;
  }
  switch(uVar2) {
  case 3:
    lVar19 = *(long *)(*(long *)(lVar19 + 0x20) + 0x28);
    local_20._8_8_ = *(undefined8 *)(lVar19 + 0x58);
    local_20[0] = *(undefined1 *)(lVar19 + 0x50);
    iVar15 = FUN_0062f470(local_20);
    local_b0 = (ulong)((uVar8 + 1) - iVar15);
    break;
  case 4:
    lVar19 = *(long *)(*(long *)(lVar19 + 0x20) + 0x28);
    local_20._8_8_ = *(undefined8 *)(lVar19 + 0x58);
    local_20[0] = *(undefined1 *)(lVar19 + 0x50);
    iVar15 = FUN_0062f470(local_20);
    local_b0 = (ulong)(uVar8 - iVar15);
    break;
  default:
    goto switchD_007d0aac_caseD_5;
  case 0x32:
    iVar15 = FUN_007d2328(param_1,**(undefined8 **)(lVar19 + 0x20),
                          (*(undefined8 **)(lVar19 + 0x20))[1],param_5 + 1);
    uVar14 = switchD_007c5b20::caseD_1(&local_80);
    uVar9 = switchD_007c5b20::caseD_1(*(undefined8 *)(local_80 + 0x20));
    uVar8 = 0;
    if (uVar14 != 0) {
      uVar8 = uVar9 / uVar14;
    }
    lVar19 = *(long *)(*(long *)(*(long *)(local_80 + 0x20) + 0x28) + 0x50);
    puVar23 = *(undefined8 **)(lVar19 + 0x18);
    if (0x40 < *(uint *)(lVar19 + 0x20)) {
      puVar23 = (undefined8 *)*puVar23;
    }
    uVar8 = iVar15 - uVar14 * ((uVar8 - 1) - (int)puVar23);
    if ((int)uVar14 < (int)uVar8) {
      uVar8 = uVar14;
    }
    if ((int)uVar8 < 0) {
      uVar8 = 0;
    }
    local_b0 = (ulong)uVar8;
    break;
  case 0x35:
  case 0x41:
    param_5 = param_5 + 1;
    uVar8 = FUN_007d2328(param_1,**(undefined8 **)(lVar19 + 0x20),
                         (*(undefined8 **)(lVar19 + 0x20))[1],param_5);
    if (uVar8 == 1) {
      return 1;
    }
    puVar23 = *(undefined8 **)(local_80 + 0x20);
    sVar18 = *(short *)(puVar23[5] + 0x18);
    if ((sVar18 != 10) && (sVar18 != 0x21)) {
LAB_007d12a8:
      uVar14 = FUN_007d2328(param_1,puVar23[5],puVar23[6],param_5);
joined_r0x007d1258:
      if (uVar14 == 1) {
        return 1;
      }
      if (uVar8 < uVar14) {
        uVar14 = uVar8;
      }
      return (ulong)(uVar14 - 1);
    }
    cVar5 = FUN_007c3f24(*(long *)(puVar23[5] + 0x50) + 0x18);
    if (cVar5 == '\0') goto LAB_007d12a8;
    FUN_007cf3b4(local_20,param_1,*puVar23,puVar23[1],param_5);
    local_38 = CONCAT44(local_38._4_4_,local_20._8_4_);
    if ((uint)local_20._8_4_ < 0x41) {
      local_40 = (undefined8 *)local_20._0_8_;
    }
    else {
      FUN_00fd8bd8(&local_40,local_20);
    }
    FUN_007c4cd8(&local_30,&local_40,1);
    cVar5 = FUN_007c3f24(&local_30);
    if (0x40 < (uint)local_28) {
      FUN_007c2b84(&local_30);
    }
    if (0x40 < (uint)local_38) {
      FUN_007c2b84(&local_40);
    }
    if (cVar5 == '\0') {
      cVar5 = FUN_007c4658(local_20,local_20._8_4_ + -1);
      uVar24 = (ulong)uVar8;
      if (cVar5 == '\0') {
        FUN_007a2304(local_20);
        puVar23 = *(undefined8 **)(local_80 + 0x20);
        goto LAB_007d12a8;
      }
    }
    else {
LAB_007d1f94:
      uVar24 = local_b0;
    }
    goto LAB_007d08cc;
  case 0x36:
    param_5 = param_5 + 1;
    uVar8 = FUN_007d2328(param_1,*(undefined8 *)(*(long *)(lVar19 + 0x20) + 0x28),
                         *(undefined8 *)(*(long *)(lVar19 + 0x20) + 0x30),param_5);
    uVar24 = (ulong)uVar8;
    if (uVar8 == 1) {
      return 1;
    }
    lVar19 = FUN_007ca5e8(**(undefined8 **)(local_80 + 0x20),(*(undefined8 **)(local_80 + 0x20))[1],
                          0);
    if (lVar19 != 0) {
      lVar19 = *(long *)(lVar19 + 0x50);
      uVar14 = *(uint *)(lVar19 + 0x20);
      if (uVar14 < 0x41) {
        bVar4 = *(long *)(lVar19 + 0x18) == 0;
      }
      else {
        uVar9 = FUN_00fd9f6c(lVar19 + 0x18);
        bVar4 = uVar14 == uVar9;
      }
      if (bVar4) {
        FUN_007cf3b4(local_20,param_1,*(undefined8 *)(*(long *)(local_80 + 0x20) + 0x28),
                     *(undefined8 *)(*(long *)(local_80 + 0x20) + 0x30),param_5);
        local_38 = CONCAT44(local_38._4_4_,local_20._8_4_);
        if ((uint)local_20._8_4_ < 0x41) {
          local_40 = (undefined8 *)local_20._0_8_;
        }
        else {
          FUN_00fd8bd8(&local_40,local_20);
        }
        FUN_007c4cd8(&local_30,&local_40,1);
        cVar5 = FUN_007c3f24(&local_30);
        if (0x40 < (uint)local_28) {
          FUN_007c2b84(&local_30);
        }
        if (0x40 < (uint)local_38) {
          FUN_007c2b84(&local_40);
        }
        if (cVar5 != '\0') goto LAB_007d1f94;
        cVar5 = FUN_007c4658(local_20,local_20._8_4_ + -1);
        if (cVar5 != '\0') goto LAB_007d08cc;
        FUN_007a2304(local_20);
      }
    }
    uVar14 = FUN_007d2328(param_1,**(undefined8 **)(local_80 + 0x20),
                          (*(undefined8 **)(local_80 + 0x20))[1],param_5);
    goto joined_r0x007d1258;
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
    uVar24 = 1;
    if ((int)local_78 != 1) goto LAB_007d0844;
    lVar19 = *(long *)(param_1 + 0x10);
    if (local_70[0] == '\0') {
      cVar5 = FUN_00b44b3c(local_70);
    }
    else {
      cVar5 = (byte)(local_70[0] - 0xeU) < 0x69;
    }
    if (cVar5 == '\0') {
      iVar15 = *(int *)(lVar19 + 0x34);
    }
    else {
      iVar15 = *(int *)(lVar19 + 0x3c);
    }
    if (iVar15 == 2) break;
    uVar24 = 1;
    goto LAB_007d0858;
  case 0x74:
    uVar2 = *(ushort *)(lVar19 + 0x38);
    if ((1 < uVar8) && (uVar2 != 0)) {
      uVar14 = 0;
      do {
        cVar5 = FUN_007c4658(param_4,uVar14);
        if (cVar5 != '\0') {
          puVar23 = (undefined8 *)(*(long *)(local_80 + 0x20) + (ulong)uVar14 * 0x28);
          local_20._0_8_ = *puVar23;
          local_20._8_8_ = puVar23[1];
          puVar23 = (undefined8 *)(*(long *)(local_80 + 0x20) + (ulong)uVar14 * 0x28);
          uVar12 = FUN_007d2328(param_1,*puVar23,puVar23[1],param_5 + 1);
          uVar13 = switchD_007c5b20::caseD_1(local_20);
          uVar9 = uVar12;
          if (uVar13 != uVar8) {
            iVar15 = switchD_007c5b20::caseD_1(local_20);
            uVar9 = uVar12 - (iVar15 - uVar8);
            if (uVar12 <= iVar15 - uVar8) {
              uVar9 = 1;
            }
          }
          uVar12 = (uint)local_b0;
          if (uVar9 < (uint)local_b0) {
            uVar12 = uVar9;
          }
          local_b0 = (ulong)uVar12;
        }
        uVar14 = uVar14 + 1;
      } while ((1 < (uint)local_b0) && (uVar14 < uVar2));
    }
    break;
  case 0x75:
    plVar20 = *(long **)(lVar19 + 0x20);
    lVar22 = *plVar20;
    uVar9 = *(uint *)(plVar20 + 1);
    local_30 = (undefined8 *)plVar20[5];
    local_28 = plVar20[6];
    uVar24 = plVar20[1];
    lVar19 = plVar20[10];
    local_20._8_8_ = *(undefined8 *)(*(long *)(lVar22 + 0x28) + (ulong)uVar9 * 0x10 + 8);
    local_20[0] = *(undefined1 *)(*(long *)(lVar22 + 0x28) + (ulong)uVar9 * 0x10);
    uVar10 = FUN_0062f3e0(local_20);
    sVar18 = *(short *)(lVar19 + 0x18);
    if ((sVar18 == 10) || (sVar18 == 0x21)) {
      lVar19 = *(long *)(lVar19 + 0x50);
      cVar5 = FUN_007c46f8(lVar19 + 0x18,uVar10);
      if (cVar5 != '\0') {
        if (*(uint *)(lVar19 + 0x20) < 0x41) {
          uVar16 = *(ulong *)(lVar19 + 0x18);
        }
        else {
          uVar16 = **(ulong **)(lVar19 + 0x18);
        }
        local_b0 = 0xffffffff;
        cVar5 = FUN_007c4658(param_4,uVar16 & 0xffffffff);
        if (cVar5 != '\0') {
          uVar14 = FUN_0071b450(&local_30);
          if (uVar14 != uVar8) goto switchD_007d0aac_caseD_5;
          uVar8 = FUN_007d2328(param_1,local_30,local_28,param_5 + 1);
          uVar14 = (uint)param_4[1];
          local_b0 = (ulong)uVar8;
        }
        local_20._8_4_ = uVar14;
        uVar8 = (uint)uVar16;
        if (uVar14 < 0x41) {
          local_20._0_8_ = *param_4;
          uVar16 = ~(1L << (uVar8 & 0x3f));
LAB_007d1974:
          local_20._0_8_ = local_20._0_8_ & uVar16;
LAB_007d1980:
          if (local_20._0_8_ == 0) break;
        }
        else {
          FUN_00fd8bd8(local_20,param_4);
          uVar10 = local_20._8_4_;
          uVar16 = ~(1L << (uVar8 & 0x3f));
          if ((uint)local_20._8_4_ < 0x41) goto LAB_007d1974;
          *(ulong *)(local_20._0_8_ + (ulong)(uVar8 >> 6) * 8) =
               *(ulong *)(local_20._0_8_ + (ulong)(uVar8 >> 6) * 8) & uVar16;
          if ((uint)local_20._8_4_ < 0x41) goto LAB_007d1980;
          uVar8 = FUN_00fd9f6c(local_20);
          if (uVar10 == uVar8) goto LAB_007d19c0;
        }
        uVar8 = FUN_007d0778(param_1,lVar22,uVar24 & 0xffffffff00000000 | (ulong)uVar9,local_20,
                             param_5 + 1);
        if (uVar8 < (uint)local_b0) {
          local_b0._0_4_ = uVar8;
        }
        local_b0 = (ulong)(uint)local_b0;
        if (0x40 < (uint)local_20._8_4_) {
LAB_007d19c0:
          FUN_007c2b84(local_20);
          return local_b0;
        }
        break;
      }
    }
    uVar14 = FUN_007d2328(param_1,lVar22,uVar24 & 0xffffffff00000000 | (ulong)uVar9,param_5 + 1);
    uVar8 = FUN_007d2328(param_1,local_30,local_28,param_5 + 1);
    if (uVar14 < uVar8) {
      uVar8 = uVar14;
    }
    local_b0 = (ulong)uVar8;
    break;
  case 0x76:
    plVar20 = *(long **)(lVar19 + 0x20);
    lVar19 = *plVar20;
    uVar14 = *(uint *)(plVar20 + 1);
    uVar24 = plVar20[1];
    lVar25 = plVar20[5];
    lVar22 = (ulong)uVar14 * 0x10;
    local_38 = *(undefined8 *)(*(long *)(lVar19 + 0x28) + lVar22 + 8);
    local_40 = (undefined8 *)
               CONCAT71(local_40._1_7_,*(undefined1 *)(*(long *)(lVar19 + 0x28) + lVar22));
    iVar15 = switchD_007c5b20::caseD_1(&local_80);
    iVar11 = FUN_0071b450(*(undefined8 *)(local_80 + 0x20));
    uVar10 = FUN_0062f3e0(&local_40);
    if (iVar15 == iVar11) {
      FUN_007c3ee8(&local_30,uVar10,0xffffffffffffffff,1);
      sVar18 = *(short *)(lVar25 + 0x18);
      if ((sVar18 == 10) || (sVar18 == 0x21)) {
        lVar22 = *(long *)(lVar25 + 0x50);
        cVar5 = FUN_007c46f8(lVar22 + 0x18,uVar10);
        if (cVar5 != '\0') {
          if (*(uint *)(lVar22 + 0x20) < 0x41) {
            uVar21 = *(undefined8 *)(lVar22 + 0x18);
          }
          else {
            uVar21 = **(undefined8 **)(lVar22 + 0x18);
          }
          FUN_007c408c(local_20,uVar10,uVar21);
          FUN_007c43d0(&local_30,local_20);
          if (0x40 < (uint)local_20._8_4_) {
            FUN_007c2b84(local_20);
          }
        }
      }
      uVar24 = uVar24 & 0xffffffff00000000 | (ulong)uVar14;
LAB_007d16c4:
      local_b0 = FUN_007d0778(param_1,lVar19,uVar24,&local_30,param_5 + 1);
      local_b0 = local_b0 & 0xffffffff;
      goto joined_r0x007d0b40;
    }
    goto switchD_007d0aac_caseD_5;
  case 0x77:
    lVar22 = (ulong)*(uint *)(*(long **)(lVar19 + 0x20) + 1) * 0x10;
    lVar25 = *(long *)(**(long **)(lVar19 + 0x20) + 0x28);
    local_38 = *(undefined8 *)(lVar25 + lVar22 + 8);
    local_40 = (undefined8 *)CONCAT71(local_40._1_7_,*(undefined1 *)(lVar25 + lVar22));
    iVar15 = FUN_0062f3e0(&local_40);
    uVar2 = *(ushort *)(lVar19 + 0x38);
    if (uVar2 != 0) {
      lVar19 = 0;
      uVar16 = 0;
      uVar24 = 0xffffffff;
      do {
        local_28 = CONCAT44(local_28._4_4_,uVar14);
        if (uVar14 < 0x41) {
          local_30 = (undefined8 *)*param_4;
LAB_007d145c:
          if ((uint)uVar16 == uVar14) {
            local_30 = (undefined8 *)0x0;
          }
          else {
            local_30 = (undefined8 *)((ulong)local_30 >> (uVar16 & 0x3f));
          }
        }
        else {
          FUN_00fd8bd8(&local_30,param_4);
          uVar14 = (uint)local_28;
          if ((uint)local_28 < 0x41) goto LAB_007d145c;
          FUN_00fdefb0(&local_30,uVar16);
        }
        FUN_00fda330(local_20,&local_30,iVar15);
        FUN_007c43d0(&local_30,local_20);
        if (0x40 < (uint)local_20._8_4_) {
          FUN_007c2b84(local_20);
        }
        uVar8 = (uint)local_28;
        if ((uint)local_28 < 0x41) {
          if (local_30 != (undefined8 *)0x0) goto LAB_007d1730;
        }
        else {
          uVar14 = FUN_00fd9f6c(&local_30);
          if (uVar8 != uVar14) {
LAB_007d1730:
            puVar23 = (undefined8 *)(*(long *)(local_80 + 0x20) + lVar19);
            uVar14 = FUN_007d0778(param_1,*puVar23,puVar23[1],&local_30,param_5 + 1);
            uVar8 = (uint)uVar24;
            if (uVar14 < (uint)uVar24) {
              uVar8 = uVar14;
            }
            uVar24 = (ulong)uVar8;
            if ((uint)local_28 < 0x41) goto LAB_007d1428;
          }
          FUN_007c2b84(&local_30);
        }
LAB_007d1428:
        if (lVar19 == (ulong)(uVar2 - 1) * 0x28) {
          return uVar24;
        }
        uVar16 = (ulong)((uint)uVar16 + iVar15);
        lVar19 = lVar19 + 0x28;
        if ((uint)uVar24 < 2) {
          return uVar24;
        }
        uVar14 = (uint)param_4[1];
      } while( true );
    }
    local_b0 = 0xffffffff;
    break;
  case 0x78:
    puVar23 = *(undefined8 **)(lVar19 + 0x20);
    lVar19 = puVar23[10];
    uVar21 = *puVar23;
    uVar1 = puVar23[1];
    uVar16 = puVar23[6];
    lVar22 = puVar23[5];
    uVar24 = (ulong)*(uint *)(puVar23 + 6);
    sVar18 = *(short *)(lVar19 + 0x18);
    if ((sVar18 == 10) || (sVar18 == 0x21)) {
      local_20._8_8_ = *(undefined8 *)(*(long *)(lVar22 + 0x28) + uVar24 * 0x10 + 8);
      local_20[0] = *(undefined1 *)(*(long *)(lVar22 + 0x28) + uVar24 * 0x10);
      iVar15 = FUN_0062f3e0(local_20);
      lVar19 = *(long *)(lVar19 + 0x50);
      cVar5 = FUN_007c4758(lVar19 + 0x18,uVar14 - iVar15);
      if (cVar5 == '\0') {
        if (*(uint *)(lVar19 + 0x20) < 0x41) {
          uVar27 = *(ulong *)(lVar19 + 0x18);
        }
        else {
          uVar27 = **(ulong **)(lVar19 + 0x18);
        }
        FUN_00fd9b30(&local_60,param_4,iVar15,uVar27 & 0xffffffff);
        uVar8 = local_58;
        if (local_58 < 0x41) {
          bVar4 = local_60 == 0;
        }
        else {
          uVar9 = FUN_00fd9f6c(&local_60);
          bVar4 = uVar8 == uVar9;
        }
        if (bVar4) {
          uVar24 = 0xffffffff;
        }
        else {
          uVar8 = FUN_007d0778(param_1,lVar22,uVar16 & 0xffffffff00000000 | uVar24,&local_60,
                               param_5 + 1);
          uVar24 = (ulong)uVar8;
          if (uVar8 == 1) goto LAB_007d222c;
        }
        FUN_007c411c(&local_50,uVar14,uVar27 & 0xffffffff,(int)uVar27 + iVar15);
        local_28 = CONCAT44(local_28._4_4_,local_48);
        if (local_48 < 0x41) {
          local_30 = local_50;
        }
        else {
          FUN_00fd8bd8(&local_30,&local_50);
        }
        FUN_007c4ae8(local_20,&local_30);
        FUN_007c4be0(&local_40,param_4,local_20);
        if (0x40 < (uint)local_20._8_4_) {
          FUN_007c2b84(local_20);
        }
        if (0x40 < (uint)local_28) {
          FUN_007c2b84(&local_30);
        }
        uVar8 = (uint)local_38;
        if ((uint)local_38 < 0x41) {
          if (local_40 != (undefined8 *)0x0) goto LAB_007d22c8;
        }
        else {
          uVar14 = FUN_00fd9f6c(&local_40);
          if (uVar8 != uVar14) {
LAB_007d22c8:
            uVar14 = FUN_007d0778(param_1,uVar21,uVar1,&local_40,param_5 + 1);
            uVar8 = (uint)uVar24;
            if (uVar14 < (uint)uVar24) {
              uVar8 = uVar14;
            }
            uVar24 = (ulong)uVar8;
            if ((uint)local_38 < 0x41) goto LAB_007d2220;
          }
          FUN_007c2b84(&local_40);
        }
LAB_007d2220:
        if (0x40 < local_48) {
          FUN_007c2b84(&local_50);
        }
LAB_007d222c:
        if (local_58 < 0x41) {
          return uVar24;
        }
        FUN_007c2b84(&local_60);
        return uVar24;
      }
    }
    local_b0 = 1;
    uVar8 = FUN_007d2328(param_1,lVar22,uVar16 & 0xffffffff00000000 | uVar24,param_5 + 1);
    if (uVar8 != 1) {
      uVar14 = FUN_007d2328(param_1,uVar21,uVar1,param_5 + 1);
      if (uVar8 < uVar14) {
        uVar14 = uVar8;
      }
      local_b0 = (ulong)uVar14;
    }
    break;
  case 0x79:
    plVar20 = *(long **)(lVar19 + 0x20);
    lVar22 = plVar20[5];
    uVar16 = plVar20[1];
    lVar19 = *plVar20;
    uVar24 = (ulong)*(uint *)(plVar20 + 1);
    sVar18 = *(short *)(lVar22 + 0x18);
    if ((sVar18 == 10) || (sVar18 == 0x21)) {
      local_20._8_8_ = *(undefined8 *)(*(long *)(lVar19 + 0x28) + uVar24 * 0x10 + 8);
      local_20[0] = *(undefined1 *)(*(long *)(lVar19 + 0x28) + uVar24 * 0x10);
      iVar15 = FUN_0062f3e0(local_20);
      lVar22 = *(long *)(lVar22 + 0x50);
      cVar5 = FUN_007c4758(lVar22 + 0x18,iVar15 - uVar14);
      if (cVar5 == '\0') {
        if (*(uint *)(lVar22 + 0x20) < 0x41) {
          uVar27 = *(ulong *)(lVar22 + 0x18);
        }
        else {
          uVar27 = **(ulong **)(lVar22 + 0x18);
        }
        FUN_00fda758(local_20,param_4,iVar15);
        FUN_007c45bc(&local_30,local_20,uVar27 & 0xffffffff);
        if (0x40 < (uint)local_20._8_4_) {
          FUN_007c2b84(local_20);
        }
        uVar24 = uVar16 & 0xffffffff00000000 | uVar24;
        goto LAB_007d16c4;
      }
    }
    local_b0 = FUN_007d2328(param_1,lVar19,uVar16 & 0xffffffff00000000 | uVar24,param_5 + 1);
    local_b0 = local_b0 & 0xffffffff;
    break;
  case 0x7a:
    FUN_007c3568(&local_30,uVar14);
    FUN_007c3568(local_20,uVar14);
    auVar28 = local_20;
    lVar19 = 0;
    uVar24 = 0;
    uVar9 = (uint)local_28;
    if (uVar14 != 0) {
      do {
        uVar12 = *(uint *)(*(long *)(local_80 + 0x50) + lVar19);
        if ((uint)param_4[1] < 0x41) {
          uVar16 = *param_4;
        }
        else {
          uVar16 = *(ulong *)(*param_4 + (uVar24 >> 6) * 8);
        }
        if ((uVar16 & 1L << ((uint)uVar24 & 0x3f)) != 0) {
          local_20._8_4_ = auVar28._8_4_;
          if ((int)uVar12 < 0) {
            local_b0 = 1;
            uVar14 = local_20._8_4_;
            goto LAB_007d1afc;
          }
          uVar13 = 0;
          if (uVar14 != 0) {
            uVar13 = uVar12 / uVar14;
          }
          if (uVar12 < uVar14) {
            uVar12 = uVar12 - uVar13 * uVar14;
            uVar16 = 1L << (uVar12 & 0x3f);
            if ((uint)local_28 < 0x41) {
              local_30 = (undefined8 *)((ulong)local_30 | uVar16);
            }
            else {
              uVar12 = uVar12 >> 6;
              local_30[uVar12] = local_30[uVar12] | uVar16;
            }
          }
          else {
            uVar12 = uVar12 - uVar13 * uVar14;
            uVar16 = 1L << (uVar12 & 0x3f);
            if ((uint)local_20._8_4_ < 0x41) {
              local_20._0_8_ = local_20._0_8_ | uVar16;
            }
            else {
              uVar12 = uVar12 >> 6;
              *(ulong *)(local_20._0_8_ + (ulong)uVar12 * 8) =
                   *(ulong *)(local_20._0_8_ + (ulong)uVar12 * 8) | uVar16;
            }
          }
        }
        uVar12 = (uint)uVar24 + 1;
        uVar24 = (ulong)uVar12;
        lVar19 = lVar19 + 4;
      } while (uVar12 != uVar14);
    }
    if ((uint)local_28 < 0x41) {
      bVar4 = local_30 == (undefined8 *)0x0;
    }
    else {
      uVar14 = FUN_00fd9f6c(&local_30);
      bVar4 = uVar9 == uVar14;
    }
    local_b0 = 0xffffffff;
    if (!bVar4) {
      local_b0 = FUN_007d0778(param_1,**(undefined8 **)(local_80 + 0x20),
                              (*(undefined8 **)(local_80 + 0x20))[1],&local_30,param_5 + 1);
      local_b0 = local_b0 & 0xffffffff;
    }
    uVar14 = local_20._8_4_;
    if ((uint)local_20._8_4_ < 0x41) {
      bVar4 = local_20._0_8_ == 0;
    }
    else {
      uVar9 = FUN_00fd9f6c(local_20);
      bVar4 = uVar14 == uVar9;
    }
    if (!bVar4) {
      uVar9 = FUN_007d0778(param_1,*(undefined8 *)(*(long *)(local_80 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(local_80 + 0x20) + 0x30),local_20,param_5 + 1);
      uVar14 = (uint)local_b0;
      if (uVar9 < (uint)local_b0) {
        uVar14 = uVar9;
      }
      local_b0 = (ulong)uVar14;
      uVar14 = local_20._8_4_;
    }
    if ((int)local_b0 != 1) {
LAB_007d1afc:
      if (0x40 < uVar14) {
        FUN_007c2b84(local_20);
      }
      goto joined_r0x007d0b40;
    }
    if (0x40 < uVar14) {
      FUN_007c2b84(local_20);
    }
    if (0x40 < (uint)local_28) {
      FUN_007c2b84(&local_30);
    }
    goto switchD_007d0aac_caseD_5;
  case 0x7e:
  case 0x7f:
    lVar19 = switchD_007c5730::caseD_1
                       (*(undefined8 *)(*(long *)(lVar19 + 0x20) + 0x28),
                        *(undefined4 *)(*(long *)(lVar19 + 0x20) + 0x30),param_4);
    if (lVar19 == 0) {
LAB_007d1b10:
      plVar20 = *(long **)(local_80 + 0x20);
    }
    else {
      sVar18 = 0x7e;
      if (uVar2 != 0x7f) {
        sVar18 = 0x7f;
      }
      plVar20 = *(long **)(local_80 + 0x20);
      if (sVar18 == *(short *)(*plVar20 + 0x18)) {
        lVar22 = *(long *)(*plVar20 + 0x20);
        lVar22 = switchD_007c5730::caseD_1
                           (*(undefined8 *)(lVar22 + 0x28),*(undefined4 *)(lVar22 + 0x30),param_4);
        if (lVar22 != 0) {
          lVar25 = lVar22;
          if (uVar2 != 0x7f) {
            lVar25 = lVar19;
            lVar19 = lVar22;
          }
          lVar22 = *(long *)(lVar25 + 0x50) + 0x18;
          lVar19 = *(long *)(lVar19 + 0x50) + 0x18;
          iVar15 = FUN_00fd9610(lVar19,lVar22);
          if (iVar15 < 1) {
            uVar14 = FUN_007c4934(lVar19);
            uVar8 = FUN_007c4934(lVar22);
            if (uVar14 < uVar8) {
              uVar8 = uVar14;
            }
            return (ulong)uVar8;
          }
        }
        goto LAB_007d1b10;
      }
    }
    uVar8 = FUN_007d2328(param_1,*plVar20,plVar20[1],param_5 + 1);
    goto joined_r0x007d1014;
  case 0x80:
  case 0x81:
    uVar8 = FUN_007d2328(param_1,**(undefined8 **)(lVar19 + 0x20),
                         (*(undefined8 **)(lVar19 + 0x20))[1],param_5 + 1);
joined_r0x007d1014:
    if (uVar8 == 1) {
      return 1;
    }
    uVar14 = FUN_007d2328(param_1,*(undefined8 *)(*(long *)(local_80 + 0x20) + 0x28),
                          *(undefined8 *)(*(long *)(local_80 + 0x20) + 0x30),param_5 + 1);
    if (uVar8 < uVar14) {
      uVar14 = uVar8;
    }
    local_b0 = (ulong)uVar14;
    break;
  case 0x82:
  case 0x83:
  case 0x84:
    uVar14 = FUN_007d0778(param_1,**(undefined8 **)(lVar19 + 0x20),
                          (*(undefined8 **)(lVar19 + 0x20))[1],param_4,param_5 + 1);
    if (uVar14 == 1) {
      uVar24 = 1;
    }
    else {
      uVar9 = FUN_007d0778(param_1,*(undefined8 *)(*(long *)(local_80 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(local_80 + 0x20) + 0x30),param_4,param_5 + 1);
      if (uVar14 < uVar9) {
        uVar9 = uVar14;
      }
      uVar24 = (ulong)uVar9;
    }
    goto LAB_007d0844;
  case 0x86:
    lVar19 = switchD_007c5730::caseD_1
                       (*(undefined8 *)(*(long *)(lVar19 + 0x20) + 0x28),
                        *(undefined4 *)(*(long *)(lVar19 + 0x20) + 0x30),param_4);
    if (lVar19 != 0) {
      iVar15 = FUN_007d0778(param_1,**(undefined8 **)(local_80 + 0x20),
                            (*(undefined8 **)(local_80 + 0x20))[1],param_4,param_5 + 1);
      lVar19 = *(long *)(lVar19 + 0x50);
      cVar5 = FUN_007c46f8(lVar19 + 0x18,local_b0);
      if (cVar5 != '\0') {
        cVar5 = FUN_007c46f8(lVar19 + 0x18,iVar15);
        if (cVar5 != '\0') {
          if (*(uint *)(lVar19 + 0x20) < 0x41) {
            return (ulong)(uint)(iVar15 - (int)*(undefined8 *)(lVar19 + 0x18));
          }
          return (ulong)(uint)(iVar15 - (int)**(undefined8 **)(lVar19 + 0x18));
        }
      }
    }
    goto switchD_007d0aac_caseD_5;
  case 0x87:
    uVar24 = FUN_007d0778(param_1,**(undefined8 **)(lVar19 + 0x20),
                          (*(undefined8 **)(lVar19 + 0x20))[1],param_4,param_5 + 1);
    lVar19 = switchD_007c5730::caseD_1
                       (*(undefined8 *)(*(long *)(local_80 + 0x20) + 0x28),
                        *(undefined4 *)(*(long *)(local_80 + 0x20) + 0x30),param_4);
    if (lVar19 == 0) {
      return uVar24 & 0xffffffff;
    }
    uVar8 = *(uint *)(*(long *)(lVar19 + 0x50) + 0x20);
    local_38 = CONCAT44(local_38._4_4_,uVar8);
    if (uVar8 < 0x41) {
      local_40 = *(undefined8 **)(*(long *)(lVar19 + 0x50) + 0x18);
    }
    else {
      FUN_00fd8bd8(&local_40);
      uVar8 = (uint)local_38;
    }
    FUN_007c3ee8(&local_30,uVar8,uVar24 & 0xffffffff,0);
    FUN_00fdc920(local_20,&local_40,&local_30,&local_50);
    FUN_007c43d0(&local_40,local_20);
    if (0x40 < (uint)local_20._8_4_) {
      FUN_007c2b84(local_20);
    }
    if (0x40 < (uint)local_28) {
      FUN_007c2b84(&local_30);
    }
    if ((char)local_50 == '\0') {
      cVar5 = FUN_007c46f8(&local_40,local_b0);
      if (cVar5 != '\0') {
        puVar23 = local_40;
        if (0x40 < (uint)local_38) {
          puVar23 = (undefined8 *)*local_40;
        }
        local_b0 = (ulong)puVar23 & 0xffffffff;
      }
    }
    else {
    }
    if (0x40 < (uint)local_38) {
      FUN_007c2b84(&local_40);
      return local_b0;
    }
    break;
  case 0x89:
  case 0x8a:
    lVar19 = *(long *)(*(long *)(lVar19 + 0x20) + 0x28);
    sVar18 = *(short *)(lVar19 + 0x18);
    if ((sVar18 == 10) || (sVar18 == 0x21)) {
      iVar15 = FUN_00fdb9d4(*(long *)(lVar19 + 0x50) + 0x18,local_b0);
      if (uVar2 == 0x8a) {
        uVar14 = 0;
        if (uVar8 != 0) {
          uVar14 = (uVar8 - iVar15) / uVar8;
        }
        iVar15 = (uVar8 - iVar15) - uVar14 * uVar8;
      }
      uVar14 = FUN_007d2328(param_1,**(undefined8 **)(local_80 + 0x20),
                            (*(undefined8 **)(local_80 + 0x20))[1],param_5 + 1);
      if (iVar15 + 1U < uVar14) {
        return (ulong)(uVar14 - iVar15);
      }
    }
    goto switchD_007d0aac_caseD_5;
  case 0x94:
  case 0x95:
    uVar8 = FUN_007d0778(param_1,*(undefined8 *)(*(long *)(lVar19 + 0x20) + 0x28),
                         *(undefined8 *)(*(long *)(lVar19 + 0x20) + 0x30),param_4,param_5 + 1);
    if (uVar8 == 1) {
      return 1;
    }
    uVar14 = FUN_007d0778(param_1,*(undefined8 *)(*(long *)(local_80 + 0x20) + 0x50),
                          *(undefined8 *)(*(long *)(local_80 + 0x20) + 0x58),param_4,param_5 + 1);
    if (uVar8 < uVar14) {
      uVar14 = uVar8;
    }
    local_b0 = (ulong)uVar14;
    break;
  case 0x96:
    uVar8 = FUN_007d0778(param_1,*(undefined8 *)(*(long *)(lVar19 + 0x20) + 0x50),
                         *(undefined8 *)(*(long *)(lVar19 + 0x20) + 0x58),param_4,param_5 + 1);
    if (uVar8 == 1) {
      return 1;
    }
    uVar14 = FUN_007d0778(param_1,*(undefined8 *)(*(long *)(local_80 + 0x20) + 0x78),
                          *(undefined8 *)(*(long *)(local_80 + 0x20) + 0x80),param_4,param_5 + 1);
    if (uVar8 < uVar14) {
      uVar14 = uVar8;
    }
    local_b0 = (ulong)uVar14;
    break;
  case 0x97:
    lVar22 = (ulong)*(uint *)(*(long **)(lVar19 + 0x20) + 1) * 0x10;
    lVar19 = *(long *)(**(long **)(lVar19 + 0x20) + 0x28);
    iVar15 = FUN_007c5ea0(*(undefined8 *)(param_1 + 0x10),*(undefined1 *)(lVar19 + lVar22),
                          *(undefined8 *)(lVar19 + lVar22 + 8));
    if (iVar15 == 2) break;
    goto switchD_007d0aac_caseD_5;
  case 0x9c:
    iVar15 = FUN_0071b450(*(undefined8 *)(lVar19 + 0x20));
    iVar11 = FUN_007d0778(param_1,**(undefined8 **)(local_80 + 0x20),
                          (*(undefined8 **)(local_80 + 0x20))[1],param_4,param_5 + 1);
    local_b0 = (ulong)((iVar11 + uVar8) - iVar15);
    break;
  case 0x9f:
    iVar15 = FUN_0071b450(*(undefined8 *)(lVar19 + 0x20));
    uVar14 = FUN_007d2328(param_1,**(undefined8 **)(local_80 + 0x20),
                          (*(undefined8 **)(local_80 + 0x20))[1],param_5 + 1);
    if (iVar15 - uVar8 < uVar14) {
      return (ulong)((uVar14 + uVar8) - iVar15);
    }
    goto switchD_007d0aac_caseD_5;
  case 0xa2:
    lVar19 = *(long *)(*(long *)(lVar19 + 0x20) + 0x28);
    local_28 = *(undefined8 *)(lVar19 + 0x58);
    local_30 = (undefined8 *)CONCAT71(local_30._1_7_,*(undefined1 *)(lVar19 + 0x50));
    auVar28 = FUN_0062f260(&local_30);
    local_20 = auVar28;
    iVar15 = FUN_0062f470(local_20);
    uVar8 = (uVar8 + 1) - iVar15;
    uVar14 = FUN_007d0778(param_1,**(undefined8 **)(local_80 + 0x20),
                          (*(undefined8 **)(local_80 + 0x20))[1],param_4,param_5 + 1);
    if (uVar8 < uVar14) {
      uVar8 = uVar14;
    }
    local_b0 = (ulong)uVar8;
    break;
  case 0xa4:
    plVar20 = *(long **)(lVar19 + 0x20);
    lVar25 = *plVar20;
    uVar14 = *(uint *)(plVar20 + 1);
    uVar24 = plVar20[1];
    lVar22 = *(long *)(lVar25 + 0x28);
    lVar19 = (ulong)uVar14 * 0x10;
    local_38 = *(undefined8 *)(lVar22 + lVar19 + 8);
    local_40 = (undefined8 *)CONCAT71(local_40._1_7_,*(undefined1 *)(lVar22 + lVar19));
    uVar10 = FUN_0062f3e0(&local_40);
    FUN_00fda758(&local_30,param_4,uVar10);
    auVar28 = FUN_0062f260(&local_40);
    local_20 = auVar28;
    iVar15 = FUN_0062f470(local_20);
    iVar11 = FUN_007d0778(param_1,lVar25,uVar24 & 0xffffffff00000000 | (ulong)uVar14,&local_30,
                          param_5 + 1);
    local_b0 = (ulong)((iVar11 + uVar8) - iVar15);
joined_r0x007d0b40:
    if (0x40 < (uint)local_28) {
      FUN_007c2b84(&local_30);
    }
    break;
  case 0xac:
    plVar20 = *(long **)(lVar19 + 0x20);
    lVar19 = *plVar20;
    uVar9 = *(uint *)(plVar20 + 1);
    uVar24 = plVar20[1];
    local_28 = *(long *)(*(long *)(lVar19 + 0x28) + (ulong)uVar9 * 0x10 + 8);
    local_30 = (undefined8 *)
               CONCAT71(local_30._1_7_,
                        *(undefined1 *)(*(long *)(lVar19 + 0x28) + (ulong)uVar9 * 0x10));
    auVar28 = FUN_0062f260(&local_30);
    local_20 = auVar28;
    uVar12 = FUN_0062f470(local_20);
    cVar5 = FUN_007c5468(&local_30);
    if (cVar5 == '\0') {
      cVar5 = FUN_0062f22c(&local_30);
      if (cVar5 == '\0') goto switchD_007d0aac_caseD_5;
    }
    if (uVar12 == uVar8) {
      uVar24 = FUN_007d0778(param_1,lVar19,uVar24 & 0xffffffff00000000 | (ulong)uVar9,param_4,
                            param_5 + 1);
      return uVar24 & 0xffffffff;
    }
    pcVar17 = (char *)FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
    cVar5 = *pcVar17;
    uVar13 = 0;
    if (uVar8 != 0) {
      uVar13 = uVar12 / uVar8;
    }
    if (uVar12 == uVar13 * uVar8) {
      uVar26 = 0;
      if (uVar13 != 0) {
        uVar26 = uVar14 / uVar13;
      }
      FUN_007c3568(local_20,uVar26);
      if (uVar14 == 0) {
        FUN_007d0778(param_1,lVar19,uVar24 & 0xffffffff00000000 | (ulong)uVar9,local_20,param_5 + 1)
        ;
      }
      else {
        uVar26 = 0;
        do {
          cVar6 = FUN_007c4658(param_4,uVar26);
          uVar21 = local_20._8_8_;
          if (cVar6 != '\0') {
            uVar3 = 0;
            if (uVar13 != 0) {
              uVar3 = uVar26 / uVar13;
            }
            uVar16 = 1L << (uVar3 & 0x3f);
            if ((uint)local_20._8_4_ < 0x41) {
              local_20._0_8_ = local_20._0_8_ | uVar16;
            }
            else {
              *(ulong *)(local_20._0_8_ + (ulong)(uVar3 >> 6) * 8) =
                   *(ulong *)(local_20._0_8_ + (ulong)(uVar3 >> 6) * 8) | uVar16;
            }
          }
          local_20._8_8_ = uVar21;
          uVar26 = uVar26 + 1;
        } while (uVar26 != uVar14);
        uVar9 = FUN_007d0778(param_1,lVar19,uVar24 & 0xffffffff00000000 | (ulong)uVar9,local_20,
                             param_5 + 1);
        if (uVar12 != uVar9) {
          if (cVar5 == '\0') {
            uVar12 = 0;
            do {
              cVar5 = FUN_007c4658(param_4,uVar12);
              if (cVar5 != '\0') {
                uVar26 = 0;
                if (uVar13 != 0) {
                  uVar26 = uVar12 / uVar13;
                }
                uVar26 = ((uVar13 - 1) - (uVar12 - uVar26 * uVar13)) * uVar8;
                if (uVar9 <= uVar26) goto LAB_007d2320;
                uVar26 = uVar9 - uVar26;
                uVar3 = (uint)local_b0;
                if (uVar26 < (uint)local_b0) {
                  uVar3 = uVar26;
                }
                local_b0 = (ulong)uVar3;
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 != uVar14);
          }
          else {
            uVar12 = 0;
            do {
              cVar5 = FUN_007c4658(param_4,uVar12);
              if (cVar5 != '\0') {
                uVar26 = 0;
                if (uVar13 != 0) {
                  uVar26 = uVar12 / uVar13;
                }
                uVar26 = (uVar12 - uVar26 * uVar13) * uVar8;
                if (uVar9 <= uVar26) goto LAB_007d2320;
                uVar26 = uVar9 - uVar26;
                uVar3 = (uint)local_b0;
                if (uVar26 < (uint)local_b0) {
                  uVar3 = uVar26;
                }
                local_b0 = (ulong)uVar3;
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 != uVar14);
          }
        }
      }
LAB_007d1ea0:
      if ((uint)local_20._8_4_ < 0x41) {
        return local_b0;
      }
      FUN_007c2b84(local_20);
      return local_b0;
    }
switchD_007d0aac_caseD_5:
    uVar24 = 1;
LAB_007d0844:
    if (((int)local_78 == 0) && (*(short *)(local_80 + 0x18) == 0xca)) {
      bVar7 = *(byte *)(local_80 + 0x1b) >> 2 & 3;
      if (bVar7 == 2) {
        local_28 = *(undefined8 *)(local_80 + 0x58);
        local_30 = (undefined8 *)CONCAT71(local_30._1_7_,*(undefined1 *)(local_80 + 0x50));
        auVar28 = FUN_0062f260(&local_30);
        local_20 = auVar28;
        iVar15 = FUN_0062f470(local_20);
        return (ulong)((uVar8 + 1) - iVar15);
      }
      if (bVar7 == 3) {
        local_28 = *(undefined8 *)(local_80 + 0x58);
        local_30 = (undefined8 *)CONCAT71(local_30._1_7_,*(undefined1 *)(local_80 + 0x50));
        auVar28 = FUN_0062f260(&local_30);
        local_20 = auVar28;
        iVar15 = FUN_0062f470(local_20);
        return (ulong)(uVar8 - iVar15);
      }
    }
LAB_007d0858:
    if (((ushort)(uVar2 - 0x2c) < 3) || (0x112 < uVar2)) {
      uVar14 = (**(code **)(**(long **)(param_1 + 0x10) + 0x490))
                         (*(long **)(param_1 + 0x10),local_80,local_78,param_4,param_1,param_5);
      if (1 < uVar14) {
        uVar9 = (uint)uVar24;
        if ((uint)uVar24 < uVar14) {
          uVar9 = uVar14;
        }
        uVar24 = (ulong)uVar9;
      }
    }
    FUN_007caacc(local_20,param_1,local_80,local_78,param_4,param_5);
    local_50 = (undefined8 *)0x0;
    local_48 = 1;
    cVar5 = FUN_007c4658(local_20,local_20._8_4_ + -1);
    if (cVar5 == '\0') {
      cVar5 = FUN_007c4658(auStack_10,local_8 + -1);
      if (cVar5 != '\0') {
        FUN_007c4338(&local_50,auStack_10);
        goto LAB_007d17f4;
      }
    }
    else {
      FUN_007c4338(&local_50,local_20);
LAB_007d17f4:
      local_38 = CONCAT44(local_38._4_4_,local_48);
      if (local_48 < 0x41) {
        local_40 = local_50;
      }
      else {
        FUN_00fd8bd8(&local_40,&local_50);
      }
      FUN_007c4ae8(&local_30,&local_40);
      FUN_007c43d0(&local_50,&local_30);
      if (0x40 < (uint)local_28) {
        FUN_007c2b84(&local_30);
      }
      if (0x40 < (uint)local_38) {
        FUN_007c2b84(&local_40);
      }
      FUN_007c441c(&local_50,local_48 - uVar8);
      uVar14 = FUN_007c48c8(&local_50);
      if (uVar8 < uVar14) {
        uVar14 = uVar8;
      }
      if (uVar14 < (uint)uVar24) {
        uVar14 = (uint)uVar24;
      }
      uVar24 = (ulong)uVar14;
      if (0x40 < local_48) {
        FUN_007c2b84(&local_50);
      }
    }
LAB_007d08cc:
    FUN_007a2304(local_20);
    local_b0 = uVar24;
  }
  return local_b0;
LAB_007d2320:
  local_b0 = 1;
  goto LAB_007d1ea0;
}

