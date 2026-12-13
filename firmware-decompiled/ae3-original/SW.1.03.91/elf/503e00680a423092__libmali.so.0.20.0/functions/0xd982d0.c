// 功能：功能未能确认；可见对 operator_delete__、switchD_00e6a248::caseD_76 的调用。
// rea decompile_all
// name: FUN_00d982d0
// address: 0xd982d0
// body: available
// range: 0xd982d0-0xd99d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00d982d0(int param_1,long param_2,undefined8 *param_3,char *param_4)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  long *plVar10;
  ulong *******pppppppuVar11;
  long lVar12;
  ulong ******ppppppuVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong ******local_c0;
  ulong *******local_b8;
  ulong *******local_b0;
  uint local_a8;
  ulong *******local_a0;
  uint local_98;
  ulong *******local_90;
  uint local_88;
  void *local_80;
  uint local_78;
  void *local_70;
  uint local_68;
  ulong *******local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  ulong *******local_40;
  uint local_38;
  ulong *******local_20;
  uint local_18;
  undefined1 auStack_10 [16];
  
  puVar14 = (undefined8 *)*param_3;
  if (*(char *)(puVar14 + 1) == '\x10') {
    uVar9 = FUN_00f04f18(*puVar14);
    uVar9 = FUN_00f08c08(uVar9,*(undefined4 *)(puVar14 + 4));
  }
  else {
    uVar9 = FUN_00f04f18(*puVar14);
  }
  bVar1 = *(byte *)(param_2 + 0x10);
  if (bVar1 < 0x18) {
    if (bVar1 == 5) {
      uVar4 = (uint)*(ushort *)(param_2 + 0x12);
      goto LAB_00d983cc;
    }
  }
  else {
    uVar4 = bVar1 - 0x18;
LAB_00d983cc:
    if (uVar4 == 0x30) {
      if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
        plVar10 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        plVar10 = *(long **)(param_2 + -8);
      }
      bVar1 = *(byte *)(*plVar10 + 0x10);
      if (bVar1 < 0x18) {
        if (bVar1 != 5) goto LAB_00d9832c;
        uVar4 = (uint)*(ushort *)(*plVar10 + 0x12);
      }
      else {
        uVar4 = bVar1 - 0x18;
      }
      if ((uVar4 == 0x2a) && (lVar12 = FUN_00d96588(), lVar12 != 0)) {
        if (param_1 == 0x28) {
          cVar3 = FUN_00d969d4(param_3);
          if (cVar3 != '\0') {
            uVar9 = FUN_00e98564(uVar9);
            return uVar9;
          }
        }
        else if ((param_1 == 0x26) && (cVar3 = FUN_00802a30(&local_20,param_3), cVar3 != '\0')) {
          uVar9 = FUN_00e98500(uVar9);
          return uVar9;
        }
      }
    }
  }
