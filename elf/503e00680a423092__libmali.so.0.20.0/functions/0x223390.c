// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00223390
// address: 0x223390
// body: available
// range: 0x223390-0x223693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00223390(long param_1,long *param_2,undefined8 param_3)

{
  byte bVar1;
  ulong *puVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  uint local_44;
  ulong *local_40;
  ulong *local_38;
  void *local_30;
  uint local_28;
  uint *local_20;
  long *local_18;
  ulong **local_10;
  ulong **local_8;
  
  local_20 = &local_44;
  local_10 = &local_40;
  local_8 = &local_38;
  if (param_1 == 0) {
    return 0;
  }
  lVar7 = *(long *)(param_1 + -0x30);
  local_18 = param_2;
  if (*(char *)(lVar7 + 0x10) == '$') {
    if (*(long *)(lVar7 + -0x30) == 0) {
      return 0;
    }
    *param_2 = *(long *)(lVar7 + -0x30);
    cVar3 = FUN_00c32228(&local_10,*(undefined8 *)(lVar7 + -0x18));
    if (cVar3 == '\0') {
      return 0;
    }
  }
  else {
    if (*(char *)(lVar7 + 0x10) != '\x05') {
      return 0;
    }
    if (*(short *)(lVar7 + 0x12) != 0xc) {
      return 0;
    }
    lVar5 = *(long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
    if (lVar5 == 0) {
      return 0;
    }
    *param_2 = lVar5;
    plVar8 = *(long **)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    if ((char)plVar8[2] == '\r') {
      cVar3 = FUN_007c3f70(plVar8 + 3);
      if (cVar3 != '\0') {
        local_40 = (ulong *)(plVar8 + 3);
        goto LAB_00223430;
      }
    }
    if (*(char *)(*plVar8 + 8) != '\x10') {
      return 0;
    }
    lVar7 = FUN_00e99134(plVar8);
    if (lVar7 == 0) {
      return 0;
    }
    if (*(char *)(lVar7 + 0x10) != '\r') {
      return 0;
    }
    cVar3 = FUN_007c3f70((ulong *)(lVar7 + 0x18));
    if (cVar3 == '\0') {
      return 0;
    }
    *local_10 = (ulong *)(lVar7 + 0x18);
  }
LAB_00223430:
  plVar8 = *(long **)(param_1 + -0x18);
  bVar1 = *(byte *)(plVar8 + 2);
  if (bVar1 == 0xd) {
    if (*(uint *)(plVar8 + 4) < 0x41) {
      uVar6 = plVar8[3];
      if ((uVar6 == 0) || ((uVar6 - 1 & uVar6) != 0)) goto LAB_00223458;
    }
    else {
      iVar4 = FUN_00fda1f4(plVar8 + 3);
      if (iVar4 != 1) goto LAB_00223458;
    }
    *local_8 = (ulong *)(plVar8 + 3);
  }
  else {
LAB_00223458:
    if (*(char *)(*plVar8 + 8) != '\x10') {
      return 0;
    }
    if (0x10 < bVar1) {
      return 0;
    }
    lVar7 = FUN_00e99134(plVar8);
    if (lVar7 == 0) {
      return 0;
    }
    if (*(char *)(lVar7 + 0x10) != '\r') {
      return 0;
    }
    if (*(uint *)(lVar7 + 0x20) < 0x41) {
      uVar6 = *(ulong *)(lVar7 + 0x18);
      if (uVar6 == 0) {
        return 0;
      }
      if ((uVar6 - 1 & uVar6) != 0) {
        return 0;
      }
    }
    else {
      iVar4 = FUN_00fda1f4((ulong *)(lVar7 + 0x18));
      if (iVar4 != 1) {
        return 0;
      }
    }
    *local_8 = (ulong *)(lVar7 + 0x18);
  }
  *local_20 = *(ushort *)(param_1 + 0x12) & 0xffff7fff;
  puVar2 = local_40;
  if ((local_44 == 0x24) && (iVar4 = FUN_00fd9598(local_38,local_40), 0 < iVar4)) {
    local_28 = (uint)puVar2[1];
    if (local_28 < 0x41) {
      local_30 = (void *)*puVar2;
    }
    else {
      FUN_00fd8bd8(&local_30,puVar2);
    }
    if (local_28 < 0x41) {
      uVar6 = 0;
      if (local_28 != 1) {
        uVar6 = (long)local_30 << 1;
      }
      local_30 = (void *)(uVar6 & 0xffffffffffffffffU >> (-local_28 & 0x3f));
    }
    else {
      FUN_00fde158(&local_30,1);
    }
    if (local_28 < 0x41) {
      cVar3 = local_30 == (void *)*local_38;
    }
    else {
      cVar3 = FUN_00fd9568(&local_30);
      if (local_30 != (void *)0x0) {
        operator_delete__(local_30);
      }
    }
    if (cVar3 == '\x01') {
      FUN_007c4338(param_3,local_40);
      return 1;
    }
  }
  return 0;
}

