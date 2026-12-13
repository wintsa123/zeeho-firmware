// 功能：功能未能确认；可见对 operator_delete__、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00c9e1b8
// address: 0xc9e1b8
// body: available
// range: 0xc9e1b8-0xca14a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong *******
FUN_00c9e1b8(long param_1,ulong *******param_2,ulong *param_3,ulong *param_4,int param_5,
            undefined8 param_6)

{
  ulong *puVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  code *pcVar14;
  bool bVar15;
  char cVar16;
  char cVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  undefined4 uVar23;
  ulong uVar24;
  ulong *******pppppppuVar25;
  undefined8 *puVar26;
  long *plVar27;
  ulong ******ppppppuVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  ulong *******pppppppuVar32;
  long lVar33;
  uint uVar34;
  long lVar35;
  ulong uVar36;
  ulong ******ppppppuVar37;
  undefined1 auVar38 [12];
  undefined1 *local_f0;
  undefined1 *local_e8;
  ulong *******local_e0;
  ulong *******local_c0;
  uint local_b8;
  ulong *******local_b0;
  uint local_a8;
  ulong *******local_a0;
  uint local_98;
  undefined1 local_90 [16];
  ulong *******local_80;
  uint local_78;
  ulong *******local_70;
  uint local_68;
  ulong *******local_60;
  uint local_58;
  ulong *******local_50;
  uint local_48;
  undefined1 local_40 [16];
  ulong *******local_30;
  uint local_28;
  ulong *******local_20;
  undefined8 local_18;
  ulong *******local_10;
  uint local_8;
  
  uVar20 = (uint)param_3[1];
  ppppppuVar37 = *param_2;
  if (*(byte *)(param_2 + 2) < 0x11) {
    FUN_00e4f9f8(param_2,param_4,*(undefined8 *)(param_1 + 0x40),param_5,
                 *(undefined8 *)(param_1 + 0x28),param_6,*(undefined8 *)(param_1 + 0x38),0,1);
    return (ulong *******)0x0;
  }
  if ((uint)param_4[1] < 0x41) {
    *param_4 = 0;
  }
  else {
    memset((void *)*param_4,0,((ulong)(uint)param_4[1] + 0x3f >> 6) << 3);
  }
  if ((uint)param_4[3] < 0x41) {
    param_4[2] = 0;
  }
  else {
    memset((void *)param_4[2],0,((ulong)(uint)param_4[3] + 0x3f >> 6) << 3);
  }
  uVar24 = param_3[1];
  if ((uint)uVar24 < 0x41) {
    if (*param_3 == 0) goto LAB_00c9e448;
  }
  else {
    uVar18 = FUN_00fd9f6c(param_3);
    if ((uint)uVar24 == uVar18) {
LAB_00c9e448:
      pppppppuVar25 = (ulong *******)FUN_00e939c8(ppppppuVar37);
      return pppppppuVar25;
    }
  }
  if (param_5 == 6) {
    return (ulong *******)0x0;
  }
  if (*(byte *)(param_2 + 2) < 0x18) {
    FUN_00c984d8(param_1,param_2,param_4,param_5,param_6);
    return (ulong *******)0x0;
  }
  if ((param_5 != 0) && ((param_2[1] == (ulong ******)0x0 || (param_2[1][1] != (ulong *****)0x0))))
  {
    pppppppuVar25 = (ulong *******)FUN_00c98518(param_1,param_2,param_3,param_4,param_5,param_6);
    return pppppppuVar25;
  }
  local_78 = uVar20;
  local_68 = uVar20;
  local_58 = uVar20;
  local_48 = uVar20;
  if (uVar20 < 0x41) {
    local_80 = (ulong *******)0x0;
    local_70 = (ulong *******)0x0;
    local_60 = (ulong *******)0x0;
    local_50 = (ulong *******)0x0;
  }
  else {
    FUN_00fd8a88(&local_80,0,0);
    FUN_00fd8a88(&local_70,0,0);
    FUN_00fd8a88(&local_60,0,0);
    FUN_00fd8a88(&local_50,0,0);
  }
  if ((param_5 == 0) && ((param_2[1] == (ulong ******)0x0 || (param_2[1][1] != (ulong *****)0x0))))
  {
    uVar18 = (uint)param_3[1];
    if (uVar18 < 0x41) {
      uVar36 = 0xffffffffffffffff;
      uVar24 = 0xffffffffffffffff >> (-uVar18 & 0x3f);
    }
    else {
      memset((void *)*param_3,-1,((ulong)uVar18 + 0x3f >> 6) << 3);
      uVar18 = (uint)param_3[1];
      uVar36 = *param_3;
      uVar24 = 0xffffffffffffffff >> (-uVar18 & 0x3f);
      if (0x40 < uVar18) {
        uVar18 = (int)((ulong)uVar18 + 0x3f >> 6) - 1;
        *(ulong *)(uVar36 + (ulong)uVar18 * 8) = *(ulong *)(uVar36 + (ulong)uVar18 * 8) & uVar24;
        goto LAB_00c9e300;
      }
    }
    *param_3 = uVar36 & uVar24;
  }
LAB_00c9e300:
  puVar1 = param_4 + 2;
  pppppppuVar25 = param_2;
  switch(*(char *)(param_2 + 2)) {
  case '$':
  case '&':
    iVar21 = FUN_007c48c8(param_3);
    uVar18 = uVar20 - iVar21;
    FUN_007c3ee8(local_90,uVar20,0,0);
    if (uVar18 != 0) {
      if (uVar18 < 0x41) {
        uVar24 = 0xffffffffffffffff >> ((ulong)(0x40 - uVar18) & 0x3f);
        if ((uint)local_90._8_4_ < 0x41) {
          local_90._0_8_ = local_90._0_8_ | uVar24;
        }
        else {
          *(ulong *******)local_90._0_8_ =
               (ulong ******)((ulong)*(ulong *******)local_90._0_8_ | uVar24);
        }
      }
      else {
        FUN_00fd9708(local_90,0,uVar18);
      }
    }
    cVar16 = FUN_00c98214(param_2,0,local_90);
    if (cVar16 == '\0') {
      cVar16 = FUN_00ca1c04(param_1,param_2,0,local_90,&local_80,param_5 + 1);
      if ((cVar16 == '\0') && (cVar16 = FUN_00c98214(param_2,1,local_90), cVar16 == '\0')) {
        cVar16 = FUN_00ca1c04(param_1,param_2,1,local_90,&local_60,param_5 + 1);
        if (cVar16 == '\0') {
          cVar16 = FUN_0084707c(local_90,&local_60);
          if (cVar16 == '\0') {
            cVar16 = *(char *)(param_2 + 2);
            if (((cVar16 != '$') && (cVar17 = FUN_00846f14(local_90), cVar17 == '\0')) ||
               (cVar17 = FUN_0084707c(local_90,&local_80), cVar17 == '\0')) {
              bVar2 = *(byte *)((long)param_2 + 0x11);
              local_40._8_4_ = local_58;
              if (local_58 < 0x41) {
                local_40._0_8_ = local_60;
              }
              else {
                FUN_00fd8bd8(local_40,&local_60);
              }
              local_f0 = local_40;
              local_28 = local_48;
              if (local_48 < 0x41) {
                local_30 = local_50;
              }
              else {
                FUN_00fd8bd8(&local_30,&local_50);
              }
              FUN_00ff23f8(&local_20,cVar16 == '$',bVar2 >> 2 & 1,&local_80,local_f0);
              FUN_007c43d0(param_4,&local_20);
              FUN_007c43d0(puVar1,&local_10);
              FUN_007a2304(&local_20);
              FUN_007a2304(local_f0);
              if ((uint)local_90._8_4_ < 0x41) break;
              goto LAB_00c9e998;
            }
            param_2 = (ulong *******)FUN_007a21f8(param_2,1);
          }
          else {
            param_2 = (ulong *******)FUN_007a21f8(param_2,0);
          }
          goto LAB_00c9e6b4;
        }
      }
    }
    if (iVar21 != 0) {
      FUN_00ecdea4(param_2,0);
      FUN_00ecde84(param_2,0);
    }
    goto LAB_00c9e6b4;
  default:
    FUN_00e4f9f8(param_2,param_4,*(undefined8 *)(param_1 + 0x40),param_5,
                 *(undefined8 *)(param_1 + 0x28),param_6,*(undefined8 *)(param_1 + 0x38),0,1);
    break;
  case '*':
    uVar29 = FUN_007a21f8(param_2,1);
    local_20 = (ulong *******)local_40;
    cVar16 = FUN_00c15e98(&local_20,uVar29);
    if ((cVar16 != '\0') && ((*(byte *)((long)param_2 + 0x11) >> 1 & 1) == 0)) {
      iVar21 = FUN_00847168(local_40._0_8_);
      FUN_007c41e4(&local_20,uVar20,uVar20 - iVar21);
      cVar16 = FUN_00ca1c04(param_1,param_2,0,&local_20,&local_80,param_5 + 1);
      if (cVar16 != '\0') {
LAB_00c9ebd4:
        if (((uint)local_18 < 0x41) || (local_20 == (ulong *******)0x0)) goto LAB_00c9e628;
        operator_delete__(local_20);
LAB_00c9ebec:
        auVar4._8_8_ = local_40._8_8_;
        auVar4._0_8_ = local_40._0_8_;
        pppppppuVar25 = param_2;
        goto LAB_00c9e3d0;
      }
      iVar19 = FUN_007c48fc(&local_80);
      uVar18 = iVar19 + iVar21;
      if (uVar20 < (uint)(iVar19 + iVar21)) {
        uVar18 = uVar20;
      }
      FUN_007c4868(param_4,(int)param_4[1] - uVar18);
      if ((uint)local_18 < 0x41) break;
LAB_00c9e778:
      if (local_20 != (ulong *******)0x0) {
        operator_delete__(local_20);
      }
    }
    break;
  case '-':
    local_18 = (undefined1 *)CONCAT44(local_18._4_4_,uVar20);
    local_8 = uVar20;
    if (uVar20 < 0x41) {
      local_20 = (ulong *******)0x0;
      local_10 = (ulong *******)0x0;
    }
    else {
      FUN_00fd8a88(&local_20,0,0);
      FUN_00fd8a88(&local_10,0,0);
    }
    FUN_007c3ee8(&local_a0,uVar20,0xffffffffffffffff,1);
    cVar16 = FUN_00ca1c04(param_1,param_2,0,&local_a0,&local_20,param_5 + 1);
    if ((cVar16 != '\0') ||
       (cVar16 = FUN_00ca1c04(param_1,param_2,1,&local_a0,&local_20,param_5 + 1), cVar16 != '\0')) {
      if ((0x40 < local_98) && (local_a0 != (ulong *******)0x0)) {
        operator_delete__(local_a0);
      }
      FUN_007a2304(&local_20);
      auVar4._8_8_ = local_40._8_8_;
      auVar4._0_8_ = local_40._0_8_;
      goto LAB_00c9e3d0;
    }
    uVar23 = FUN_007c48fc(&local_20);
    FUN_007c41e4(local_90,uVar20,uVar23);
    if ((uint)local_90._8_4_ < 0x41) {
      local_90._0_8_ = local_90._0_8_ & *param_3;
      local_40._8_4_ = local_90._8_4_;
    }
    else {
      FUN_00fd925c(local_90,param_3);
      local_40._8_4_ = local_90._8_4_;
    }
    local_40._0_8_ = local_90._0_8_;
    local_90._8_8_ = local_90._8_8_ & 0xffffffff00000000;
    if (((uint)param_4[1] < 0x41) || ((void *)*param_4 == (void *)0x0)) {
      *(undefined4 *)(param_4 + 1) = local_40._8_4_;
      *param_4 = local_90._0_8_;
    }
    else {
      operator_delete__((void *)*param_4);
      *param_4 = local_40._0_8_;
      *(undefined4 *)(param_4 + 1) = local_40._8_4_;
      if ((0x40 < (uint)local_90._8_4_) && ((ulong *******)local_90._0_8_ != (ulong *******)0x0)) {
        operator_delete__((void *)local_90._0_8_);
      }
    }
    if ((0x40 < local_98) && (local_a0 != (ulong *******)0x0)) {
      operator_delete__(local_a0);
    }
    if ((0x40 < local_8) && (local_10 != (ulong *******)0x0)) {
      operator_delete__(local_10);
    }
LAB_00c9ec88:
    if (0x40 < (uint)local_18) goto LAB_00c9e778;
    break;
  case '.':
    lVar35 = FUN_007a21f8(param_2,1);
    if (*(char *)(lVar35 + 0x10) == '\r') {
      uVar18 = *(uint *)(lVar35 + 0x20);
      if (uVar18 < 0x41) {
        bVar15 = *(ulong *)(lVar35 + 0x18) == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar18) & 0x3f)
        ;
      }
      else {
        uVar22 = FUN_00fda17c(lVar35 + 0x18);
        bVar15 = uVar18 == uVar22;
      }
      if (bVar15) break;
      FUN_007c49e4(&local_b0,lVar35 + 0x18);
      uVar18 = local_a8;
      pppppppuVar25 = local_b0;
      if (local_a8 < 0x41) {
        if ((local_b0 != (ulong *******)0x0) &&
           (((ulong)((long)local_b0 + -1) & (ulong)local_b0) == 0)) {
          iVar21 = FUN_00fd9598(param_3,&local_b0);
          if (-1 < iVar21) {
            local_18 = (undefined1 *)CONCAT44(local_18._4_4_,uVar18);
            local_20 = pppppppuVar25;
            goto LAB_00c9fd18;
          }
LAB_00ca0c6c:
          param_2 = (ulong *******)FUN_007a21f8(param_2,0);
LAB_00c9fde8:
          auVar4._8_8_ = local_40._8_8_;
          auVar4._0_8_ = local_40._0_8_;
          goto joined_r0x00c9f298;
        }
      }
      else {
        iVar21 = FUN_00fda1f4(&local_b0);
        if (iVar21 == 1) {
          iVar21 = FUN_00fd9598(param_3,&local_b0);
          if (iVar21 < 0) goto LAB_00ca0c6c;
          local_18 = (undefined1 *)CONCAT44(local_18._4_4_,uVar18);
          FUN_00fd8bd8(&local_20,&local_b0);
LAB_00c9fd18:
          FUN_00fd91b4(&local_20,1);
          local_98 = (uint)local_18;
          local_a0 = local_20;
          FUN_007c3ff4(&local_20,uVar20);
          FUN_007c4c5c(local_90,&local_a0,&local_20);
          if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
            operator_delete__(local_20);
          }
          cVar16 = FUN_00ca1c04(param_1,param_2,0,local_90,&local_80,param_5 + 1);
          if (cVar16 != '\0') {
            if ((0x40 < (uint)local_90._8_4_) &&
               ((ulong *******)local_90._0_8_ != (ulong *******)0x0)) {
              operator_delete__((void *)local_90._0_8_);
            }
            if ((0x40 < local_98) && (local_a0 != (ulong *******)0x0)) {
              operator_delete__(local_a0);
            }
            uVar18 = local_a8;
            goto LAB_00c9fde8;
          }
          local_40._8_4_ = local_78;
          if (local_78 < 0x41) {
            local_40._0_8_ = local_80;
          }
          else {
            FUN_00fd8bd8(local_40,&local_80);
          }
          local_e0 = (ulong *******)&local_a0;
          local_f0 = local_40;
          FUN_007c4b68(&local_20,local_f0,local_e0);
          FUN_007c43d0(param_4,&local_20);
          if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
            operator_delete__(local_20);
          }
          if ((0x40 < (uint)local_40._8_4_) && ((ulong *******)local_40._0_8_ != (ulong *******)0x0)
             ) {
            operator_delete__((void *)local_40._0_8_);
          }
          local_40._8_4_ = local_68;
          if (local_68 < 0x41) {
            local_40._0_8_ = local_70;
          }
          else {
            FUN_00fd8bd8(local_f0,&local_70);
          }
          local_e0 = (ulong *******)&local_a0;
          local_f0 = local_40;
          FUN_007c4b68(&local_20,local_f0,local_e0);
          FUN_007c43d0(puVar1,&local_20);
          if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
            operator_delete__(local_20);
          }
          if ((0x40 < (uint)local_40._8_4_) && ((ulong *******)local_40._0_8_ != (ulong *******)0x0)
             ) {
            operator_delete__((void *)local_40._0_8_);
          }
          cVar16 = FUN_007c4658(&local_80,local_78 - 1);
          if ((cVar16 != '\0') || (cVar16 = FUN_0084707c(local_e0,&local_80), cVar16 != '\0')) {
            local_40._8_4_ = local_98;
            if (local_98 < 0x41) {
              local_40._0_8_ = local_a0;
            }
            else {
              FUN_00fd8bd8(local_f0,local_e0);
            }
            local_f0 = local_40;
            FUN_007c4ae8(&local_20,local_f0);
            if ((uint)param_4[1] < 0x41) {
              *param_4 = *param_4 | (ulong)local_20;
            }
            else {
              FUN_00fd9360(param_4,&local_20);
            }
            if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
              operator_delete__(local_20);
            }
            if ((0x40 < (uint)local_40._8_4_) &&
               ((ulong *******)local_40._0_8_ != (ulong *******)0x0)) {
              operator_delete__((void *)local_40._0_8_);
            }
          }
          local_e0 = (ulong *******)&local_a0;
          local_f0 = local_40;
          cVar16 = FUN_007c4658(&local_70,local_68 - 1);
          if ((cVar16 != '\0') && (cVar16 = FUN_007c47ac(local_e0,&local_70), cVar16 != '\0')) {
            local_40._8_4_ = local_98;
            if (local_98 < 0x41) {
              local_40._0_8_ = local_a0;
            }
            else {
              FUN_00fd8bd8(local_f0,local_e0);
            }
            local_f0 = local_40;
            FUN_007c4ae8(&local_20,local_f0);
            if ((uint)param_4[3] < 0x41) {
              param_4[2] = (ulong)local_20 | param_4[2];
            }
            else {
              FUN_00fd9360(puVar1,&local_20);
            }
            if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
              operator_delete__(local_20);
            }
            if ((0x40 < (uint)local_40._8_4_) &&
               ((ulong *******)local_40._0_8_ != (ulong *******)0x0)) {
              operator_delete__((void *)local_40._0_8_);
            }
          }
          if ((0x40 < (uint)local_90._8_4_) && ((ulong *******)local_90._0_8_ != (ulong *******)0x0)
             ) {
            operator_delete__((void *)local_90._0_8_);
          }
