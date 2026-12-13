// 功能：功能未能确认；可见对 operator_delete__、__popcountdi2 的调用。
// rea decompile_all
// name: FUN_0086cb94
// address: 0x86cb94
// body: available
// range: 0x86cb94-0x86cdeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0086cb94(long *param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  void *pvVar8;
  void *local_20;
  uint local_18;
  char local_10;
  undefined7 uStack_f;
  undefined8 local_8;
  
  pcVar5 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[3] + 0x20));
  cVar2 = *pcVar5;
  uVar1 = *(uint *)(param_1 + 2);
  pcVar5 = *(char **)(param_1[1] + 0x28);
  local_10 = *pcVar5;
  local_8 = *(undefined8 *)(pcVar5 + 8);
  if (local_10 == '\0') {
    uVar6 = FUN_00b44b5c(&local_10);
  }
  else {
    uVar6 = FUN_005c814c(&local_10);
  }
  if (cVar2 == '\0') {
    return (ulong)(uVar1 >> 3);
  }
  local_10 = *pcVar5;
  local_8 = *(undefined8 *)(pcVar5 + 8);
  if (local_10 == '\0') {
    uVar4 = FUN_00b44b5c();
  }
  else {
    uVar4 = FUN_005c814c(&local_10);
  }
  local_10 = **(char **)(*param_1 + 0x28);
  local_8 = *(undefined8 *)(*(char **)(*param_1 + 0x28) + 8);
  if (local_10 == '\0') {
    local_18 = FUN_00b44b5c(&local_10);
    if (local_18 < 0x41) goto LAB_0086cd44;
LAB_0086cc60:
    FUN_00fd8a88(&local_20,0,0);
  }
  else {
    local_18 = FUN_005c814c(&local_10);
    if (0x40 < local_18) goto LAB_0086cc60;
LAB_0086cd44:
    local_20 = (void *)0x0;
  }
  if (local_18 < 0x41) {
    local_20 = (void *)0xffffffffffffffff;
    uVar7 = 0xffffffffffffffff >> (-local_18 & 0x3f);
LAB_0086cc94:
    local_20 = (void *)(uVar7 & (ulong)local_20);
  }
  else {
    memset(local_20,-1,((ulong)local_18 + 0x3f >> 6) << 3);
    uVar7 = 0xffffffffffffffff >> (-local_18 & 0x3f);
    if (local_18 < 0x41) goto LAB_0086cc94;
    uVar3 = (int)((ulong)local_18 + 0x3f >> 6) - 1;
    *(ulong *)((long)local_20 + (ulong)uVar3 * 8) =
         *(ulong *)((long)local_20 + (ulong)uVar3 * 8) & uVar7;
  }
  FUN_00fda5a0(&local_10,&local_20,uVar4);
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  local_20 = (void *)CONCAT71(uStack_f,local_10);
  local_18 = (uint)local_8;
  if ((uint)local_8 < 0x41) {
    if (*(uint *)(param_1 + 2) == (uint)local_8) {
      pvVar8 = (void *)0x0;
    }
    else {
      pvVar8 = (void *)(0xffffffffffffffffU >> (-(uint)local_8 & 0x3f) &
                       (long)local_20 << ((ulong)*(uint *)(param_1 + 2) & 0x3f));
    }
  }
  else {
    FUN_00fde158(&local_20);
    pvVar8 = local_20;
    if (0x40 < local_18) {
      uVar7 = FUN_00fda1f4(&local_20);
      uVar7 = uVar7 & 0xffffffff;
      if (pvVar8 != (void *)0x0) {
        operator_delete__(pvVar8);
      }
      goto LAB_0086cd0c;
    }
  }
  uVar7 = __popcountdi2(pvVar8);
  uVar7 = uVar7 & 0xffffffff;
LAB_0086cd0c:
  return ((uVar6 >> 3 & 0x1fffffff) - (ulong)(uVar1 >> 3)) - (uVar7 >> 3);
}

