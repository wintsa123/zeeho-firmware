// 功能：功能未能确认；可见对 LZCOUNT、SUB84 的调用。
// rea decompile_all
// name: FUN_007e5bec
// address: 0x7e5bec
// body: available
// range: 0x7e5bec-0x7e61a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007e5bec(undefined8 param_1,long param_2,ulong param_3,ulong *param_4)

{
  uint uVar1;
  ushort uVar2;
  short sVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  uVar2 = *(ushort *)(param_2 + 0x18);
  if (0x84 < uVar2) {
    if (uVar2 != 0x9e) {
      if (uVar2 == 0xa2) {
        lVar8 = *(long *)(*(long *)(param_2 + 0x20) + 0x28);
        local_20._8_8_ = *(undefined8 *)(lVar8 + 0x58);
        local_20[0] = *(undefined1 *)(lVar8 + 0x50);
        local_10 = FUN_0062f260(local_20);
        uVar6 = FUN_0062f470(local_10);
        uVar5 = (uint)param_4[1];
        if (uVar5 < 0x41) {
          iVar7 = (int)LZCOUNT(*param_4);
          if (*param_4 == 0) {
            iVar7 = 0x40;
          }
          iVar7 = iVar7 - (0x40 - uVar5);
        }
        else {
          iVar7 = FUN_00fd9f6c(param_4);
        }
        if (uVar6 < uVar5 - iVar7) goto LAB_007e5ca0;
        goto LAB_007e5c78;
      }
      if (((uVar2 != 0x88) || (*(long *)(param_2 + 0x30) == 0)) ||
         (*(long *)(*(long *)(param_2 + 0x30) + 0x20) != 0)) goto LAB_007e5ca0;
      puVar11 = *(undefined8 **)(param_2 + 0x20);
      sVar3 = *(short *)(puVar11[5] + 0x18);
      if ((sVar3 != 10) && (sVar3 != 0x21)) goto LAB_007e5ca0;
      lVar8 = *(long *)(puVar11[5] + 0x50);
      if (*(uint *)(lVar8 + 0x20) < 0x41) {
        uVar12 = *(ulong *)(lVar8 + 0x18);
      }
      else {
        uVar12 = **(ulong **)(lVar8 + 0x18);
      }
      local_20._8_4_ = SUB84(param_4[1],0);
      if ((uint)local_20._8_4_ <= (uint)uVar12) goto LAB_007e5ca0;
      if ((uint)local_20._8_4_ < 0x41) {
        local_20._0_8_ = *param_4;
        uVar5 = local_20._8_4_;
LAB_007e5e70:
        if (uVar5 == (uint)uVar12) {
          local_20._0_8_ = 0;
        }
        else {
          local_20._0_8_ =
               0xffffffffffffffffU >> (-uVar5 & 0x3f) & local_20._0_8_ << (uVar12 & 0x3f);
        }
      }
      else {
        FUN_00fd8bd8(local_20,param_4);
        if ((uint)local_20._8_4_ < 0x41) {
          puVar11 = *(undefined8 **)(param_2 + 0x20);
          uVar5 = local_20._8_4_;
          goto LAB_007e5e70;
        }
        FUN_00fde158(local_20,uVar12 & 0xffffffff);
        puVar11 = *(undefined8 **)(param_2 + 0x20);
      }
      auVar14 = FUN_007e5bec(param_1,*puVar11,puVar11[1],local_20);
      if (auVar14._0_8_ != 0) {
        local_10._0_8_ = *(long *)(param_2 + 0x40);
        lVar8 = (param_3 & 0xffffffff) * 0x10;
        FUN_00620e6c(local_10);
        local_10._8_4_ = *(undefined4 *)(param_2 + 0x3c);
        auVar14 = FUN_007e3d8c(param_1,0x88,local_10,
                               *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar8),
                               *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar8 + 8),auVar14._0_8_,
                               auVar14._8_8_);
        if (local_10._0_8_ != 0) {
          FUN_00ef1b74(local_10);
        }
        goto LAB_007e5df0;
      }
LAB_007e6154:
      if ((uint)local_20._8_4_ < 0x41) goto LAB_007e5ca0;
LAB_007e613c:
      FUN_007c2b84(local_20);
      goto LAB_007e5ca0;
    }
    plVar9 = *(long **)(param_2 + 0x20);
    lVar13 = *plVar9;
    uVar5 = *(uint *)(plVar9 + 1);
    uVar12 = plVar9[1];
    lVar10 = *(long *)(lVar13 + 0x28);
    lVar8 = (ulong)uVar5 * 0x10;
    local_10._8_8_ = *(undefined8 *)(lVar10 + lVar8 + 8);
    local_10[0] = *(undefined1 *)(lVar10 + lVar8);
    local_20 = FUN_0062f260(local_10);
    if (local_20[0] == '\0') {
      uVar6 = FUN_00b44b5c(local_20);
    }
    else {
      uVar6 = FUN_005c814c(local_20);
    }
    uVar1 = (uint)param_4[1];
    if (uVar1 < 0x41) {
      iVar7 = (int)LZCOUNT(*param_4);
      if (*param_4 == 0) {
        iVar7 = 0x40;
      }
      iVar7 = iVar7 - (0x40 - uVar1);
    }
    else {
      iVar7 = FUN_00fd9f6c(param_4);
    }
    if (uVar6 < uVar1 - iVar7) goto LAB_007e5ca0;
    FUN_00fda330(local_20,param_4);
    auVar14 = FUN_007e5bec(param_1,lVar13,uVar12 & 0xffffffff00000000 | (ulong)uVar5,local_20);
    if (auVar14._0_8_ == 0) goto LAB_007e6154;
    local_10._0_8_ = *(long *)(param_2 + 0x40);
    lVar8 = (param_3 & 0xffffffff) * 0x10;
    FUN_00620e6c(local_10);
    local_10._8_4_ = *(undefined4 *)(param_2 + 0x3c);
    auVar14 = FUN_007df47c(param_1,0x9e,local_10,*(undefined1 *)(*(long *)(param_2 + 0x28) + lVar8),
                           *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar8 + 8),auVar14._0_8_,
                           auVar14._8_8_,0);
