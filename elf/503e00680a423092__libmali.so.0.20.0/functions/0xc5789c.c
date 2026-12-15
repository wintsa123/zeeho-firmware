// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c5789c
// address: 0xc5789c
// body: available
// range: 0xc5789c-0xc57bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c5789c(ulong *param_1,ulong *param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  ulong local_30;
  uint local_28;
  ulong local_20;
  uint local_18;
  ulong local_10;
  uint local_8;
  
  local_18 = (uint)param_1[1];
  if (local_18 < 0x41) {
    local_20 = *param_1;
LAB_00c578d0:
    local_10 = local_20 | param_1[2];
    local_28 = local_18;
LAB_00c578e4:
    local_30 = 0xffffffffffffffffU >> (-local_28 & 0x3f) & (local_10 ^ 0xffffffffffffffff);
    local_20 = local_10;
    local_10 = local_30;
  }
  else {
    FUN_00fd8bd8(&local_20,param_1);
    if (local_18 < 0x41) goto LAB_00c578d0;
    FUN_00fd9360(&local_20,param_1 + 2);
    local_28 = local_18;
    local_8 = local_18;
    local_10 = local_20;
    local_18 = 0;
    if (local_28 < 0x41) goto LAB_00c578e4;
    FUN_00fd9788(&local_10);
    local_28 = local_8;
    local_30 = local_10;
    if (0x40 < local_18) {
      FUN_00c572f0(&local_20);
    }
  }
  if (((uint)param_2[1] < 0x41) && ((uint)param_1[3] < 0x41)) {
    uVar2 = param_1[2];
    *param_2 = uVar2;
    uVar3 = (uint)param_1[3];
    *(uint *)(param_2 + 1) = uVar3;
    uVar1 = 0xffffffffffffffff >> (-uVar3 & 0x3f);
    if (uVar3 < 0x41) {
      *param_2 = uVar1 & uVar2;
      goto LAB_00c5792c;
    }
    uVar3 = (int)((ulong)uVar3 + 0x3f >> 6) - 1;
    *(ulong *)(uVar2 + (ulong)uVar3 * 8) = *(ulong *)(uVar2 + (ulong)uVar3 * 8) & uVar1;
    local_18 = (uint)param_1[3];
    if (0x40 < local_18) goto LAB_00c57b00;
LAB_00c5793c:
    local_20 = param_1[2];
LAB_00c57944:
    local_20 = local_20 | local_30;
    uVar3 = local_18;
  }
  else {
    FUN_00fd8db0(param_2,param_1 + 2);
LAB_00c5792c:
    local_18 = (uint)param_1[3];
    if (local_18 < 0x41) goto LAB_00c5793c;
LAB_00c57b00:
    FUN_00fd8bd8(&local_20,param_1 + 2);
    if (local_18 < 0x41) goto LAB_00c57944;
    FUN_00fd9360(&local_20,&local_30);
    uVar3 = local_18;
  }
  local_10 = local_20;
  local_18 = 0;
  local_8 = uVar3;
  if (((uint)param_3[1] < 0x41) || ((void *)*param_3 == (void *)0x0)) {
    *(uint *)(param_3 + 1) = uVar3;
    *param_3 = local_20;
LAB_00c57a5c:
    uVar3 = local_28 - 1;
    uVar1 = 1L << (uVar3 & 0x3f);
    if (local_28 < 0x41) goto LAB_00c579bc;
LAB_00c57a78:
    if ((uVar1 & *(ulong *)(local_30 + (ulong)(uVar3 >> 6) * 8)) == 0) goto LAB_00c57a38;
    uVar3 = (uint)param_2[1];
  }
  else {
    operator_delete__((void *)*param_3);
    *(uint *)(param_3 + 1) = uVar3;
    *param_3 = local_10;
    if (local_18 < 0x41) goto LAB_00c57a5c;
    FUN_00c572f0(&local_20);
    uVar3 = local_28 - 1;
    uVar1 = 1L << (uVar3 & 0x3f);
    if (0x40 < local_28) goto LAB_00c57a78;
LAB_00c579bc:
    if ((uVar1 & local_30) == 0) {
      return;
    }
    uVar3 = (uint)param_2[1];
  }
  uVar1 = 1L << (uVar3 - 1 & 0x3f);
  if (uVar3 < 0x41) {
    *param_2 = *param_2 | uVar1;
    uVar3 = (uint)param_3[1] - 1;
    uVar1 = ~(1L << (uVar3 & 0x3f));
    if (0x40 < (uint)param_3[1]) goto LAB_00c57a18;
LAB_00c57b5c:
    *param_3 = *param_3 & uVar1;
  }
  else {
    uVar3 = uVar3 - 1 >> 6;
    *(ulong *)(*param_2 + (ulong)uVar3 * 8) = *(ulong *)(*param_2 + (ulong)uVar3 * 8) | uVar1;
    uVar3 = (uint)param_3[1] - 1;
    uVar1 = ~(1L << (uVar3 & 0x3f));
    if ((uint)param_3[1] < 0x41) goto LAB_00c57b5c;
LAB_00c57a18:
    *(ulong *)(*param_3 + (ulong)(uVar3 >> 6) * 8) =
         *(ulong *)(*param_3 + (ulong)(uVar3 >> 6) * 8) & uVar1;
  }
  if (local_28 < 0x41) {
    return;
  }
LAB_00c57a38:
  FUN_00c572f0(&local_30);
  return;
}

