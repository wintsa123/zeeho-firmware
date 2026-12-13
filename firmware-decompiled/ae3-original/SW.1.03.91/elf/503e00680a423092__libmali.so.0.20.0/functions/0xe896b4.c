// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e896b4
// address: 0xe896b4
// body: available
// range: 0xe896b4-0xe899ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00e896b4(ulong *param_1,ulong *param_2,uint param_3)

{
  ulong *puVar1;
  uint uVar2;
  void *pvVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  void *local_30;
  uint local_28;
  ulong local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  puVar1 = param_2 + 2;
  uVar2 = (uint)param_2[1];
  if (uVar2 < 0x41) {
    uVar7 = *param_2;
    if (uVar7 == param_2[2]) {
      if (uVar7 == 0) {
LAB_00e8992c:
        *(uint *)(param_1 + 1) = param_3;
        if (param_3 < 0x41) {
          *param_1 = 0;
          *(uint *)(param_1 + 3) = param_3;
        }
        else {
          FUN_00fd8a88(param_1,0,0);
          *(uint *)(param_1 + 3) = (uint)param_1[1];
          if (0x40 < (uint)param_1[1]) {
            FUN_00fd8bd8(param_1 + 2,param_1);
            return param_1;
          }
        }
        param_1[2] = *param_1;
        return param_1;
      }
      if (uVar7 != 0xffffffffffffffffU >> ((ulong)(0x40 - uVar2) & 0x3f)) goto LAB_00e89710;
    }
    else {
LAB_00e89710:
      iVar5 = FUN_00fd9598(param_2,puVar1);
joined_r0x00e89864:
      if (iVar5 < 1) {
        FUN_00fda5a0(&local_20,param_2,param_3);
        FUN_00fda5a0(&local_10,puVar1,param_3);
        *(uint *)(param_1 + 1) = local_18;
        *param_1 = local_20;
        *(uint *)(param_1 + 3) = local_8;
        param_1[2] = (ulong)local_10;
        return param_1;
      }
    }
  }
  else {
    cVar4 = FUN_00fd9568(param_2,puVar1);
    if (cVar4 == '\0') {
      cVar4 = FUN_00fd9568(param_2,puVar1);
      if (cVar4 != '\0') goto LAB_00e89828;
      iVar5 = FUN_00fd9598(param_2,puVar1);
      goto joined_r0x00e89864;
    }
    uVar6 = FUN_00fd9f6c(param_2);
    if (uVar2 == uVar6) goto LAB_00e8992c;
LAB_00e89828:
    uVar6 = FUN_00fda17c(param_2);
    if (uVar2 != uVar6) goto LAB_00e89710;
  }
  local_28 = param_3;
  if (param_3 < 0x41) {
    local_30 = (void *)0x0;
  }
  else {
    FUN_00fd8a88(&local_30,0,0);
  }
  uVar7 = param_2[3];
  if ((uint)uVar7 < 0x41) {
    if (param_2[2] != 0) {
LAB_00e8975c:
      uVar6 = local_28;
      pvVar3 = local_30;
      goto joined_r0x00e89778;
    }
  }
  else {
    uVar6 = FUN_00fd9f6c(puVar1);
    if ((uint)uVar7 != uVar6) goto LAB_00e8975c;
  }
  FUN_00fda5a0(&local_10,param_2,param_3);
  uVar6 = local_8;
  pvVar3 = local_10;
  if ((0x40 < local_28) && (pvVar3 = local_10, local_30 != (void *)0x0)) {
    operator_delete__(local_30);
    uVar6 = local_8;
    pvVar3 = local_10;
  }
joined_r0x00e89778:
  local_30 = pvVar3;
  local_18 = param_3;
  local_10 = local_30;
  local_8 = uVar6;
  if (param_3 < 0x41) {
    local_28 = 0;
    local_20 = 0;
  }
  else {
    local_28 = 0;
    FUN_00fd8a88(&local_20,0,0);
  }
  uVar7 = 1L << (uVar2 & 0x3f);
  if (local_18 < 0x41) {
    local_20 = local_20 | uVar7;
  }
  else {
    *(ulong *)(local_20 + (ulong)(uVar2 >> 6) * 8) =
         *(ulong *)(local_20 + (ulong)(uVar2 >> 6) * 8) | uVar7;
  }
  *(uint *)(param_1 + 1) = uVar6;
  *param_1 = (ulong)local_10;
  *(uint *)(param_1 + 3) = local_18;
  param_1[2] = local_20;
  if ((local_28 < 0x41) || (local_30 == (void *)0x0)) {
    return param_1;
  }
  operator_delete__(local_30);
  return param_1;
}