joined_r0x00ca08b4:
          if ((0x40 < local_98) && (local_a0 != (ulong *******)0x0)) {
            operator_delete__(local_a0);
          }
          if (local_a8 < 0x41) break;
          goto LAB_00c9f474;
        }
        if (local_b0 != (ulong *******)0x0) {
          operator_delete__(local_b0);
        }
      }
    }
    cVar16 = FUN_007c4658(param_3,(int)param_3[1] + -1);
    if (cVar16 != '\0') {
      uVar29 = FUN_007a21f8(param_2,0);
      FUN_00c984d8(param_1,uVar29,&local_80,param_5 + 1,param_6);
      cVar16 = FUN_007c4658(&local_80,local_78 - 1);
      if (cVar16 != '\0') {
        uVar20 = (uint)param_4[1] - 1;
        uVar24 = 1L << (uVar20 & 0x3f);
        if ((uint)param_4[1] < 0x41) {
          *param_4 = *param_4 | uVar24;
        }
        else {
          lVar35 = (ulong)(uVar20 >> 6) * 8;
          *(ulong *)(*param_4 + lVar35) = *(ulong *)(*param_4 + lVar35) | uVar24;
        }
      }
    }
    break;
  case '0':
    uVar29 = FUN_007a21f8(param_2,1);
    local_20 = (ulong *******)local_90;
    cVar16 = FUN_00c15e98(&local_20,uVar29);
    if (cVar16 != '\0') {
      uVar29 = FUN_007a21f8(param_2,0);
      local_18 = local_40;
      cVar16 = FUN_00c9a618(&local_20,uVar29);
      if ((cVar16 != '\0') && (lVar35 = FUN_007a21f8(param_2,0), 0x17 < *(byte *)(lVar35 + 0x10))) {
        pppppppuVar25 =
             (ulong *******)
             FUN_00c9d5dc(param_1,lVar35,local_40._0_8_,param_2,local_90._0_8_,param_3,param_4);
        auVar4._8_8_ = local_40._8_8_;
        auVar4._0_8_ = local_40._0_8_;
        if (pppppppuVar25 != (ulong *******)0x0) goto LAB_00c9e3d0;
      }
      uVar24 = FUN_00c57e74(local_90._0_8_,uVar20 - 1);
      FUN_007c44f4(&local_20,param_3,uVar24 & 0xffffffff);
      if ((*(byte *)((long)param_2 + 0x11) >> 2 & 1) == 0) {
        if ((*(byte *)((long)param_2 + 0x11) >> 1 & 1) != 0) {
          FUN_007c4868(&local_20,(uint)local_18 - (int)uVar24);
        }
      }
      else {
        FUN_007c4868(&local_20,((uint)local_18 + -1) - (int)uVar24);
      }
      cVar16 = FUN_00ca1c04(param_1,param_2,0,&local_20,param_4,param_5 + 1);
      if (cVar16 != '\0') goto LAB_00c9ebd4;
      FUN_007c441c(param_4,uVar24 & 0xffffffff);
      FUN_007c441c(puVar1,uVar24 & 0xffffffff);
      if (uVar24 != 0) {
        FUN_007c4868(param_4,0,uVar24 & 0xffffffff);
      }
      goto LAB_00c9ec88;
    }
    break;
  case '1':
    uVar29 = FUN_007a21f8(param_2,1);
    local_20 = (ulong *******)local_40;
    cVar16 = FUN_00c15e98(&local_20,uVar29);
    if (cVar16 != '\0') {
      uVar24 = FUN_00c57e74(local_40._0_8_,uVar20 - 1);
      FUN_007c45bc(&local_20,param_3,uVar24 & 0xffffffff);
      if ((*(byte *)((long)param_2 + 0x11) >> 1 & 1) != 0) {
        FUN_007c4868(&local_20,0,uVar24 & 0xffffffff);
      }
      cVar16 = FUN_00ca1c04(param_1,param_2,0,&local_20,param_4,param_5 + 1);
      if (cVar16 != '\0') goto LAB_00c9ebd4;
      FUN_007c4588(param_4,uVar24 & 0xffffffff);
      FUN_007c4588(puVar1,uVar24 & 0xffffffff);
      if (uVar24 != 0) {
        FUN_007c4868(param_4,(int)param_4[1] - (int)uVar24);
      }
      goto LAB_00c9ec88;
    }
    break;
  case '2':
    cVar16 = FUN_00846f14(param_3);
    if (cVar16 != '\0') {
      uVar29 = FUN_007a21f8(param_2,0);
      uVar30 = FUN_007a21f8(param_2,1);
      local_40 = FUN_00f0c9c8(param_2);
      local_20 = (ulong *******)local_40;
      local_10 = (ulong *******)CONCAT62(local_10._2_6_,0x105);
      uVar29 = FUN_00ed403c(0x19,uVar29,uVar30,&local_20,0);
      pppppppuVar25 = (ulong *******)FUN_00c73eac(param_1,uVar29,param_2);
      auVar4 = local_40;
      goto LAB_00c9e3d0;
    }
    uVar18 = (uint)param_3[1];
    if (uVar18 < 0x41) {
      if (*param_3 == 1L << ((ulong)(uVar18 - 1) & 0x3f)) goto LAB_00c9fa64;
    }
    else {
      uVar18 = uVar18 - 1;
      if (((1L << (ulong)(uVar18 & 0x3f) & *(ulong *)(*param_3 + (ulong)(uVar18 >> 6) * 8)) != 0) &&
         (uVar22 = FUN_00fda110(param_3), uVar18 == uVar22)) {
LAB_00c9fa64:
        pppppppuVar25 = (ulong *******)FUN_007a21f8(param_2,0);
        auVar4._8_8_ = local_40._8_8_;
        auVar4._0_8_ = local_40._0_8_;
        goto LAB_00c9e3d0;
      }
    }
    uVar29 = FUN_007a21f8(param_2,1);
    local_20 = (ulong *******)&local_a0;
    cVar16 = FUN_00c15e98(&local_20,uVar29);
    if (cVar16 == '\0') break;
    uVar18 = FUN_00c57e74(local_a0);
    FUN_007c45bc(local_90,param_3,uVar18);
    uVar22 = FUN_007c48c8(param_3);
    if (uVar22 <= uVar18) {
      uVar24 = 1L << (local_90._8_4_ - 1 & 0x3f);
      if ((uint)local_90._8_4_ < 0x41) {
        local_90._0_8_ = local_90._0_8_ | uVar24;
      }
      else {
        uVar22 = local_90._8_4_ - 1 >> 6;
        *(ulong *******)(local_90._0_8_ + (ulong)uVar22 * 8) =
             (ulong ******)((ulong)*(ulong *******)(local_90._0_8_ + (ulong)uVar22 * 8) | uVar24);
      }
    }
    if ((*(byte *)((long)param_2 + 0x11) >> 1 & 1) != 0) {
      FUN_007c4868(local_90,0,uVar18);
    }
    cVar16 = FUN_00ca1c04(param_1,param_2,0,local_90,param_4,param_5 + 1);
    if (cVar16 == '\0') {
      iVar21 = (uVar20 - 1) - uVar18;
      uVar29 = FUN_007a21f8(param_2,0);
      iVar19 = FUN_00e54e28(uVar29,*(undefined8 *)(param_1 + 0x40),param_5 + 1,
                            *(undefined8 *)(param_1 + 0x28),param_6,*(undefined8 *)(param_1 + 0x38),
                            1);
      uVar22 = (uVar18 - 1) + iVar19;
      if (uVar20 < uVar22) {
        uVar22 = uVar20;
      }
      FUN_007c41e4(local_40,uVar20,uVar22);
      FUN_007c4588(param_4,uVar18);
      FUN_007c4588(puVar1,uVar18);
      cVar16 = FUN_007c4658(param_4,iVar21);
      if ((cVar16 == '\0') && (cVar16 = FUN_007c47ac(param_3,local_40), cVar16 != '\0')) {
        cVar16 = FUN_007c4658(puVar1,iVar21);
        if (cVar16 != '\0') {
          if ((uint)param_4[3] < 0x41) {
            param_4[2] = local_40._0_8_ | param_4[2];
          }
          else {
            FUN_00fd9360(puVar1,local_40);
          }
        }
        if ((0x40 < (uint)local_40._8_4_) && ((ulong *******)local_40._0_8_ != (ulong *******)0x0))
        {
          operator_delete__((void *)local_40._0_8_);
        }
        if (0x40 < (uint)local_90._8_4_) {
LAB_00c9e998:
          if ((ulong *******)local_90._0_8_ != (ulong *******)0x0) {
            operator_delete__((void *)local_90._0_8_);
          }
        }
        break;
      }
      uVar29 = FUN_007a21f8(param_2,0);
      uVar30 = FUN_007a21f8(param_2,1);
      local_10 = (ulong *******)CONCAT62(local_10._2_6_,0x101);
      uVar29 = FUN_00ed403c(0x19,uVar29,uVar30,&local_20,0);
      uVar23 = FUN_00ecdf60(param_2);
      FUN_00ecdec8(uVar29,uVar23);
      param_2 = (ulong *******)FUN_00c73eac(param_1,uVar29,param_2);
      if ((0x40 < (uint)local_40._8_4_) && ((ulong *******)local_40._0_8_ != (ulong *******)0x0)) {
        operator_delete__((void *)local_40._0_8_);
      }
    }
