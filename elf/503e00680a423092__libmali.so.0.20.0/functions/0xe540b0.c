// 功能：功能未能确认；可见对 operator_delete__、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00e540b0
// address: 0xe540b0
// body: available
// range: 0xe540b0-0xe54e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e540b0(long *param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined4 uVar9;
  bool bVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  long lVar20;
  long *plVar21;
  undefined8 *puVar22;
  long **pplVar23;
  long **pplVar24;
  byte bVar25;
  int iVar26;
  ulong uVar27;
  ulong uVar28;
  long **pplVar29;
  long **pplVar30;
  undefined8 local_48;
  undefined1 local_40 [12];
  undefined1 local_30 [12];
  long **local_20;
  uint local_18;
  undefined1 auStack_10 [8];
  int local_8;
  
  cVar11 = *(char *)(*param_1 + 8);
  if (cVar11 == '\x10') {
    uVar19 = *param_3;
    if (*(char *)(**(long **)(*param_1 + 0x10) + 8) == '\x0f') goto LAB_00e542c8;
LAB_00e540f4:
    uVar12 = FUN_005c7e10();
  }
  else {
    uVar19 = *param_3;
    if (cVar11 != '\x0f') goto LAB_00e540f4;
LAB_00e542c8:
    uVar12 = FUN_00e9f634(uVar19);
  }
  if (param_2 == 6) {
    return 1;
  }
  auVar8._8_4_ = local_30._8_4_;
  auVar8._0_8_ = local_30._0_8_;
  auVar7._8_4_ = local_30._8_4_;
  auVar7._0_8_ = local_30._0_8_;
  auVar6._8_4_ = local_40._8_4_;
  auVar6._0_8_ = local_40._0_8_;
  auVar5._8_4_ = local_40._8_4_;
  auVar5._0_8_ = local_40._0_8_;
  bVar25 = *(byte *)(param_1 + 2);
  if (bVar25 < 0x18) {
    uVar17 = 1;
    if (bVar25 == 5) {
      uVar17 = (uint)*(ushort *)((long)param_1 + 0x12);
      goto LAB_00e54300;
    }
    goto LAB_00e54120;
  }
  uVar17 = bVar25 - 0x18;
