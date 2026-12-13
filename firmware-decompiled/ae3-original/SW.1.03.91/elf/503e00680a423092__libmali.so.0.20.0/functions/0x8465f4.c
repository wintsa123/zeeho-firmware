// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_008465f4
// address: 0x8465f4
// body: available
// range: 0x8465f4-0x846b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_008465f4(undefined8 *param_1,long param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  ulong *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  ulong *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  char local_20;
  int local_1c;
  undefined1 local_18 [16];
  char local_8;
  int local_4;
  
  lVar5 = *(long *)(param_2 + 0x50);
  param_1 = (undefined8 *)*param_1;
  uVar7 = *(uint *)(lVar5 + 0x20);
  local_58 = uVar7;
  if (uVar7 < 0x41) {
    local_60 = *(ulong **)(lVar5 + 0x18);
    if (local_60 == (ulong *)0x0) {
      return 0;
    }
  }
  else {
    uVar2 = FUN_00fd9f6c(lVar5 + 0x18);
    if (uVar7 == uVar2) {
      return 0;
    }
    FUN_00fd8bd8(&local_60,lVar5 + 0x18);
  }
  FUN_00fdfb60(&local_30,&local_60,0);
  uVar7 = local_58;
  if (local_20 == '\0') {
LAB_008469f8:
    uVar4 = 0;
    if (0x40 < local_28) goto LAB_00846a10;
LAB_00846740:
    local_50 = local_30;
    local_48 = local_28;
  }
  else {
    if (local_58 < 0x41) {
      if (((ulong)local_60 & 1) != 0) goto LAB_008469f8;
      uVar7 = 0x40;
      if (local_60 != (ulong *)0x0) {
        uVar4 = ((ulong)local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 |
                ((ulong)local_60 & 0x5555555555555555) << 1;
        uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
        uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
        uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
        uVar7 = (uint)LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20);
      }
      uVar2 = local_58;
      if (uVar7 <= local_58) {
        uVar2 = uVar7;
      }
      uVar4 = (ulong)uVar2;
      local_38 = local_58;
      local_40 = local_60;
LAB_00846a64:
      if (local_38 == (uint)uVar4) {
        local_40 = (ulong *)0x0;
      }
      else {
        local_40 = (ulong *)((ulong)local_40 >> (uVar4 & 0x3f));
      }
    }
    else {
      if ((*local_60 & 1) != 0) goto LAB_008469f8;
      uVar4 = FUN_00fda110(&local_60);
      uVar4 = uVar4 & 0xffffffff;
      local_38 = uVar7;
      FUN_00fd8bd8(&local_40,&local_60);
      if (local_38 < 0x41) goto LAB_00846a64;
      FUN_00fdefb0(&local_40,uVar4);
    }
    FUN_00fdfb60(local_18,&local_40,uVar4);
    if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
      operator_delete__(local_30);
    }
    local_30 = (void *)local_18._0_8_;
    local_28 = local_18._8_4_;
    local_20 = local_8;
    local_1c = local_4;
    if ((0x40 < local_38) && (local_40 != (ulong *)0x0)) {
      operator_delete__(local_40);
    }
    if (local_28 < 0x41) goto LAB_00846740;
LAB_00846a10:
    local_48 = local_28;
    FUN_00fd8bd8(&local_50,&local_30);
  }
  if (local_20 == '\0') {
LAB_008469ec:
    bVar1 = false;
    iVar6 = local_1c;
  }
  else {
    if (local_58 < 0x41) {
      bVar1 = local_60 == (ulong *)0x1;
    }
    else {
      iVar6 = local_58 - 1;
      iVar3 = FUN_00fd9f6c(&local_60);
      bVar1 = iVar3 == iVar6;
    }
    if (bVar1) goto LAB_008469ec;
    bVar1 = true;
    iVar6 = local_1c + -1;
  }
  plVar8 = (long *)*param_1;
  local_18 = FUN_007e2ee4(param_1[1],uVar4,param_1[2],*(undefined8 *)param_1[3],
                          ((undefined8 *)param_1[3])[1],0,0);
  uVar7 = *(uint *)(plVar8 + 1);
  if (*(uint *)((long)plVar8 + 0xc) <= uVar7) {
    FUN_00ffe354(plVar8,plVar8 + 2,0);
    uVar7 = *(uint *)(plVar8 + 1);
  }
  *(undefined1 (*) [16])(*plVar8 + (ulong)uVar7 * 0x10) = local_18;
  *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
  plVar8 = (long *)param_1[4];
  auVar10 = FUN_007e2c9c(param_1[1],&local_50,param_1[2],*(undefined8 *)param_1[5],
                         ((undefined8 *)param_1[5])[1],0,0);
  uVar7 = *(uint *)(plVar8 + 1);
  local_18 = auVar10;
  if (*(uint *)((long)plVar8 + 0xc) <= uVar7) {
    FUN_00ffe354(plVar8,plVar8 + 2,0);
    uVar7 = *(uint *)(plVar8 + 1);
  }
  *(undefined1 (*) [16])(*plVar8 + (ulong)uVar7 * 0x10) = local_18;
  *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
  plVar8 = (long *)param_1[6];
  uVar9 = param_1[1];
  local_38 = *(uint *)param_1[7];
  if (bVar1) {
    uVar7 = local_38 - 1;
    if (local_38 < 0x41) {
      local_40 = (ulong *)0x0;
      uVar4 = 1L << (uVar7 & 0x3f);
    }
    else {
      FUN_00fd8a88(&local_40,0,0);
      uVar4 = 1L << (uVar7 & 0x3f);
      if (0x40 < local_38) {
        local_40[uVar7 >> 6] = local_40[uVar7 >> 6] | uVar4;
        goto LAB_008468a4;
      }
    }
    local_40 = (ulong *)((ulong)local_40 | uVar4);
  }
  else if (local_38 < 0x41) {
    local_40 = (ulong *)0x0;
  }
  else {
    FUN_00fd8a88(&local_40,0,0);
  }
LAB_008468a4:
  auVar10 = FUN_007e2c9c(uVar9,&local_40,param_1[2],*(undefined8 *)param_1[5],
                         ((undefined8 *)param_1[5])[1],0,0);
  uVar7 = *(uint *)(plVar8 + 1);
  local_18 = auVar10;
  if (*(uint *)((long)plVar8 + 0xc) <= uVar7) {
    FUN_00ffe354(plVar8,plVar8 + 2,0);
    uVar7 = *(uint *)(plVar8 + 1);
  }
  *(undefined1 (*) [16])(*plVar8 + (ulong)uVar7 * 0x10) = local_18;
  *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
  if ((0x40 < local_38) && (local_40 != (ulong *)0x0)) {
    operator_delete__(local_40);
  }
  plVar8 = (long *)param_1[8];
  auVar10 = FUN_007e2ee4(param_1[1],iVar6,param_1[2],*(undefined8 *)param_1[3],
                         ((undefined8 *)param_1[3])[1],0,0);
  uVar7 = *(uint *)(plVar8 + 1);
  local_18 = auVar10;
  if (*(uint *)((long)plVar8 + 0xc) <= uVar7) {
    FUN_00ffe354(plVar8,plVar8 + 2,0);
    uVar7 = *(uint *)(plVar8 + 1);
  }
  *(undefined1 (*) [16])(*plVar8 + (ulong)uVar7 * 0x10) = local_18;
  *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
  *(byte *)param_1[9] = bVar1 | *(byte *)param_1[9] & 1;
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  if ((0x40 < local_58) && (local_60 != (ulong *)0x0)) {
    operator_delete__(local_60);
  }
  return 1;
}

