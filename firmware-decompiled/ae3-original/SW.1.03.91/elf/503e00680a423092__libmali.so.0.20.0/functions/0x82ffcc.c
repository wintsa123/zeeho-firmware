// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0082ffcc
// address: 0x82ffcc
// body: available
// range: 0x82ffcc-0x8301eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0082ffcc(long param_1,long param_2,ulong param_3,long param_4,ulong param_5)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  char cVar4;
  void *pvVar5;
  long lVar6;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  undefined8 local_8;
  
  lVar2 = (param_3 & 0xffffffff) * 0x10;
  lVar6 = *(long *)(param_4 + 0x50);
  cVar4 = *(char *)(*(long *)(param_2 + 0x28) + lVar2);
  local_8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar2 + 8);
  local_10 = (void *)CONCAT71(local_10._1_7_,cVar4);
  if (cVar4 == '\0') {
    local_38 = FUN_00b44b5c(&local_10);
    if (0x40 < local_38) goto LAB_0083002c;
LAB_00830160:
    local_40 = (void *)(0xffffffffffffffffU >> (-local_38 & 0x3f) & param_5);
  }
  else {
    local_38 = FUN_005c814c(&local_10);
    if (local_38 < 0x41) goto LAB_00830160;
LAB_0083002c:
    FUN_00fd8a88(&local_40,param_5,0);
  }
  uVar1 = *(uint *)(lVar6 + 0x20);
  if (uVar1 < 0x41) {
    pvVar5 = *(void **)(lVar6 + 0x18);
    cVar4 = '\x01';
    if ((pvVar5 == local_40) ||
       (cVar4 = '\0', ((ulong)pvVar5 & ((ulong)local_40 ^ 0xffffffffffffffff)) != 0))
    goto LAB_0083005c;
    local_20 = pvVar5;
    local_18 = uVar1;
  }
  else {
    lVar6 = lVar6 + 0x18;
    cVar4 = FUN_00fd9568(lVar6,&local_40);
    if (cVar4 != '\0') goto LAB_0083005c;
    cVar3 = FUN_00fda2c8(lVar6,&local_40);
    cVar4 = '\0';
    if (cVar3 == '\0') goto LAB_0083005c;
    local_18 = uVar1;
    FUN_00fd8bd8(&local_20,lVar6);
  }
  if (local_18 < 0x41) {
    local_20 = (void *)(0xffffffffffffffffU >> (-local_18 & 0x3f) &
                       ((ulong)local_20 ^ 0xffffffffffffffff));
  }
  else {
    FUN_00fd9788(&local_20);
  }
  local_28 = local_18;
  local_8 = CONCAT44(local_8._4_4_,local_18);
  local_10 = local_20;
  local_18 = 0;
  if (local_28 < 0x41) {
    local_30 = (void *)((ulong)local_20 & (ulong)local_40);
    local_10 = local_30;
  }
  else {
    FUN_00fd925c(&local_10,&local_40);
    local_28 = (uint)local_8;
    local_30 = local_10;
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
  }
  cVar4 = FUN_007cf4f0(*(undefined8 *)(param_1 + 0x98),param_2,param_3,&local_30,0);
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
LAB_0083005c:
  if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  return cVar4;
}

