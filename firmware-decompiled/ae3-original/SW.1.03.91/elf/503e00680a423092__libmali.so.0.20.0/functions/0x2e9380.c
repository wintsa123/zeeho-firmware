// 功能：功能未能确认；函数体调用了 FUN_0027f4a0、FUN_003004a0。
// rea decompile_all
// name: FUN_002e9380
// address: 0x2e9380
// body: available
// range: 0x2e9380-0x2e983f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_002e9380(undefined8 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 local_e4;
  undefined1 auStack_e0 [8];
  uint local_d8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined1 *local_8;
  
  lVar9 = param_1[0x20];
  uVar1 = *(undefined4 *)(param_1 + 0x1e);
  cVar4 = FUN_0027f4a0(*param_1,&local_e4);
  if (cVar4 == '\0') {
    return 0;
  }
  if (lVar9 != 0) {
LAB_002e9614:
    lVar7 = FUN_003004a0(param_1);
    if (lVar7 != 0) {
      uVar3 = local_e4;
      if (*(char *)((long)param_1 + 0xb5) != '\0') {
        uVar3 = *(undefined4 *)((long)param_1 + 0xec);
        *(undefined4 *)((long)param_1 + 0xec) = 3;
        cVar4 = FUN_00300580(param_1);
        *(undefined4 *)((long)param_1 + 0xec) = uVar3;
        uVar3 = local_e4;
        if (cVar4 == '\0') {
          return 0;
        }
      }
      local_e4 = uVar3;
      if (lVar9 != 0) {
LAB_002e97c8:
        uVar5 = FUN_002e8920(param_1,uVar1,local_e4);
        return uVar5;
      }
      lVar10 = param_1[1];
      uVar11 = *param_1;
      uVar12 = param_1[2];
      lVar7 = *(long *)(lVar10 + 0x2e320);
      lVar9 = FUN_00304820(uVar11,0x16);
      if (lVar9 != 0) {
        FUN_003607c0(uVar12,lVar9);
        uVar2 = *(uint *)(lVar10 + 0xc);
        *(long *)(lVar10 + ((ulong)uVar2 + 0x5000) * 8 + 0x2178) = lVar9 + 0x40;
        *(uint *)(lVar10 + 0xc) = uVar2 + 1;
        cVar4 = FUN_002e87e0(param_1,uVar3);
        if (cVar4 != '\0') {
          local_8 = auStack_e0;
          local_28 = 0;
          uStack_90 = 0;
          uStack_10 = 0;
          local_88 = 0;
          uStack_80 = 0;
          local_78 = 0;
          uStack_70 = 0;
          local_58 = 0;
          uStack_50 = 0;
          local_48 = 0;
          uStack_40 = 0;
          local_38 = 0;
          uStack_30 = 0;
          local_98 = 1;
          local_68 = 0x100000001;
          local_60 = 1;
          local_18 = 0x100000000;
          local_20 = 0x10000000001;
          iVar6 = FUN_0035cee0(uVar12,&local_98,*(undefined8 *)(lVar10 + 0x2e320));
          if (iVar6 != 0) {
            FUN_002b8dc0(uVar11,iVar6);
            return 0;
          }
          *(uint *)(param_1 + 0x11) = local_d8;
          lVar9 = *(long *)(lVar7 + (ulong)local_d8 * 0x40 + 0x110);
          *(byte *)(lVar9 + 0x11) = *(byte *)(lVar9 + 0x11) | 8;
          uVar8 = (ulong)*(uint *)((long)param_1 + 0x8c);
          if ((((*(uint *)((long)param_1 + 0x8c) != 0xffffffff) ||
               (uVar8 = (ulong)*(uint *)(param_1 + 0x12), *(uint *)(param_1 + 0x12) != 0xffffffff))
              || (uVar8 = (ulong)*(uint *)((long)param_1 + 0x94),
                 *(uint *)((long)param_1 + 0x94) != 0xffffffff)) ||
             (((uVar8 = (ulong)*(uint *)(param_1 + 0x13), *(uint *)(param_1 + 0x13) != 0xffffffff ||
               (uVar8 = (ulong)*(uint *)((long)param_1 + 0x9c),
               *(uint *)((long)param_1 + 0x9c) != 0xffffffff)) ||
              ((uVar8 = (ulong)*(uint *)(param_1 + 0x14), *(uint *)(param_1 + 0x14) != 0xffffffff ||
               (uVar8 = (ulong)*(uint *)((long)param_1 + 0xa4),
               *(uint *)((long)param_1 + 0xa4) != 0xffffffff)))))) {
            *(undefined8 *)(*(long *)(lVar10 + 0x2e320) + uVar8 * 0x40 + 0x128) =
                 *(undefined8 *)(lVar7 + (ulong)local_d8 * 0x40 + 0x110);
            *(undefined1 *)
             (*(long *)(lVar10 + 0x2e320) + (ulong)*(uint *)(param_1 + 0x11) * 0x40 + 0x130) = 0;
            goto LAB_002e97c8;
          }
        }
        FUN_002b8dc0(uVar11,2);
      }
    }
  }
  else {
    uVar11 = *param_1;
    lVar10 = param_1[1];
    uVar12 = param_1[2];
    lVar7 = FUN_00304820(uVar11,0x1b);
    if (lVar7 == 0) {
      return 0;
    }
    FUN_003607c0(uVar12,lVar7);
    uVar2 = *(uint *)(lVar10 + 0xc);
    *(long *)(lVar10 + ((ulong)uVar2 + 0x5000) * 8 + 0x2178) = lVar7 + 0x40;
    *(uint *)(lVar10 + 0xc) = uVar2 + 1;
    lVar7 = FUN_002ee620(uVar11,lVar10,2,0x10,uVar12,0xb);
    if (lVar7 == 0) {
      return 0;
    }
    lVar7 = FUN_002ee620(*param_1,param_1[1],2,0x3c,param_1[2],0xf);
    if (lVar7 == 0) {
      return 0;
    }
    lVar7 = FUN_002ee620(uVar11,lVar10,1,4,uVar12,9);
    if (lVar7 == 0) {
      return 0;
    }
    cVar4 = FUN_002ee740(uVar11,lVar10,uVar12);
    if (cVar4 == '\0') {
      return 0;
    }
    local_28 = 0;
    uStack_90 = 0;
    uStack_10 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_98 = 1;
    local_68 = 0x100000001;
    local_60 = 1;
    local_18 = 0x100000000;
    local_20 = 0x10000000001;
    local_8 = auStack_e0;
    iVar6 = FUN_0035cee0(uVar12,&local_98,*(undefined8 *)(lVar10 + 0x2e320));
    if (iVar6 == 0) {
      *(uint *)((long)param_1 + 0x7c) = local_d8;
      lVar7 = FUN_00304820(uVar11,0x17);
      if (lVar7 == 0) {
        return 0;
      }
      FUN_003607c0(uVar12,lVar7);
      uVar2 = *(uint *)(lVar10 + 0xc);
      *(long *)(lVar10 + ((ulong)uVar2 + 0x5000) * 8 + 0x2178) = lVar7 + 0x40;
      *(uint *)(lVar10 + 0xc) = uVar2 + 1;
      local_20._0_6_ = CONCAT15(1,(undefined5)local_20);
      local_20 = CONCAT71(local_20._1_7_,1);
      local_8 = auStack_e0;
      iVar6 = FUN_0035cee0(uVar12,&local_98,*(undefined8 *)(lVar10 + 0x2e320));
      if (iVar6 == 0) {
        *(uint *)(param_1 + 0x10) = local_d8;
        lVar7 = FUN_00304820(uVar11,0x1c);
        if (lVar7 == 0) {
          return 0;
        }
        FUN_003607c0(uVar12,lVar7);
        uVar2 = *(uint *)(lVar10 + 0xc);
        *(long *)(lVar10 + ((ulong)uVar2 + 0x5000) * 8 + 0x2178) = lVar7 + 0x40;
        *(uint *)(lVar10 + 0xc) = uVar2 + 1;
        local_20._0_6_ = CONCAT15(1,(undefined5)local_20);
        local_20 = CONCAT71(local_20._1_7_,1);
        local_8 = auStack_e0;
        iVar6 = FUN_0035cee0(uVar12,&local_98,*(undefined8 *)(lVar10 + 0x2e320));
        if (iVar6 == 0) {
          *(uint *)((long)param_1 + 0x84) = local_d8;
          goto LAB_002e9614;
        }
      }
    }
    FUN_002b8dc0(uVar11,iVar6);
  }
  return 0;
}