LAB_00c9e6b4:
    auVar12._8_8_ = local_90._8_8_;
    auVar12._0_8_ = local_90._0_8_;
    auVar11._8_8_ = local_90._8_8_;
    auVar11._0_8_ = local_90._0_8_;
    auVar7._8_8_ = local_40._8_8_;
    auVar7._0_8_ = local_40._0_8_;
    auVar4._8_8_ = local_40._8_8_;
    auVar4._0_8_ = local_40._0_8_;
    bVar15 = 0x40 < (uint)local_90._8_4_;
    pppppppuVar25 = param_2;
    local_90 = auVar11;
    if (bVar15) {
      auVar4 = auVar7;
      local_90 = auVar12;
      if ((ulong *******)local_90._0_8_ != (ulong *******)0x0) {
        operator_delete__((void *)local_90._0_8_);
        auVar4._8_8_ = local_40._8_8_;
        auVar4._0_8_ = local_40._0_8_;
      }
    }
    goto LAB_00c9e3d0;
  case '3':
    cVar16 = FUN_00ca1c04(param_1,param_2,1,param_3,&local_60,param_5 + 1);
    if (cVar16 == '\0') {
      local_90._8_4_ = local_58;
      if (local_58 < 0x41) {
        local_90._0_8_ = local_60;
      }
      else {
        FUN_00fd8bd8(local_90,&local_60);
      }
      local_e8 = local_90;
      FUN_007c4ae8(local_40,local_e8);
      FUN_007c4be0(&local_20,param_3,local_40);
      cVar16 = FUN_00ca1c04(param_1,param_2,0,&local_20,&local_80,param_5 + 1);
      if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
        operator_delete__(local_20);
      }
      if ((0x40 < (uint)local_40._8_4_) && ((ulong *******)local_40._0_8_ != (ulong *******)0x0)) {
        operator_delete__((void *)local_40._0_8_);
      }
      if ((0x40 < (uint)local_90._8_4_) && ((ulong *******)local_90._0_8_ != (ulong *******)0x0)) {
        operator_delete__((void *)local_90._0_8_);
      }
      if (cVar16 == '\0') {
        local_18 = (undefined1 *)CONCAT44(local_18._4_4_,local_58);
        if (local_58 < 0x41) {
          local_20 = local_60;
        }
        else {
          FUN_00fd8bd8(&local_20,&local_60);
        }
        FUN_008471a4(&local_b0,&local_20,&local_80);
        if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
          operator_delete__(local_20);
        }
        local_18 = (undefined1 *)CONCAT44(local_18._4_4_,local_48);
        if (local_48 < 0x41) {
          local_20 = local_50;
        }
        else {
          FUN_00fd8bd8(&local_20,&local_50);
        }
        FUN_007c4b68(&local_a0,&local_20,&local_70);
        if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
          operator_delete__(local_20);
        }
        local_40._8_4_ = local_a8;
        if (local_a8 < 0x41) {
          local_40._0_8_ = local_b0;
        }
        else {
          FUN_00fd8bd8(local_40,&local_b0);
        }
        FUN_008471a4(&local_20,local_40,&local_a0);
        cVar16 = FUN_0084707c(param_3,&local_20);
        if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
          operator_delete__(local_20);
        }
        if ((0x40 < (uint)local_40._8_4_) && ((ulong *******)local_40._0_8_ != (ulong *******)0x0))
        {
          operator_delete__((void *)local_40._0_8_);
        }
        if (cVar16 == '\0') {
          local_40._8_4_ = local_78;
          if (local_78 < 0x41) {
            local_40._0_8_ = local_80;
          }
          else {
            FUN_00fd8bd8(local_40,&local_80);
          }
          FUN_008471a4(&local_20,local_40,&local_50);
          cVar16 = FUN_0084707c(param_3,&local_20);
          if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
            operator_delete__(local_20);
          }
          if ((0x40 < (uint)local_40._8_4_) && ((ulong *******)local_40._0_8_ != (ulong *******)0x0)
             ) {
            operator_delete__((void *)local_40._0_8_);
          }
          if (cVar16 == '\0') {
            local_40._8_4_ = local_58;
            if (local_58 < 0x41) {
              local_40._0_8_ = local_60;
            }
            else {
              FUN_00fd8bd8(local_40,&local_60);
            }
            FUN_008471a4(&local_20,local_40,&local_70);
            cVar16 = FUN_0084707c(param_3,&local_20);
            if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
              operator_delete__(local_20);
            }
            if ((0x40 < (uint)local_40._8_4_) &&
               ((ulong *******)local_40._0_8_ != (ulong *******)0x0)) {
              operator_delete__((void *)local_40._0_8_);
            }
            if (cVar16 == '\0') {
              local_90._8_4_ = local_78;
              if (local_78 < 0x41) {
                local_90._0_8_ = local_80;
              }
              else {
                FUN_00fd8bd8(local_e8,&local_80);
              }
              FUN_007c4ae8(local_40,local_e8);
              FUN_007c4be0(&local_20,param_3,local_40);
              cVar16 = FUN_00c98214(param_2,1,&local_20);
              if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
                operator_delete__(local_20);
              }
              if ((0x40 < (uint)local_40._8_4_) &&
                 ((ulong *******)local_40._0_8_ != (ulong *******)0x0)) {
                operator_delete__((void *)local_40._0_8_);
              }
              if ((0x40 < (uint)local_90._8_4_) &&
                 ((ulong *******)local_90._0_8_ != (ulong *******)0x0)) {
                operator_delete__((void *)local_90._0_8_);
              }
              if (cVar16 == '\0') {
                FUN_007c43d0(param_4,&local_b0);
                FUN_007c43d0(puVar1,&local_a0);
                goto joined_r0x00ca08b4;
              }
            }
            else {
              param_2 = (ulong *******)FUN_007a21f8(param_2,1);
            }
          }
          else {
            param_2 = (ulong *******)FUN_007a21f8(param_2,0);
          }
        }
        else {
          param_2 = (ulong *******)FUN_00e9a98c(ppppppuVar37,&local_a0);
        }
        auVar3._8_8_ = local_90._8_8_;
        auVar3._0_8_ = local_90._0_8_;
        if ((0x40 < local_98) && (local_90 = auVar3, local_a0 != (ulong *******)0x0)) {
          operator_delete__(local_a0);
        }
        goto LAB_00c9f290;
      }
    }
    goto LAB_00c9e628;
  case '4':
    cVar16 = FUN_00ca1c04(param_1,param_2,1,param_3,&local_60,param_5 + 1);
    if (cVar16 == '\0') {
      local_90._8_4_ = local_48;
      if (local_48 < 0x41) {
        local_90._0_8_ = local_50;
      }
      else {
        FUN_00fd8bd8(local_90,&local_50);
      }
      local_e8 = local_90;
      FUN_007c4ae8(local_40,local_e8);
      FUN_007c4be0(&local_20,param_3,local_40);
      cVar16 = FUN_00ca1c04(param_1,param_2,0,&local_20,&local_80,param_5 + 1);
      if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
        operator_delete__(local_20);
      }
      if ((0x40 < (uint)local_40._8_4_) && ((ulong *******)local_40._0_8_ != (ulong *******)0x0)) {
        operator_delete__((void *)local_40._0_8_);
      }
      if ((0x40 < (uint)local_90._8_4_) && ((ulong *******)local_90._0_8_ != (ulong *******)0x0)) {
        operator_delete__((void *)local_90._0_8_);
      }
      if (cVar16 == '\0') {
        local_18 = (undefined1 *)CONCAT44(local_18._4_4_,local_58);
        if (local_58 < 0x41) {
          local_20 = local_60;
        }
        else {
          FUN_00fd8bd8(&local_20,&local_60);
        }
        FUN_007c4b68(&local_a0,&local_20,&local_80);
        if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
          operator_delete__(local_20);
        }
        local_18 = (undefined1 *)CONCAT44(local_18._4_4_,local_48);
        if (local_48 < 0x41) {
          local_20 = local_50;
        }
        else {
          FUN_00fd8bd8(&local_20,&local_50);
        }
        FUN_008471a4(local_e8,&local_20,&local_70);
        if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
          operator_delete__(local_20);
        }
        local_40._8_4_ = local_98;
        if (local_98 < 0x41) {
          local_40._0_8_ = local_a0;
        }
        else {
          FUN_00fd8bd8(local_40,&local_a0);
        }
        FUN_008471a4(&local_20,local_40,local_e8);
        cVar16 = FUN_0084707c(param_3,&local_20);
        if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
          operator_delete__(local_20);
        }
        if ((0x40 < (uint)local_40._8_4_) && ((ulong *******)local_40._0_8_ != (ulong *******)0x0))
        {
          operator_delete__((void *)local_40._0_8_);
        }
        if (cVar16 == '\0') {
          local_40._8_4_ = local_68;
          if (local_68 < 0x41) {
            local_40._0_8_ = local_70;
          }
          else {
            FUN_00fd8bd8(local_40,&local_70);
          }
          FUN_008471a4(&local_20,local_40,&local_60);
          cVar16 = FUN_0084707c(param_3,&local_20);
          if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
            operator_delete__(local_20);
          }
          if ((0x40 < (uint)local_40._8_4_) && ((ulong *******)local_40._0_8_ != (ulong *******)0x0)
             ) {
            operator_delete__((void *)local_40._0_8_);
          }
          if (cVar16 == '\0') {
            local_40._8_4_ = local_48;
            if (local_48 < 0x41) {
              local_40._0_8_ = local_50;
            }
            else {
              FUN_00fd8bd8(local_40,&local_50);
            }
            FUN_008471a4(&local_20,local_40,&local_80);
            cVar16 = FUN_0084707c(param_3,&local_20);
            if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
              operator_delete__(local_20);
            }
            if ((0x40 < (uint)local_40._8_4_) &&
               ((ulong *******)local_40._0_8_ != (ulong *******)0x0)) {
              operator_delete__((void *)local_40._0_8_);
            }
            if (cVar16 == '\0') {
              cVar16 = FUN_00c98214(param_2,1,param_3);
              if (cVar16 == '\0') {
                FUN_007c43d0(param_4,&local_a0);
                FUN_007c43d0(puVar1,local_e8);
                if ((0x40 < (uint)local_90._8_4_) &&
                   ((ulong *******)local_90._0_8_ != (ulong *******)0x0)) {
                  operator_delete__((void *)local_90._0_8_);
                }
                if ((0x40 < local_98) && (local_a0 != (ulong *******)0x0)) {
                  operator_delete__(local_a0);
                }
                break;
              }
            }
            else {
              param_2 = (ulong *******)FUN_007a21f8(param_2,1);
            }
          }
          else {
            param_2 = (ulong *******)FUN_007a21f8(param_2,0);
          }
        }
        else {
          param_2 = (ulong *******)FUN_00e9a98c(ppppppuVar37,local_e8);
        }
        if ((0x40 < (uint)local_90._8_4_) && ((ulong *******)local_90._0_8_ != (ulong *******)0x0))
        {
          operator_delete__((void *)local_90._0_8_);
        }
        auVar10._8_8_ = local_90._8_8_;
        auVar10._0_8_ = local_90._0_8_;
        auVar6._8_8_ = local_40._8_8_;
        auVar6._0_8_ = local_40._0_8_;
        auVar4._8_8_ = local_40._8_8_;
        auVar4._0_8_ = local_40._0_8_;
        pppppppuVar25 = param_2;
        if (0x40 < local_98) {
          auVar4 = auVar6;
          local_90 = auVar10;
          if (local_a0 != (ulong *******)0x0) {
            operator_delete__(local_a0);
            auVar4._8_8_ = local_40._8_8_;
            auVar4._0_8_ = local_40._0_8_;
          }
        }
        goto LAB_00c9e3d0;
      }
    }
    goto LAB_00c9e628;
  case '5':
    cVar16 = FUN_00ca1c04(param_1,param_2,1,param_3,&local_60,param_5 + 1);
    if (cVar16 == '\0') {
      cVar16 = FUN_00ca1c04(param_1,param_2,0,param_3,&local_80,param_5 + 1);
      if (cVar16 == '\0') {
        local_98 = local_58;
        if (local_58 < 0x41) {
          local_a0 = local_60;
        }
        else {
          FUN_00fd8bd8(&local_a0,&local_60);
        }
        local_e0 = (ulong *******)&local_a0;
        FUN_007c4b68(local_90,local_e0,&local_80);
        local_40._8_4_ = local_48;
        if (local_48 < 0x41) {
          local_40._0_8_ = local_50;
        }
        else {
          FUN_00fd8bd8(local_40,&local_50);
        }
        FUN_007c4b68(&local_20,local_40,&local_70);
        FUN_007c4c5c(&local_c0,local_90,&local_20);
        if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
          operator_delete__(local_20);
        }
        if ((0x40 < (uint)local_40._8_4_) && ((ulong *******)local_40._0_8_ != (ulong *******)0x0))
        {
          operator_delete__((void *)local_40._0_8_);
        }
        if ((0x40 < (uint)local_90._8_4_) && ((ulong *******)local_90._0_8_ != (ulong *******)0x0))
        {
          operator_delete__((void *)local_90._0_8_);
        }
        if ((0x40 < local_98) && (local_a0 != (ulong *******)0x0)) {
          operator_delete__(local_a0);
        }
        local_98 = local_58;
        if (local_58 < 0x41) {
          local_a0 = local_60;
        }
        else {
          FUN_00fd8bd8(local_e0,&local_60);
        }
        FUN_007c4b68(local_90,local_e0,&local_70);
        local_40._8_4_ = local_48;
        if (local_48 < 0x41) {
          local_40._0_8_ = local_50;
        }
        else {
          FUN_00fd8bd8(local_40,&local_50);
        }
        FUN_007c4b68(&local_20,local_40,&local_80);
        FUN_007c4c5c(&local_b0,local_90,&local_20);
        if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
          operator_delete__(local_20);
        }
        if ((0x40 < (uint)local_40._8_4_) && ((ulong *******)local_40._0_8_ != (ulong *******)0x0))
        {
          operator_delete__((void *)local_40._0_8_);
        }
        if ((0x40 < (uint)local_90._8_4_) && ((ulong *******)local_90._0_8_ != (ulong *******)0x0))
        {
          operator_delete__((void *)local_90._0_8_);
        }
        if ((0x40 < local_98) && (local_a0 != (ulong *******)0x0)) {
          operator_delete__(local_a0);
        }
        local_40._8_4_ = local_b8;
        if (local_b8 < 0x41) {
          local_40._0_8_ = local_c0;
        }
        else {
          FUN_00fd8bd8(local_40,&local_c0);
        }
        FUN_008471a4(&local_20,local_40,&local_b0);
        cVar16 = FUN_0084707c(param_3,&local_20);
        if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
          operator_delete__(local_20);
        }
        if ((0x40 < (uint)local_40._8_4_) && ((ulong *******)local_40._0_8_ != (ulong *******)0x0))
        {
          operator_delete__((void *)local_40._0_8_);
        }
        if (cVar16 == '\0') {
          cVar16 = FUN_0084707c(param_3,&local_60);
          if (cVar16 == '\0') {
            cVar16 = FUN_0084707c(param_3,&local_80);
            if (cVar16 == '\0') {
              local_40._8_4_ = local_58;
              if (local_58 < 0x41) {
                local_40._0_8_ = local_60;
              }
              else {
                FUN_00fd8bd8(local_40,&local_60);
              }
              FUN_008471a4(&local_20,local_40,&local_80);
              cVar16 = FUN_0084707c(param_3,&local_20);
              if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
                operator_delete__(local_20);
              }
              if ((0x40 < (uint)local_40._8_4_) &&
                 ((ulong *******)local_40._0_8_ != (ulong *******)0x0)) {
                operator_delete__((void *)local_40._0_8_);
              }
              if (cVar16 == '\0') {
                local_40._8_4_ = local_58;
                if (local_58 < 0x41) {
                  local_40._0_8_ = local_60;
                }
                else {
                  FUN_00fd8bd8(local_40,&local_60);
                }
                FUN_008471a4(&local_20,local_40,&local_50);
                cVar17 = FUN_0084707c(param_3,&local_20);
                cVar16 = '\0';
                if (cVar17 != '\0') {
                  cVar16 = FUN_0084707c(&local_50,&local_70);
                }
                if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
                  operator_delete__(local_20);
                }
                if ((0x40 < (uint)local_40._8_4_) &&
                   ((ulong *******)local_40._0_8_ != (ulong *******)0x0)) {
                  operator_delete__((void *)local_40._0_8_);
                }
                if (cVar16 == '\0') {
                  cVar16 = FUN_00c98214(param_2,1,param_3);
                  if (cVar16 == '\0') {
                    lVar35 = FUN_007a21f8(param_2,0);
                    if ((((0x17 < *(byte *)(lVar35 + 0x10)) && (*(byte *)(lVar35 + 0x10) == 0x33))
                        && (*(long *)(lVar35 + 8) != 0)) &&
                       (((*(long *)(*(long *)(lVar35 + 8) + 8) == 0 &&
                         (lVar33 = FUN_007a21f8(param_2,1), *(char *)(lVar33 + 0x10) == '\r')) &&
                        (lVar33 = FUN_007a21f8(lVar35,1), *(char *)(lVar33 + 0x10) == '\r')))) {
                      local_90._8_4_ = local_68;
                      if (local_68 < 0x41) {
                        local_90._0_8_ = local_70;
                      }
                      else {
                        FUN_00fd8bd8(local_90,&local_70);
                      }
                      FUN_007c4b68(local_40,local_90,&local_50);
                      FUN_007c4b68(&local_20,local_40,param_3);
                      uVar20 = (uint)local_18;
                      if ((uint)local_18 < 0x41) {
                        bVar15 = local_20 != (ulong *******)0x0;
                      }
                      else {
                        iVar21 = FUN_00fd9f6c(&local_20);
                        if (uVar20 - iVar21 < 0x41) {
                          bVar15 = *local_20 != (ulong ******)0x0;
                        }
                        else {
                          bVar15 = true;
                        }
                        if (local_20 != (ulong *******)0x0) {
                          operator_delete__(local_20);
                        }
                      }
                      if ((0x40 < (uint)local_40._8_4_) &&
                         ((ulong *******)local_40._0_8_ != (ulong *******)0x0)) {
                        operator_delete__((void *)local_40._0_8_);
                      }
                      if ((0x40 < (uint)local_90._8_4_) &&
                         ((ulong *******)local_90._0_8_ != (ulong *******)0x0)) {
                        operator_delete__((void *)local_90._0_8_);
                      }
                      if (bVar15) {
                        lVar35 = FUN_007a21f8(lVar35,1);
                        lVar33 = FUN_007a21f8(param_2,1);
                        local_90._8_4_ = local_68;
                        if (local_68 < 0x41) {
                          local_90._0_8_ = local_70;
                        }
                        else {
                          FUN_00fd8bd8(local_90,&local_70);
                        }
                        FUN_007c4b68(local_40,local_90,&local_50);
                        FUN_007c4b68(&local_20,local_40,param_3);
                        FUN_007c4ae8(local_e0,&local_20);
                        if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
                          operator_delete__(local_20);
                        }
                        if ((0x40 < (uint)local_40._8_4_) &&
                           ((ulong *******)local_40._0_8_ != (ulong *******)0x0)) {
                          operator_delete__((void *)local_40._0_8_);
                        }
                        if ((0x40 < (uint)local_90._8_4_) &&
                           ((ulong *******)local_90._0_8_ != (ulong *******)0x0)) {
                          operator_delete__((void *)local_90._0_8_);
                        }
                        local_40._8_4_ = local_98;
                        ppppppuVar37 = *param_2;
                        if (local_98 < 0x41) {
                          local_40._0_8_ = local_a0;
                        }
                        else {
                          FUN_00fd8bd8(local_40,local_e0);
                        }
                        FUN_007c4b68(&local_20,local_40,lVar35 + 0x18);
                        uVar29 = FUN_00e9919c(ppppppuVar37,&local_20);
                        if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
                          operator_delete__(local_20);
                        }
                        if ((0x40 < (uint)local_40._8_4_) &&
                           ((ulong *******)local_40._0_8_ != (ulong *******)0x0)) {
                          operator_delete__((void *)local_40._0_8_);
                        }
                        uVar30 = FUN_007a21f8(param_2,0);
                        local_10 = (ulong *******)CONCAT62(local_10._2_6_,0x101);
                        uVar29 = FUN_00ed403c(0x1b,uVar30,uVar29,&local_20,0);
                        FUN_00c73eac(param_1,uVar29,param_2);
                        ppppppuVar37 = *param_2;
                        local_40._8_4_ = local_98;
                        if (local_98 < 0x41) {
                          local_40._0_8_ = local_a0;
                        }
                        else {
                          FUN_00fd8bd8(local_40,local_e0);
                        }
                        FUN_007c4b68(&local_20,local_40,lVar33 + 0x18);
                        uVar30 = FUN_00e9919c(ppppppuVar37,&local_20);
                        if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
                          operator_delete__(local_20);
                        }
                        if ((0x40 < (uint)local_40._8_4_) &&
                           ((ulong *******)local_40._0_8_ != (ulong *******)0x0)) {
                          operator_delete__((void *)local_40._0_8_);
                        }
                        local_10 = (ulong *******)CONCAT62(local_10._2_6_,0x101);
                        uVar29 = FUN_00ed403c(0x1d,uVar29,uVar30,&local_20,0);
                        param_2 = (ulong *******)FUN_00c73eac(param_1,uVar29,param_2);
                        auVar13._8_8_ = local_40._8_8_;
                        auVar13._0_8_ = local_40._0_8_;
                        if ((0x40 < local_98) &&
                           (local_40 = auVar13, local_a0 != (ulong *******)0x0)) {
                          operator_delete__(local_a0);
                        }
                        goto LAB_00c9ef38;
                      }
                    }
                    FUN_007c43d0(param_4,&local_c0);
                    FUN_007c43d0(puVar1,&local_b0);
                    if ((0x40 < local_a8) && (local_b0 != (ulong *******)0x0)) {
                      operator_delete__(local_b0);
                    }
                    if ((0x40 < local_b8) && (local_c0 != (ulong *******)0x0)) {
                      operator_delete__(local_c0);
                    }
                    break;
                  }
                  goto LAB_00c9ef38;
                }
                local_90._8_4_ = local_48;
                if (local_48 < 0x41) {
                  local_90._0_8_ = local_50;
                }
                else {
                  FUN_00fd8bd8(local_90,&local_50);
                }
                FUN_007c4ae8(local_40,local_90);
                FUN_007c4b68(&local_20,local_40,param_3);
                uVar29 = FUN_00e9a98c(ppppppuVar37,&local_20);
                if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
                  operator_delete__(local_20);
                }
                if ((0x40 < (uint)local_40._8_4_) &&
                   ((ulong *******)local_40._0_8_ != (ulong *******)0x0)) {
                  operator_delete__((void *)local_40._0_8_);
                }
                if ((0x40 < (uint)local_90._8_4_) &&
                   ((ulong *******)local_90._0_8_ != (ulong *******)0x0)) {
                  operator_delete__((void *)local_90._0_8_);
                }
                uVar30 = FUN_007a21f8(param_2,0);
                uVar31 = 0x1b;
                local_10 = (ulong *******)CONCAT62(local_10._2_6_,0x101);
              }
              else {
                uVar30 = FUN_007a21f8(param_2,0);
                uVar29 = FUN_007a21f8(param_2,1);
                local_40 = FUN_00f0c9c8(param_2);
                local_10 = (ulong *******)CONCAT62(local_10._2_6_,0x100);
                uVar31 = 0x1c;
                local_10 = (ulong *******)CONCAT71(local_10._1_7_,5);
                local_20 = (ulong *******)local_40;
              }
              uVar29 = FUN_00ed403c(uVar31,uVar30,uVar29,&local_20,0);
              param_2 = (ulong *******)FUN_00c73eac(param_1,uVar29,param_2);
            }
            else {
              param_2 = (ulong *******)FUN_007a21f8(param_2,1);
            }
          }
          else {
            param_2 = (ulong *******)FUN_007a21f8(param_2,0);
          }
        }
        else {
          param_2 = (ulong *******)FUN_00e9a98c(ppppppuVar37,&local_b0);
        }