LAB_00d9832c:
  local_20 = &local_c0;
  cVar3 = FUN_00c15e98(&local_20,param_3);
  if (cVar3 == '\0') {
    return 0;
  }
  FUN_00e87fd8(&local_80,param_1,local_c0);
  cVar3 = FUN_00e86c7c(&local_80);
  if (cVar3 != '\0') {
    uVar9 = FUN_00e98564(uVar9);
    goto LAB_00d98378;
  }
  cVar3 = FUN_00e86bf0(&local_80);
  if (cVar3 != '\0') {
    uVar9 = FUN_00e98500(uVar9);
    goto LAB_00d98378;
  }
  uVar4 = *(uint *)(local_c0 + 1);
  local_a8 = uVar4;
  local_98 = uVar4;
  if (uVar4 < 0x41) {
    local_b0 = (ulong *******)0x0;
    local_a0 = (ulong *******)0x0;
  }
  else {
    FUN_00fd8a88(&local_b0,0,0);
    FUN_00fd8a88(&local_a0,0,0);
  }
  uVar7 = local_a8;
  uVar8 = *(byte *)(param_2 + 0x10) - 0x24;
  if ((uVar8 & 0xff) < 0x12) {
    switch(uVar8) {
    case 0:
      local_20 = (ulong *******)&local_b8;
      cVar3 = FUN_00c15e98(&local_20,*(undefined8 *)(param_2 + -0x18));
      pppppppuVar11 = local_b8;
      if (cVar3 != '\0') {
        uVar8 = *(uint *)(local_b8 + 1);
        if (uVar8 < 0x41) {
          bVar2 = *local_b8 == (ulong ******)0x0;
        }
        else {
          uVar5 = FUN_00fd9f6c(local_b8);
          bVar2 = uVar8 == uVar5;
        }
        if ((!bVar2) && (*param_4 != '\0')) {
          if ((*(byte *)(param_2 + 0x11) >> 1 & 1) != 0) {
            FUN_007c4338(&local_b0,pppppppuVar11);
            goto LAB_00d984dc;
          }
          if ((*(byte *)(param_2 + 0x11) >> 2 & 1) == 0) break;
          cVar3 = FUN_007c4658(pppppppuVar11,uVar8 - 1);
          if (cVar3 != '\0') {
            FUN_007c3ff4(&local_20,uVar7);
            FUN_007c43d0(&local_b0,&local_20);
            if ((0x40 < local_18) && (local_20 != (ulong *******)0x0)) {
              operator_delete__(local_20);
            }
            FUN_00846fc8(&local_60,uVar7);
            FUN_00fd8f54(&local_60,local_b8);
            local_38 = local_58;
            local_40 = local_60;
            local_58 = 0;
            goto LAB_00d98c08;
          }
          FUN_007c3ff4(&local_40,uVar7);
          FUN_00fd8f54(&local_40,local_b8);
          local_18 = local_38;
          local_20 = local_40;
          local_38 = 0;
          FUN_007c43d0(&local_b0,&local_20);
          if ((0x40 < local_18) && (local_20 != (ulong *******)0x0)) {
            operator_delete__(local_20);
          }
          if ((0x40 < local_38) && (local_40 != (ulong *******)0x0)) {
            operator_delete__(local_40);
          }
          FUN_00846fc8(&local_40,uVar7);
          goto LAB_00d989c0;
        }
      }
      break;
    default:
      goto switchD_00d9871c_caseD_c1;
    case 6:
      local_20 = (ulong *******)&local_b8;
      cVar3 = FUN_00c15e98(&local_20,*(undefined8 *)(param_2 + -0x18));
      if (cVar3 != '\0') {
        uVar8 = *(uint *)(local_b8 + 1);
        if (uVar8 < 0x41) {
          bVar2 = *local_b8 == (ulong ******)0x0;
        }
        else {
          uVar5 = FUN_00fd9f6c();
          bVar2 = uVar8 == uVar5;
        }
        if (!bVar2) {
          FUN_007c3ee8(&local_60,uVar7,0xffffffffffffffff,1);
          FUN_00fdad98(&local_40,&local_60,local_b8);
LAB_00d98fd4:
          FUN_00fd902c(&local_40,1);
          pppppppuVar11 = (ulong *******)&local_a0;
          local_18 = local_38;
          goto LAB_00d98ce4;
        }
      }
      local_20 = (ulong *******)&local_b8;
      cVar3 = FUN_00c15e98(&local_20,*(undefined8 *)(param_2 + -0x30));
      if (cVar3 != '\0') {
LAB_00d989a0:
        local_38 = *(uint *)(local_b8 + 1);
        if (local_38 < 0x41) {
          local_40 = (ulong *******)*local_b8;
        }
        else {
          FUN_00fd8bd8(&local_40);
        }
LAB_00d989c0:
        FUN_0084721c(&local_20,&local_40,1);
        FUN_007c43d0(&local_a0,&local_20);
joined_r0x00d987b8:
        if ((0x40 < local_18) && (local_20 != (ulong *******)0x0)) {
          operator_delete__(local_20);
        }
joined_r0x00d98e6c:
        if ((0x40 < local_38) && (local_40 != (ulong *******)0x0)) {
          operator_delete__(local_40);
        }
      }
      break;
    case 7:
      local_20 = (ulong *******)&local_b8;
      cVar3 = FUN_00c15e98(&local_20,*(undefined8 *)(param_2 + -0x18));
      if (cVar3 == '\0') {
        local_20 = (ulong *******)&local_b8;
        cVar3 = FUN_00c15e98(&local_20,*(undefined8 *)(param_2 + -0x30));
        if (cVar3 == '\0') break;
        cVar3 = FUN_00846f50(local_b8);
        if (cVar3 != '\0') {
          FUN_007c4338(&local_b0,local_b8);
          local_38 = local_a8;
          if (local_a8 < 0x41) {
            local_40 = local_b0;
          }
          else {
            FUN_00fd8bd8(&local_40,&local_b0);
            if (0x40 < local_38) {
              FUN_00fdefb0(&local_40,1);
              goto LAB_00d98784;
            }
          }
          if (local_38 == 1) {
            local_40 = (ulong *******)0x0;
          }
          else {
            local_40 = (ulong *******)((ulong)local_40 >> 1);
          }
          goto LAB_00d98784;
        }
        FUN_007c49e4(&local_40,local_b8);
        FUN_00fd902c(&local_40,1);
        local_18 = local_38;
        local_20 = local_40;
        local_38 = 0;
        FUN_007c43d0(&local_a0,&local_20);
        if ((0x40 < local_18) && (local_20 != (ulong *******)0x0)) {
          operator_delete__(local_20);
        }
        if ((0x40 < local_38) && (local_40 != (ulong *******)0x0)) {
          operator_delete__(local_40);
        }
        local_58 = local_98;
        if (local_98 < 0x41) {
          local_60 = local_a0;
LAB_00d9967c:
          local_60 = (ulong *******)
                     (0xffffffffffffffffU >> (-local_58 & 0x3f) &
                     ((ulong)local_60 ^ 0xffffffffffffffff));
        }
        else {
          FUN_00fd8bd8(&local_60,&local_a0);
          if (local_58 < 0x41) goto LAB_00d9967c;
          FUN_00fd9788(&local_60);
        }
        FUN_00fd8e14(&local_60);
        local_38 = local_58;
LAB_00d98cc4:
        local_40 = local_60;
        local_58 = 0;
        FUN_00fd902c(&local_40,1);
        pppppppuVar11 = (ulong *******)&local_b0;
        local_18 = local_38;
LAB_00d98ce4:
        local_20 = local_40;
        local_38 = 0;
        FUN_007c43d0(pppppppuVar11,&local_20);
joined_r0x00d98d00:
        if ((0x40 < local_18) && (local_20 != (ulong *******)0x0)) {
          operator_delete__(local_20);
        }
        if ((0x40 < local_38) && (local_40 != (ulong *******)0x0)) {
          operator_delete__(local_40);
        }
        if ((0x40 < local_58) && (local_60 != (ulong *******)0x0)) {
          operator_delete__(local_60);
        }
      }
      else {
        FUN_007c3ff4(&local_90,uVar7);
        FUN_00846fc8(&local_60,uVar7);
        pppppppuVar11 = local_b8;
        uVar8 = *(uint *)(local_b8 + 1);
        if (uVar8 < 0x41) {
          bVar2 = *local_b8 == (ulong ******)(0xffffffffffffffffU >> ((ulong)(0x40 - uVar8) & 0x3f))
          ;
        }
        else {
          uVar5 = FUN_00fda17c(local_b8);
          bVar2 = uVar8 == uVar5;
        }
        if (bVar2) {
          local_38 = local_88;
          if (local_88 < 0x41) {
            local_40 = local_90;
          }
          else {
            FUN_00fd8bd8(&local_40,&local_90);
          }
          FUN_0084721c(&local_20,&local_40,1);
          FUN_007c43d0(&local_b0,&local_20);
          if ((0x40 < local_18) && (local_20 != (ulong *******)0x0)) {
            operator_delete__(local_20);
          }
          if ((0x40 < local_38) && (local_40 != (ulong *******)0x0)) {
            operator_delete__(local_40);
          }
          local_38 = local_58;
          if (local_58 < 0x41) {
            local_40 = local_60;
          }
          else {
            FUN_00fd8bd8(&local_40,&local_60);
          }
          FUN_0084721c(&local_20,&local_40,1);
          FUN_007c43d0(&local_a0,&local_20);
joined_r0x00d99a3c:
          if ((0x40 < local_18) && (local_20 != (ulong *******)0x0)) {
            operator_delete__(local_20);
          }
          if ((0x40 < local_38) && (local_40 != (ulong *******)0x0)) {
            operator_delete__(local_40);
          }
        }
        else {
          uVar8 = FUN_007c48c8(pppppppuVar11);
          if (uVar8 < uVar7 - 1) {
            FUN_00fdb0d0(&local_20,&local_90,pppppppuVar11);
            FUN_007c43d0(&local_b0,&local_20);
            if ((0x40 < local_18) && (local_20 != (ulong *******)0x0)) {
              operator_delete__(local_20);
            }
            FUN_00fdb0d0(&local_20,&local_60,local_b8);
            FUN_007c43d0(&local_a0,&local_20);
            if ((0x40 < local_18) && (local_20 != (ulong *******)0x0)) {
              operator_delete__(local_20);
            }
            iVar6 = FUN_00fd9610(&local_b0,&local_a0);
            if (0 < iVar6) {
              FUN_00d9761c(&local_b0,&local_a0);
            }
            local_38 = local_98;
            if (local_98 < 0x41) {
              local_40 = local_a0;
            }
            else {
              FUN_00fd8bd8(&local_40,&local_a0);
            }
            FUN_0084721c(&local_20,&local_40,1);
            FUN_007c43d0(&local_a0,&local_20);
            goto joined_r0x00d99a3c;
          }
        }
        if ((0x40 < local_58) && (local_60 != (ulong *******)0x0)) {
          operator_delete__(local_60);
        }
        if ((0x40 < local_88) && (local_90 != (ulong *******)0x0)) {
          operator_delete__(local_90);
        }
      }
      goto LAB_00d984dc;
    case 9:
      local_20 = (ulong *******)&local_b8;
      cVar3 = FUN_00c15e98(&local_20,*(undefined8 *)(param_2 + -0x18));
      if (cVar3 != '\0') {
        if ((local_98 < 0x41) && (uVar8 = *(uint *)(local_b8 + 1), uVar8 < 0x41)) {
          local_a0 = (ulong *******)(0xffffffffffffffffU >> (-uVar8 & 0x3f) & (ulong)*local_b8);
          local_98 = uVar8;
        }
        else {
          FUN_00fd8db0(&local_a0);
        }
        goto LAB_00d984dc;
      }
      break;
    case 10:
      local_20 = (ulong *******)&local_b8;
      cVar3 = FUN_00c15e98(&local_20,*(undefined8 *)(param_2 + -0x18));
      if (cVar3 != '\0') {
        FUN_007c49e4(&local_20,local_b8);
        FUN_007c43d0(&local_a0,&local_20);
        if ((0x40 < local_18) && (local_20 != (ulong *******)0x0)) {
          operator_delete__(local_20);
        }
        local_58 = local_98;
        if (local_98 < 0x41) {
          local_60 = local_a0;
LAB_00d98c94:
          local_60 = (ulong *******)
                     (0xffffffffffffffffU >> (-local_58 & 0x3f) &
                     ((ulong)local_60 ^ 0xffffffffffffffff));
        }
        else {
          FUN_00fd8bd8(&local_60,&local_a0);
          if (local_58 < 0x41) goto LAB_00d98c94;
          FUN_00fd9788(&local_60);
        }
        FUN_00fd8e14(&local_60);
        local_38 = local_58;
        goto LAB_00d98cc4;
      }
      break;
    case 0xc:
      local_20 = (ulong *******)&local_b8;
      cVar3 = FUN_00c15e98(&local_20,*(undefined8 *)(param_2 + -0x30));
      if (cVar3 != '\0') {
        if ((*param_4 != '\0') && (cVar3 = FUN_00ecdee8(param_2), cVar3 != '\0')) {
          if ((local_a8 < 0x41) && (uVar8 = *(uint *)(local_b8 + 1), uVar8 < 0x41)) {
            local_b0 = (ulong *******)(0xffffffffffffffffU >> (-uVar8 & 0x3f) & (ulong)*local_b8);
            local_a8 = uVar8;
          }
          else {
            FUN_00fd8db0(&local_b0);
          }
          uVar15 = FUN_007c48c8(&local_b0);
          local_38 = local_a8;
          if (local_a8 < 0x41) {
            local_40 = local_b0;
          }
          else {
            FUN_00fd8bd8(&local_40,&local_b0);
            if (0x40 < local_38) {
              FUN_00fde158(&local_40,uVar15 & 0xffffffff);
              goto LAB_00d98784;
            }
          }
          if ((uint)uVar15 == local_38) {
            uVar15 = 0;
          }
          else {
            uVar15 = (long)local_40 << (uVar15 & 0x3f);
          }
          local_40 = (ulong *******)(uVar15 & 0xffffffffffffffffU >> (-local_38 & 0x3f));
          goto LAB_00d98784;
        }
        cVar3 = FUN_00ecdef4(param_2);
        pppppppuVar11 = local_b8;
        if (cVar3 != '\0') {
          cVar3 = FUN_007c4658(local_b8,*(int *)(local_b8 + 1) + -1);
          if (cVar3 == '\0') {
            iVar6 = FUN_007c48c8(pppppppuVar11);
            FUN_007c4338(&local_b0,pppppppuVar11);
            FUN_007c45bc(&local_40,local_b8,iVar6 + -1);
            goto LAB_00d989c0;
          }
          iVar6 = FUN_007c48fc(pppppppuVar11);
          FUN_007c45bc(&local_20,pppppppuVar11,iVar6 + -1);
          goto LAB_00d9897c;
        }
      }
      break;
    case 0xd:
      local_20 = (ulong *******)&local_b8;
      cVar3 = FUN_00c15e98(&local_20,*(undefined8 *)(param_2 + -0x18));
      pppppppuVar11 = local_b8;
      if (cVar3 != '\0') {
        uVar8 = *(uint *)(local_b8 + 1);
        if (uVar8 < 0x41) {
          ppppppuVar13 = *local_b8;
        }
        else {
          iVar6 = FUN_00fd9f6c(local_b8);
          if (0x40 < uVar8 - iVar6) goto LAB_00d98920;
          ppppppuVar13 = (ulong ******)**pppppppuVar11;
        }
        if (ppppppuVar13 < (ulong ******)(ulong)uVar7) {
          FUN_007c3ee8(&local_60,uVar7,0xffffffffffffffff,1);
          local_38 = local_58;
          if (local_58 < 0x41) {
            local_40 = local_60;
          }
          else {
            FUN_00fd8bd8(&local_40,&local_60);
          }
          FUN_00fe0938(&local_40,local_b8);
          goto LAB_00d98fd4;
        }
      }
LAB_00d98920:
      local_20 = (ulong *******)&local_b8;
      cVar3 = FUN_00c15e98(&local_20,*(undefined8 *)(param_2 + -0x30));
      pppppppuVar11 = local_b8;
      if (cVar3 != '\0') {
        uVar15 = (ulong)(uVar7 - 1);
        uVar8 = *(uint *)(local_b8 + 1);
        local_18 = uVar8;
        if (uVar8 < 0x41) {
          if ((*local_b8 != (ulong ******)0x0) &&
             (cVar3 = FUN_00d972c8(param_4,param_2), cVar3 != '\0')) {
            uVar15 = FUN_00847168(pppppppuVar11);
            uVar15 = uVar15 & 0xffffffff;
          }
          local_20 = (ulong *******)*pppppppuVar11;
        }
        else {
          uVar7 = FUN_00fd9f6c(local_b8);
          if ((uVar8 != uVar7) && (cVar3 = FUN_00d972c8(param_4,param_2), cVar3 != '\0')) {
            uVar15 = FUN_00847168(pppppppuVar11);
            uVar15 = uVar15 & 0xffffffff;
          }
          FUN_00fd8bd8(&local_20,pppppppuVar11);
        }
        if (local_18 < 0x41) {
          if (local_18 == (uint)uVar15) {
            local_20 = (ulong *******)0x0;
          }
          else {
            local_20 = (ulong *******)((ulong)local_20 >> (uVar15 & 0x3f));
          }
        }
        else {
          FUN_00fdefb0(&local_20,uVar15);
        }
LAB_00d9897c:
        FUN_007c43d0(&local_b0,&local_20);
        if ((0x40 < local_18) && (local_20 != (ulong *******)0x0)) {
          operator_delete__(local_20);
        }
        goto LAB_00d989a0;
      }
      break;
    case 0xe:
      local_20 = (ulong *******)&local_b8;
      cVar3 = FUN_00c15e98(&local_20,*(undefined8 *)(param_2 + -0x18));
      pppppppuVar11 = local_b8;
      if (cVar3 != '\0') {
        uVar8 = *(uint *)(local_b8 + 1);
        if (uVar8 < 0x41) {
          ppppppuVar13 = *local_b8;
        }
        else {
          iVar6 = FUN_00fd9f6c(local_b8);
          if (0x40 < uVar8 - iVar6) goto LAB_00d9881c;
          ppppppuVar13 = (ulong ******)**pppppppuVar11;
        }
        if (ppppppuVar13 < (ulong ******)(ulong)uVar7) {
          FUN_007c3ff4(&local_40,uVar7);
          pppppppuVar11 = local_b8;
          local_18 = local_38;
          if (local_38 < 0x41) {
            local_20 = local_40;
          }
          else {
            FUN_00fd8bd8(&local_20,&local_40);
          }
          FUN_00fda810(&local_20,pppppppuVar11);
          FUN_007c43d0(&local_b0,&local_20);
          if ((0x40 < local_18) && (local_20 != (ulong *******)0x0)) {
            operator_delete__(local_20);
          }
          if ((0x40 < local_38) && (local_40 != (ulong *******)0x0)) {
            operator_delete__(local_40);
          }
          FUN_00846fc8(&local_60,uVar7);
          local_38 = local_58;
          if (local_58 < 0x41) {
            local_40 = local_60;
          }
          else {
            FUN_00fd8bd8(&local_40,&local_60);
          }
          FUN_00fda810(&local_40,local_b8);
          goto LAB_00d98fd4;
        }
      }
LAB_00d9881c:
      local_20 = (ulong *******)&local_b8;
      cVar3 = FUN_00c15e98(&local_20,*(undefined8 *)(param_2 + -0x30));
      pppppppuVar11 = local_b8;
      if (cVar3 != '\0') {
        uVar15 = (ulong)(uVar7 - 1);
        uVar8 = *(uint *)(local_b8 + 1);
        if (uVar8 < 0x41) {
          bVar2 = *local_b8 == (ulong ******)0x0;
        }
        else {
          uVar7 = FUN_00fd9f6c(local_b8);
          bVar2 = uVar8 == uVar7;
        }
        if ((!bVar2) && (cVar3 = FUN_00d972c8(param_4,param_2), cVar3 != '\0')) {
          uVar15 = FUN_00847168(pppppppuVar11);
          uVar15 = uVar15 & 0xffffffff;
        }
        cVar3 = FUN_007c4658(pppppppuVar11,uVar8 - 1);
        if (cVar3 != '\0') {
          FUN_007c4338(&local_b0,pppppppuVar11);
          local_38 = *(uint *)(local_b8 + 1);
          if (local_38 < 0x41) {
            local_40 = (ulong *******)*local_b8;
          }
          else {
            FUN_00fd8bd8(&local_40);
            if (0x40 < local_38) {
              FUN_00fda8e4(&local_40,uVar15);
              goto LAB_00d98784;
            }
          }
          lVar12 = ((long)local_40 << ((ulong)(0x40 - local_38) & 0x3f)) >>
                   ((ulong)(0x40 - local_38) & 0x3f);
          if ((uint)uVar15 == local_38) {
            local_40 = (ulong *******)(lVar12 >> 0x3f);
          }
          else {
            local_40 = (ulong *******)(lVar12 >> (uVar15 & 0x3f));
          }
          FUN_00620e88(&local_40);
          goto LAB_00d98784;
        }
        local_18 = uVar8;
        if (uVar8 < 0x41) {
          local_20 = (ulong *******)*pppppppuVar11;
LAB_00d99588:
          lVar12 = ((long)local_20 << ((ulong)(0x40 - local_18) & 0x3f)) >>
                   ((ulong)(0x40 - local_18) & 0x3f);
          if ((uint)uVar15 == local_18) {
            local_20 = (ulong *******)(lVar12 >> 0x3f);
          }
          else {
            local_20 = (ulong *******)(lVar12 >> (uVar15 & 0x3f));
          }
          FUN_00620e88(&local_20);
        }
        else {
          FUN_00fd8bd8(&local_20,pppppppuVar11);
          if (local_18 < 0x41) goto LAB_00d99588;
          FUN_00fda8e4(&local_20,uVar15);
        }
        FUN_007c43d0(&local_b0,&local_20);
        if ((0x40 < local_18) && (local_20 != (ulong *******)0x0)) {
          operator_delete__(local_20);
        }
LAB_00d98764:
        local_38 = *(uint *)(local_b8 + 1);
        if (local_38 < 0x41) {
          local_40 = (ulong *******)*local_b8;
        }
        else {
          FUN_00fd8bd8(&local_40);
        }
LAB_00d98784:
        FUN_00fd902c(&local_40,1);
        local_18 = local_38;
        local_20 = local_40;
        local_38 = 0;
        FUN_007c43d0(&local_a0,&local_20);
        goto joined_r0x00d987b8;
      }
      break;
    case 0xf:
      local_20 = (ulong *******)&local_b8;
      cVar3 = FUN_00c15e98(&local_20,*(undefined8 *)(param_2 + -0x18));
      if (cVar3 != '\0') goto LAB_00d98764;
      break;
    case 0x10:
      local_20 = (ulong *******)&local_b8;
      cVar3 = FUN_00c15e98(&local_20,*(undefined8 *)(param_2 + -0x18));
      local_90 = local_b8;
joined_r0x00d9921c:
      if (cVar3 != '\0') {
joined_r0x00d991dc:
        if ((local_a8 < 0x41) && (uVar8 = *(uint *)(local_90 + 1), uVar8 < 0x41)) {
          local_b0 = (ulong *******)(0xffffffffffffffffU >> (-uVar8 & 0x3f) & (ulong)*local_90);
          local_a8 = uVar8;
        }
        else {
          FUN_00fd8db0(&local_b0);
        }
        goto LAB_00d984dc;
      }
    }
LAB_00d9873c:
  }
  else {
    if ((((*(byte *)(param_2 + 0x10) == 0x4f) && (lVar12 = *(long *)(param_2 + -0x18), lVar12 != 0))
        && (*(char *)(lVar12 + 0x10) == '\0')) && ((*(byte *)(lVar12 + 0x21) >> 5 & 1) != 0)) {
      switch(*(undefined4 *)(lVar12 + 0x24)) {
      case 0xc0:
        local_20 = (ulong *******)&local_90;
        cVar3 = FUN_00c15e98(&local_20,
                             *(undefined8 *)
                              (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18));
        if ((cVar3 != '\0') ||
           (local_40 = (ulong *******)&local_90,
           cVar3 = FUN_00c15e98(&local_40,
                                *(undefined8 *)
                                 (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 +
                                 0x18)), cVar3 != '\0')) {
          uVar8 = *(uint *)(local_90 + 1) - 1;
          if (*(uint *)(local_90 + 1) < 0x41) {
            ppppppuVar13 = *local_90;
          }
          else {
            ppppppuVar13 = (ulong ******)(*local_90)[uVar8 >> 6];
          }
          if (((ulong)ppppppuVar13 & 1L << (ulong)(uVar8 & 0x3f)) == 0) {
            FUN_007c3ff4(&local_40,uVar7);
            FUN_00fd8f54(&local_40,local_90);
            goto LAB_00d9929c;
          }
          FUN_007c3ff4(&local_20,uVar7);
          FUN_007c43d0(&local_b0,&local_20);
          if ((0x40 < local_18) && (local_20 != (ulong *******)0x0)) {
            operator_delete__(local_20);
          }
          FUN_00846fc8(&local_60,uVar7);
          FUN_00fd8f54(&local_60,local_90);
          local_38 = local_58;
LAB_00d98fc4:
          local_40 = local_60;
          local_58 = 0;
          goto LAB_00d98fd4;
        }
        goto LAB_00d9873c;
      case 0xcc:
        local_20 = (ulong *******)&local_90;
        cVar3 = FUN_00c15e98(&local_20,
                             *(undefined8 *)
                              (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18));
        if (cVar3 == '\0') {
          local_20 = (ulong *******)&local_90;
          cVar3 = FUN_00c15e98(&local_20,
                               *(undefined8 *)
                                (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 +
                                0x18));
          if (cVar3 == '\0') goto LAB_00d9873c;
          uVar8 = *(uint *)(local_90 + 1) - 1;
          if (*(uint *)(local_90 + 1) < 0x41) {
            ppppppuVar13 = *local_90;
          }
          else {
            ppppppuVar13 = (ulong ******)(*local_90)[uVar8 >> 6];
          }
          if (((ulong)ppppppuVar13 & 1L << (ulong)(uVar8 & 0x3f)) == 0) {
            FUN_007c3ff4(&local_20,uVar7);
            FUN_007c43d0(&local_b0,&local_20);
            if ((0x40 < local_18) && (local_20 != (ulong *******)0x0)) {
              operator_delete__(local_20);
            }
            FUN_00846fc8(&local_60,uVar7);
            FUN_00fd90d4(&local_60,local_90);
            goto LAB_00d98fb8;
          }
          FUN_007c3ff4(&local_40,uVar7);
          FUN_00fd90d4(&local_40,local_90);
        }
        else {
          uVar8 = *(uint *)(local_90 + 1) - 1;
          if (*(uint *)(local_90 + 1) < 0x41) {
            ppppppuVar13 = *local_90;
          }
          else {
            ppppppuVar13 = (ulong ******)(*local_90)[uVar8 >> 6];
          }
          if (((ulong)ppppppuVar13 & 1L << (ulong)(uVar8 & 0x3f)) != 0) {
            FUN_007c3ff4(&local_20,uVar7);
            FUN_007c43d0(&local_b0,&local_20);
            if ((0x40 < local_18) && (local_20 != (ulong *******)0x0)) {
              operator_delete__(local_20);
            }
            FUN_007c3ff4(&local_60,uVar7);
            if (local_58 < 0x41) {
              local_60 = (ulong *******)~(ulong)local_60;
              FUN_00620e88(&local_60);
            }
            else {
              FUN_00fd9788(&local_60);
            }
            FUN_00fd8e14(&local_60);
            FUN_00fd8f54(&local_60,local_90);
LAB_00d98fb8:
            local_38 = local_58;
            goto LAB_00d98fc4;
          }
          FUN_00846fc8(&local_40,uVar7);
          if (local_38 < 0x41) {
            local_40 = (ulong *******)~(ulong)local_40;
            FUN_00620e88(&local_40);
          }
          else {
            FUN_00fd9788(&local_40);
          }
          FUN_00fd8e14(&local_40);
          FUN_00fd8f54(&local_40,local_90);
        }
LAB_00d9929c:
        local_18 = local_38;
        local_20 = local_40;
        local_38 = 0;
        FUN_007c43d0(&local_b0,&local_20);
        if ((0x40 < local_18) && (local_20 != (ulong *******)0x0)) {
          operator_delete__(local_20);
        }
        if ((0x40 < local_38) && (local_40 != (ulong *******)0x0)) {
          operator_delete__(local_40);
        }
        FUN_00846fc8(&local_40,uVar7);
        goto LAB_00d98784;
      case 0xd8:
        local_20 = (ulong *******)&local_90;
        cVar3 = FUN_00c15e98(&local_20,
                             *(undefined8 *)
                              (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18));
        if (cVar3 == '\0') {
          local_40 = (ulong *******)&local_90;
          cVar3 = FUN_00c15e98(&local_40,
                               *(undefined8 *)
                                (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 +
                                0x18));
          goto joined_r0x00d9921c;
        }
        goto joined_r0x00d991dc;
      case 0xdb:
        local_20 = (ulong *******)&local_90;
        cVar3 = FUN_00c15e98(&local_20,
                             *(undefined8 *)
                              (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18));
        if (cVar3 == '\0') {
          local_20 = (ulong *******)&local_90;
          cVar3 = FUN_00c15e98(&local_20,
                               *(undefined8 *)
                                (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 +
                                0x18));
          if (cVar3 == '\0') goto LAB_00d9873c;
          local_58 = uVar7;
          if (uVar7 < 0x41) {
            local_60 = (ulong *******)(0xffffffffffffffff >> (-uVar7 & 0x3f));
          }
          else {
            FUN_00fd8a88(&local_60,0xffffffffffffffff,1);
          }
          FUN_00c5805c(&local_40,&local_60,local_90);
LAB_00d98c08:
          FUN_0084721c(&local_20,&local_40,1);
          FUN_007c43d0(&local_a0,&local_20);
          goto joined_r0x00d98d00;
        }
        local_38 = *(uint *)(local_90 + 1);
        if (local_38 < 0x41) {
          local_40 = (ulong *******)*local_90;
        }
        else {
          FUN_00fd8bd8(&local_40);
        }
        FUN_00fd902c(&local_40,1);
        uVar8 = local_38;
        local_20 = local_40;
        local_38 = 0;
        if ((local_98 < 0x41) || (local_a0 == (ulong *******)0x0)) {
          local_98 = uVar8;
          local_a0 = local_40;
          goto LAB_00d9873c;
        }
        operator_delete__(local_a0);
        local_98 = uVar8;
        local_a0 = local_20;
        goto joined_r0x00d98e6c;
      }
    }
switchD_00d9871c_caseD_c1:
  }
