// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 0x130 处的操作。
// rea decompile_all
// name: FUN_002ec9c0
// address: 0x2ec9c0
// body: available
// range: 0x2ec9c0-0x2ecef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002ec9c0(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auStack_e0 [8];
  uint local_d8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  uint local_68;
  undefined4 uStack_64;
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
  
  uVar12 = *param_1;
  lVar11 = param_1[1];
  uVar5 = *(int *)(param_1 + 0x16) * *(int *)((long)param_1 + 0xf4);
  uVar10 = param_1[2];
  cVar4 = *(char *)((long)param_1 + 0xb6);
  uVar6 = FUN_002e39e0(uVar12);
  uVar1 = (uVar5 - 1 >> 6) + 1;
  uVar2 = (uVar5 - 1 >> 0xc) + 1;
  if (cVar4 == '\0') {
    puVar9 = (undefined4 *)FUN_002ee620(uVar12,lVar11,2,0x10,uVar10,0x11);
    if (puVar9 == (undefined4 *)0x0) {
      return 0;
    }
    *puVar9 = uVar6;
    puVar9[1] = uVar5;
    puVar9[2] = uVar1;
    puVar9[3] = uVar2;
    lVar8 = FUN_002ee620(uVar12,lVar11,1,((ulong)uVar5 & 0xfffffff) << 4,uVar10,0x1c);
    if (lVar8 == 0) {
      return 0;
    }
    uVar13 = 0;
  }
  else {
    lVar8 = FUN_003309a0(*(undefined8 *)(lVar11 + 0x2e328));
    if (lVar8 == 0) {
      FUN_002b8dc0(uVar12,1);
      return 0;
    }
    uVar13 = *(undefined8 *)(lVar8 + 8);
    puVar9 = (undefined4 *)FUN_002ee620(uVar12,lVar11,2,0x10,uVar10,0x11);
    if (puVar9 == (undefined4 *)0x0) {
      return 0;
    }
    *puVar9 = uVar6;
    puVar9[1] = uVar5;
    puVar9[2] = uVar1;
    puVar9[3] = uVar2;
    FUN_003614e0(uVar10,0x1c,uVar13,0xffffffff);
  }
  lVar8 = FUN_00361540(uVar10,0x1e);
  if (lVar8 == 0) {
    lVar8 = FUN_002ee620(uVar12,lVar11,2,0x10,uVar10,0x1e);
  }
  if (lVar8 == 0) {
    return 0;
  }
  if (cVar4 == '\0') {
    lVar8 = FUN_002ee620(uVar12,lVar11,1,(ulong)uVar1 << 4,uVar10,0x14);
    if (lVar8 == 0) {
      return 0;
    }
    lVar8 = FUN_002ee620(uVar12,lVar11,1,(ulong)uVar2 << 4,uVar10,0x13);
    if (lVar8 == 0) {
      return 0;
    }
    lVar8 = FUN_00304820(uVar12,0x2b);
    if (lVar8 == 0) {
      return 0;
    }
    FUN_003607c0(uVar10,lVar8);
    uVar3 = *(uint *)(lVar11 + 0xc);
    *(long *)(lVar11 + ((ulong)uVar3 + 0x5000) * 8 + 0x2178) = lVar8 + 0x40;
    *(uint *)(lVar11 + 0xc) = uVar3 + 1;
    if (1 < uVar1) goto LAB_002ecb18;
    lVar8 = FUN_00304820(uVar12,0x2d);
    if (lVar8 == 0) {
      return 0;
    }
    FUN_003607c0(uVar10,lVar8);
    uVar2 = *(uint *)(lVar11 + 0xc);
    *(long *)(lVar11 + ((ulong)uVar2 + 0x5000) * 8 + 0x2178) = lVar8 + 0x40;
    *(uint *)(lVar11 + 0xc) = uVar2 + 1;
  }
  else {
    FUN_003614e0(uVar10,0x14,uVar13,0xffffffff);
    FUN_003614e0(uVar10,0x13,uVar13,0xffffffff);
    lVar8 = FUN_00304820(uVar12,0x2b);
    if (lVar8 == 0) {
      return 0;
    }
    FUN_003607c0(uVar10,lVar8);
    uVar3 = *(uint *)(lVar11 + 0xc);
    *(long *)(lVar11 + ((ulong)uVar3 + 0x5000) * 8 + 0x2178) = lVar8 + 0x40;
    *(uint *)(lVar11 + 0xc) = uVar3 + 1;
LAB_002ecb18:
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
    _local_68 = CONCAT44(1,uVar2);
    local_60 = 1;
    local_18 = 0x100000000;
    local_20 = 0x10000000001;
    local_8 = auStack_e0;
    iVar7 = FUN_0035cee0(uVar10,&local_98,*(undefined8 *)(lVar11 + 0x2e320));
    if (iVar7 != 0) goto LAB_002ecce4;
    *(uint *)((long)param_1 + 0x54) = local_d8;
    lVar8 = *(long *)(lVar11 + 0x2e320) + (ulong)local_d8 * 0x40;
    *(undefined1 *)(lVar8 + 0x130) = 0;
    FUN_003614e0(uVar10,0x1f,*(undefined8 *)(lVar8 + 0x110),0xc0);
    lVar8 = FUN_00304820(uVar12,0x2d);
    if (lVar8 == 0) {
      return 0;
    }
    FUN_003607c0(uVar10,lVar8);
    uVar2 = *(uint *)(lVar11 + 0xc);
    *(long *)(lVar11 + ((ulong)uVar2 + 0x5000) * 8 + 0x2178) = lVar8 + 0x40;
    *(uint *)(lVar11 + 0xc) = uVar2 + 1;
    memset(&local_98,0,0x98);
    local_98 = CONCAT44(local_98._4_4_,1);
    local_60 = CONCAT44(local_60._4_4_,1);
    local_18._0_5_ = CONCAT14(1,(undefined4)local_18);
    _local_68 = CONCAT44(1,uVar5);
    local_20 = CONCAT71(local_20._1_7_,1);
    local_8 = auStack_e0;
    iVar7 = FUN_0035cee0(uVar10,&local_98,*(undefined8 *)(lVar11 + 0x2e320));
    if (iVar7 != 0) goto LAB_002ecce4;
    *(uint *)(param_1 + 0xb) = local_d8;
    lVar8 = *(long *)(lVar11 + 0x2e320) + (ulong)local_d8 * 0x40;
    *(undefined1 *)(lVar8 + 0x130) = 0;
    FUN_003614e0(uVar10,0x20,*(undefined8 *)(lVar8 + 0x110),0xc0);
  }
  lVar8 = FUN_00304820(uVar12,0x2c);
  if (lVar8 == 0) {
    return 0;
  }
  FUN_003607c0(uVar10,lVar8);
  uVar2 = *(uint *)(lVar11 + 0xc);
  local_8 = auStack_e0;
  *(long *)(lVar11 + ((ulong)uVar2 + 0x5000) * 8 + 0x2178) = lVar8 + 0x40;
  *(uint *)(lVar11 + 0xc) = uVar2 + 1;
  uStack_90 = 0;
  local_28 = 0;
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
  local_60 = 1;
  local_18 = 0x100000000;
  _local_68 = CONCAT44(1,uVar1);
  local_20 = 1;
  iVar7 = FUN_0035cee0(uVar10,&local_98,*(undefined8 *)(lVar11 + 0x2e320));
  if (iVar7 == 0) {
    *(uint *)(param_1 + 10) = local_d8;
    lVar11 = *(long *)(lVar11 + 0x2e320) + (ulong)local_d8 * 0x40;
    *(undefined1 *)(lVar11 + 0x130) = 0;
    FUN_003614e0(uVar10,0x21,*(undefined8 *)(lVar11 + 0x110),0xc0);
    return 1;
  }
LAB_002ecce4:
  FUN_002b8dc0(uVar12,iVar7);
  return 0;
}