LAB_00c9ef38:
        if ((0x40 < local_a8) && (local_b0 != (ulong *******)0x0)) {
          operator_delete__(local_b0);
        }
        auVar9._8_8_ = local_90._8_8_;
        auVar9._0_8_ = local_90._0_8_;
        pppppppuVar25 = param_2;
        auVar4 = local_40;
        if ((0x40 < local_b8) && (local_90 = auVar9, local_c0 != (ulong *******)0x0)) {
          operator_delete__(local_c0);
          auVar4 = local_40;
        }
        goto LAB_00c9e3d0;
      }
    }
LAB_00c9e628:
    auVar4._8_8_ = local_40._8_8_;
    auVar4._0_8_ = local_40._0_8_;
    pppppppuVar25 = param_2;
    goto LAB_00c9e3d0;
  case '=':
  case '>':
    puVar26 = (undefined8 *)FUN_007a21f8(param_2,0);
    uVar18 = FUN_00f04d88(*puVar26);
    FUN_00fda678(&local_b0,param_3,uVar18);
    local_40._8_4_ = uVar18;
    local_28 = uVar18;
    if (uVar18 < 0x41) {
      local_40._0_8_ = (ulong *******)0x0;
      local_30 = (ulong *******)0x0;
    }
    else {
      FUN_00fd8a88(local_40,0,0);
      FUN_00fd8a88(&local_30,0,0);
    }
    cVar16 = FUN_00ca1c04(param_1,param_2,0,&local_b0,local_40,param_5 + 1);
    if (cVar16 != '\0') {
      FUN_007a2304(local_40);
      if (0x40 < local_a8) {
LAB_00c9f008:
        if (local_b0 != (ulong *******)0x0) {
          operator_delete__(local_b0);
          goto LAB_00c9ebec;
        }
      }
      goto LAB_00c9e628;
    }
    FUN_00fda678(local_90,local_40,uVar20);
    FUN_00fda678(&local_a0,&local_30,uVar20);
    local_18 = (undefined1 *)CONCAT44(local_18._4_4_,local_90._8_4_);
    local_20 = (ulong *******)local_90._0_8_;
    local_8 = local_98;
    local_10 = local_a0;
    FUN_007c43d0(param_4,&local_20);
    FUN_007c43d0(puVar1,&local_10);
    FUN_007a2304(&local_20);
    if (uVar18 < uVar20) {
      FUN_007c4868(param_4,uVar18,(int)param_4[1]);
    }
