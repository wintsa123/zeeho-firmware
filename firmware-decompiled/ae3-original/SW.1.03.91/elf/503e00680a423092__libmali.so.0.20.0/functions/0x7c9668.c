// 功能：功能未能确认；函数体调用了 FUN_0062f470、FUN_007c3568。
// rea decompile_all
// name: FUN_007c9668
// address: 0x7c9668
// body: available
// range: 0x7c9668-0x7c9f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_007c9668(long param_1,ulong *param_2,ulong *param_3,uint *param_4,byte *param_5,uint param_6,
            char param_7)

{
  ushort uVar1;
  short sVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  undefined1 local_b0 [8];
  undefined8 local_a8;
  ulong local_a0;
  uint local_98;
  ulong local_90;
  uint local_88;
  ulong local_80;
  uint local_78;
  ulong local_70;
  uint local_68;
  ulong local_60;
  uint local_58;
  ulong local_50;
  uint local_48;
  ulong local_40;
  uint local_38;
  ulong local_30;
  uint local_28;
  ulong local_20;
  uint local_18;
  undefined1 local_10 [16];
  
  local_b0[0] = **(undefined1 **)(param_1 + 0x28);
  local_a8 = *(undefined8 *)(*(undefined1 **)(param_1 + 0x28) + 8);
  uVar4 = FUN_0062f470(local_b0);
  uVar10 = (ulong)uVar4;
  if (uVar4 < param_6) {
    return 0;
  }
  FUN_007c3568(local_10,uVar4);
  FUN_007c43d0(param_2,local_10);
  if (0x40 < (uint)local_10._8_4_) {
    FUN_007c2b84(local_10);
  }
  FUN_007c3568(local_10,uVar10);
  FUN_007c43d0(param_3,local_10);
  if (0x40 < (uint)local_10._8_4_) {
    FUN_007c2b84(local_10);
  }
  uVar1 = *(ushort *)(param_1 + 0x38);
  iVar7 = 0;
  uVar11 = 0;
  local_10 = FUN_0062f260(local_b0);
  iVar5 = FUN_0062f470(local_10);
  if (uVar1 != 0) {
    do {
      uVar8 = (uVar1 - 1) - uVar11;
      if (param_7 == '\0') {
        uVar8 = uVar11;
      }
      lVar6 = *(long *)(*(long *)(param_1 + 0x20) + (ulong)uVar8 * 0x28);
      sVar2 = *(short *)(lVar6 + 0x18);
      if (sVar2 == 0x31) {
        FUN_007c4868(param_3,iVar7,iVar7 + iVar5);
      }
      else {
        if ((sVar2 == 10) || (sVar2 == 0x21)) {
          FUN_00fda678(local_10,*(long *)(lVar6 + 0x50) + 0x18,iVar5);
          FUN_00fd98d0(param_2,local_10,iVar7);
        }
        else {
          if ((sVar2 != 0xb) && (sVar2 != 0x22)) {
            return 0;
          }
          lVar9 = *(long *)(lVar6 + 0x50);
          lVar6 = FUN_00fcdc28();
          if (*(long *)(lVar9 + 0x20) == lVar6) {
            FUN_00fd4a20(local_10,lVar9 + 0x20);
          }
          else {
            FUN_00fd1234();
          }
          FUN_00fd98d0(param_2,local_10,iVar7);
        }
        if (0x40 < (uint)local_10._8_4_) {
          FUN_007c2b84(local_10);
        }
      }
      iVar7 = iVar7 + iVar5;
      uVar11 = uVar11 + 1;
    } while (uVar11 != uVar1);
  }
  bVar3 = FUN_007c4698(param_3,0);
  *param_5 = bVar3 ^ 1;
  if (uVar4 < 9) {
LAB_007c9cb0:
    *param_4 = uVar4;
  }
  else {
    do {
      uVar4 = (uint)uVar10;
      uVar11 = (uint)param_2[1];
      uVar10 = uVar10 >> 1;
      local_10._8_4_ = uVar11;
      uVar8 = (uint)uVar10;
      if (uVar11 < 0x41) {
        local_10._0_8_ = *param_2;
LAB_007c9884:
        if (uVar8 == uVar11) {
          local_10._0_8_ = 0;
        }
        else {
          local_10._0_8_ = (ulong)local_10._0_8_ >> (uVar10 & 0x3f);
        }
        FUN_00fda330(&local_a0,local_10,uVar10);
      }
      else {
        FUN_00fd8bd8(local_10,param_2);
        uVar11 = local_10._8_4_;
        if ((uint)local_10._8_4_ < 0x41) goto LAB_007c9884;
        FUN_00fdefb0(local_10,uVar10);
        FUN_00fda330(&local_a0,local_10,uVar10);
      }
      if (0x40 < (uint)local_10._8_4_) {
        FUN_007c2b84(local_10);
      }
      FUN_00fda330(&local_90,param_2,uVar10);
      uVar11 = (uint)param_3[1];
      local_10._8_4_ = uVar11;
      if (uVar11 < 0x41) {
        local_10._0_8_ = *param_3;
LAB_007c98dc:
        if (uVar8 == uVar11) {
          local_10._0_8_ = 0;
        }
        else {
          local_10._0_8_ = (ulong)local_10._0_8_ >> (uVar10 & 0x3f);
        }
        FUN_00fda330(&local_80,local_10,uVar10);
        if ((uint)local_10._8_4_ < 0x41) goto LAB_007c990c;
LAB_007c9d6c:
        FUN_007c2b84(local_10);
        FUN_00fda330(&local_70,param_3,uVar10);
        if (local_68 < 0x41) goto LAB_007c992c;
LAB_007c9d94:
        local_58 = local_68;
        FUN_00fd8bd8(&local_60,&local_70);
        if (local_58 < 0x41) goto LAB_007c9934;
        FUN_00fd9788(&local_60);
      }
      else {
        FUN_00fd8bd8(local_10,param_3);
        uVar11 = local_10._8_4_;
        if ((uint)local_10._8_4_ < 0x41) goto LAB_007c98dc;
        FUN_00fdefb0(local_10,uVar10);
        FUN_00fda330(&local_80,local_10,uVar10);
        if (0x40 < (uint)local_10._8_4_) goto LAB_007c9d6c;
LAB_007c990c:
        FUN_00fda330(&local_70,param_3,uVar10);
        if (0x40 < local_68) goto LAB_007c9d94;
LAB_007c992c:
        local_60 = local_70;
        local_58 = local_68;
LAB_007c9934:
        local_60 = 0xffffffffffffffffU >> ((ulong)(0x3f - (local_58 - 1 & 0x3f)) & 0x3f) &
                   (local_60 ^ 0xffffffffffffffff);
      }
      uVar11 = local_58;
      local_48 = local_58;
      local_50 = local_60;
      local_58 = 0;
      if (uVar11 < 0x41) {
        local_38 = uVar11;
        local_40 = local_60 & local_a0;
        if (0x40 < local_78) goto LAB_007c9d04;
LAB_007c99a0:
        local_48 = 0;
        local_30 = local_80;
        local_50 = local_40;
        local_28 = local_78;
LAB_007c99a8:
        local_30 = 0xffffffffffffffffU >> ((ulong)(0x3f - (local_28 - 1 & 0x3f)) & 0x3f) &
                   (local_30 ^ 0xffffffffffffffff);
      }
      else {
        FUN_00fd925c(&local_50,&local_a0);
        local_38 = local_48;
        local_40 = local_50;
        if (local_78 < 0x41) goto LAB_007c99a0;
LAB_007c9d04:
        local_48 = 0;
        local_50 = local_40;
        local_28 = local_78;
        FUN_00fd8bd8(&local_30,&local_80);
        if (local_28 < 0x41) goto LAB_007c99a8;
        FUN_00fd9788(&local_30);
      }
      uVar11 = local_28;
      local_18 = local_28;
      local_20 = local_30;
      local_28 = 0;
      if (uVar11 < 0x41) {
        local_20 = local_30 & local_90;
      }
      else {
        FUN_00fd925c(&local_20,&local_90);
        uVar11 = local_18;
      }
      local_10._8_4_ = uVar11;
      local_10._0_8_ = local_20;
      local_18 = 0;
      if (local_38 < 0x41) {
        bVar3 = local_40 == local_20;
        if (0x40 < uVar11) goto LAB_007c9c04;
LAB_007c9a40:
        if (local_28 < 0x41) goto LAB_007c9a4c;
LAB_007c9c2c:
        FUN_007c2b84(&local_30);
        if (local_38 < 0x41) goto LAB_007c9a58;
LAB_007c9c40:
        FUN_007c2b84(&local_40);
        if (local_48 < 0x41) goto LAB_007c9a64;
LAB_007c9c54:
        FUN_007c2b84(&local_50);
        if (local_58 < 0x41) goto LAB_007c9a70;
LAB_007c9c68:
        FUN_007c2b84(&local_60);
        if (bVar3 <= (uVar8 < param_6)) {
LAB_007c9c7c:
          if (0x40 < local_68) {
            FUN_007c2b84(&local_70);
          }
          if (0x40 < local_78) {
            FUN_007c2b84(&local_80);
          }
          if (0x40 < local_88) {
            FUN_007c2b84(&local_90);
          }
          if (0x40 < local_98) {
            FUN_007c2b84(&local_a0);
          }
          goto LAB_007c9cb0;
        }
      }
      else {
        bVar3 = FUN_00fd9568(&local_40,local_10);
        if (uVar11 < 0x41) goto LAB_007c9a40;
LAB_007c9c04:
        FUN_007c2b84(local_10);
        if (local_18 < 0x41) goto LAB_007c9a40;
        FUN_007c2b84(&local_20);
        if (0x40 < local_28) goto LAB_007c9c2c;
LAB_007c9a4c:
        if (0x40 < local_38) goto LAB_007c9c40;
LAB_007c9a58:
        if (0x40 < local_48) goto LAB_007c9c54;
LAB_007c9a64:
        if (0x40 < local_58) goto LAB_007c9c68;
LAB_007c9a70:
        if (bVar3 <= (uVar8 < param_6)) goto LAB_007c9c7c;
      }
      local_18 = local_98;
      if (local_98 < 0x41) {
        local_20 = local_a0;
LAB_007c9a94:
        local_20 = local_20 | local_90;
      }
      else {
        FUN_00fd8bd8(&local_20,&local_a0);
        if (local_18 < 0x41) goto LAB_007c9a94;
        FUN_00fd9360(&local_20,&local_90);
      }
      local_10._8_4_ = local_18;
      local_10._0_8_ = local_20;
      local_18 = 0;
      FUN_007c43d0(param_2,local_10);
      if ((uint)local_10._8_4_ < 0x41) {
        if (0x40 < local_18) goto LAB_007c9e1c;
LAB_007c9adc:
        if (0x40 < local_78) goto LAB_007c9e34;
LAB_007c9aec:
        local_20 = local_80;
        local_18 = local_78;
LAB_007c9af4:
        local_20 = local_20 & local_70;
      }
      else {
        FUN_007c2b84(local_10);
        if (local_18 < 0x41) goto LAB_007c9adc;
LAB_007c9e1c:
        FUN_007c2b84(&local_20);
        if (local_78 < 0x41) goto LAB_007c9aec;
LAB_007c9e34:
        local_18 = local_78;
        FUN_00fd8bd8(&local_20,&local_80);
        if (local_18 < 0x41) goto LAB_007c9af4;
        FUN_00fd925c(&local_20,&local_70);
      }
      local_10._8_4_ = local_18;
      local_10._0_8_ = local_20;
      local_18 = 0;
      FUN_007c43d0(param_3,local_10);
      if (0x40 < (uint)local_10._8_4_) {
        FUN_007c2b84(local_10);
      }
      if (0x40 < local_18) {
        FUN_007c2b84(&local_20);
      }
      if (0x40 < local_68) {
        FUN_007c2b84(&local_70);
      }
      if (0x40 < local_78) {
        FUN_007c2b84(&local_80);
      }
      if (0x40 < local_88) {
        FUN_007c2b84(&local_90);
      }
      if (0x40 < local_98) {
        FUN_007c2b84(&local_a0);
      }
    } while (8 < uVar8);
    *param_4 = uVar8;
  }
  return 1;
}