LAB_00e54300:
  switch(uVar17) {
  case 0xc:
    iVar16 = param_2 + 1;
    uVar19 = FUN_00e40e70(param_1);
    uVar17 = FUN_00e540b0(uVar19,iVar16,param_3);
    if (uVar17 == 1) goto LAB_00e543a0;
    lVar20 = FUN_00e40e40(param_1);
    if (*(byte *)(lVar20 + 0x10) < 0x11) {
      cVar11 = FUN_00e8ff04();
      if (cVar11 != '\0') {
        FUN_007a22a4(&local_20,uVar12);
        uVar19 = FUN_00e40e70(param_1);
        FUN_00e4d288(uVar19,&local_20,iVar16,param_3);
        local_40._8_4_ = local_18;
        if (local_18 < 0x41) {
          local_40._0_8_ = local_20;
        }
        else {
          FUN_00fd8bd8(local_40,&local_20);
        }
        FUN_007c4cd8(local_30,local_40,1);
        cVar11 = FUN_007c3f24(local_30);
        if ((0x40 < (uint)local_30._8_4_) && ((long *)local_30._0_8_ != (long *)0x0)) {
          operator_delete__((void *)local_30._0_8_);
        }
        if ((0x40 < (uint)local_40._8_4_) && ((long **)local_40._0_8_ != (long **)0x0)) {
          operator_delete__((void *)local_40._0_8_);
        }
        if (cVar11 != '\0') {
LAB_00e54da4:
          uVar17 = uVar12;
          goto LAB_00e54194;
        }
        cVar11 = FUN_007c4658(&local_20,local_18 - 1);
        if (cVar11 != '\0') goto LAB_00e54194;
        FUN_007a2304(&local_20);
      }
      lVar20 = FUN_00e40e40(param_1);
    }
    uVar18 = FUN_00e540b0(lVar20,iVar16,param_3);
    if (uVar18 != 1) {
      if (uVar17 < uVar18) {
        uVar18 = uVar17;
      }
      return uVar18 - 1;
    }
LAB_00e54bbc:
    uVar17 = 1;
    bVar25 = *(byte *)(param_1 + 2);
    break;
  default:
    uVar17 = 1;
    local_40 = auVar5;
    local_30 = auVar7;
    break;
  case 0xe:
    iVar16 = param_2 + 1;
    uVar19 = FUN_00e40e40(param_1);
    uVar17 = FUN_00e540b0(uVar19,iVar16,param_3);
    if (uVar17 != 1) {
      lVar20 = FUN_00e40e70(param_1);
      if (*(byte *)(lVar20 + 0x10) < 0x11) {
        cVar11 = FUN_00e8e9b0();
        if (cVar11 == '\0') {
          lVar20 = FUN_00e40e70(param_1);
        }
        else {
          FUN_007a22a4(&local_20,uVar12);
          uVar19 = FUN_00e40e40(param_1);
          FUN_00e4d288(uVar19,&local_20,iVar16,param_3);
          local_40._8_4_ = local_18;
          if (local_18 < 0x41) {
            local_40._0_8_ = local_20;
          }
          else {
            FUN_00fd8bd8(local_40,&local_20);
          }
          FUN_007c4cd8(local_30,local_40,1);
          cVar11 = FUN_007c3f24(local_30);
          if ((0x40 < (uint)local_30._8_4_) && ((long *)local_30._0_8_ != (long *)0x0)) {
            operator_delete__((void *)local_30._0_8_);
          }
          if ((0x40 < (uint)local_40._8_4_) && ((long **)local_40._0_8_ != (long **)0x0)) {
            operator_delete__((void *)local_40._0_8_);
          }
          if (cVar11 != '\0') goto LAB_00e54da4;
          cVar11 = FUN_007c4658(&local_20,local_18 - 1);
          if (cVar11 != '\0') goto LAB_00e54194;
          FUN_007a2304(&local_20);
          lVar20 = FUN_00e40e70(param_1);
        }
      }
      uVar18 = FUN_00e540b0(lVar20,iVar16,param_3);
      if (uVar18 != 1) {
        if (uVar17 < uVar18) {
          uVar18 = uVar17;
        }
        return uVar18 - 1;
      }
      goto LAB_00e54bbc;
    }
    bVar25 = *(byte *)(param_1 + 2);
    break;
  case 0x10:
    uVar19 = FUN_00e40e70(param_1);
    iVar16 = FUN_00e540b0(uVar19,param_2 + 1,param_3);
    if (iVar16 != 1) {
      uVar19 = FUN_00e40e40(param_1);
      iVar14 = FUN_00e540b0(uVar19,param_2 + 1,param_3);
      if (iVar14 != 1) {
        uVar17 = ((uVar12 * 2 + 2) - iVar16) - iVar14;
        if (uVar12 < uVar17) {
          return 1;
        }
        return (uVar12 + 1) - uVar17;
      }
      goto LAB_00e54bbc;
    }
    goto LAB_00e543a0;
  case 0x13:
    uVar19 = FUN_00e40e40(param_1);
    local_20 = (long **)local_30;
    cVar11 = FUN_00c15e98(&local_20,uVar19);
    if ((cVar11 != '\0') && (cVar11 = FUN_00c57c44(local_30._0_8_), cVar11 != '\0')) {
      uVar19 = FUN_00e40e70(param_1);
      iVar16 = FUN_00e540b0(uVar19,param_2 + 1,param_3);
      iVar14 = FUN_007c48c8(local_30._0_8_);
      uVar17 = ((int)*(long *)(local_30._0_8_ + 8) + -1 + iVar16) - iVar14;
      if (uVar12 < uVar17) {
        uVar17 = uVar12;
      }
      return uVar17;
    }
    goto LAB_00e543a0;
  case 0x16:
    uVar19 = FUN_00e40e40(param_1);
    local_20 = (long **)local_30;
    cVar11 = FUN_00c15e98(&local_20,uVar19);
    if ((cVar11 != '\0') && (cVar11 = FUN_00c57c44(local_30._0_8_), cVar11 != '\0')) {
      uVar19 = FUN_00e40e70(param_1);
      uVar17 = FUN_00e540b0(uVar19,param_2 + 1,param_3);
      local_18 = *(uint *)(local_30._0_8_ + 8);
      if (local_18 < 0x41) {
        local_20 = *(long ***)local_30._0_8_;
      }
      else {
        FUN_00fd8bd8(&local_20);
      }
      FUN_00fd8eb4(&local_20);
      uVar18 = local_18;
      if (local_18 < 0x41) {
        iVar16 = (int)LZCOUNT(local_20);
        if (local_20 == (long **)0x0) {
          iVar16 = 0x40;
        }
        iVar16 = 0x40 - iVar16;
      }
      else {
        iVar16 = FUN_00fd9f6c(&local_20);
        iVar16 = uVar18 - iVar16;
        if (local_20 != (long **)0x0) {
          operator_delete__(local_20);
        }
      }
      uVar18 = uVar12 - iVar16;
      if (uVar12 - iVar16 < uVar17) {
        uVar18 = uVar17;
      }
      return uVar18;
    }
    goto LAB_00e543a0;
  case 0x18:
    uVar19 = FUN_00e40e40(param_1);
    local_20 = (long **)local_30;
    cVar11 = FUN_00c15e98(&local_20,uVar19);
    if (cVar11 != '\0') {
      uVar19 = FUN_00e40e70(param_1);
      iVar16 = FUN_00e540b0(uVar19,param_2 + 1,param_3);
      uVar19 = local_30._0_8_;
      cVar11 = FUN_007c46f8(local_30._0_8_,uVar12);
      if ((cVar11 != '\0') && (cVar11 = FUN_007c46f8(uVar19,iVar16), cVar11 != '\0')) {
        if (*(uint *)(uVar19 + 8) < 0x41) {
          return iVar16 - (int)*(long *)uVar19;
        }
        return iVar16 - (int)**(undefined8 **)uVar19;
      }
    }
    goto LAB_00e543a0;
  case 0x1a:
    uVar19 = FUN_00e40e70(param_1);
    uVar17 = FUN_00e540b0(uVar19,param_2 + 1,param_3);
    uVar19 = FUN_00e40e40(param_1);
    local_20 = (long **)local_30;
    cVar11 = FUN_00c15e98(&local_20,uVar19);
    uVar19 = local_30._0_8_;
    if (cVar11 == '\0') {
      return uVar17;
    }
    cVar11 = FUN_007c46f8(local_30._0_8_,uVar12);
    if (cVar11 != '\0') {
      plVar21 = *(long **)uVar19;
      if (0x40 < *(uint *)(uVar19 + 8)) {
        plVar21 = (long *)*plVar21;
      }
      uVar17 = uVar17 + (int)plVar21;
      if (uVar12 < uVar17) {
        uVar17 = uVar12;
      }
      return uVar17;
    }
    goto LAB_00e543a0;
  case 0x1b:
  case 0x1c:
  case 0x1d:
    uVar19 = FUN_00e40e70(param_1);
    uVar18 = FUN_00e540b0(uVar19,param_2 + 1,param_3);
    if (uVar18 == 1) goto LAB_00e543a0;
    uVar19 = FUN_00e40e40(param_1);
    uVar17 = FUN_00e540b0(uVar19,param_2 + 1,param_3);
    bVar25 = *(byte *)(param_1 + 2);
    if (uVar18 < uVar17) {
      uVar17 = uVar18;
    }
    break;
  case 0x27:
    puVar22 = (undefined8 *)FUN_00e40e70(param_1);
    iVar16 = FUN_00f04d88(*puVar22);
    iVar14 = FUN_00e540b0(puVar22,param_2 + 1,param_3);
    return (iVar14 + uVar12) - iVar16;
  case 0x36:
    uVar17 = 1;
    uVar18 = *(uint *)((long)param_1 + 0x14) & 0xfffffff;
    local_40 = auVar6;
    local_30 = auVar8;
    if (uVar18 - 1 < 4) {
      uVar19 = FUN_00bd4268(param_1,0);
      uVar12 = FUN_00e540b0(uVar19,param_2 + 1,param_3);
      if (uVar18 == 1) {
        return uVar12;
      }
      if (uVar12 != 1) {
        lVar20 = 0x18;
        do {
          if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
            plVar21 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
          }
          else {
            plVar21 = (long *)param_1[-1];
          }
          uVar17 = FUN_00e540b0(*(undefined8 *)((long)plVar21 + lVar20),param_2 + 1,param_3);
          if (uVar17 < uVar12) {
            uVar12 = uVar17;
          }
          if (lVar20 == ((ulong)(uVar18 - 2) + 1) * 0x18) {
            return uVar12;
          }
          lVar20 = lVar20 + 0x18;
        } while (uVar12 != 1);
      }
      return 1;
    }
    break;
  case 0x38:
    local_30._0_8_ = (long *)0x0;
    local_20 = (long **)0x0;
    local_40 = FUN_00e481c8(param_1,local_30,&local_20,0,0);
    uVar19 = local_30._0_8_;
    auVar3._8_4_ = local_30._8_4_;
    auVar3._0_8_ = local_30._0_8_;
    auVar2._8_4_ = local_30._8_4_;
    auVar2._0_8_ = local_30._0_8_;
    uVar17 = local_40._0_4_;
    if ((uVar17 & 0xfffffffd) == 1) {
      pplVar23 = local_20;
      if (*(byte *)(local_20 + 2) == 0xd) {
LAB_00e54a2c:
        local_48 = 0;
        local_20 = (long **)0x0;
        local_30 = FUN_00e481c8(uVar19,&local_48,&local_20,0,0);
        if (uVar17 == 1) {
          iVar16 = 3;
        }
        else {
          iVar16 = 4;
          if (uVar17 != 2) {
            iVar16 = 1;
          }
        }
        if (iVar16 == local_30._0_4_) {
          pplVar24 = local_20;
          if (*(byte *)(local_20 + 2) == 0xd) {
LAB_00e54ac0:
            pplVar29 = pplVar24 + 3;
            pplVar30 = pplVar23 + 3;
            if (uVar17 == 1) {
              pplVar29 = pplVar23 + 3;
              pplVar30 = pplVar24 + 3;
            }
            iVar16 = FUN_00fd9610(pplVar30,pplVar29);
            if (iVar16 < 1) {
              uVar17 = FUN_007c4934(pplVar30);
              uVar12 = FUN_007c4934(pplVar29);
              if (uVar17 < uVar12) {
                uVar12 = uVar17;
              }
              return uVar12;
            }
          }
          else if (((char)(*local_20)[1] == '\x10') && (*(byte *)(local_20 + 2) < 0x11)) {
            pplVar24 = (long **)FUN_00e99134(local_20);
            if ((pplVar24 != (long **)0x0) && (*(char *)(pplVar24 + 2) == '\r')) goto LAB_00e54ac0;
          }
        }
      }
      else {
        local_30 = auVar2;
        if (((char)(*local_20)[1] == '\x10') && (local_30 = auVar3, *(byte *)(local_20 + 2) < 0x11))
        {
          pplVar23 = (long **)FUN_00e99134();
          auVar4._8_4_ = local_30._8_4_;
          auVar4._0_8_ = local_30._0_8_;
          if ((pplVar23 != (long **)0x0) && (local_30 = auVar4, *(char *)(pplVar23 + 2) == '\r'))
          goto LAB_00e54a2c;
        }
      }
    }
    uVar19 = FUN_00e40e40(param_1);
    uVar17 = FUN_00e540b0(uVar19,param_2 + 1,param_3);
    if (uVar17 != 1) {
      uVar19 = FUN_00e40e10(param_1);
      uVar12 = FUN_00e540b0(uVar19,param_2 + 1,param_3);
      if (uVar17 < uVar12) {
        uVar12 = uVar17;
      }
      return uVar12;
    }
    bVar25 = *(byte *)(param_1 + 2);
    uVar17 = 1;
    break;
  case 0x3c:
    uVar19 = FUN_00e40e70(param_1);
    uVar12 = FUN_00e540b0(uVar19,param_2 + 1,param_3);
    return uVar12;
  case 0x3e:
    iVar16 = 0;
    uVar27 = *(ulong *)(*(long *)param_1[-9] + 0x20);
    iVar14 = (int)*(undefined8 *)(*(long *)param_1[-3] + 0x20);
    iVar26 = (int)uVar27;
    FUN_00e41080(local_30,uVar27 & 0xffffffff);
    FUN_00e41080(&local_20,uVar27 & 0xffffffff);
    if (iVar14 != 0) {
      do {
        iVar15 = FUN_00ed3928(param_1[-3],iVar16);
        if (iVar15 == -1) {
          uVar17 = 1;
          uVar18 = local_18;
          goto LAB_00e54b80;
        }
        iVar1 = 0;
        if (iVar26 != 0) {
          iVar1 = iVar15 / iVar26;
        }
        if (iVar15 < iVar26) {
          uVar17 = iVar15 - iVar1 * iVar26;
          uVar27 = 1L << (uVar17 & 0x3f);
          if ((uint)local_30._8_4_ < 0x41) {
            local_30._0_8_ = local_30._0_8_ | uVar27;
          }
          else {
            uVar17 = uVar17 >> 6;
            *(ulong *)(local_30._0_8_ + (ulong)uVar17 * 8) =
                 *(ulong *)(local_30._0_8_ + (ulong)uVar17 * 8) | uVar27;
          }
        }
        else {
          uVar17 = iVar15 - iVar1 * iVar26;
          uVar27 = 1L << (uVar17 & 0x3f);
          if (local_18 < 0x41) {
            local_20 = (long **)((ulong)local_20 | uVar27);
          }
          else {
            uVar17 = uVar17 >> 6;
            local_20[uVar17] = (long *)((ulong)local_20[uVar17] | uVar27);
          }
        }
        iVar16 = iVar16 + 1;
      } while (iVar14 != iVar16);
    }
    uVar9 = local_30._8_4_;
    if ((uint)local_30._8_4_ < 0x41) {
      bVar10 = (long *)local_30._0_8_ == (long *)0x0;
    }
    else {
      uVar17 = FUN_00fd9f6c(local_30);
      bVar10 = uVar9 == uVar17;
    }
    uVar17 = 0xffffffff;
    if (!bVar10) {
      uVar17 = FUN_00e540b0(param_1[-9],param_2 + 1,param_3);
    }
    uVar18 = local_18;
    if (local_18 < 0x41) {
      bVar10 = local_20 == (long **)0x0;
    }
    else {
      uVar13 = FUN_00fd9f6c(&local_20);
      bVar10 = uVar18 == uVar13;
    }
    if (!bVar10) {
      uVar18 = FUN_00e540b0(param_1[-6],param_2 + 1,param_3);
      if (uVar18 < uVar17) {
        uVar17 = uVar18;
      }
      uVar18 = local_18;
    }
    if (uVar17 != 1) {
LAB_00e54b80:
      if ((0x40 < uVar18) && (local_20 != (long **)0x0)) {
        operator_delete__(local_20);
      }
      if ((uint)local_30._8_4_ < 0x41) {
        return uVar17;
      }
      if ((long *)local_30._0_8_ == (long *)0x0) {
        return uVar17;
      }
      operator_delete__((void *)local_30._0_8_);
      return uVar17;
    }
    if ((0x40 < uVar18) && (local_20 != (long **)0x0)) {
      operator_delete__(local_20);
    }
    if ((0x40 < (uint)local_30._8_4_) && ((long *)local_30._0_8_ != (long *)0x0)) {
      operator_delete__((void *)local_30._0_8_);
    }