LAB_00c9f460:
    local_f0 = local_40;
    FUN_007a2304(local_f0);
    if (0x40 < local_a8) {
LAB_00c9f474:
      if (local_b0 != (ulong *******)0x0) {
        operator_delete__(local_b0);
      }
    }
    break;
  case '?':
    puVar26 = (undefined8 *)FUN_007a21f8(param_2,0);
    uVar18 = FUN_00f04d88(*puVar26);
    FUN_00fda330(&local_b0,param_3,uVar18);
    iVar21 = FUN_007c48c8(param_3);
    if (uVar18 < (uint)((int)param_3[1] - iVar21)) {
      uVar24 = 1L << (uVar18 - 1 & 0x3f);
      if (local_a8 < 0x41) {
        local_b0 = (ulong *******)((ulong)local_b0 | uVar24);
      }
      else {
        uVar22 = uVar18 - 1 >> 6;
        local_b0[uVar22] = (ulong ******)((ulong)local_b0[uVar22] | uVar24);
      }
    }
    local_40._8_4_ = uVar18;
    local_28 = uVar18;
    if (uVar18 < 0x41) {
      local_40._0_8_ = (ulong *******)0x0;
      local_30 = (ulong *******)0x0;
    }
    else {
      FUN_00fd8a88(local_40,0,0);
      FUN_00fd8a88(&local_30,0,0);
    }
    local_f0 = local_40;
    cVar16 = FUN_00ca1c04(param_1,param_2,0,&local_b0,local_f0,param_5 + 1);
    if (cVar16 == '\0') {
      cVar16 = FUN_007c4658(local_f0,local_40._8_4_ + -1);
      if ((cVar16 == '\0') &&
         (iVar21 = FUN_007c48c8(param_3), uVar18 < (uint)((int)param_3[1] - iVar21))) {
        FUN_00fda408(local_90,local_f0,uVar20);
        FUN_00fda408(&local_a0,&local_30,uVar20);
        local_18._0_4_ = local_90._8_4_;
        local_20 = (ulong *******)local_90._0_8_;
        local_8 = local_98;
        local_10 = local_a0;
        if ((0x40 < (uint)param_4[1]) && ((void *)*param_4 != (void *)0x0)) {
          operator_delete__((void *)*param_4);
        }
        *param_4 = (ulong)local_20;
        *(uint *)(param_4 + 1) = (uint)local_18;
        local_18 = (undefined1 *)((ulong)local_18._4_4_ << 0x20);
        if (((uint)param_4[3] < 0x41) || ((void *)param_4[2] == (void *)0x0)) {
          param_4[2] = (ulong)local_10;
          *(uint *)(param_4 + 3) = local_8;
        }
        else {
          operator_delete__((void *)param_4[2]);
          param_4[2] = (ulong)local_10;
          *(uint *)(param_4 + 3) = local_8;
          if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
            operator_delete__(local_20);
          }
        }
        goto LAB_00c9f460;
      }
      uVar29 = FUN_007a21f8(param_2,0);
      local_90 = FUN_00f0c9c8(param_2);
      local_20 = (ulong *******)local_90;
      local_10 = (ulong *******)CONCAT62(local_10._2_6_,0x105);
      uVar30 = FUN_00f0bbf8(0x38,1);
      FUN_00ed527c(uVar30,uVar29,ppppppuVar37,&local_20,0);
      param_2 = (ulong *******)FUN_00c73eac(param_1,uVar30,param_2);
    }
    FUN_007a2304(local_f0);