joined_r0x007e5de4:
    if (local_10._0_8_ != 0) {
      FUN_00ef1b74(local_10);
    }
LAB_007e5df0:
    if ((uint)local_20._8_4_ < 0x41) {
      return auVar14;
    }
    FUN_007c2b84(local_20);
    return auVar14;
  }
  if (uVar2 < 0x83) {
    if (uVar2 == 10) {
      lVar8 = *(long *)(param_2 + 0x50);
      local_20._8_4_ = *(uint *)(lVar8 + 0x20);
      local_10._8_4_ = local_20._8_4_;
      if ((uint)local_20._8_4_ < 0x41) {
        local_10._0_8_ = *(ulong *)(lVar8 + 0x18);
LAB_007e5f74:
        local_20._0_8_ = local_10._0_8_ & *param_4;
LAB_007e5f8c:
        if (local_20._0_8_ == *(ulong *)(lVar8 + 0x18)) goto LAB_007e5ca0;
      }
      else {
        FUN_00fd8bd8(local_10,lVar8 + 0x18);
        local_20._8_4_ = local_10._8_4_;
        if ((uint)local_10._8_4_ < 0x41) goto LAB_007e5f74;
        FUN_00fd925c(local_10,param_4);
        local_20._8_4_ = local_10._8_4_;
        local_20._0_8_ = local_10._0_8_;
        if ((uint)local_10._8_4_ < 0x41) goto LAB_007e5f8c;
        cVar4 = FUN_00fd9568(local_20,lVar8 + 0x18);
        if (cVar4 != '\0') goto LAB_007e613c;
      }
      local_10._0_8_ = *(long *)(param_2 + 0x40);
      if (local_10._0_8_ != 0) {
        FUN_00ef4498(local_10,local_10._0_8_,2);
      }
      lVar8 = (param_3 & 0xffffffff) * 0x10;
      local_10._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      auVar14 = FUN_007e2c9c(param_1,local_20,local_10,
                             *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar8),
                             *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar8 + 8),0,0);
      goto joined_r0x007e5de4;
    }
    if ((uVar2 != 0x82) ||
       (lVar8 = FUN_007ca5e8(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                             *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),0), lVar8 == 0))
    goto LAB_007e5ca0;
    if ((uint)param_4[1] < 0x41) {
      cVar4 = (*param_4 & (*(ulong *)(*(long *)(lVar8 + 0x50) + 0x18) ^ 0xffffffffffffffff)) == 0;
    }
    else {
      cVar4 = FUN_00fda2c8(param_4,*(long *)(lVar8 + 0x50) + 0x18);
    }
  }
  else {
    cVar4 = FUN_007cf4f0(param_1,**(undefined8 **)(param_2 + 0x20),
                         (*(undefined8 **)(param_2 + 0x20))[1],param_4,0);
    if (cVar4 != '\0') {
      return *(undefined1 (*) [16])(*(long *)(param_2 + 0x20) + 0x28);
    }
    cVar4 = FUN_007cf4f0(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                         *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),param_4,0);
  }
  if (cVar4 != '\0') {
LAB_007e5c78:
    return **(undefined1 (**) [16])(param_2 + 0x20);
  }
LAB_007e5ca0:
  return ZEXT816(0);
}