LAB_00d984dc:
  uVar8 = local_a8;
  if (local_a8 < 0x41) {
    if (local_b0 == local_a0) goto LAB_00d986cc;
    local_40 = local_b0;
    local_38 = local_a8;
LAB_00d98510:
    local_18 = local_98;
    if (local_98 < 0x41) {
      local_20 = local_a0;
    }
    else {
      FUN_00fd8bd8(&local_20,&local_a0);
    }
    FUN_00e86728(&local_60,&local_40,&local_20);
    if ((0x40 < local_18) && (local_20 != (ulong *******)0x0)) {
      operator_delete__(local_20);
    }
    if ((0x40 < local_38) && (local_40 != (ulong *******)0x0)) {
      operator_delete__(local_40);
    }
  }
  else {
    cVar3 = FUN_00fd9568(&local_b0,&local_a0);
    if (cVar3 == '\0') {
      local_38 = uVar8;
      FUN_00fd8bd8(&local_40,&local_b0);
      goto LAB_00d98510;
    }
LAB_00d986cc:
    FUN_00e86600(&local_60,uVar4,1);
  }
  if ((((0x17 < *(byte *)(param_2 + 0x10)) && (*param_4 != '\0')) &&
      ((*(long *)(param_2 + 0x30) != 0 || (*(short *)(param_2 + 0x12) < 0)))) &&
     (lVar12 = FUN_00efc268(param_2,4), lVar12 != 0)) {
    FUN_00e8d6f4(&local_40);
    switchD_00e6a248::caseD_76(&local_20,&local_60,&local_40);
    FUN_007c43d0(&local_60,&local_20);
    FUN_007c43d0(&local_50,auStack_10);
    FUN_00bd430c(&local_20);
    FUN_00bd430c(&local_40);
  }
  cVar3 = FUN_00e86bf0(&local_60);
  if (cVar3 == '\0') {
    cVar3 = FUN_00e88444(&local_80,&local_60);
    if (cVar3 == '\0') {
      FUN_00e8bb0c(&local_20,&local_80);
      cVar3 = FUN_00e88444(&local_20,&local_60);
      FUN_00bd430c(&local_20);
      if (cVar3 == '\0') goto LAB_00d98580;
      uVar9 = FUN_00e98564(uVar9);
    }
    else {
      uVar9 = FUN_00e98500(uVar9);
    }
  }
  else {
LAB_00d98580:
    uVar9 = 0;
  }
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  if ((0x40 < local_58) && (local_60 != (ulong *******)0x0)) {
    operator_delete__(local_60);
  }
  if ((0x40 < local_98) && (local_a0 != (ulong *******)0x0)) {
    operator_delete__(local_a0);
  }
  if ((0x40 < local_a8) && (local_b0 != (ulong *******)0x0)) {
    operator_delete__(local_b0);
  }
LAB_00d98378:
  if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
    operator_delete__(local_70);
  }
  if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
    operator_delete__(local_80);
  }
  return uVar9;
}