LAB_00e543a0:
    bVar25 = *(byte *)(param_1 + 2);
    uVar17 = 1;
  }
LAB_00e54120:
  if ((bVar25 < 0x11) && (*(char *)(*param_1 + 8) == '\x10')) {
    iVar16 = 0;
    iVar14 = (int)*(undefined8 *)(*param_1 + 0x20);
    uVar18 = uVar12;
    if (iVar14 != 0) {
      do {
        while( true ) {
          lVar20 = FUN_00e98888(param_1,iVar16);
          if ((lVar20 == 0) || (*(char *)(lVar20 + 0x10) != '\r')) goto LAB_00e54128;
          uVar13 = *(uint *)(lVar20 + 0x20);
          uVar27 = 1L << (uVar13 - 1 & 0x3f);
          if (uVar13 < 0x41) break;
          if ((uVar27 & *(ulong *)(*(long *)(lVar20 + 0x18) + (ulong)(uVar13 - 1 >> 6) * 8)) == 0) {
            uVar13 = FUN_00fd9f6c(lVar20 + 0x18);
          }
          else {
            uVar13 = FUN_00fda054(lVar20 + 0x18);
          }
LAB_00e54208:
          iVar16 = iVar16 + 1;
          if (uVar13 < uVar18) {
            uVar18 = uVar13;
          }
          if (iVar14 == iVar16) goto LAB_00e5428c;
        }
        uVar28 = *(ulong *)(lVar20 + 0x18);
        if ((uVar27 & uVar28) != 0) {
          uVar27 = ~(uVar28 << ((ulong)(0x40 - uVar13) & 0x3f));
          uVar13 = (uint)LZCOUNT(uVar27);
          if (uVar27 == 0) {
            uVar13 = 0x40;
          }
          goto LAB_00e54208;
        }
        iVar26 = (int)LZCOUNT(uVar28);
        if (uVar28 == 0) {
          iVar26 = 0x40;
        }
        iVar16 = iVar16 + 1;
        uVar13 = iVar26 - (0x40 - uVar13);
        if (uVar13 < uVar18) {
          uVar18 = uVar13;
        }
      } while (iVar14 != iVar16);
    }
LAB_00e5428c:
    if (uVar18 != 0) {
      return uVar18;
    }
  }
LAB_00e54128:
  FUN_007a22a4(&local_20,uVar12);
  FUN_00e4d288(param_1,&local_20,param_2,param_3);
  cVar11 = FUN_007c4658(&local_20,local_18 - 1);
  if (cVar11 == '\0') {
    cVar11 = FUN_007c4658(auStack_10,local_8 + -1);
    if (cVar11 == '\0') goto LAB_00e54194;
    uVar12 = FUN_007c48fc(auStack_10);
  }
  else {
    uVar12 = FUN_007c48fc(&local_20);
  }
  if (uVar12 < uVar17) {
    uVar12 = uVar17;
  }
  uVar17 = uVar12;
LAB_00e54194:
  FUN_007a2304(&local_20);
  return uVar17;
}

