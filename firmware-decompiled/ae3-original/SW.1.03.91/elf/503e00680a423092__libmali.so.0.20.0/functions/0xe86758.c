// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e86758
// address: 0xe86758
// body: available
// range: 0xe86758-0xe86bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e86758(ulong *param_1,undefined4 *param_2,ulong *param_3)

{
  ulong *puVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  void *pvVar7;
  void *pvVar8;
  ulong uVar9;
  ulong uVar10;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  uVar6 = (uint)param_1[1];
  puVar1 = param_1 + 2;
  if (0x40 < uVar6) {
    cVar3 = FUN_00fd9568(param_1,puVar1);
    if (cVar3 == '\0') {
      cVar3 = FUN_00fd9568(param_1,puVar1);
      if (cVar3 != '\0') goto LAB_00e868c8;
LAB_00e868a4:
      local_18 = uVar6;
      FUN_00fd8bd8(&local_20,param_1);
      goto LAB_00e867a0;
    }
    uVar4 = FUN_00fda17c(param_1);
    if (uVar6 != uVar4) {
LAB_00e868c8:
      uVar4 = FUN_00fd9f6c(param_1);
      bVar2 = uVar6 == uVar4;
      goto LAB_00e868d8;
    }
LAB_00e86940:
    uVar4 = FUN_00fd9f6c(param_1);
    bVar2 = uVar6 == uVar4;
LAB_00e86950:
    uVar5 = 0x23;
    if (bVar2) {
      uVar5 = 0x24;
    }
    *param_2 = uVar5;
    local_8 = (uint)param_1[1];
    goto joined_r0x00e86970;
  }
  pvVar7 = (void *)*param_1;
  pvVar8 = (void *)param_1[2];
  if (pvVar7 == pvVar8) {
    if (pvVar7 == (void *)(0xffffffffffffffffU >> ((ulong)(0x40 - uVar6) & 0x3f))) {
LAB_00e869ec:
      if (pvVar7 == pvVar8) {
        bVar2 = pvVar7 == (void *)0x0;
        goto LAB_00e86950;
      }
    }
    else {
      bVar2 = pvVar7 == (void *)0x0;
LAB_00e868d8:
      if (!bVar2) {
        if (0x40 < uVar6) goto LAB_00e868a4;
        pvVar7 = (void *)*param_1;
        goto LAB_00e86798;
      }
      if (uVar6 < 0x41) {
        pvVar7 = (void *)*param_1;
        pvVar8 = (void *)param_1[2];
        goto LAB_00e869ec;
      }
      cVar3 = FUN_00fd9568(param_1,puVar1);
      if (cVar3 != '\0') goto LAB_00e86940;
    }
    *param_2 = 0x23;
    local_8 = (uint)param_1[1];
joined_r0x00e86970:
    if (local_8 < 0x41) {
      local_10 = (void *)0x0;
    }
    else {
      FUN_00fd8a88(&local_10,0,0);
    }
    if ((0x40 < (uint)param_3[1]) && ((void *)*param_3 != (void *)0x0)) {
      operator_delete__((void *)*param_3);
    }
    *(uint *)(param_3 + 1) = local_8;
    *param_3 = (ulong)local_10;
    return 1;
  }
LAB_00e86798:
  local_20 = pvVar7;
  local_18 = uVar6;
LAB_00e867a0:
  FUN_00fd902c(&local_20,1);
  uVar6 = local_18;
  local_8 = local_18;
  local_10 = local_20;
  local_18 = 0;
  if ((uint)param_1[3] < 0x41) {
    cVar3 = (void *)param_1[2] == local_20;
  }
  else {
    cVar3 = FUN_00fd9568(puVar1,&local_10);
  }
  if ((((0x40 < uVar6) && (local_10 != (void *)0x0)) &&
      (operator_delete__(local_10), 0x40 < local_18)) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((cVar3 == '\0') || (param_1 == (ulong *)0x0)) {
    local_18 = (uint)param_1[3];
    if (local_18 < 0x41) {
      local_20 = (void *)param_1[2];
    }
    else {
      FUN_00fd8bd8(&local_20,puVar1);
    }
    FUN_00fd902c(&local_20,1);
    uVar6 = local_18;
    local_8 = local_18;
    local_10 = local_20;
    local_18 = 0;
    if ((uint)param_1[1] < 0x41) {
      cVar3 = (void *)*param_1 == local_20;
    }
    else {
      cVar3 = FUN_00fd9568(param_1,&local_10);
    }
    if (((0x40 < uVar6) && (local_10 != (void *)0x0)) &&
       ((operator_delete__(local_10), 0x40 < local_18 && (local_20 != (void *)0x0)))) {
      operator_delete__(local_20);
    }
    if ((cVar3 == '\0') || (puVar1 == (ulong *)0x0)) {
      cVar3 = FUN_00846f50(param_1);
      if (cVar3 == '\0') {
        uVar10 = param_1[1];
        if ((uint)uVar10 < 0x41) {
          bVar2 = *param_1 == 0;
        }
        else {
          uVar6 = FUN_00fd9f6c(param_1);
          bVar2 = (uint)uVar10 == uVar6;
        }
        if (!bVar2) {
          cVar3 = FUN_00846f50(puVar1);
          if (cVar3 == '\0') {
            uVar10 = param_1[3];
            if ((uint)uVar10 < 0x41) {
              bVar2 = param_1[2] == 0;
            }
            else {
              uVar6 = FUN_00fd9f6c(puVar1);
              bVar2 = (uint)uVar10 == uVar6;
            }
            if (!bVar2) {
              return 0;
            }
            uVar5 = 0x23;
          }
          else {
            uVar5 = 0x27;
          }
          *param_2 = uVar5;
          FUN_007c4338(param_3,param_1);
          return 1;
        }
        uVar5 = 0x24;
      }
      else {
        uVar5 = 0x28;
      }
      *param_2 = uVar5;
      FUN_007c4338(param_3,puVar1);
      return 1;
    }
    *param_2 = 0x21;
    if ((0x40 < (uint)param_3[1]) || (0x40 < (uint)param_1[3])) {
      FUN_00fd8db0(param_3,puVar1);
      return 1;
    }
    uVar10 = param_1[2];
    *param_3 = uVar10;
    uVar6 = (uint)param_1[3];
  }
  else {
    *param_2 = 0x20;
    if ((0x40 < (uint)param_3[1]) || (0x40 < (uint)param_1[1])) {
      FUN_00fd8db0(param_3,param_1);
      return 1;
    }
    uVar10 = *param_1;
    *param_3 = uVar10;
    uVar6 = (uint)param_1[1];
  }
  *(uint *)(param_3 + 1) = uVar6;
  uVar9 = 0xffffffffffffffff >> (-uVar6 & 0x3f);
  if (uVar6 < 0x41) {
    *param_3 = uVar9 & uVar10;
  }
  else {
    uVar6 = (int)((ulong)uVar6 + 0x3f >> 6) - 1;
    *(ulong *)(uVar10 + (ulong)uVar6 * 8) = *(ulong *)(uVar10 + (ulong)uVar6 * 8) & uVar9;
  }
  return 1;
}

