// 功能：功能未能确认；可见将 param_6 写入 lVar9 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00ead044
// address: 0xead044
// body: available
// range: 0xead044-0xead4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ead044(long *param_1,long **param_2,undefined8 param_3,long *param_4,long *param_5,
                 undefined4 param_6,undefined8 param_7,undefined4 param_8,long param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,uint param_13,
                 undefined8 param_14,long param_15,undefined8 param_16,undefined8 param_17,
                 long param_18,int param_19,char param_20)

{
  long *plVar1;
  uint uVar2;
  long **pplVar3;
  long *plVar4;
  long lVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  int local_e8;
  long local_d8;
  long *local_d0;
  long **local_c8;
  undefined8 local_c0;
  long *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  long local_90;
  long local_88;
  long local_80;
  long **local_78;
  undefined8 local_70;
  long *local_68;
  long **local_60;
  undefined8 local_58;
  long *local_50;
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  undefined8 local_10;
  long local_8;
  
  if (param_19 == 0) {
    lVar9 = *param_1;
    local_40 = param_9;
    local_38 = CONCAT44(param_11,param_10);
    local_30._0_4_ = param_12;
    local_30._4_4_ = param_13;
    local_28 = param_14;
    local_20 = param_15;
    local_18 = param_16;
    local_58 = CONCAT44(local_58._4_4_,param_6);
    local_48 = CONCAT44(local_48._4_4_,param_8);
    local_10 = param_17;
    local_8 = param_18;
    iVar8 = *(int *)(lVar9 + 0x3f8);
    lVar12 = *(long *)(lVar9 + 1000);
    if (iVar8 != 0) {
      local_e8 = 1;
      local_78 = param_2;
      local_70 = param_3;
      local_68 = param_4;
      local_60 = (long **)param_5;
      local_50 = (long *)param_7;
      uVar7 = FUN_00ea72f0(&local_78);
      lVar5 = local_20;
      plVar4 = local_68;
      pplVar3 = local_78;
      uVar2 = local_30._4_4_ >> 3;
      while( true ) {
        uVar7 = uVar7 & iVar8 - 1U;
        lVar10 = *(long *)(lVar12 + (ulong)uVar7 * 8);
        plVar1 = (long *)(lVar12 + (ulong)uVar7 * 8);
        if (lVar10 == -8) break;
        if ((lVar10 != -0x10) &&
           ((cVar6 = FUN_00ea4bd8(uVar2 & 1,pplVar3,plVar4,lVar5,lVar10), cVar6 != '\0' ||
            (cVar6 = FUN_00ea4a5c(&local_78,lVar10), cVar6 != '\0')))) {
          if ((plVar1 != (long *)(*(long *)(lVar9 + 1000) + (ulong)*(uint *)(lVar9 + 0x3f8) * 8)) &&
             (lVar9 = *plVar1, lVar9 != 0)) {
            return lVar9;
          }
          break;
        }
        uVar7 = local_e8 + uVar7;
        local_e8 = local_e8 + 1;
      }
    }
    if (param_20 == '\0') {
      return 0;
    }
  }
  local_a8 = param_14;
  uVar11 = 0xb;
  local_a0 = param_16;
  local_98 = param_17;
  local_90 = param_9;
  local_88 = param_15;
  local_70 = 0xb0000000b;
  local_40 = param_14;
  local_38 = param_16;
  local_30 = param_17;
  local_28 = param_9;
  local_20 = param_15;
  if (param_18 == 0) {
    local_70 = 0xb0000000a;
    uVar11 = 10;
    if (param_15 == 0) {
      local_70 = 0xb00000009;
      uVar11 = 9;
      if (param_9 == 0) {
        uVar11 = 8;
        local_70 = 0xb00000008;
      }
    }
  }
  local_d0 = param_5;
  local_c8 = param_2;
  local_c0 = param_3;
  local_b8 = param_4;
  local_b0 = param_7;
  local_80 = param_18;
  local_78 = &local_68;
  local_68 = param_5;
  local_60 = param_2;
  local_58 = param_3;
  local_50 = param_4;
  local_48 = param_7;
  local_18 = param_18;
  lVar9 = FUN_00ef0c78(0x30,uVar11);
  FUN_00ef46c4(lVar9,param_1,0x11,param_19,&local_68,uVar11,0,0);
  *(undefined4 *)(lVar9 + 0x18) = param_6;
  *(undefined2 *)(lVar9 + 2) = 0x2e;
  *(undefined4 *)(lVar9 + 0x20) = param_10;
  *(undefined4 *)(lVar9 + 0x24) = param_11;
  *(undefined4 *)(lVar9 + 0x28) = param_12;
  *(undefined4 *)(lVar9 + 0x1c) = param_8;
  *(uint *)(lVar9 + 0x2c) = param_13;
  lVar12 = *param_1;
  local_d8 = lVar9;
  if (param_19 != 0) {
    if (param_19 == 1) {
      FUN_00ef2544(lVar9);
    }
    goto LAB_00ead230;
  }
  lVar9 = lVar12 + 1000;
  cVar6 = FUN_00ea8cb8(lVar9,&local_d8,&local_d0);
  if (cVar6 != '\0') goto LAB_00ead230;
  uVar7 = *(uint *)(lVar12 + 0x3f8);
  iVar8 = *(int *)(lVar12 + 0x3f0) + 1;
  if ((uint)(iVar8 * 4) < uVar7 * 3) {
    if ((uVar7 - *(int *)(lVar12 + 0x3f4)) - iVar8 <= uVar7 >> 3) goto LAB_00ead4a0;
  }
  else {
    uVar7 = uVar7 * 2;
LAB_00ead4a0:
    FUN_00eacf18(lVar9,uVar7);
    FUN_00ea8cb8(lVar9,&local_d8,&local_d0);
    iVar8 = *(int *)(lVar12 + 0x3f0) + 1;
  }
  *(int *)(lVar12 + 0x3f0) = iVar8;
  if (*local_d0 != -8) {
    *(int *)(lVar12 + 0x3f4) = *(int *)(lVar12 + 0x3f4) + -1;
  }
  *local_d0 = local_d8;
LAB_00ead230:
  lVar9 = local_d8;
  if (local_78 != &local_68) {
    free(local_78);
  }
  return lVar9;
}

