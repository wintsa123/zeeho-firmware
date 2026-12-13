// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c2aa80
// address: 0xc2aa80
// body: available
// range: 0xc2aa80-0xc2acc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c2aa80(long param_1,long param_2,long param_3,char param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_38 [16];
  undefined1 local_28;
  undefined1 local_27;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  lVar7 = *(long *)(param_2 + -0x18);
  if (*(char *)(lVar7 + 0x10) != '\r') {
    return 0;
  }
  if (param_4 == '\0') {
    uVar2 = *(ushort *)(param_2 + 0x12) & 0xffff7fff;
    if (uVar2 == 0x26) goto LAB_00c2ac28;
LAB_00c2aae0:
    if (uVar2 != 0x27) {
      return 0;
    }
    uVar2 = *(uint *)(lVar7 + 0x20);
    if (uVar2 < 0x41) {
      bVar1 = *(long *)(lVar7 + 0x18) == 0;
    }
    else {
      uVar3 = FUN_00fd9f6c(lVar7 + 0x18);
      bVar1 = uVar2 == uVar3;
    }
  }
  else {
    uVar2 = FUN_00ed5eb0(*(ushort *)(param_2 + 0x12) & 0x7fff);
    if (uVar2 != 0x26) goto LAB_00c2aae0;
LAB_00c2ac28:
    uVar2 = *(uint *)(lVar7 + 0x20);
    if (uVar2 < 0x41) {
      bVar1 = *(ulong *)(lVar7 + 0x18) == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar2) & 0x3f);
    }
    else {
      uVar3 = FUN_00fda17c(lVar7 + 0x18);
      bVar1 = uVar2 == uVar3;
    }
  }
  if (!bVar1) {
    return 0;
  }
  if (param_4 == '\0') {
    lVar7 = *(long *)(param_2 + -0x30);
    lVar8 = *(long *)(param_3 + -0x30);
    uVar2 = *(ushort *)(param_3 + 0x12) & 0xffff7fff;
    if (lVar7 != lVar8) {
LAB_00c2ab20:
      if (lVar7 != *(long *)(param_3 + -0x18)) {
        return 0;
      }
      uVar2 = FUN_00ed61b8();
      goto joined_r0x00c2ab34;
    }
  }
  else {
    uVar2 = FUN_00ed5eb0(*(ushort *)(param_3 + 0x12) & 0x7fff);
    lVar7 = *(long *)(param_2 + -0x30);
    lVar8 = *(long *)(param_3 + -0x30);
    if (lVar7 != lVar8) goto LAB_00c2ab20;
  }
  lVar8 = *(long *)(param_3 + -0x18);
joined_r0x00c2ab34:
  if (uVar2 == 0x28) {
    uVar4 = 0x24;
  }
  else {
    uVar4 = 0x25;
    if (uVar2 != 0x29) {
      return 0;
    }
  }
  FUN_00e50a14(&local_20,lVar8,*(undefined8 *)(param_1 + 0x40),0,*(undefined8 *)(param_1 + 0x28),
               param_3,*(undefined8 *)(param_1 + 0x38),0,1);
  if (local_18 < 0x41) {
    pvVar5 = local_20;
  }
  else {
    pvVar5 = *(void **)((long)local_20 + (ulong)(local_18 - 1 >> 6) * 8);
  }
  uVar6 = 0;
  if (((ulong)pvVar5 & 1L << (ulong)(local_18 - 1 & 0x3f)) != 0) {
    if (param_4 != '\0') {
      uVar4 = FUN_00ed5eb0(uVar4);
    }
    local_28 = 1;
    local_27 = 1;
    uVar6 = FUN_00c23da8(*(undefined8 *)(param_1 + 0x10),uVar4,lVar7,lVar8,auStack_38);
  }
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if (local_18 < 0x41) {
    return uVar6;
  }
  if (local_20 == (void *)0x0) {
    return uVar6;
  }
  operator_delete__(local_20);
  return uVar6;
}