LAB_00c9f290:
    auVar4._8_8_ = local_40._8_8_;
    auVar4._0_8_ = local_40._0_8_;
    uVar18 = local_a8;
joined_r0x00c9f298:
    pppppppuVar25 = param_2;
    if (0x40 < uVar18) {
      auVar4._8_8_ = local_40._8_8_;
      auVar4._0_8_ = local_40._0_8_;
      if (local_b0 != (ulong *******)0x0) {
        operator_delete__(local_b0);
        auVar4._8_8_ = local_40._8_8_;
        auVar4._0_8_ = local_40._0_8_;
      }
    }
    goto LAB_00c9e3d0;
  case 'H':
    plVar27 = (long *)FUN_007a21f8(param_2,0);
    lVar35 = *plVar27;
    cVar16 = *(char *)(lVar35 + 8);
    cVar17 = cVar16;
    if (cVar16 == '\x10') {
      cVar17 = *(char *)(**(long **)(lVar35 + 0x10) + 8);
    }
    if (cVar17 == '\v') {
      if (*(char *)(*param_2 + 1) == '\x10') {
        if ((cVar16 == '\x10') && ((*param_2)[4] == *(ulong ******)(lVar35 + 0x20)))
        goto LAB_00c9f754;
      }
      else if (cVar16 != '\x10') {
LAB_00c9f754:
        cVar16 = FUN_00ca1c04(param_1,param_2,0,param_3,param_4,param_5 + 1);
        auVar4._8_8_ = local_40._8_8_;
        auVar4._0_8_ = local_40._0_8_;
        if (cVar16 != '\0') goto LAB_00c9e3d0;
        break;
      }
    }
    goto LAB_00c9e3cc;
  case 'O':
    if ((((*(char *)(param_2 + 2) != 'O') ||
         (ppppppuVar28 = param_2[-3], ppppppuVar28 == (ulong ******)0x0)) ||
        (*(char *)(ppppppuVar28 + 2) != '\0')) ||
       ((*(byte *)((long)ppppppuVar28 + 0x21) >> 5 & 1) == 0)) goto LAB_00c9f788;
    uVar18 = *(uint *)((long)ppppppuVar28 + 0x24);
    if (uVar18 != 0x178b) {
      if (uVar18 < 0x178c) {
        if (uVar18 < 0x6f) {
          if (uVar18 < 0x6d) {
            if (uVar18 == 6) {
              uVar18 = (uint)param_3[1];
              if (uVar18 < 0x41) {
                uVar24 = *param_3;
                if (uVar24 == 0) {
                  uVar34 = 0x40;
                  uVar22 = uVar18;
                }
                else {
                  uVar36 = (uVar24 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar24 & 0x5555555555555555) << 1;
                  uVar36 = (uVar36 & 0xcccccccccccccccc) >> 2 | (uVar36 & 0x3333333333333333) << 2;
                  uVar36 = (uVar36 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar36 & 0xf0f0f0f0f0f0f0f) << 4;
                  uVar36 = (uVar36 & 0xff00ff00ff00ff00) >> 8 | (uVar36 & 0xff00ff00ff00ff) << 8;
                  uVar36 = (uVar36 & 0xffff0000ffff0000) >> 0x10 | (uVar36 & 0xffff0000ffff) << 0x10
                  ;
                  uVar34 = (uint)LZCOUNT(uVar36 >> 0x20 | uVar36 << 0x20);
                  uVar22 = (uVar18 + (int)LZCOUNT(uVar24)) - 0x40;
                }
                if (uVar34 <= uVar18) {
                  uVar18 = uVar34;
                }
              }
              else {
                uVar22 = FUN_00fd9f6c(param_3);
                uVar18 = FUN_00fda110(param_3);
              }
              uVar18 = uVar18 & 0xfffffff8;
              if ((uVar20 - (uVar22 & 0xfffffff8)) - uVar18 == 8) {
                uVar20 = (uVar20 - 8) - uVar18;
                if (uVar18 < uVar20) {
                  ppppppuVar37 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
                  uVar29 = FUN_00e985c8(*param_2,uVar20 - uVar18,0);
                  uVar30 = 0x19;
                }
                else {
                  ppppppuVar37 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
                  uVar29 = FUN_00e985c8(*param_2,uVar18 - uVar20,0);
                  uVar30 = 0x18;
                }
                local_10 = (ulong *******)CONCAT62(local_10._2_6_,0x101);
                uVar29 = FUN_00ed403c(uVar30,ppppppuVar37,uVar29,&local_20,0);
                FUN_00f11628(uVar29,param_2);
                pppppppuVar25 = (ulong *******)FUN_00c73eac(param_1,uVar29,param_2);
                auVar4._8_8_ = local_40._8_8_;
                auVar4._0_8_ = local_40._0_8_;
                goto LAB_00c9e3d0;
              }
            }
          }
          else {
            if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
              pppppppuVar32 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
            }
            else {
              pppppppuVar32 = (ulong *******)param_2[-1];
            }
            local_20 = (ulong *******)&local_c0;
            cVar16 = FUN_00c15e98(&local_20,pppppppuVar32[6]);
            if (cVar16 != '\0') {
              iVar21 = FUN_00fdb9d4(local_c0,uVar20);
              ppppppuVar28 = param_2[-3];
              if ((ppppppuVar28 == (ulong ******)0x0) || (*(char *)(ppppppuVar28 + 2) != '\0')) {
                    /* WARNING: Does not return */
                pcVar14 = (code *)SoftwareBreakpoint(1000,0xca093c);
                (*pcVar14)();
              }
              iVar19 = uVar20 - iVar21;
              if (*(int *)((long)ppppppuVar28 + 0x24) != 0x6e) {
                iVar19 = iVar21;
              }
              iVar21 = uVar20 - iVar19;
              FUN_007c44f4(&local_b0,param_3,iVar19);
              FUN_007c45bc(&local_a0,param_3,iVar21);
              cVar16 = FUN_00ca1c04(param_1,param_2,0,&local_b0,&local_80,param_5 + 1);
              if (cVar16 == '\0') {
                cVar16 = FUN_00ca1c04(param_1,param_2,1,&local_a0,&local_60,param_5 + 1);
                if (cVar16 == '\0') {
                  FUN_007c45bc(local_90,&local_80,iVar19);
                  FUN_007c44f4(local_40,&local_60,iVar21);
                  FUN_007c4c5c(&local_20,local_90,local_40);
                  FUN_007c43d0(param_4,&local_20);
                  if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
                    operator_delete__(local_20);
                  }
                  if ((0x40 < (uint)local_40._8_4_) &&
                     ((ulong *******)local_40._0_8_ != (ulong *******)0x0)) {
                    operator_delete__((void *)local_40._0_8_);
                  }
                  if ((0x40 < (uint)local_90._8_4_) &&
                     ((ulong *******)local_90._0_8_ != (ulong *******)0x0)) {
                    operator_delete__((void *)local_90._0_8_);
                  }
                  FUN_007c45bc(local_90,&local_70,iVar19);
                  FUN_007c44f4(local_40,&local_50,iVar21);
                  FUN_007c4c5c(&local_20,local_90,local_40);
                  FUN_007c43d0(puVar1,&local_20);
                  if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
                    operator_delete__(local_20);
                  }
                  if ((0x40 < (uint)local_40._8_4_) &&
                     ((ulong *******)local_40._0_8_ != (ulong *******)0x0)) {
                    operator_delete__((void *)local_40._0_8_);
                  }
                  if ((0x40 < (uint)local_90._8_4_) &&
                     ((ulong *******)local_90._0_8_ != (ulong *******)0x0)) {
                    operator_delete__((void *)local_90._0_8_);
                  }
                  if ((0x40 < local_98) && (local_a0 != (ulong *******)0x0)) {
                    operator_delete__(local_a0);
                  }
                  if ((0x40 < local_a8) && (local_b0 != (ulong *******)0x0)) {
                    operator_delete__(local_b0);
                  }
                  goto LAB_00c9f788;
                }
              }
              if ((0x40 < local_98) && (local_a0 != (ulong *******)0x0)) {
                operator_delete__(local_a0);
              }
              auVar4._8_8_ = local_40._8_8_;
              auVar4._0_8_ = local_40._0_8_;
              if (local_a8 < 0x41) {
                goto LAB_00c9e3d0;
              }
              goto LAB_00c9f008;
            }
          }
        }
        else if (uVar18 - 0x1748 < 2) goto LAB_00ca0328;
        goto LAB_00c9f788;
      }
      if (uVar18 != 0x1adf) {
        if (uVar18 < 0x1ae0) {
          if ((uVar18 != 0x1a53) && (uVar18 != 0x1ab7)) goto LAB_00c9f788;
        }
        else if (uVar18 != 0x1ae5) {
          if (uVar18 == 0x1b1b) {
            FUN_007c4868(param_4,0x20,(int)param_4[1]);
            auVar4._8_8_ = local_40._8_8_;
            auVar4._0_8_ = local_40._0_8_;
            pppppppuVar25 = (ulong *******)0x0;
            goto LAB_00c9e3d0;
          }
LAB_00c9f788:
          FUN_00c984d8(param_1,param_2,param_4,param_5,param_6);
          break;
        }
      }
    }
