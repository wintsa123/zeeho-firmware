// 功能：功能未能确认；可见对 switchD_007c5b20::caseD_1、switchD_007c5730::caseD_1 的调用。
// rea decompile_all
// name: FUN_007caacc
// address: 0x7caacc
// body: available
// range: 0x7caacc-0x7cf3b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_007caacc(ulong *param_1,long param_2,long param_3,ulong param_4,long *param_5,
                    int param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  bool bVar18;
  char cVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  undefined4 uVar26;
  byte *pbVar27;
  ulong *puVar28;
  undefined8 uVar29;
  undefined8 *puVar30;
  long lVar31;
  short sVar32;
  long lVar33;
  ulong uVar34;
  long *plVar35;
  undefined8 uVar36;
  ulong uVar37;
  long lVar38;
  uint uVar39;
  long lVar40;
  long lVar41;
  ulong *puVar42;
  void **local_120;
  void **local_110;
  void **local_f8;
  long local_a0;
  ulong local_98;
  undefined1 local_90 [8];
  undefined8 local_88;
  void *local_80;
  uint local_78;
  void *local_70;
  undefined8 local_68;
  void *local_60;
  undefined8 local_58;
  void *local_50;
  undefined8 local_48;
  undefined1 local_40 [16];
  void *local_30;
  uint local_28;
  undefined1 local_20 [16];
  undefined1 auStack_10 [16];
  
  lVar33 = (param_4 & 0xffffffff) * 0x10;
  local_20._8_8_ = *(undefined8 *)(*(long *)(param_3 + 0x28) + lVar33 + 8);
  local_20[0] = *(undefined1 *)(*(long *)(param_3 + 0x28) + lVar33);
  local_a0 = param_3;
  local_98 = param_4;
  local_40 = FUN_0062f260(local_20);
  if (local_40[0] == '\0') {
    uVar20 = FUN_00b44b5c(local_40);
    *(uint *)(param_1 + 1) = uVar20;
    if (uVar20 < 0x41) goto LAB_007cadf8;
LAB_007cab54:
    FUN_00fd8a88(param_1,0,0);
    *(uint *)(param_1 + 3) = uVar20;
    FUN_00fd8a88(param_1 + 2,0,0);
  }
  else {
    uVar20 = FUN_005c814c(local_40);
    *(uint *)(param_1 + 1) = uVar20;
    if (0x40 < uVar20) goto LAB_007cab54;
LAB_007cadf8:
    *param_1 = 0;
    *(uint *)(param_1 + 3) = uVar20;
    param_1[2] = 0;
  }
  lVar33 = local_a0;
  puVar42 = param_1 + 2;
  sVar32 = *(short *)(local_a0 + 0x18);
  if ((sVar32 != 10) && (sVar32 != 0x21)) {
    if ((sVar32 == 0xb) || (sVar32 == 0x22)) {
      lVar38 = *(long *)(local_a0 + 0x50);
      lVar33 = FUN_00fcdc28();
      if (*(long *)(lVar38 + 0x20) == lVar33) {
        FUN_00fd4a20(local_20,lVar38 + 0x20);
      }
      else {
        FUN_00fd1234();
      }
      FUN_007c43d0(puVar42,local_20);
      if (0x40 < (uint)local_20._8_4_) {
        FUN_007c2b84(local_20);
      }
      local_40._8_4_ = (uint)param_1[3];
      if ((uint)param_1[3] < 0x41) {
        local_40._0_8_ = param_1[2];
      }
      else {
        FUN_00fd8bd8(local_40,puVar42);
      }
      FUN_007c4ae8(local_20,local_40);
      FUN_007c43d0(param_1,local_20);
      if (0x40 < (uint)local_20._8_4_) {
        FUN_007c2b84(local_20);
      }
      if ((uint)local_40._8_4_ < 0x41) {
        return param_1;
      }
      FUN_007c2b84(local_40);
      return param_1;
    }
    if (param_6 == 6) {
      return param_1;
    }
    uVar23 = *(uint *)(param_5 + 1);
    local_40._0_8_ = (void *)0x0;
    local_40._8_4_ = 1;
    local_28 = 1;
    local_30 = (void *)0x0;
    if (uVar23 < 0x41) {
      bVar18 = *param_5 == 0;
    }
    else {
      uVar21 = FUN_00fd9f6c(param_5);
      bVar18 = uVar23 == uVar21;
    }
    auVar14._8_8_ = local_20._8_8_;
    auVar14._0_8_ = local_20._0_8_;
    auVar13._8_8_ = local_20._8_8_;
    auVar13._0_8_ = local_20._0_8_;
    auVar12._8_8_ = local_20._8_8_;
    auVar12._0_8_ = local_20._0_8_;
    auVar10._8_8_ = local_20._8_8_;
    auVar10._0_8_ = local_20._0_8_;
    auVar9._8_8_ = local_20._8_8_;
    auVar9._0_8_ = local_20._0_8_;
    auVar8._8_8_ = local_20._8_8_;
    auVar8._0_8_ = local_20._0_8_;
    if (bVar18) goto LAB_007cac1c;
    uVar6 = *(ushort *)(lVar33 + 0x18);
    switch(uVar6) {
    case 4:
      lVar33 = *(long *)(*(long *)(lVar33 + 0x20) + 0x28);
      local_68 = *(undefined8 *)(lVar33 + 0x58);
      local_70 = (void *)CONCAT71(local_70._1_7_,*(undefined1 *)(lVar33 + 0x50));
      uVar26 = FUN_0062f470(&local_70);
      FUN_007c4284(&local_60,uVar20,uVar26);
      FUN_007cf3b4(local_20,param_2,**(undefined8 **)(local_a0 + 0x20),
                   (*(undefined8 **)(local_a0 + 0x20))[1],param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      local_48 = CONCAT44(local_48._4_4_,(uint)local_58);
      if ((uint)local_58 < 0x41) {
        local_50 = local_60;
      }
      else {
        FUN_00fd8bd8(&local_50,&local_60);
      }
      FUN_007c4ae8(local_20,&local_50);
      if ((uint)param_1[1] < 0x41) {
        *param_1 = *param_1 | local_20._0_8_;
      }
      else {
        FUN_00fd9360(param_1,local_20);
      }
      if (0x40 < (uint)local_20._8_4_) {
        FUN_007c2b84(local_20);
      }
      if (0x40 < (uint)local_48) {
        FUN_007c2b84(&local_50);
      }
      local_48 = CONCAT44(local_48._4_4_,(uint)param_1[1]);
      if ((uint)param_1[1] < 0x41) {
        local_50 = (void *)*param_1;
      }
      else {
        FUN_00fd8bd8(&local_50,param_1);
      }
      FUN_007c4ae8(local_20,&local_50);
      if ((uint)param_1[3] < 0x41) {
        param_1[2] = local_20._0_8_ & param_1[2];
      }
      else {
        FUN_00fd925c(puVar42,local_20);
      }
      if (0x40 < (uint)local_20._8_4_) {
        FUN_007c2b84(local_20);
      }
      if (0x40 < (uint)local_48) {
        FUN_007c2b84(&local_50);
      }
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if (0x40 < (uint)local_58) {
        FUN_007c2b84(&local_60);
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
      }
      break;
    default:
      auVar8 = auVar9;
      if (uVar6 < 0x113) break;
    case 0x2c:
    case 0x2d:
    case 0x2e:
      (**(code **)(**(long **)(param_2 + 0x10) + 0x480))
                (*(long **)(param_2 + 0x10),local_a0,local_98,param_1,param_5,param_2,param_6);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      break;
    case 0xe:
    case 0x25:
      (**(code **)(**(long **)(param_2 + 0x10) + 0x488))
                (*(long **)(param_2 + 0x10),local_a0,local_98,param_1,param_5,param_2,param_6);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      break;
    case 0x32:
      FUN_007cf3b4(local_20,param_2,**(undefined8 **)(lVar33 + 0x20),
                   (*(undefined8 **)(lVar33 + 0x20))[1],param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      lVar33 = *(long *)(*(long *)(*(long *)(local_a0 + 0x20) + 0x28) + 0x50);
      if (*(uint *)(lVar33 + 0x20) < 0x41) {
        iVar22 = (int)*(undefined8 *)(lVar33 + 0x18);
      }
      else {
        iVar22 = (int)**(undefined8 **)(lVar33 + 0x18);
      }
      iVar25 = switchD_007c5b20::caseD_1(&local_a0);
      FUN_00fe0898(local_20,param_1,(int)param_1[1] - iVar25 * iVar22);
      FUN_007c43d0(param_1,local_20);
      if (0x40 < (uint)local_20._8_4_) {
        FUN_007c2b84(local_20);
      }
      FUN_00fe0898(local_20,puVar42,(int)param_1[3] - iVar25 * iVar22);
      FUN_007c43d0(puVar42,local_20);
      if (0x40 < (uint)local_20._8_4_) {
        FUN_007c2b84(local_20);
      }
      FUN_007c5348(local_20,param_1,iVar25);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      break;
    case 0x37:
      FUN_007caacc(local_20,param_2,*(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x28),
                   *(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x30),param_5,param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      FUN_007caacc(local_20,param_2,**(undefined8 **)(local_a0 + 0x20),
                   (*(undefined8 **)(local_a0 + 0x20))[1],param_5,param_6 + 1);
      FUN_007c43d0(local_40,local_20);
      FUN_007c43d0(&local_30,auStack_10);
      FUN_007a2304(local_20);
      iVar22 = FUN_007c49b8(param_1);
      iVar25 = FUN_007c49b8(local_40);
      uVar23 = iVar25 + iVar22;
      iVar22 = FUN_007c48fc(param_1);
      iVar25 = FUN_007c48fc(local_40);
      if ((uint)(iVar25 + iVar22) < uVar20) {
        FUN_0071b420(param_1);
        FUN_0071b420(puVar42);
        if (uVar20 < uVar23) {
          uVar21 = 0;
          uVar23 = uVar20;
          goto LAB_007cda44;
        }
        FUN_007c4868(param_1,0,uVar23);
        uVar21 = 0;
      }
      else {
        FUN_0071b420(param_1);
        uVar21 = (iVar25 + iVar22) - uVar20;
        FUN_0071b420(puVar42);
        if (uVar20 < uVar23) {
          uVar23 = uVar20;
        }
LAB_007cda44:
        FUN_007c4868(param_1,0,uVar23);
        if (uVar20 < uVar21) {
          uVar21 = uVar20;
        }
      }
      FUN_007c4868(param_1,(int)param_1[1] - uVar21);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      break;
    case 0x39:
      FUN_007caacc(local_20,param_2,**(undefined8 **)(lVar33 + 0x20),
                   (*(undefined8 **)(lVar33 + 0x20))[1],param_5,param_6 + 1);
      FUN_007c43d0(local_40,local_20);
      FUN_007c43d0(&local_30,auStack_10);
      FUN_007a2304(local_20);
      uVar23 = FUN_007c48fc(local_40);
      FUN_007caacc(local_20,param_2,*(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x28),
                   *(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x30),param_5,param_6 + 1);
      FUN_007c43d0(local_40,local_20);
      FUN_007c43d0(&local_30,auStack_10);
      FUN_007a2304(local_20);
      uVar21 = FUN_007c48c8(&local_30);
      if ((uVar21 != uVar20) && (uVar23 = ((uVar20 - 1) + uVar23) - uVar21, uVar20 < uVar23)) {
        uVar23 = uVar20;
      }
      FUN_007c4868(param_1,(int)param_1[1] - uVar23);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      break;
    case 0x3a:
      lVar33 = FUN_007ca5e8(*(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x28),
                            *(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x30),0);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if (lVar33 == 0) break;
      FUN_007c49e4(&local_70,*(long *)(lVar33 + 0x50) + 0x18);
      cVar19 = FUN_007c3f70(&local_70);
      if (cVar19 != '\0') {
        local_20._8_4_ = (uint)local_68;
        if ((uint)local_68 < 0x41) {
          local_20._0_8_ = local_70;
        }
        else {
          FUN_00fd8bd8(local_20,&local_70);
        }
        FUN_00fd91b4(local_20,1);
        local_58 = CONCAT44(local_58._4_4_,local_20._8_4_);
        local_60 = (void *)local_20._0_8_;
        FUN_007caacc(local_20,param_2,**(undefined8 **)(local_a0 + 0x20),
                     (*(undefined8 **)(local_a0 + 0x20))[1],param_5,param_6 + 1);
        FUN_007c43d0(local_40,local_20);
        FUN_007c43d0(&local_30,auStack_10);
        FUN_007a2304(local_20);
        local_48 = CONCAT44(local_48._4_4_,local_40._8_4_);
        if ((uint)local_40._8_4_ < 0x41) {
          local_50 = (void *)local_40._0_8_;
        }
        else {
          FUN_00fd8bd8(&local_50,local_40);
        }
        FUN_007c4b68(local_20,&local_50);
        FUN_007c43d0(param_1,local_20);
        if (0x40 < (uint)local_20._8_4_) {
          FUN_007c2b84(local_20);
        }
        if (0x40 < (uint)local_48) {
          FUN_007c2b84(&local_50);
        }
        local_48 = CONCAT44(local_48._4_4_,local_28);
        if (local_28 < 0x41) {
          local_50 = local_30;
        }
        else {
          FUN_00fd8bd8(&local_50,&local_30);
        }
        FUN_007c4b68(local_20,&local_50,&local_60);
        FUN_007c43d0(puVar42,local_20);
        if (0x40 < (uint)local_20._8_4_) {
          FUN_007c2b84(local_20);
        }
        if (0x40 < (uint)local_48) {
          FUN_007c2b84(&local_50);
        }
        cVar19 = FUN_007c4658(local_40,uVar20 - 1);
        if (cVar19 == '\0') {
          local_48 = CONCAT44(local_48._4_4_,local_40._8_4_);
          if ((uint)local_40._8_4_ < 0x41) {
            local_50 = (void *)local_40._0_8_;
          }
          else {
            FUN_00fd8bd8(&local_50,local_40);
          }
          FUN_007c4b68(local_20,&local_50,&local_60);
          if ((uint)local_20._8_4_ < 0x41) {
            cVar19 = (void *)local_20._0_8_ == local_60;
          }
          else {
            cVar19 = FUN_00fd9568(local_20,&local_60);
            FUN_007c2b84(local_20);
          }
          if (0x40 < (uint)local_48) {
            FUN_007c2b84(&local_50);
          }
          if (cVar19 != '\0') goto LAB_007cca3c;
        }
        else {
LAB_007cca3c:
          local_48 = CONCAT44(local_48._4_4_,(uint)local_58);
          if ((uint)local_58 < 0x41) {
            local_50 = local_60;
          }
          else {
            FUN_00fd8bd8(&local_50,&local_60);
          }
          FUN_007c4ae8(local_20,&local_50);
          if ((uint)param_1[1] < 0x41) {
            *param_1 = *param_1 | local_20._0_8_;
          }
          else {
            FUN_00fd9360(param_1,local_20);
          }
          if (0x40 < (uint)local_20._8_4_) {
            FUN_007c2b84(local_20);
          }
          if (0x40 < (uint)local_48) {
            FUN_007c2b84(&local_50);
          }
        }
        cVar19 = FUN_007c4658(&local_30,uVar20 - 1);
        if (cVar19 != '\0') {
          local_48 = CONCAT44(local_48._4_4_,local_28);
          if (local_28 < 0x41) {
            local_50 = local_30;
          }
          else {
            FUN_00fd8bd8(&local_50,&local_30);
          }
          FUN_007c4b68(local_20,&local_50,&local_60);
          cVar19 = FUN_007c4698(local_20,0);
          if (0x40 < (uint)local_20._8_4_) {
            FUN_007c2b84(local_20);
          }
          if (0x40 < (uint)local_48) {
            FUN_007c2b84(&local_50);
          }
          if (cVar19 == '\0') {
            local_48 = CONCAT44(local_48._4_4_,(uint)local_58);
            if ((uint)local_58 < 0x41) {
              local_50 = local_60;
            }
            else {
              FUN_00fd8bd8(&local_50,&local_60);
            }
            FUN_007c4ae8(local_20,&local_50);
            if ((uint)param_1[3] < 0x41) {
              param_1[2] = local_20._0_8_ | param_1[2];
            }
            else {
              FUN_00fd9360(puVar42,local_20);
            }
            if (0x40 < (uint)local_20._8_4_) {
              FUN_007c2b84(local_20);
            }
            if (0x40 < (uint)local_48) {
              FUN_007c2b84(&local_50);
            }
          }
        }
        if (0x40 < (uint)local_58) {
          FUN_007c2b84(&local_60);
        }
      }
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if (0x40 < (uint)local_68) {
        FUN_007c2b84(&local_70);
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
      }
      break;
    case 0x3b:
      lVar33 = FUN_007ca5e8(*(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x28),
                            *(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x30),0);
      if (lVar33 != 0) {
        lVar33 = *(long *)(lVar33 + 0x50);
        cVar19 = FUN_007c3f70(lVar33 + 0x18);
        if (cVar19 != '\0') {
          local_20._8_4_ = *(uint *)(lVar33 + 0x20);
          if (*(uint *)(lVar33 + 0x20) < 0x41) {
            local_20._0_8_ = *(ulong *)(lVar33 + 0x18);
          }
          else {
            FUN_00fd8bd8(local_20,lVar33 + 0x18);
          }
          FUN_00fd91b4(local_20,1);
          local_68 = CONCAT44(local_68._4_4_,local_20._8_4_);
          local_70 = (void *)local_20._0_8_;
          FUN_007caacc(local_20,param_2,**(undefined8 **)(local_a0 + 0x20),
                       (*(undefined8 **)(local_a0 + 0x20))[1],param_5,param_6 + 1);
          FUN_007c43d0(local_40,local_20);
          FUN_007c43d0(&local_30,auStack_10);
          FUN_007a2304(local_20);
          local_58 = CONCAT44(local_58._4_4_,(uint)local_68);
          if ((uint)local_68 < 0x41) {
            local_60 = local_70;
          }
          else {
            FUN_00fd8bd8();
          }
          local_110 = &local_70;
          local_120 = &local_60;
          FUN_007c4ae8(&local_50,local_120);
          FUN_007c4c5c(local_20,local_40,&local_50);
          FUN_007c43d0(param_1,local_20);
          if (0x40 < (uint)local_20._8_4_) {
            FUN_007c2b84(local_20);
          }
          if (0x40 < (uint)local_48) {
            FUN_007c2b84(&local_50);
          }
          if (0x40 < (uint)local_58) {
            FUN_007c2b84(local_120);
          }
          local_48 = CONCAT44(local_48._4_4_,local_28);
          if (local_28 < 0x41) {
            local_50 = local_30;
          }
          else {
            FUN_00fd8bd8(&local_50,&local_30);
          }
          FUN_007c4b68(local_20,&local_50,local_110);
          FUN_007c43d0(puVar42,local_20);
          if (0x40 < (uint)local_20._8_4_) {
            FUN_007c2b84(local_20);
          }
          if (0x40 < (uint)local_48) {
            FUN_007c2b84(&local_50);
          }
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
          if (0x40 < (uint)local_68) {
            FUN_007c2b84(local_110);
            auVar8._8_8_ = local_20._8_8_;
            auVar8._0_8_ = local_20._0_8_;
          }
          break;
        }
      }
      FUN_007caacc(local_20,param_2,**(undefined8 **)(local_a0 + 0x20),
                   (*(undefined8 **)(local_a0 + 0x20))[1],param_5,param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      FUN_007caacc(local_20,param_2,*(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x28),
                   *(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x30),param_5,param_6 + 1);
      FUN_007c43d0(local_40,local_20);
      FUN_007c43d0(&local_30,auStack_10);
      FUN_007a2304(local_20);
      uVar23 = FUN_007c48fc(param_1);
      uVar20 = FUN_007c48fc(local_40);
      if (uVar20 < uVar23) {
        uVar20 = uVar23;
      }
      FUN_0071b420(param_1);
      FUN_0071b420(puVar42);
      FUN_007c4868(param_1,(int)param_1[1] - uVar20);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      break;
    case 0x45:
    case 0x47:
    case 0x48:
      if ((int)local_98 == 1) {
        lVar38 = (ulong)*(uint *)(*(long **)(lVar33 + 0x20) + 1) * 0x10;
        lVar33 = *(long *)(**(long **)(lVar33 + 0x20) + 0x28);
        iVar22 = FUN_007c5ea0(*(undefined8 *)(param_2 + 0x10),*(undefined1 *)(lVar33 + lVar38),
                              *(undefined8 *)(lVar33 + lVar38 + 8));
        auVar17._8_8_ = local_20._8_8_;
        auVar17._0_8_ = local_20._0_8_;
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
        if ((iVar22 == 1) && (auVar8 = auVar17, 1 < uVar20)) {
          FUN_007c4868(param_1,1,(int)param_1[1]);
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
        }
        break;
      }
    case 0x35:
    case 0x41:
    case 0x43:
      FUN_007caacc(local_20,param_2,**(undefined8 **)(lVar33 + 0x20),
                   (*(undefined8 **)(lVar33 + 0x20))[1],param_5,param_6 + 1);
      FUN_007c43d0(local_40,local_20);
      FUN_007c43d0(&local_30,auStack_10);
      FUN_007a2304(local_20);
      uVar21 = FUN_007c48fc(local_40);
      uVar24 = FUN_007c49b8(local_40);
      FUN_007caacc(local_20,param_2,*(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x28),
                   *(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x30),param_5,param_6 + 1);
      FUN_007c43d0(local_40,local_20);
      FUN_007c43d0(&local_30,auStack_10);
      FUN_007a2304(local_20);
      uVar23 = FUN_007c48fc(local_40);
      uVar20 = FUN_007c49b8(local_40);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if (uVar24 < uVar20) {
        uVar20 = uVar24;
      }
      if ((uVar6 - 0x43 & 0xfffd) == 0) {
        if (1 < uVar20) {
          FUN_007c4868(param_1,1);
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
        }
      }
      else {
        if (uVar21 < uVar23) {
          uVar23 = uVar21;
        }
        FUN_007c4868(param_1,0);
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
        if (1 < uVar23) {
          FUN_007c4868(param_1,((int)param_1[1] + 1) - uVar23);
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
        }
      }
      break;
    case 0x49:
    case 0x4a:
      if ((int)local_98 == 1) {
        lVar38 = (ulong)*(uint *)(*(long **)(lVar33 + 0x20) + 1) * 0x10;
        lVar33 = *(long *)(**(long **)(lVar33 + 0x20) + 0x28);
        iVar22 = FUN_007c5ea0(*(undefined8 *)(param_2 + 0x10),*(undefined1 *)(lVar33 + lVar38),
                              *(undefined8 *)(lVar33 + lVar38 + 8));
        auVar16._8_8_ = local_20._8_8_;
        auVar16._0_8_ = local_20._0_8_;
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
        if ((iVar22 == 1) && (auVar8 = auVar16, 1 < uVar20)) {
          FUN_007c4868(param_1,1,(int)param_1[1]);
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
        }
        break;
      }
    case 0x36:
    case 0x42:
      lVar33 = FUN_007ca5e8(**(undefined8 **)(lVar33 + 0x20),(*(undefined8 **)(lVar33 + 0x20))[1],0)
      ;
      if (lVar33 != 0) {
        lVar38 = *(long *)(lVar33 + 0x50);
        uVar23 = *(uint *)(lVar38 + 0x20);
        cVar19 = FUN_007c4658(lVar38 + 0x18,uVar23 - 1);
        if (cVar19 == '\0') {
          local_48._0_4_ = uVar23;
          if (uVar23 < 0x41) {
            local_50 = *(void **)(lVar38 + 0x18);
          }
          else {
            FUN_00fd8bd8(&local_50,lVar38 + 0x18);
          }
          FUN_00fd902c(&local_50,1);
          uVar23 = (uint)local_48;
          local_20._8_4_ = (uint)local_48;
          local_20._0_8_ = local_50;
          local_48 = (ulong)local_48._4_4_ << 0x20;
          iVar22 = FUN_007c48c8(local_20);
          if (0x40 < uVar23) {
            FUN_007c2b84(local_20);
          }
          if (0x40 < (uint)local_48) {
            FUN_007c2b84(&local_50);
          }
          FUN_007c41e4(uVar20,iVar22 + 1);
          FUN_007caacc(local_20,param_2,*(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x28),
                       *(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x30),param_5,param_6 + 1);
          FUN_007c43d0(local_40,local_20);
          FUN_007c43d0(&local_30,auStack_10);
          FUN_007a2304(local_20);
          local_48 = CONCAT44(local_48._4_4_,local_40._8_4_);
          if ((uint)local_40._8_4_ < 0x41) {
            local_50 = (void *)local_40._0_8_;
          }
          else {
            FUN_00fd8bd8(&local_50,local_40);
          }
          FUN_007c4b68(local_20,&local_50,&local_60);
          if ((uint)local_20._8_4_ < 0x41) {
            cVar19 = (void *)local_20._0_8_ == local_60;
          }
          else {
            cVar19 = FUN_00fd9568(local_20,&local_60);
            FUN_007c2b84(local_20);
          }
          if (0x40 < (uint)local_48) {
            FUN_007c2b84(&local_50);
          }
          if (cVar19 != '\0') {
            iVar22 = FUN_007c48c8(*(long *)(lVar33 + 0x50) + 0x18);
            FUN_007c4868(param_1,(int)param_1[1] - iVar22);
          }
          if (0x40 < (uint)local_58) {
            FUN_007c2b84(&local_60);
          }
        }
      }
      FUN_007caacc(local_20,param_2,**(undefined8 **)(local_a0 + 0x20),
                   (*(undefined8 **)(local_a0 + 0x20))[1],param_5,param_6 + 1);
      FUN_007c43d0(local_40,local_20);
      FUN_007c43d0(&local_30,auStack_10);
      FUN_007a2304(local_20);
      uVar20 = FUN_007c49b8(local_40);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if (uVar20 != 0) {
        FUN_007caacc(local_20,param_2,*(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x28),
                     *(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x30),param_5,param_6 + 1);
        FUN_007c43d0(local_40,local_20);
        FUN_007c43d0(&local_30,auStack_10);
        FUN_007a2304(local_20);
        uVar23 = FUN_007c49b8(local_40);
        if (uVar20 < uVar23) {
          uVar23 = uVar20;
        }
        FUN_007c4868(param_1,0,uVar23);
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
      }
      break;
    case 0x4b:
    case 0x4c:
    case 0xee:
      auVar8 = auVar10;
      if ((int)local_98 == 1) {
        lVar38 = *(long *)(param_2 + 0x10);
        local_20[0] = *(char *)(*(long *)(lVar33 + 0x28) + 0x10);
        local_20._8_8_ = *(undefined8 *)(*(long *)(lVar33 + 0x28) + 0x18);
        if (local_20[0] == '\0') {
          cVar19 = FUN_00b44b3c(local_20);
        }
        else {
          cVar19 = (byte)(local_20[0] - 0xeU) < 0x69;
        }
        auVar11._8_8_ = local_20._8_8_;
        auVar11._0_8_ = local_20._0_8_;
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
        if (cVar19 == '\0') {
          iVar22 = *(int *)(lVar38 + 0x34);
        }
        else {
          iVar22 = *(int *)(lVar38 + 0x3c);
        }
        if ((iVar22 == 1) && (auVar8 = auVar11, 1 < uVar20)) {
          FUN_007c4868(param_1,1,(int)param_1[1]);
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
        }
      }
      break;
    case 0x72:
      FUN_007c4868(param_1,1,(int)param_1[1]);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      break;
    case 0x74:
      FUN_007c47d0(param_1);
      FUN_007c47d0(puVar42);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      uVar6 = *(ushort *)(local_a0 + 0x38);
      if (uVar6 != 0) {
        lVar33 = 0;
        uVar23 = 0;
        do {
          cVar19 = FUN_007c4658(param_5,uVar23);
          if (cVar19 != '\0') {
            puVar28 = (ulong *)(*(long *)(local_a0 + 0x20) + lVar33);
            local_50 = (void *)*puVar28;
            local_48 = puVar28[1];
            FUN_007cf3b4(local_20,param_2,local_50,local_48,param_6 + 1);
            FUN_007c43d0(local_40,local_20);
            FUN_007c43d0(&local_30,auStack_10);
            FUN_007a2304(local_20);
            uVar21 = switchD_007c5b20::caseD_1(&local_50);
            if (uVar21 != uVar20) {
              FUN_007c5348(local_20,local_40,uVar20);
              FUN_007c43d0(local_40,local_20);
              FUN_007c43d0(&local_30,auStack_10);
              FUN_007a2304(local_20);
            }
            if ((uint)param_1[3] < 0x41) {
              *puVar42 = (ulong)local_30 & *puVar42;
            }
            else {
              FUN_00fd925c(puVar42,&local_30);
            }
            if ((uint)param_1[1] < 0x41) {
              *param_1 = *param_1 & local_40._0_8_;
            }
            else {
              FUN_00fd925c(param_1,local_40);
            }
            cVar19 = FUN_007c52d0(param_1);
            auVar8._8_8_ = local_20._8_8_;
            auVar8._0_8_ = local_20._0_8_;
            if (cVar19 != '\0') break;
          }
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
          uVar23 = uVar23 + 1;
          lVar33 = lVar33 + 0x28;
        } while (uVar23 != uVar6);
      }
      break;
    case 0x75:
      puVar30 = *(undefined8 **)(lVar33 + 0x20);
      lVar33 = puVar30[10];
      uVar36 = *puVar30;
      uVar3 = puVar30[1];
      uVar2 = puVar30[5];
      uVar4 = puVar30[6];
      if (((*(short *)(lVar33 + 0x18) != 10) && (*(short *)(lVar33 + 0x18) != 0x21)) ||
         (cVar19 = FUN_007c46f8(*(long *)(lVar33 + 0x50) + 0x18,uVar23), cVar19 == '\0')) {
        FUN_007cf3b4(local_20,param_2,uVar36,uVar3,param_6 + 1);
        FUN_007c43d0(param_1,local_20);
        FUN_007c43d0(puVar42,auStack_10);
        FUN_007a2304(local_20);
        FUN_007cf3b4(local_20,param_2,uVar2,uVar4,param_6 + 1);
        FUN_007c43d0(local_40,local_20);
        FUN_007c43d0(&local_30,auStack_10);
        FUN_007a2304(local_20);
        FUN_00fda678(local_20,&local_30,(int)param_1[3]);
        if ((uint)param_1[3] < 0x41) {
          param_1[2] = local_20._0_8_ & param_1[2];
        }
        else {
          FUN_00fd925c(puVar42,local_20);
        }
        if (0x40 < (uint)local_20._8_4_) {
          FUN_007c2b84(local_20);
        }
        FUN_00fda678(local_20,local_40,(int)param_1[1]);
        if ((uint)param_1[1] < 0x41) {
          *param_1 = *param_1 & local_20._0_8_;
        }
        else {
          FUN_00fd925c(param_1,local_20);
        }
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
        if (0x40 < (uint)local_20._8_4_) {
          FUN_007c2b84(local_20);
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
        }
        break;
      }
      FUN_007c3ee8(local_20,uVar20,0xffffffffffffffff,1);
      uVar29 = FUN_007c43d0(puVar42,local_20);
      FUN_007c4338(param_1,uVar29);
      if (0x40 < (uint)local_20._8_4_) {
        FUN_007c2b84(local_20);
      }
      lVar33 = *(long *)(lVar33 + 0x50);
      if (*(uint *)(lVar33 + 0x20) < 0x41) {
        uVar34 = *(ulong *)(lVar33 + 0x18);
      }
      else {
        uVar34 = **(ulong **)(lVar33 + 0x18);
      }
      cVar19 = FUN_007c4658(param_5,uVar34 & 0xffffffff);
      if (cVar19 != '\0') {
        FUN_007cf3b4(local_20,param_2,uVar2,uVar4,param_6 + 1);
        FUN_007c43d0(local_40,local_20);
        FUN_007c43d0(&local_30,auStack_10);
        FUN_007a2304(local_20);
        FUN_00fda678(local_20,&local_30,(int)param_1[3]);
        if ((uint)param_1[3] < 0x41) {
          param_1[2] = local_20._0_8_ & param_1[2];
        }
        else {
          FUN_00fd925c(puVar42,local_20);
        }
        if (0x40 < (uint)local_20._8_4_) {
          FUN_007c2b84(local_20);
        }
        FUN_00fda678(local_20,local_40,(int)param_1[1]);
        if ((uint)param_1[1] < 0x41) {
          *param_1 = *param_1 & local_20._0_8_;
        }
        else {
          FUN_00fd925c(param_1,local_20);
        }
        if (0x40 < (uint)local_20._8_4_) {
          FUN_007c2b84(local_20);
        }
      }
      FUN_007c408c(&local_50,uVar23,uVar34 & 0xffffffff);
      FUN_007c4ae8(local_20,&local_50);
      FUN_007c4be0(&local_60,param_5,local_20);
      if (0x40 < (uint)local_20._8_4_) {
        FUN_007c2b84(local_20);
      }
      if (0x40 < (uint)local_48) {
        FUN_007c2b84(&local_50);
      }
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      uVar20 = (uint)local_58;
      if ((uint)local_58 < 0x41) {
        if (local_60 == (void *)0x0) break;
LAB_007cdc98:
        FUN_007caacc(local_20,param_2,uVar36,uVar3,&local_60,param_6 + 1);
        FUN_007c43d0(local_40,local_20);
        FUN_007c43d0(&local_30,auStack_10);
        FUN_007a2304(local_20);
        if ((uint)param_1[3] < 0x41) {
          param_1[2] = (ulong)local_30 & param_1[2];
        }
        else {
          FUN_00fd925c(puVar42,&local_30);
        }
        if ((uint)param_1[1] < 0x41) {
          *param_1 = *param_1 & local_40._0_8_;
        }
        else {
          FUN_00fd925c(param_1,local_40);
        }
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
        if ((uint)local_58 < 0x41) break;
      }
      else {
        uVar23 = FUN_00fd9f6c(&local_60);
        if (uVar20 != uVar23) goto LAB_007cdc98;
      }
      FUN_007c2b84(&local_60);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      break;
    case 0x76:
      plVar35 = *(long **)(lVar33 + 0x20);
      lVar38 = *plVar35;
      uVar37 = (ulong)*(uint *)(plVar35 + 1);
      uVar34 = plVar35[1];
      lVar33 = plVar35[5];
      local_58 = *(undefined8 *)(*(long *)(lVar38 + 0x28) + uVar37 * 0x10 + 8);
      local_60 = (void *)CONCAT71(local_60._1_7_,
                                  *(undefined1 *)(*(long *)(lVar38 + 0x28) + uVar37 * 0x10));
      uVar20 = switchD_007c5b20::caseD_1(&local_a0);
      local_20 = FUN_0062f260(&local_60);
      uVar23 = FUN_0062f470(local_20);
      uVar26 = FUN_0062f3e0(&local_60);
      if (uVar23 < uVar20) {
        FUN_007c5348(local_20,param_1,uVar23);
        FUN_007c43d0(param_1,local_20);
        FUN_007c43d0(puVar42,auStack_10);
        FUN_007a2304(local_20);
      }
      sVar32 = *(short *)(lVar33 + 0x18);
      if ((sVar32 == 10) || (sVar32 == 0x21)) {
        lVar33 = *(long *)(lVar33 + 0x50);
        cVar19 = FUN_007c46f8(lVar33 + 0x18,uVar26);
        if (cVar19 == '\0') goto LAB_007cd800;
        if (*(uint *)(lVar33 + 0x20) < 0x41) {
          uVar36 = *(undefined8 *)(lVar33 + 0x18);
        }
        else {
          uVar36 = **(undefined8 **)(lVar33 + 0x18);
        }
        FUN_007c408c(&local_50,uVar26,uVar36);
        FUN_007caacc(local_20,param_2,lVar38,uVar34 & 0xffffffff00000000 | uVar37,&local_50,
                     param_6 + 1);
        FUN_007c43d0(param_1,local_20);
        FUN_007c43d0(puVar42,auStack_10);
        FUN_007a2304(local_20);
        if (0x40 < (uint)local_48) {
          FUN_007c2b84(&local_50);
        }
      }
      else {
LAB_007cd800:
        FUN_007cf3b4(local_20,param_2,lVar38,uVar34 & 0xffffffff00000000 | uVar37,param_6 + 1);
        FUN_007c43d0(param_1,local_20);
        FUN_007c43d0(puVar42,auStack_10);
        FUN_007a2304(local_20);
      }
      auVar8 = local_20;
      if (uVar23 < uVar20) {
        FUN_007c53a8(local_20,param_1,uVar20);
        FUN_007c43d0(param_1,local_20);
        FUN_007c43d0(puVar42,auStack_10);
        FUN_007a2304(local_20);
        auVar8 = local_20;
      }
      break;
    case 0x77:
      FUN_007c47d0(param_1);
      FUN_007c47d0(puVar42);
      lVar33 = local_a0;
      lVar38 = (ulong)*(uint *)(*(long **)(local_a0 + 0x20) + 1) * 0x10;
      lVar31 = *(long *)(**(long **)(local_a0 + 0x20) + 0x28);
      local_58 = *(undefined8 *)(lVar31 + lVar38 + 8);
      local_60 = (void *)CONCAT71(local_60._1_7_,*(undefined1 *)(lVar31 + lVar38));
      iVar22 = FUN_0062f3e0(&local_60);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      uVar6 = *(ushort *)(lVar33 + 0x38);
      if (uVar6 != 0) {
        lVar33 = 0;
        iVar25 = 0;
        do {
          FUN_007c44f4(&local_50,param_5,iVar25);
          FUN_00fda330(local_20,&local_50,iVar22);
          FUN_007c43d0(&local_50,local_20);
          if (0x40 < (uint)local_20._8_4_) {
            FUN_007c2b84(local_20);
          }
          uVar20 = (uint)local_48;
          if ((uint)local_48 < 0x41) {
            bVar18 = local_50 == (void *)0x0;
          }
          else {
            uVar23 = FUN_00fd9f6c(&local_50);
            bVar18 = uVar20 == uVar23;
          }
          if (!bVar18) {
            puVar30 = (undefined8 *)(*(long *)(local_a0 + 0x20) + lVar33);
            FUN_007caacc(local_20,param_2,*puVar30,puVar30[1],&local_50,param_6 + 1);
            FUN_007c43d0(local_40,local_20);
            FUN_007c43d0(&local_30,auStack_10);
            FUN_007a2304(local_20);
            if ((uint)param_1[3] < 0x41) {
              *puVar42 = (ulong)local_30 & *puVar42;
            }
            else {
              FUN_00fd925c(puVar42,&local_30);
            }
            if ((uint)param_1[1] < 0x41) {
              *param_1 = *param_1 & local_40._0_8_;
              uVar20 = (uint)local_48;
            }
            else {
              FUN_00fd925c(param_1,local_40);
              uVar20 = (uint)local_48;
            }
          }
          cVar19 = FUN_007c52d0(param_1);
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
          if (cVar19 != '\0') {
            if (0x40 < uVar20) {
              FUN_007c2b84(&local_50);
              auVar8._8_8_ = local_20._8_8_;
              auVar8._0_8_ = local_20._0_8_;
            }
            break;
          }
          if (0x40 < uVar20) {
            FUN_007c2b84(&local_50);
          }
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
          lVar33 = lVar33 + 0x28;
          iVar25 = iVar25 + iVar22;
        } while (lVar33 != (ulong)(uVar6 - 1) * 0x28 + 0x28);
      }
      break;
    case 0x78:
      puVar30 = *(undefined8 **)(lVar33 + 0x20);
      lVar33 = puVar30[10];
      uVar34 = puVar30[6];
      uVar36 = *puVar30;
      uVar2 = puVar30[1];
      lVar38 = puVar30[5];
      uVar20 = *(uint *)(puVar30 + 6);
      if ((*(short *)(lVar33 + 0x18) == 10) || (*(short *)(lVar33 + 0x18) == 0x21)) {
        local_20._8_8_ = *(undefined8 *)(*(long *)(lVar38 + 0x28) + (ulong)uVar20 * 0x10 + 8);
        local_20[0] = *(undefined1 *)(*(long *)(lVar38 + 0x28) + (ulong)uVar20 * 0x10);
        iVar22 = FUN_0062f3e0(local_20);
        cVar19 = FUN_007c4758(*(long *)(lVar33 + 0x50) + 0x18,uVar23 - iVar22);
        if (cVar19 == '\0') {
          FUN_007c47d0(puVar42);
          FUN_007c47d0(param_1);
          lVar33 = *(long *)(lVar33 + 0x50);
          if (*(uint *)(lVar33 + 0x20) < 0x41) {
            uVar37 = *(ulong *)(lVar33 + 0x18);
          }
          else {
            uVar37 = **(ulong **)(lVar33 + 0x18);
          }
          FUN_00fd9b30(&local_80,param_5,iVar22,uVar37 & 0xffffffff);
          uVar21 = local_78;
          if (local_78 < 0x41) {
            bVar18 = local_80 == (void *)0x0;
          }
          else {
            uVar24 = FUN_00fd9f6c(&local_80);
            bVar18 = uVar21 == uVar24;
          }
          if (!bVar18) {
            FUN_007caacc(local_20,param_2,lVar38,uVar34 & 0xffffffff00000000 | (ulong)uVar20,
                         &local_80,param_6 + 1);
            FUN_007c43d0(param_1,local_20);
            FUN_007c43d0(puVar42,auStack_10);
            FUN_007a2304(local_20);
            cVar19 = FUN_007c52d0(param_1);
            auVar8._8_8_ = local_20._8_8_;
            auVar8._0_8_ = local_20._0_8_;
            if (cVar19 != '\0') {
              if (0x40 < local_78) {
                FUN_007c2b84(&local_80);
                auVar8._8_8_ = local_20._8_8_;
                auVar8._0_8_ = local_20._0_8_;
              }
              break;
            }
          }
          FUN_007c411c(&local_70,uVar23,uVar37 & 0xffffffff,(int)uVar37 + iVar22);
          local_48 = CONCAT44(local_48._4_4_,(uint)local_68);
          if ((uint)local_68 < 0x41) {
            local_50 = local_70;
          }
          else {
            FUN_00fd8bd8(&local_50,&local_70);
          }
          FUN_007c4ae8(local_20,&local_50);
          FUN_007c4be0(&local_60,param_5,local_20);
          if (0x40 < (uint)local_20._8_4_) {
            FUN_007c2b84(local_20);
          }
          if (0x40 < (uint)local_48) {
            FUN_007c2b84(&local_50);
          }
          uVar20 = (uint)local_58;
          if ((uint)local_58 < 0x41) {
            if (local_60 != (void *)0x0) goto LAB_007cf2f4;
          }
          else {
            uVar23 = FUN_00fd9f6c(&local_60);
            if (uVar20 != uVar23) {
LAB_007cf2f4:
              FUN_007caacc(local_20,param_2,uVar36,uVar2,&local_60,param_6 + 1);
              FUN_007c43d0(local_40,local_20);
              FUN_007c43d0(&local_30,auStack_10);
              FUN_007a2304(local_20);
              if ((uint)param_1[3] < 0x41) {
                param_1[2] = (ulong)local_30 & param_1[2];
              }
              else {
                FUN_00fd925c(puVar42,&local_30);
              }
              if ((uint)param_1[1] < 0x41) {
                *param_1 = *param_1 & local_40._0_8_;
              }
              else {
                FUN_00fd925c(param_1,local_40);
              }
              if ((uint)local_58 < 0x41) goto LAB_007cf290;
            }
            FUN_007c2b84(&local_60);
          }
LAB_007cf290:
          if (0x40 < (uint)local_68) {
            FUN_007c2b84(&local_70);
          }
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
          if (0x40 < local_78) {
            FUN_007c2b84(&local_80);
            auVar8._8_8_ = local_20._8_8_;
            auVar8._0_8_ = local_20._0_8_;
          }
          break;
        }
      }
      FUN_007cf3b4(local_20,param_2,lVar38,uVar34 & 0xffffffff00000000 | (ulong)uVar20,param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      cVar19 = FUN_007c52d0(param_1);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if (cVar19 == '\0') {
        FUN_007cf3b4(local_20,param_2,uVar36,uVar2,param_6 + 1);
        FUN_007c43d0(local_40,local_20);
        FUN_007c43d0(&local_30,auStack_10);
        FUN_007a2304(local_20);
        if ((uint)param_1[3] < 0x41) {
          param_1[2] = (ulong)local_30 & param_1[2];
        }
        else {
          FUN_00fd925c(puVar42,&local_30);
        }
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
        if ((uint)param_1[1] < 0x41) {
          *param_1 = *param_1 & local_40._0_8_;
        }
        else {
          FUN_00fd925c(param_1,local_40);
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
        }
      }
      break;
    case 0x79:
      plVar35 = *(long **)(lVar33 + 0x20);
      lVar38 = plVar35[5];
      lVar33 = *plVar35;
      uVar34 = plVar35[1];
      uVar20 = *(uint *)(plVar35 + 1);
      sVar32 = *(short *)(lVar38 + 0x18);
      if ((sVar32 == 10) || (sVar32 == 0x21)) {
        local_20._8_8_ = *(undefined8 *)(*(long *)(lVar33 + 0x28) + (ulong)uVar20 * 0x10 + 8);
        local_20[0] = *(undefined1 *)(*(long *)(lVar33 + 0x28) + (ulong)uVar20 * 0x10);
        iVar22 = FUN_0062f3e0(local_20);
        lVar38 = *(long *)(lVar38 + 0x50);
        cVar19 = FUN_007c4758(lVar38 + 0x18,iVar22 - uVar23);
        if (cVar19 == '\0') {
          if (*(uint *)(lVar38 + 0x20) < 0x41) {
            uVar37 = *(ulong *)(lVar38 + 0x18);
          }
          else {
            uVar37 = **(ulong **)(lVar38 + 0x18);
          }
          FUN_00fda758(local_20,param_5,iVar22);
          FUN_007c45bc(&local_50,local_20,uVar37 & 0xffffffff);
          if (0x40 < (uint)local_20._8_4_) {
            FUN_007c2b84(local_20);
          }
          FUN_007caacc(local_20,param_2,lVar33,uVar34 & 0xffffffff00000000 | (ulong)uVar20,&local_50
                       ,param_6 + 1);
          FUN_007c43d0(param_1,local_20);
          FUN_007c43d0(puVar42,auStack_10);
          FUN_007a2304(local_20);
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
          if (0x40 < (uint)local_48) {
            FUN_007c2b84(&local_50);
            auVar8._8_8_ = local_20._8_8_;
            auVar8._0_8_ = local_20._0_8_;
          }
          break;
        }
      }
      FUN_007cf3b4(local_20,param_2,lVar33,uVar34 & 0xffffffff00000000 | (ulong)uVar20,param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      break;
    case 0x7a:
      local_110 = (void **)0x0;
      FUN_007c3568(&local_60,uVar23);
      uVar20 = 0;
      FUN_007c3568(&local_50,uVar23);
      FUN_007c47d0(param_1);
      FUN_007c47d0(puVar42);
      lVar33 = local_a0;
      if (uVar23 != 0) {
        do {
          cVar19 = FUN_007c4658(param_5,uVar20);
          if (cVar19 != '\0') {
            uVar21 = *(uint *)(*(long *)(lVar33 + 0x50) + (long)local_110);
            if ((int)uVar21 < 0) {
              FUN_0071b420(param_1);
              FUN_0071b420(puVar42);
              FUN_0071b420(&local_60);
              FUN_0071b420(&local_50);
              break;
            }
            uVar24 = 0;
            if (uVar23 != 0) {
              uVar24 = uVar21 / uVar23;
            }
            if (uVar21 < uVar23) {
              uVar21 = uVar21 - uVar24 * uVar23;
              uVar34 = 1L << (uVar21 & 0x3f);
              if ((uint)local_58 < 0x41) {
                local_60 = (void *)((ulong)local_60 | uVar34);
              }
              else {
                uVar21 = uVar21 >> 6;
                *(ulong *)((long)local_60 + (ulong)uVar21 * 8) =
                     *(ulong *)((long)local_60 + (ulong)uVar21 * 8) | uVar34;
              }
            }
            else {
              uVar21 = uVar21 - uVar24 * uVar23;
              uVar34 = 1L << (uVar21 & 0x3f);
              if ((uint)local_48 < 0x41) {
                local_50 = (void *)((ulong)local_50 | uVar34);
              }
              else {
                uVar21 = uVar21 >> 6;
                *(ulong *)((long)local_50 + (ulong)uVar21 * 8) =
                     *(ulong *)((long)local_50 + (ulong)uVar21 * 8) | uVar34;
              }
            }
          }
          uVar20 = uVar20 + 1;
          local_110 = (void **)((long)local_110 + 4);
        } while (uVar20 != uVar23);
      }
      uVar20 = (uint)local_58;
      if ((uint)local_58 < 0x41) {
        bVar18 = local_60 == (void *)0x0;
      }
      else {
        uVar23 = FUN_00fd9f6c(&local_60);
        bVar18 = uVar20 == uVar23;
      }
      if (!bVar18) {
        FUN_007caacc(local_20,param_2,**(undefined8 **)(local_a0 + 0x20),
                     (*(undefined8 **)(local_a0 + 0x20))[1],&local_60,param_6 + 1);
        FUN_007c43d0(local_40,local_20);
        FUN_007c43d0(&local_30,auStack_10);
        FUN_007a2304(local_20);
        if ((uint)param_1[3] < 0x41) {
          param_1[2] = (ulong)local_30 & param_1[2];
        }
        else {
          FUN_00fd925c(puVar42,&local_30);
        }
        if ((uint)param_1[1] < 0x41) {
          *param_1 = *param_1 & local_40._0_8_;
        }
        else {
          FUN_00fd925c(param_1,local_40);
        }
      }
      cVar19 = FUN_007c52d0(param_1);
      if (cVar19 == '\0') {
        uVar20 = (uint)local_48;
        if (0x40 < (uint)local_48) {
          uVar23 = FUN_00fd9f6c(&local_50);
          if (uVar20 != uVar23) goto LAB_007cda6c;
          goto LAB_007cdaf8;
        }
        if (local_50 != (void *)0x0) {
LAB_007cda6c:
          FUN_007caacc(local_20,param_2,*(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x28),
                       *(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x30),&local_50,param_6 + 1);
          FUN_007c43d0(local_40,local_20);
          FUN_007c43d0(&local_30,auStack_10);
          FUN_007a2304(local_20);
          if ((uint)param_1[3] < 0x41) {
            param_1[2] = (ulong)local_30 & param_1[2];
          }
          else {
            FUN_00fd925c(puVar42,&local_30);
          }
          if ((uint)param_1[1] < 0x41) {
            *param_1 = *param_1 & local_40._0_8_;
          }
          else {
            FUN_00fd925c(param_1,local_40);
          }
          goto LAB_007cdaec;
        }
      }
      else {
LAB_007cdaec:
        if (0x40 < (uint)local_48) {
LAB_007cdaf8:
          FUN_007c2b84(&local_50);
        }
      }
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if (0x40 < (uint)local_58) {
        FUN_007c2b84(&local_60);
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
      }
      break;
    case 0x7b:
      cVar19 = FUN_007c4698(param_5,1);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if (cVar19 != '\0') {
        local_50 = (void *)**(ulong **)(lVar33 + 0x20);
        local_48 = (*(ulong **)(lVar33 + 0x20))[1];
        FUN_007cf3b4(local_20,param_2,local_50,local_48,param_6 + 1);
        FUN_007c43d0(param_1,local_20);
        FUN_007c43d0(puVar42,auStack_10);
        FUN_007a2304(local_20);
        uVar23 = switchD_007c5b20::caseD_1(&local_50);
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
        if (uVar23 != uVar20) {
          FUN_007c5348(local_20,param_1,uVar20);
          FUN_007c43d0(param_1,local_20);
          FUN_007c43d0(puVar42,auStack_10);
          FUN_007a2304(local_20);
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
        }
      }
      break;
    case 0x7e:
    case 0x7f:
      lVar38 = switchD_007c5730::caseD_1
                         (*(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x28),
                          *(undefined4 *)(*(long *)(lVar33 + 0x20) + 0x30),param_5);
      lVar33 = local_a0;
      if (lVar38 != 0) {
        sVar32 = 0x7e;
        if (uVar6 != 0x7f) {
          sVar32 = 0x7f;
        }
        if (sVar32 == *(short *)(**(long **)(local_a0 + 0x20) + 0x18)) {
          lVar33 = *(long *)(**(long **)(local_a0 + 0x20) + 0x20);
          lVar31 = switchD_007c5730::caseD_1
                             (*(undefined8 *)(lVar33 + 0x28),*(undefined4 *)(lVar33 + 0x30),param_5)
          ;
          lVar33 = local_a0;
          if (lVar31 != 0) {
            lVar33 = lVar31;
            if (uVar6 != 0x7f) {
              lVar33 = lVar38;
              lVar38 = lVar31;
            }
            lVar40 = *(long *)(lVar33 + 0x50);
            lVar41 = *(long *)(lVar38 + 0x50);
            lVar38 = lVar40 + 0x18;
            lVar31 = lVar41 + 0x18;
            iVar22 = FUN_00fd9610(lVar31,lVar38);
            lVar33 = local_a0;
            if (iVar22 < 1) {
              uVar23 = FUN_007c4934(lVar31);
              uVar20 = FUN_007c4934(lVar38);
              if (uVar23 < uVar20) {
                uVar20 = uVar23;
              }
              cVar19 = FUN_007c4658(lVar31,*(int *)(lVar41 + 0x20) + -1);
              iVar22 = *(int *)(lVar40 + 0x20);
              if (cVar19 == '\0') {
                cVar19 = FUN_007c4658(lVar38,iVar22 + -1);
                if (cVar19 == '\0') {
                  FUN_007c4868(param_1,(int)param_1[1] - uVar20);
                  auVar8._8_8_ = local_20._8_8_;
                  auVar8._0_8_ = local_20._0_8_;
                  break;
                }
              }
              else {
                cVar19 = FUN_007c4658(lVar38,iVar22 + -1);
                if (cVar19 != '\0') {
                  FUN_007c4868(puVar42,(int)param_1[3] - uVar20);
                  auVar8._8_8_ = local_20._8_8_;
                  auVar8._0_8_ = local_20._0_8_;
                  break;
                }
              }
            }
          }
        }
      }
      FUN_007caacc(local_20,param_2,**(undefined8 **)(lVar33 + 0x20),
                   (*(undefined8 **)(lVar33 + 0x20))[1],param_5,param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      cVar19 = FUN_007c52d0(param_1);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if (cVar19 == '\0') {
        FUN_007caacc(local_20,param_2,*(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x28),
                     *(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x30),param_5,param_6 + 1);
        FUN_007c43d0(local_40,local_20);
        FUN_007c43d0(&local_30,auStack_10);
        FUN_007a2304(local_20);
        if ((uint)param_1[1] < 0x41) {
          *param_1 = *param_1 & local_40._0_8_;
        }
        else {
          FUN_00fd925c(param_1,local_40);
        }
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
        if ((uint)param_1[3] < 0x41) {
          param_1[2] = (ulong)local_30 & param_1[2];
        }
        else {
          FUN_00fd925c(puVar42,&local_30);
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
        }
      }
      break;
    case 0x80:
      FUN_007caacc(local_20,param_2,**(undefined8 **)(lVar33 + 0x20),
                   (*(undefined8 **)(lVar33 + 0x20))[1],param_5,param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      FUN_007caacc(local_20,param_2,*(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x28),
                   *(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x30),param_5,param_6 + 1);
      FUN_007c43d0(local_40,local_20);
      FUN_007c43d0(&local_30,auStack_10);
      FUN_007a2304(local_20);
      uVar23 = FUN_007c48fc(param_1);
      uVar20 = FUN_007c48fc(local_40);
      if (uVar20 < uVar23) {
        uVar20 = uVar23;
      }
      if ((uint)param_1[1] < 0x41) {
        *param_1 = *param_1 & local_40._0_8_;
      }
      else {
        FUN_00fd925c(param_1,local_40);
      }
      if ((uint)param_1[3] < 0x41) {
        param_1[2] = (ulong)local_30 & param_1[2];
      }
      else {
        FUN_00fd925c(puVar42,&local_30);
      }
      FUN_007c4868(param_1,(int)param_1[1] - uVar20);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      break;
    case 0x81:
      FUN_007caacc(local_20,param_2,**(undefined8 **)(lVar33 + 0x20),
                   (*(undefined8 **)(lVar33 + 0x20))[1],param_5,param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      FUN_007caacc(local_20,param_2,*(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x28),
                   *(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x30),param_5,param_6 + 1);
      FUN_007c43d0(local_40,local_20);
      FUN_007c43d0(&local_30,auStack_10);
      FUN_007a2304(local_20);
      uVar23 = FUN_007c48fc(puVar42);
      uVar20 = FUN_007c48fc(&local_30);
      if (uVar20 < uVar23) {
        uVar20 = uVar23;
      }
      if ((uint)param_1[1] < 0x41) {
        *param_1 = *param_1 & local_40._0_8_;
      }
      else {
        FUN_00fd925c(param_1,local_40);
      }
      if ((uint)param_1[3] < 0x41) {
        param_1[2] = (ulong)local_30 & param_1[2];
      }
      else {
        FUN_00fd925c(puVar42,&local_30);
      }
      FUN_007c4868(puVar42,(int)param_1[3] - uVar20);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      break;
    case 0x82:
      FUN_007caacc(local_20,param_2,*(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x28),
                   *(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x30),param_5,param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      FUN_007caacc(local_20,param_2,**(undefined8 **)(local_a0 + 0x20),
                   (*(undefined8 **)(local_a0 + 0x20))[1],param_5,param_6 + 1);
      FUN_007c43d0(local_40,local_20);
      FUN_007c43d0(&local_30,auStack_10);
      FUN_007a2304(local_20);
      if ((uint)param_1[3] < 0x41) {
        param_1[2] = (ulong)local_30 & param_1[2];
      }
      else {
        FUN_00fd925c(puVar42,&local_30);
      }
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if ((uint)param_1[1] < 0x41) {
        *param_1 = *param_1 | local_40._0_8_;
      }
      else {
        FUN_00fd9360(param_1,local_40);
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
      }
      break;
    case 0x83:
      FUN_007caacc(local_20,param_2,*(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x28),
                   *(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x30),param_5,param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      FUN_007caacc(local_20,param_2,**(undefined8 **)(local_a0 + 0x20),
                   (*(undefined8 **)(local_a0 + 0x20))[1],param_5,param_6 + 1);
      FUN_007c43d0(local_40,local_20);
      FUN_007c43d0(&local_30,auStack_10);
      FUN_007a2304(local_20);
      if ((uint)param_1[1] < 0x41) {
        *param_1 = *param_1 & local_40._0_8_;
      }
      else {
        FUN_00fd925c(param_1,local_40);
      }
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if ((uint)param_1[3] < 0x41) {
        param_1[2] = (ulong)local_30 | param_1[2];
      }
      else {
        FUN_00fd9360(puVar42,&local_30);
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
      }
      break;
    case 0x84:
      FUN_007caacc(local_20,param_2,*(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x28),
                   *(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x30),param_5,param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      FUN_007caacc(local_20,param_2,**(undefined8 **)(local_a0 + 0x20),
                   (*(undefined8 **)(local_a0 + 0x20))[1],param_5,param_6 + 1);
      FUN_007c43d0(local_40,local_20);
      FUN_007c43d0(&local_30,auStack_10);
      FUN_007a2304(local_20);
      local_68 = CONCAT44(local_68._4_4_,(uint)param_1[1]);
      if ((uint)param_1[1] < 0x41) {
        local_70 = (void *)*param_1;
      }
      else {
        FUN_00fd8bd8(&local_70,param_1);
      }
      local_110 = &local_70;
      FUN_007c4b68(local_110,local_40);
      local_48 = CONCAT44(local_48._4_4_,(uint)param_1[3]);
      if ((uint)param_1[3] < 0x41) {
        local_50 = (void *)param_1[2];
      }
      else {
        FUN_00fd8bd8(&local_50,puVar42);
      }
      FUN_007c4b68(local_20,&local_50,&local_30);
      FUN_007c4c5c(local_90,&local_60,local_20);
      if (0x40 < (uint)local_20._8_4_) {
        FUN_007c2b84(local_20);
      }
      if (0x40 < (uint)local_48) {
        FUN_007c2b84(&local_50);
      }
      if (0x40 < (uint)local_58) {
        FUN_007c2b84(&local_60);
      }
      if (0x40 < (uint)local_68) {
        FUN_007c2b84(local_110);
      }
      local_78 = (uint)param_1[1];
      if (local_78 < 0x41) {
        local_80 = (void *)*param_1;
      }
      else {
        FUN_00fd8bd8(&local_80,param_1);
      }
      local_f8 = &local_80;
      FUN_007c4b68(local_110,local_f8,&local_30);
      local_58 = CONCAT44(local_58._4_4_,(uint)param_1[3]);
      if ((uint)param_1[3] < 0x41) {
        local_60 = (void *)param_1[2];
      }
      else {
        FUN_00fd8bd8(&local_60,puVar42);
      }
      FUN_007c4b68(&local_50,&local_60,local_40);
      FUN_007c4c5c(local_20,local_110,&local_50);
      FUN_007c43d0(puVar42,local_20);
      if (0x40 < (uint)local_20._8_4_) {
        FUN_007c2b84(local_20);
      }
      if (0x40 < (uint)local_48) {
        FUN_007c2b84(&local_50);
      }
      if (0x40 < (uint)local_58) {
        FUN_007c2b84(&local_60);
      }
      if (0x40 < (uint)local_68) {
        FUN_007c2b84(local_110);
      }
      if (0x40 < local_78) {
        FUN_007c2b84(local_f8);
      }
      FUN_007c4338(param_1,local_90);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if (0x40 < (uint)local_88) {
        FUN_007c2b84(local_90);
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
      }
      break;
    case 0x85:
      FUN_007caacc(local_20,param_2,**(undefined8 **)(lVar33 + 0x20),
                   (*(undefined8 **)(lVar33 + 0x20))[1],param_5,param_6 + 1);
      FUN_007c43d0(local_40,local_20);
      FUN_007c43d0(&local_30,auStack_10);
      FUN_007a2304(local_20);
      cVar19 = FUN_007c4658(local_40,local_40._8_4_ + -1);
      if (cVar19 == '\0') {
        uVar34 = ~(1L << (ulong)(local_28 - 1 & 0x3f));
        if (local_28 < 0x41) {
          local_30 = (void *)((ulong)local_30 & uVar34);
        }
        else {
          lVar33 = (ulong)(local_28 - 1 >> 6) * 8;
          *(ulong *)((long)local_30 + lVar33) = *(ulong *)((long)local_30 + lVar33) & uVar34;
        }
        cVar19 = FUN_007c3fb4(&local_30);
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
        if (cVar19 != '\0') {
          FUN_007c3ff4(local_20,uVar20);
          FUN_007c43d0(param_1,local_20);
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
          if (0x40 < (uint)local_20._8_4_) {
            FUN_007c2b84(local_20);
            auVar8._8_8_ = local_20._8_8_;
            auVar8._0_8_ = local_20._0_8_;
          }
        }
      }
      else {
        FUN_007c4338(param_1,local_40);
        FUN_007c4338(puVar42,&local_30);
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
      }
      break;
    case 0x86:
      puVar28 = (ulong *)FUN_00211f90(local_a0,local_98);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if (puVar28 != (ulong *)0x0) {
        FUN_007caacc(local_20,param_2,**(undefined8 **)(local_a0 + 0x20),
                     (*(undefined8 **)(local_a0 + 0x20))[1],param_5,param_6 + 1);
        FUN_007c43d0(param_1,local_20);
        FUN_007c43d0(puVar42,auStack_10);
        FUN_007a2304(local_20);
        if ((uint)puVar28[1] < 0x41) {
          uVar34 = *puVar28;
        }
        else {
          uVar34 = *(ulong *)*puVar28;
        }
        FUN_007c441c(param_1,uVar34 & 0xffffffff);
        FUN_007c441c(puVar42,uVar34 & 0xffffffff);
        FUN_007c4868(param_1,0,uVar34 & 0xffffffff);
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
      }
      break;
    case 0x87:
      puVar28 = (ulong *)FUN_00211f90(local_a0,local_98);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if (puVar28 != (ulong *)0x0) {
        FUN_007caacc(local_20,param_2,**(undefined8 **)(local_a0 + 0x20),
                     (*(undefined8 **)(local_a0 + 0x20))[1],param_5,param_6 + 1);
        FUN_007c43d0(param_1,local_20);
        FUN_007c43d0(puVar42,auStack_10);
        FUN_007a2304(local_20);
        if ((uint)puVar28[1] < 0x41) {
          uVar34 = *puVar28;
        }
        else {
          uVar34 = *(ulong *)*puVar28;
        }
        FUN_007c4480(param_1,uVar34 & 0xffffffff);
        FUN_007c4480(puVar42,uVar34 & 0xffffffff);
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
      }
      break;
    case 0x88:
      puVar28 = (ulong *)FUN_00211f90(local_a0,local_98);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if (puVar28 == (ulong *)0x0) {
        lVar33 = *(long *)(*(long *)(local_a0 + 0x20) + 0x28);
        if (*(short *)(lVar33 + 0x18) == 0x74) {
          uVar6 = *(ushort *)(lVar33 + 0x38);
          uVar23 = uVar20;
          if (uVar6 != 0) {
            lVar33 = *(long *)(lVar33 + 0x20);
            uVar34 = 0;
            do {
              lVar38 = *(long *)(lVar33 + uVar34 * 0x28);
              sVar32 = *(short *)(lVar38 + 0x18);
              if ((sVar32 != 10) && (sVar32 != 0x21)) {
LAB_007ce284:
                uVar23 = 0;
                break;
              }
              lVar38 = *(long *)(lVar38 + 0x50);
              cVar19 = FUN_007c46f8(lVar38 + 0x18,uVar20);
              if (cVar19 == '\0') goto LAB_007ce284;
              puVar30 = *(undefined8 **)(lVar38 + 0x18);
              if (0x40 < *(uint *)(lVar38 + 0x20)) {
                puVar30 = (undefined8 *)*puVar30;
              }
              uVar21 = (int)uVar34 + 1;
              uVar34 = (ulong)uVar21;
              if ((uint)puVar30 < uVar23) {
                uVar23 = (uint)puVar30;
              }
            } while (uVar21 != uVar6);
          }
          FUN_007c4868(param_1,(int)param_1[1] - uVar23);
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
        }
      }
      else {
        FUN_007caacc(local_20,param_2,**(undefined8 **)(local_a0 + 0x20),
                     (*(undefined8 **)(local_a0 + 0x20))[1],param_5,param_6 + 1);
        FUN_007c43d0(param_1,local_20);
        FUN_007c43d0(puVar42,auStack_10);
        FUN_007a2304(local_20);
        if ((uint)puVar28[1] < 0x41) {
          uVar34 = *puVar28;
        }
        else {
          uVar34 = *(ulong *)*puVar28;
        }
        FUN_007c4588(param_1,uVar34 & 0xffffffff);
        FUN_007c4588(puVar42,uVar34 & 0xffffffff);
        FUN_007c4868(param_1,(int)param_1[1] - (int)uVar34);
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
      }
      break;
    case 0x8b:
    case 0x8c:
      lVar33 = switchD_007c5730::caseD_1
                         (*(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x50),
                          *(undefined4 *)(*(long *)(lVar33 + 0x20) + 0x58),param_5);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if (lVar33 != 0) {
        iVar22 = FUN_00fdb9d4(*(long *)(lVar33 + 0x50) + 0x18,uVar20);
        if (iVar22 == 0) {
          lVar33 = 0x28;
          if (uVar6 == 0x8b) {
            lVar33 = 0;
          }
          puVar30 = (undefined8 *)(*(long *)(local_a0 + 0x20) + lVar33);
          FUN_007caacc(local_20,param_2,*puVar30,puVar30[1],param_5,param_6 + 1);
          FUN_007c43d0(param_1,local_20);
          FUN_007c43d0(puVar42,auStack_10);
          FUN_007a2304(local_20);
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
        }
        else {
          FUN_007caacc(local_20,param_2,**(undefined8 **)(local_a0 + 0x20),
                       (*(undefined8 **)(local_a0 + 0x20))[1],param_5,param_6 + 1);
          FUN_007c43d0(param_1,local_20);
          FUN_007c43d0(puVar42,auStack_10);
          FUN_007a2304(local_20);
          FUN_007caacc(local_20,param_2,*(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x28),
                       *(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x30),param_5,param_6 + 1);
          FUN_007c43d0(local_40,local_20);
          FUN_007c43d0(&local_30,auStack_10);
          FUN_007a2304(local_20);
          if (uVar6 == 0x8b) {
            FUN_007c441c(puVar42,iVar22);
            FUN_007c441c(param_1,iVar22);
            FUN_007c4588(&local_30,uVar20 - iVar22);
            FUN_007c4588(local_40,uVar20 - iVar22);
          }
          else {
            FUN_007c441c(puVar42,uVar20 - iVar22);
            FUN_007c441c(param_1,uVar20 - iVar22);
            FUN_007c4588(&local_30,iVar22);
            FUN_007c4588(local_40,iVar22);
          }
          if ((uint)param_1[3] < 0x41) {
            param_1[2] = (ulong)local_30 | param_1[2];
          }
          else {
            FUN_00fd9360(puVar42,&local_30);
          }
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
          if ((uint)param_1[1] < 0x41) {
            *param_1 = *param_1 | local_40._0_8_;
          }
          else {
            FUN_00fd9360(param_1,local_40);
            auVar8._8_8_ = local_20._8_8_;
            auVar8._0_8_ = local_20._0_8_;
          }
        }
      }
      break;
    case 0x8d:
      FUN_007caacc(local_20,param_2,**(undefined8 **)(lVar33 + 0x20),
                   (*(undefined8 **)(lVar33 + 0x20))[1],param_5,param_6 + 1);
      FUN_007c43d0(local_40,local_20);
      FUN_007c43d0(&local_30,auStack_10);
      FUN_007a2304(local_20);
      FUN_00fe1740(local_20,local_40);
      FUN_007c43d0(param_1,local_20);
      if (0x40 < (uint)local_20._8_4_) {
        FUN_007c2b84(local_20);
      }
      FUN_00fe1740(local_20,&local_30);
      FUN_007c43d0(puVar42,local_20);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if (0x40 < (uint)local_20._8_4_) {
        FUN_007c2b84(local_20);
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
      }
      break;
    case 0x8e:
    case 0x92:
      FUN_007caacc(local_20,param_2,**(undefined8 **)(lVar33 + 0x20),
                   (*(undefined8 **)(lVar33 + 0x20))[1],param_5,param_6 + 1);
      FUN_007c43d0(local_40,local_20);
      FUN_007c43d0(&local_30,auStack_10);
      FUN_007a2304(local_20);
      if (local_28 < 0x41) {
        uVar23 = 0x40;
        if (local_30 != (void *)0x0) {
          uVar34 = ((ulong)local_30 & 0xaaaaaaaaaaaaaaaa) >> 1 |
                   ((ulong)local_30 & 0x5555555555555555) << 1;
          uVar34 = (uVar34 & 0xcccccccccccccccc) >> 2 | (uVar34 & 0x3333333333333333) << 2;
          uVar34 = (uVar34 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar34 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar34 = (uVar34 & 0xff00ff00ff00ff00) >> 8 | (uVar34 & 0xff00ff00ff00ff) << 8;
          uVar34 = (uVar34 & 0xffff0000ffff0000) >> 0x10 | (uVar34 & 0xffff0000ffff) << 0x10;
          uVar23 = (uint)LZCOUNT(uVar34 >> 0x20 | uVar34 << 0x20);
        }
        uVar20 = local_28;
        if (uVar23 <= local_28) {
          uVar20 = uVar23;
        }
      }
      else {
        uVar20 = FUN_00fda110(&local_30);
      }
      iVar22 = 0x20;
      if (uVar20 != 0) {
        iVar22 = (int)LZCOUNT(uVar20);
      }
      FUN_007c4868(param_1,0x20 - iVar22,(int)param_1[1]);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      break;
    case 0x8f:
    case 0x93:
      FUN_007caacc(local_20,param_2,**(undefined8 **)(lVar33 + 0x20),
                   (*(undefined8 **)(lVar33 + 0x20))[1],param_5,param_6 + 1);
      FUN_007c43d0(local_40,local_20);
      FUN_007c43d0(&local_30,auStack_10);
      FUN_007a2304(local_20);
      iVar22 = FUN_007c48c8(&local_30);
      iVar25 = 0x20;
      if (iVar22 != 0) {
        iVar25 = (int)LZCOUNT(iVar22);
      }
      FUN_007c4868(param_1,0x20 - iVar25,(int)param_1[1]);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      break;
    case 0x90:
      FUN_007caacc(local_20,param_2,**(undefined8 **)(lVar33 + 0x20),
                   (*(undefined8 **)(lVar33 + 0x20))[1],param_5,param_6 + 1);
      FUN_007c43d0(local_40,local_20);
      FUN_007c43d0(&local_30,auStack_10);
      FUN_007a2304(local_20);
      uVar26 = local_40._8_4_;
      if ((uint)local_40._8_4_ < 0x41) {
        iVar22 = __popcountdi2(local_40._0_8_);
      }
      else {
        iVar22 = FUN_00fda1f4(local_40);
      }
      iVar25 = 0x20;
      if (uVar26 - iVar22 != 0) {
        iVar25 = (int)LZCOUNT(uVar26 - iVar22);
      }
      FUN_007c4868(param_1,0x20 - iVar25,(int)param_1[1]);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      break;
    case 0x91:
      FUN_007caacc(local_20,param_2,**(undefined8 **)(lVar33 + 0x20),
                   (*(undefined8 **)(lVar33 + 0x20))[1],param_5,param_6 + 1);
      FUN_007c43d0(local_40,local_20);
      FUN_007c43d0(&local_30,auStack_10);
      FUN_007a2304(local_20);
      FUN_00fe09f8(local_20,local_40);
      FUN_007c43d0(param_1,local_20);
      if (0x40 < (uint)local_20._8_4_) {
        FUN_007c2b84(local_20);
      }
      FUN_00fe09f8(local_20,&local_30);
      FUN_007c43d0(puVar42,local_20);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if (0x40 < (uint)local_20._8_4_) {
        FUN_007c2b84(local_20);
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
      }
      break;
    case 0x94:
    case 0x95:
      FUN_007caacc(local_20,param_2,*(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x50),
                   *(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x58),param_5,param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      cVar19 = FUN_007c52d0(param_1);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if (cVar19 == '\0') {
        FUN_007caacc(local_20,param_2,*(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x28),
                     *(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x30),param_5,param_6 + 1);
        FUN_007c43d0(local_40,local_20);
        FUN_007c43d0(&local_30,auStack_10);
        FUN_007a2304(local_20);
        if ((uint)param_1[3] < 0x41) {
          param_1[2] = (ulong)local_30 & param_1[2];
        }
        else {
          FUN_00fd925c(puVar42,&local_30);
        }
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
        if ((uint)param_1[1] < 0x41) {
          *param_1 = *param_1 & local_40._0_8_;
        }
        else {
          FUN_00fd925c(param_1,local_40);
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
        }
      }
      break;
    case 0x96:
      FUN_007caacc(local_20,param_2,*(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x78),
                   *(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x80),param_5,param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      cVar19 = FUN_007c52d0(param_1);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if (cVar19 == '\0') {
        FUN_007caacc(local_20,param_2,*(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x50),
                     *(undefined8 *)(*(long *)(local_a0 + 0x20) + 0x58),param_5,param_6 + 1);
        FUN_007c43d0(local_40,local_20);
        FUN_007c43d0(&local_30,auStack_10);
        FUN_007a2304(local_20);
        if ((uint)param_1[3] < 0x41) {
          param_1[2] = (ulong)local_30 & param_1[2];
        }
        else {
          FUN_00fd925c(puVar42,&local_30);
        }
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
        if ((uint)param_1[1] < 0x41) {
          *param_1 = *param_1 & local_40._0_8_;
        }
        else {
          FUN_00fd925c(param_1,local_40);
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
        }
      }
      break;
    case 0x97:
      lVar38 = (ulong)*(uint *)(*(long **)(lVar33 + 0x20) + 1) * 0x10;
      lVar33 = *(long *)(**(long **)(lVar33 + 0x20) + 0x28);
      iVar22 = FUN_007c5ea0(*(undefined8 *)(param_2 + 0x10),*(undefined1 *)(lVar33 + lVar38),
                            *(undefined8 *)(lVar33 + lVar38 + 8));
      auVar15._8_8_ = local_20._8_8_;
      auVar15._0_8_ = local_20._0_8_;
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if ((iVar22 == 1) && (auVar8 = auVar15, 1 < uVar20)) {
        FUN_007c4868(param_1,1,(int)param_1[1]);
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
      }
      break;
    case 0x9c:
      FUN_007caacc(local_20,param_2,**(undefined8 **)(lVar33 + 0x20),
                   (*(undefined8 **)(lVar33 + 0x20))[1],param_5,param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      FUN_007c5408(local_20,param_1,uVar20);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      break;
    case 0x9d:
      plVar35 = *(long **)(lVar33 + 0x20);
      local_48 = *(ulong *)(*(long *)(*plVar35 + 0x28) + (ulong)*(uint *)(plVar35 + 1) * 0x10 + 8);
      local_50 = (void *)CONCAT71(local_50._1_7_,
                                  *(undefined1 *)
                                   (*(long *)(*plVar35 + 0x28) +
                                   (ulong)*(uint *)(plVar35 + 1) * 0x10));
      FUN_007caacc(local_20,param_2,*plVar35,plVar35[1],param_5,param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      FUN_007c53a8(local_20,param_1,uVar20);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      local_20 = FUN_0062f260(&local_50);
      uVar26 = FUN_0062f470(local_20);
      FUN_007c4868(param_1,uVar26,(int)param_1[1]);
      auVar8 = local_20;
      break;
    case 0x9e:
      FUN_007cf3b4(local_20,param_2,**(undefined8 **)(lVar33 + 0x20),
                   (*(undefined8 **)(lVar33 + 0x20))[1],param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      FUN_007c53a8(local_20,param_1,uVar20);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      break;
    case 0x9f:
      FUN_007caacc(local_20,param_2,**(undefined8 **)(lVar33 + 0x20),
                   (*(undefined8 **)(lVar33 + 0x20))[1],param_5,param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      FUN_007c5348(local_20,param_1,uVar20);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      break;
    case 0xa2:
      lVar33 = *(long *)(*(long *)(lVar33 + 0x20) + 0x28);
      local_88 = *(undefined8 *)(lVar33 + 0x58);
      local_90[0] = *(undefined1 *)(lVar33 + 0x50);
      local_20 = FUN_0062f260(local_90);
      iVar22 = FUN_0062f470(local_20);
      FUN_007c41e4(&local_80,uVar20,uVar20 - iVar22);
      FUN_007c3ff4(&local_70,iVar22);
      FUN_007c4284(&local_60,uVar20,iVar22);
      FUN_00fda5a0(local_20,&local_70,uVar20);
      FUN_007c43d0(&local_70,local_20);
      if (0x40 < (uint)local_20._8_4_) {
        FUN_007c2b84(local_20);
      }
      cVar19 = FUN_007c3fb4(&local_80);
      if (cVar19 != '\0') {
        if ((uint)local_58 < 0x41) {
          local_60 = (void *)((ulong)local_60 | (ulong)local_70);
        }
        else {
          FUN_00fd9360(&local_60,&local_70);
        }
      }
      FUN_007caacc(local_20,param_2,**(undefined8 **)(local_a0 + 0x20),
                   (*(undefined8 **)(local_a0 + 0x20))[1],param_5,param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      if ((uint)param_1[3] < 0x41) {
        param_1[2] = (ulong)local_60 & param_1[2];
      }
      else {
        FUN_00fd925c(puVar42,&local_60);
      }
      if ((uint)param_1[1] < 0x41) {
        *param_1 = *param_1 & (ulong)local_60;
      }
      else {
        FUN_00fd925c(param_1,&local_60);
      }
      cVar19 = FUN_007c47ac(param_1,&local_70);
      if (cVar19 == '\0') {
        cVar19 = FUN_007c47ac(puVar42,&local_70);
        if (cVar19 == '\0') {
          local_48 = CONCAT44(local_48._4_4_,local_78);
          if (local_78 < 0x41) {
            local_50 = local_80;
          }
          else {
            FUN_00fd8bd8(&local_50,&local_80);
          }
          FUN_007c4ae8(local_20,&local_50);
          if ((uint)param_1[1] < 0x41) {
            *param_1 = *param_1 & local_20._0_8_;
          }
          else {
            FUN_00fd925c(param_1,local_20);
          }
          if (0x40 < (uint)local_20._8_4_) {
            FUN_007c2b84(local_20);
          }
          if (0x40 < (uint)local_48) {
            FUN_007c2b84(&local_50);
          }
          local_48 = CONCAT44(local_48._4_4_,local_78);
          if (local_78 < 0x41) {
            local_50 = local_80;
          }
          else {
            FUN_00fd8bd8(&local_50,&local_80);
          }
          goto LAB_007cb5e4;
        }
        if ((uint)param_1[3] < 0x41) {
          param_1[2] = (ulong)local_80 | param_1[2];
        }
        else {
          FUN_00fd9360(puVar42,&local_80);
        }
        local_48 = CONCAT44(local_48._4_4_,local_78);
        if (local_78 < 0x41) {
          local_50 = local_80;
        }
        else {
          FUN_00fd8bd8(&local_50,&local_80);
        }
        FUN_007c4ae8(local_20,&local_50);
        if ((uint)param_1[1] < 0x41) {
          *param_1 = *param_1 & local_20._0_8_;
        }
        else {
          FUN_00fd925c(param_1,local_20);
        }
      }
      else {
        if ((uint)param_1[1] < 0x41) {
          *param_1 = *param_1 | (ulong)local_80;
        }
        else {
          FUN_00fd9360(param_1,&local_80);
        }
        local_48 = CONCAT44(local_48._4_4_,local_78);
        if (local_78 < 0x41) {
          local_50 = local_80;
        }
        else {
          FUN_00fd8bd8(&local_50,&local_80);
        }
LAB_007cb5e4:
        FUN_007c4ae8(local_20,&local_50);
        if ((uint)param_1[3] < 0x41) {
          param_1[2] = local_20._0_8_ & param_1[2];
        }
        else {
          FUN_00fd925c(puVar42,local_20);
        }
      }
      if (0x40 < (uint)local_20._8_4_) {
        FUN_007c2b84(local_20);
      }
      if (0x40 < (uint)local_48) {
        FUN_007c2b84(&local_50);
      }
      if (0x40 < (uint)local_58) {
        FUN_007c2b84(&local_60);
      }
      if (0x40 < (uint)local_68) {
        FUN_007c2b84(&local_70);
      }
      auVar8 = local_20;
      if (0x40 < local_78) {
        FUN_007c2b84(&local_80);
        auVar8 = local_20;
      }
      break;
    case 0xa4:
      lVar38 = (ulong)*(uint *)(*(long **)(lVar33 + 0x20) + 1) * 0x10;
      lVar33 = *(long *)(**(long **)(lVar33 + 0x20) + 0x28);
      local_58 = *(undefined8 *)(lVar33 + lVar38 + 8);
      local_60 = (void *)CONCAT71(local_60._1_7_,*(undefined1 *)(lVar33 + lVar38));
      uVar26 = FUN_0062f3e0(&local_60);
      FUN_00fda758(&local_50,param_5,uVar26);
      FUN_007caacc(local_20,param_2,**(undefined8 **)(local_a0 + 0x20),
                   (*(undefined8 **)(local_a0 + 0x20))[1],&local_50,param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      FUN_007c5408(local_20,param_1,uVar20);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      auVar8._8_8_ = local_20._8_8_;
      auVar8._0_8_ = local_20._0_8_;
      if (0x40 < (uint)local_48) {
        FUN_007c2b84(&local_50);
        auVar8._8_8_ = local_20._8_8_;
        auVar8._0_8_ = local_20._0_8_;
      }
      break;
    case 0xa5:
      lVar38 = (ulong)*(uint *)(*(long **)(lVar33 + 0x20) + 1) * 0x10;
      lVar33 = *(long *)(**(long **)(lVar33 + 0x20) + 0x28);
      local_58 = *(undefined8 *)(lVar33 + lVar38 + 8);
      local_60 = (void *)CONCAT71(local_60._1_7_,*(undefined1 *)(lVar33 + lVar38));
      uVar26 = FUN_0062f3e0(&local_60);
      FUN_00fda758(&local_50,param_5,uVar26);
      FUN_007caacc(local_20,param_2,**(undefined8 **)(local_a0 + 0x20),
                   (*(undefined8 **)(local_a0 + 0x20))[1],&local_50,param_6 + 1);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      FUN_007c53a8(local_20,param_1,uVar20);
      FUN_007c43d0(param_1,local_20);
      FUN_007c43d0(puVar42,auStack_10);
      FUN_007a2304(local_20);
      local_20 = FUN_0062f260(&local_60);
      uVar26 = FUN_0062f470(local_20);
      FUN_007c4868(param_1,uVar26,(int)param_1[1]);
      auVar8 = local_20;
      if (0x40 < (uint)local_48) {
        FUN_007c2b84(&local_50);
        auVar8 = local_20;
      }
      break;
    case 0xac:
      plVar35 = *(long **)(lVar33 + 0x20);
      lVar33 = *plVar35;
      uVar21 = *(uint *)(plVar35 + 1);
      local_f8 = (void **)plVar35[1];
      local_68 = *(undefined8 *)(*(long *)(lVar33 + 0x28) + (ulong)uVar21 * 0x10 + 8);
      local_70 = (void *)CONCAT71(local_70._1_7_,
                                  *(undefined1 *)(*(long *)(lVar33 + 0x28) + (ulong)uVar21 * 0x10));
      local_20 = FUN_0062f260(&local_70);
      uVar24 = FUN_0062f470(local_20);
      cVar19 = FUN_007c5468(&local_70);
      if (cVar19 == '\0') {
        cVar19 = FUN_0062f22c(&local_70);
        auVar8 = local_20;
        if (cVar19 == '\0') break;
      }
      if (uVar24 == uVar20) {
        FUN_007caacc(local_20,param_2,lVar33,(ulong)local_f8 & 0xffffffff00000000 | (ulong)uVar21,
                     param_5,param_6 + 1);
        FUN_007c43d0(param_1,local_20);
        FUN_007c43d0(puVar42,auStack_10);
        FUN_007a2304(local_20);
        auVar8 = local_20;
      }
      else {
        pbVar27 = (byte *)FUN_00a4f330(*(undefined8 *)(param_2 + 0x20));
        bVar5 = *pbVar27;
        uVar7 = 0;
        if (uVar24 != 0) {
          uVar7 = uVar20 / uVar24;
        }
        if (uVar20 == uVar7 * uVar24) {
          FUN_007c3568(&local_60,uVar7 * uVar23);
          uVar1 = 0;
          for (uVar39 = 0; uVar39 != uVar23; uVar39 = uVar39 + 1) {
            cVar19 = FUN_007c4658(param_5,uVar39);
            if (cVar19 != '\0') {
              uVar34 = 1L << (uVar1 & 0x3f);
              if ((uint)local_58 < 0x41) {
                local_60 = (void *)((ulong)local_60 | uVar34);
              }
              else {
                lVar38 = (ulong)(uVar1 >> 6) * 8;
                *(ulong *)((long)local_60 + lVar38) = *(ulong *)((long)local_60 + lVar38) | uVar34;
              }
            }
            uVar1 = uVar1 + uVar7;
          }
          for (uVar39 = 0; uVar39 != uVar7; uVar39 = uVar39 + 1) {
            local_f8 = (void **)((ulong)local_f8 & 0xffffffff00000000 | (ulong)uVar21);
            FUN_007c45bc(&local_50,&local_60,uVar39);
            FUN_007caacc(local_20,param_2,lVar33,local_f8,&local_50,param_6 + 1);
            FUN_007c43d0(local_40,local_20);
            FUN_007c43d0(&local_30,auStack_10);
            FUN_007a2304(local_20);
            if (0x40 < (uint)local_48) {
              FUN_007c2b84(&local_50);
            }
            uVar1 = (uVar7 - 1) - uVar39;
            if ((bVar5 ^ 1) != 0) {
              uVar1 = uVar39;
            }
            FUN_00fda5a0(&local_50,&local_30,uVar20);
            FUN_007c45bc(local_20,&local_50,uVar1 * uVar24);
            if ((uint)param_1[3] < 0x41) {
              *puVar42 = local_20._0_8_ | *puVar42;
            }
            else {
              FUN_00fd9360(puVar42,local_20);
            }
            if (0x40 < (uint)local_20._8_4_) {
              FUN_007c2b84(local_20);
            }
            if (0x40 < (uint)local_48) {
              FUN_007c2b84(&local_50);
            }
            FUN_00fda5a0(&local_50,local_40,uVar20);
            FUN_007c45bc(local_20,&local_50,uVar1 * uVar24);
            if ((uint)param_1[1] < 0x41) {
              *param_1 = *param_1 | local_20._0_8_;
            }
            else {
              FUN_00fd9360(param_1,local_20);
            }
            if (0x40 < (uint)local_20._8_4_) {
              FUN_007c2b84(local_20);
            }
            if (0x40 < (uint)local_48) {
              FUN_007c2b84(&local_50);
            }
          }
          if (0x40 < (uint)local_58) {
            FUN_007c2b84(&local_60);
          }
        }
        uVar7 = 0;
        if (uVar20 != 0) {
          uVar7 = uVar24 / uVar20;
        }
        auVar8 = local_20;
        if (uVar24 == uVar7 * uVar20) {
          uVar24 = 0;
          if (uVar7 != 0) {
            uVar24 = uVar23 / uVar7;
          }
          FUN_007c3568(&local_60,uVar24);
          uVar24 = 0;
LAB_007cc69c:
          do {
            if (uVar24 == uVar23) goto LAB_007ce84c;
            cVar19 = FUN_007c4658(param_5,uVar24);
            if (cVar19 != '\0') {
              uVar39 = 0;
              if (uVar7 != 0) {
                uVar39 = uVar24 / uVar7;
              }
              uVar34 = 1L << (uVar39 & 0x3f);
              if (0x40 < (uint)local_58) {
                lVar38 = (ulong)(uVar39 >> 6) * 8;
                uVar24 = uVar24 + 1;
                *(ulong *)((long)local_60 + lVar38) = *(ulong *)((long)local_60 + lVar38) | uVar34;
                goto LAB_007cc69c;
              }
              local_60 = (void *)((ulong)local_60 | uVar34);
            }
            uVar24 = uVar24 + 1;
          } while( true );
        }
      }
      break;
    case 0xca:
      if ((uVar6 == 0xca) && ((*(byte *)(lVar33 + 0x1b) >> 2 & 3) == 3)) {
        auVar8 = auVar14;
        if ((int)local_98 == 0) {
          local_48 = *(ulong *)(lVar33 + 0x58);
          local_50 = (void *)CONCAT71(local_50._1_7_,*(undefined1 *)(lVar33 + 0x50));
          local_20 = FUN_0062f260(&local_50);
          uVar26 = FUN_0062f470(local_20);
          FUN_007c4868(param_1,uVar26,(int)param_1[1]);
          auVar8 = local_20;
        }
      }
      else {
        lVar38 = *(long *)(*(long *)(lVar33 + 0x60) + 0x40);
        auVar8 = auVar12;
        if ((lVar38 != 0) && (auVar8 = auVar13, (*(byte *)(lVar33 + 0x1b) >> 2 & 3) == 0)) {
          FUN_00e420b8(lVar38,param_1);
          auVar8._8_8_ = local_20._8_8_;
          auVar8._0_8_ = local_20._0_8_;
        }
      }
    }
LAB_007cac1c:
    local_20 = auVar8;
    FUN_007a2304(local_40);
    return param_1;
  }
  lVar33 = *(long *)(local_a0 + 0x50);
  if (((uint)param_1[3] < 0x41) && (*(uint *)(lVar33 + 0x20) < 0x41)) {
    uVar37 = *(ulong *)(lVar33 + 0x18);
    param_1[2] = uVar37;
    uVar20 = *(uint *)(lVar33 + 0x20);
    *(uint *)(param_1 + 3) = uVar20;
    uVar34 = 0xffffffffffffffff >> (-uVar20 & 0x3f);
    if (uVar20 < 0x41) {
      local_40._8_4_ = uVar20;
      param_1[2] = uVar34 & uVar37;
    }
    else {
      uVar20 = (int)((ulong)uVar20 + 0x3f >> 6) - 1;
      *(ulong *)(uVar37 + (ulong)uVar20 * 8) = *(ulong *)(uVar37 + (ulong)uVar20 * 8) & uVar34;
      uVar20 = (uint)param_1[3];
      local_40._8_4_ = uVar20;
      if (0x40 < uVar20) goto LAB_007cacdc;
    }
LAB_007cac54:
    local_40._0_8_ = param_1[2];
  }
  else {
    FUN_00fd8db0(puVar42,lVar33 + 0x18);
    uVar20 = (uint)param_1[3];
    local_40._8_4_ = uVar20;
    if (uVar20 < 0x41) goto LAB_007cac54;
LAB_007cacdc:
    FUN_00fd8bd8(local_40,puVar42);
    uVar20 = local_40._8_4_;
    if (0x40 < (uint)local_40._8_4_) {
      FUN_00fd9788(local_40);
      goto LAB_007cacfc;
    }
  }
  local_40._0_8_ = 0xffffffffffffffffU >> (-uVar20 & 0x3f) & (local_40._0_8_ ^ 0xffffffffffffffff);
LAB_007cacfc:
  local_20._8_4_ = local_40._8_4_;
  local_20._0_8_ = local_40._0_8_;
  local_40._8_8_ = local_40._8_8_ & 0xffffffff00000000;
  FUN_007c43d0(param_1,local_20);
  if ((0x40 < (uint)local_20._8_4_) && ((void *)local_20._0_8_ != (void *)0x0)) {
    operator_delete__((void *)local_20._0_8_);
  }
  if (((uint)local_40._8_4_ < 0x41) || ((void *)local_40._0_8_ == (void *)0x0)) {
    return param_1;
  }
  operator_delete__((void *)local_40._0_8_);
  return param_1;
LAB_007ce84c:
  uVar24 = 0;
  FUN_007caacc(local_20,param_2,lVar33,(ulong)local_f8 & 0xffffffff00000000 | (ulong)uVar21,
               &local_60,param_6 + 1);
  FUN_007c43d0(local_40,local_20);
  FUN_007c43d0(&local_30,auStack_10);
  FUN_007a2304(local_20);
  FUN_007c47d0(param_1);
  FUN_007c47d0(puVar42);
  if (uVar23 != 0) {
    do {
      cVar19 = FUN_007c4658(param_5,uVar24);
      if (cVar19 != '\0') {
        uVar21 = (uVar23 - 1) - uVar24;
        if ((bVar5 ^ 1) != 0) {
          uVar21 = uVar24;
        }
        uVar39 = 0;
        if (uVar7 != 0) {
          uVar39 = uVar21 / uVar7;
        }
        FUN_007c44f4(&local_50,&local_30);
        FUN_00fda330(local_20,&local_50,uVar20);
        if ((uint)param_1[3] < 0x41) {
          *puVar42 = local_20._0_8_ & *puVar42;
        }
        else {
          FUN_00fd925c(puVar42,local_20);
        }
        if (0x40 < (uint)local_20._8_4_) {
          FUN_007c2b84(local_20);
        }
        if (0x40 < (uint)local_48) {
          FUN_007c2b84(&local_50);
        }
        FUN_007c44f4(&local_50,local_40,(uVar21 - uVar39 * uVar7) * uVar20);
        FUN_00fda330(local_20,&local_50,uVar20);
        if ((uint)param_1[1] < 0x41) {
          *param_1 = *param_1 & local_20._0_8_;
        }
        else {
          FUN_00fd925c(param_1,local_20);
        }
        if (0x40 < (uint)local_20._8_4_) {
          FUN_007c2b84(local_20);
        }
        if (0x40 < (uint)local_48) {
          FUN_007c2b84(&local_50);
        }
        cVar19 = FUN_007c52d0(param_1);
        if (cVar19 != '\0') break;
      }
      uVar24 = uVar24 + 1;
    } while (uVar24 != uVar23);
  }
  auVar8 = local_20;
  if (0x40 < (uint)local_58) {
    FUN_007c2b84(&local_60);
    auVar8 = local_20;
  }
  goto LAB_007cac1c;
}

