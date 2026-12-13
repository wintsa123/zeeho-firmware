// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e41514
// address: 0xe41514
// body: available
// range: 0xe41514-0xe4191f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00e41514(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  byte bVar4;
  char cVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 3);
  uVar7 = 1L << (uVar1 - 1 & 0x3f);
  if (uVar1 < 0x41) {
    uVar6 = param_1[2];
  }
  else {
    uVar6 = *(ulong *)(param_1[2] + (ulong)(uVar1 - 1 >> 6) * 8);
  }
  if ((uVar6 & uVar7) == 0) {
    uVar8 = *(uint *)(param_1 + 1);
    cVar5 = FUN_007c4658(param_1,uVar8 - 1);
    if (cVar5 != '\0') goto LAB_00e415a8;
    cVar5 = FUN_007c4658(param_2,*(int *)(param_2 + 1) + -1);
    if (cVar5 == '\0') {
      cVar5 = FUN_007c4658(param_2 + 2,*(int *)(param_2 + 3) + -1);
      if (cVar5 == '\0') {
        return 0;
      }
      goto LAB_00e41764;
    }
  }
  else {
    bVar4 = FUN_007c4658(param_2,*(int *)(param_2 + 1) + -1);
    if (bVar4 != 0) {
      return bVar4;
    }
    uVar8 = *(uint *)(param_1 + 1);
    cVar5 = FUN_007c4658(param_1,uVar8 - 1);
    if (cVar5 == '\0') {
LAB_00e41764:
      local_28 = uVar1;
      if (uVar1 < 0x41) {
        local_30 = (void *)param_1[2];
        uVar7 = ~uVar7;
LAB_00e41780:
        local_30 = (void *)((ulong)local_30 & uVar7);
      }
      else {
        FUN_00fd8bd8(&local_30,param_1 + 2);
        uVar7 = ~(1L << (local_28 - 1 & 0x3f));
        if (local_28 < 0x41) goto LAB_00e41780;
        uVar1 = local_28 - 1 >> 6;
        *(ulong *)((long)local_30 + (ulong)uVar1 * 8) =
             *(ulong *)((long)local_30 + (ulong)uVar1 * 8) & uVar7;
      }
      local_18 = *(uint *)(param_2 + 3);
      if (local_18 < 0x41) {
        local_20 = (void *)param_2[2];
        uVar7 = ~(1L << (local_18 - 1 & 0x3f));
LAB_00e417bc:
        local_20 = (void *)((ulong)local_20 & uVar7);
      }
      else {
        FUN_00fd8bd8(&local_20,param_2 + 2);
        uVar7 = ~(1L << (ulong)(local_18 - 1 & 0x3f));
        if (local_18 < 0x41) goto LAB_00e417bc;
        uVar1 = local_18 - 1 >> 6;
        *(ulong *)((long)local_20 + (ulong)uVar1 * 8) =
             *(ulong *)((long)local_20 + (ulong)uVar1 * 8) & uVar7;
      }
      FUN_00fd8f54(&local_20,&local_30);
      uVar1 = local_18;
      pvVar3 = local_20;
      iVar2 = local_18 - 1;
      local_8 = local_18;
      local_10 = local_20;
      local_18 = 0;
      bVar4 = FUN_007c4658(&local_10,iVar2);
      goto joined_r0x00e416d8;
    }
LAB_00e415a8:
    bVar4 = FUN_007c4658(param_2 + 2,*(int *)(param_2 + 3) + -1);
    if (bVar4 != 0) {
      return bVar4;
    }
  }
  local_8 = uVar8;
  if (uVar8 < 0x41) {
    local_10 = (void *)*param_1;
LAB_00e415d8:
    local_10 = (void *)(0xffffffffffffffffU >> (-local_8 & 0x3f) &
                       ((ulong)local_10 ^ 0xffffffffffffffff));
  }
  else {
    FUN_00fd8bd8(&local_10,param_1);
    if (local_8 < 0x41) goto LAB_00e415d8;
    FUN_00fd9788(&local_10);
  }
  local_28 = local_8;
  local_30 = local_10;
  uVar7 = ~(1L << (ulong)(local_8 - 1 & 0x3f));
  if (local_8 < 0x41) {
    local_30 = (void *)((ulong)local_10 & uVar7);
  }
  else {
    uVar1 = local_8 - 1 >> 6;
    *(ulong *)((long)local_10 + (ulong)uVar1 * 8) =
         *(ulong *)((long)local_10 + (ulong)uVar1 * 8) & uVar7;
  }
  local_8 = *(uint *)(param_2 + 1);
  if (local_8 < 0x41) {
    local_10 = (void *)*param_2;
LAB_00e41648:
    local_10 = (void *)(0xffffffffffffffffU >> (-local_8 & 0x3f) &
                       ((ulong)local_10 ^ 0xffffffffffffffff));
  }
  else {
    FUN_00fd8bd8(&local_10,param_2);
    if (local_8 < 0x41) goto LAB_00e41648;
    FUN_00fd9788(&local_10);
  }
  local_18 = local_8;
  local_20 = local_10;
  uVar7 = ~(1L << (ulong)(local_8 - 1 & 0x3f));
  if (local_8 < 0x41) {
    local_20 = (void *)((ulong)local_10 & uVar7);
  }
  else {
    uVar1 = local_8 - 1 >> 6;
    *(ulong *)((long)local_10 + (ulong)uVar1 * 8) =
         *(ulong *)((long)local_10 + (ulong)uVar1 * 8) & uVar7;
  }
  FUN_00fd8f54(&local_20,&local_30);
  uVar1 = local_18;
  pvVar3 = local_20;
  iVar2 = local_18 - 1;
  local_8 = local_18;
  local_10 = local_20;
  local_18 = 0;
  bVar4 = FUN_007c4658(&local_10,iVar2);
  bVar4 = bVar4 ^ 1;
joined_r0x00e416d8:
  if ((((0x40 < uVar1) && (pvVar3 != (void *)0x0)) && (operator_delete__(pvVar3), 0x40 < local_18))
     && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((local_28 < 0x41) || (local_30 == (void *)0x0)) {
    return bVar4;
  }
  operator_delete__(local_30);
  return bVar4;
}