LAB_00ca0328:
    if (uVar18 == 0x1a53) {
      uVar23 = 8;
    }
    else {
      uVar23 = *(undefined4 *)
                (*param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3] + 4);
    }
    FUN_00fda678(&local_20,param_3,uVar23);
    uVar20 = (uint)local_18;
    if ((uint)local_18 < 0x41) {
      bVar15 = local_20 == (ulong *******)0x0;
    }
    else {
      uVar18 = FUN_00fd9f6c(&local_20);
      bVar15 = uVar20 == uVar18;
    }
    if (bVar15) {
      pppppppuVar25 = (ulong *******)FUN_00e98624(ppppppuVar37);
    }
    else {
      pppppppuVar25 = (ulong *******)0x0;
      FUN_007c4868(param_4,uVar23,(int)param_4[1]);
    }
    auVar8._8_8_ = local_90._8_8_;
    auVar8._0_8_ = local_90._0_8_;
    auVar5._8_8_ = local_40._8_8_;
    auVar5._0_8_ = local_40._0_8_;
    auVar4._8_8_ = local_40._8_8_;
    auVar4._0_8_ = local_40._0_8_;
    if (0x40 < (uint)local_18) {
      auVar4 = auVar5;
      local_90 = auVar8;
      if (local_20 != (ulong *******)0x0) {
        operator_delete__(local_20);
        auVar4._8_8_ = local_40._8_8_;
        auVar4._0_8_ = local_40._0_8_;
      }
    }
    goto LAB_00c9e3d0;
  case 'P':
    auVar38 = FUN_00e483b0(param_2,&local_b0,&local_a0,0,0);
    auVar4._8_8_ = local_40._8_8_;
    auVar4._0_8_ = local_40._0_8_;
    local_90._0_8_ = auVar38._0_8_;
    iVar21 = auVar38._0_4_;
    local_90._8_4_ = auVar38._8_4_;
    if (iVar21 == 4) {
      uVar20 = FUN_00847168(param_3);
      local_20 = (ulong *******)local_40;
      cVar16 = FUN_00c15e98(&local_20,local_a0);
      pppppppuVar32 = (ulong *******)local_40._0_8_;
      if (cVar16 != '\0') {
        iVar21 = FUN_007c48c8(local_40._0_8_);
LAB_00ca04f8:
        auVar4._8_8_ = local_40._8_8_;
        auVar4._0_8_ = local_40._0_8_;
        pppppppuVar25 = local_b0;
        if ((uint)(*(int *)(pppppppuVar32 + 1) - iVar21) <= uVar20) goto LAB_00c9e3d0;
      }
    }
    else {
      if (iVar21 != 2) {
        pppppppuVar25 = (ulong *******)0x0;
        if (iVar21 != 0) goto LAB_00c9e3d0;
        cVar16 = FUN_00ca1c04(param_1,param_2,2,param_3,&local_60,param_5 + 1);
        if (cVar16 == '\0') {
          cVar16 = FUN_00ca1c04(param_1,param_2,1,param_3,&local_80,param_5 + 1);
          if (((cVar16 == '\0') && (cVar16 = FUN_00c98214(param_2,1,param_3), cVar16 == '\0')) &&
             (cVar16 = FUN_00c98214(param_2,2,param_3), cVar16 == '\0')) {
            local_40._8_4_ = local_48;
            if (local_48 < 0x41) {
              local_40._0_8_ = local_50;
            }
            else {
              FUN_00fd8bd8(local_40,&local_50);
            }
            local_f0 = local_40;
            FUN_007c4b68(&local_20,local_f0,&local_70);
            FUN_007c43d0(puVar1,&local_20);
            if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
              operator_delete__(local_20);
            }
            if ((0x40 < (uint)local_40._8_4_) &&
               ((ulong *******)local_40._0_8_ != (ulong *******)0x0)) {
              operator_delete__((void *)local_40._0_8_);
            }
            local_40._8_4_ = local_58;
            if (local_58 < 0x41) {
              local_40._0_8_ = local_60;
            }
            else {
              FUN_00fd8bd8(local_f0,&local_60);
            }
            FUN_007c4b68(&local_20,local_f0,&local_80);
            FUN_007c43d0(param_4,&local_20);
            if ((0x40 < (uint)local_18) && (local_20 != (ulong *******)0x0)) {
              operator_delete__(local_20);
            }
            if ((0x40 < (uint)local_40._8_4_) &&
               ((ulong *******)local_40._0_8_ != (ulong *******)0x0)) {
              operator_delete__((void *)local_40._0_8_);
            }
            break;
          }
        }
        goto LAB_00c9e628;
      }
      uVar20 = FUN_00847168(param_3);
      local_20 = (ulong *******)local_40;
      cVar16 = FUN_00c15e98(&local_20,local_a0);
      pppppppuVar32 = (ulong *******)local_40._0_8_;
      if (cVar16 != '\0') {
        iVar21 = FUN_007c48fc(local_40._0_8_);
        goto LAB_00ca04f8;
      }
    }
    goto LAB_00c9e3cc;
  }
  uVar20 = (uint)param_4[1];
  local_40._8_4_ = uVar20;
  if (uVar20 < 0x41) {
    local_40._0_8_ = *param_4;
LAB_00c9e35c:
    local_40._0_8_ = local_40._0_8_ | param_4[2];
  }
  else {
    FUN_00fd8bd8(local_40,param_4);
    uVar20 = local_40._8_4_;
    if ((uint)local_40._8_4_ < 0x41) goto LAB_00c9e35c;
    FUN_00fd9360(local_40,puVar1);
    uVar20 = local_40._8_4_;
  }
  local_18 = (undefined1 *)CONCAT44(local_18._4_4_,uVar20);
  local_20 = (ulong *******)local_40._0_8_;
  local_40._8_8_ = local_40._8_8_ & 0xffffffff00000000;
  if ((uint)param_3[1] < 0x41) {
    cVar16 = (*param_3 & (local_40._0_8_ ^ 0xffffffffffffffff)) == 0;
  }
  else {
    cVar16 = FUN_00fda2c8(param_3,&local_20);
  }
  if ((0x40 < uVar20) && (local_20 != (ulong *******)0x0)) {
    operator_delete__(local_20);
    if ((0x40 < (uint)local_40._8_4_) && ((ulong *******)local_40._0_8_ != (ulong *******)0x0)) {
      operator_delete__((void *)local_40._0_8_);
    }
  }
  if (cVar16 == '\0') {
LAB_00c9e3cc:
    auVar4._8_8_ = local_40._8_8_;
    auVar4._0_8_ = local_40._0_8_;
    pppppppuVar25 = (ulong *******)0x0;
  }
  else {
    pppppppuVar25 = (ulong *******)FUN_00e9a98c(ppppppuVar37,puVar1);
    auVar4._8_8_ = local_40._8_8_;
    auVar4._0_8_ = local_40._0_8_;
  }
LAB_00c9e3d0:
  local_40 = auVar4;
  if ((0x40 < local_48) && (local_50 != (ulong *******)0x0)) {
    operator_delete__(local_50);
  }
  if ((0x40 < local_58) && (local_60 != (ulong *******)0x0)) {
    operator_delete__(local_60);
  }
  if ((0x40 < local_68) && (local_70 != (ulong *******)0x0)) {
    operator_delete__(local_70);
  }
  if ((0x40 < local_78) && (local_80 != (ulong *******)0x0)) {
    operator_delete__(local_80);
  }
  return pppppppuVar25;
}

