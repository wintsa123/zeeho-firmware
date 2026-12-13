// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c253f0
// address: 0xc253f0
// body: available
// range: 0xc253f0-0xc2578f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c253f0(long param_1,long *param_2,ulong *param_3,undefined1 *param_4)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *local_38;
  long *local_30;
  ulong **local_28;
  long *local_20;
  uint local_18;
  long *local_10;
  ulong **local_8;
  
  *param_4 = 0;
  cVar4 = *(char *)(param_1 + 0x10);
  local_10 = param_2;
  local_8 = &local_38;
  if (cVar4 == '.') {
    if (*(long *)(param_1 + -0x30) != 0) {
      *param_2 = *(long *)(param_1 + -0x30);
      cVar4 = FUN_00c15e98(&local_8,*(undefined8 *)(param_1 + -0x18));
      if (cVar4 != '\0') goto LAB_00c2563c;
LAB_00c25568:
      cVar4 = *(char *)(param_1 + 0x10);
      if (cVar4 == '-') goto LAB_00c256bc;
    }
joined_r0x00c255f0:
    local_10 = param_2;
    local_8 = &local_38;
    if (((cVar4 != '\x05') || (*(short *)(param_1 + 0x12) != 0x15)) ||
       (lVar6 = *(long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18),
       lVar6 == 0)) goto LAB_00c25440;
    *param_2 = lVar6;
    cVar4 = FUN_00c25110(&local_8,*(undefined8 *)
                                   (param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18
                                   + 0x18));
  }
  else {
    if (cVar4 == '\x05') {
      if ((*(short *)(param_1 + 0x12) == 0x16) &&
         (lVar6 = *(long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18),
         lVar6 != 0)) {
        *param_2 = lVar6;
        cVar4 = FUN_00c25110(&local_8,*(undefined8 *)
                                       (param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) *
                                                  -0x18 + 0x18));
        if (cVar4 == '\0') goto LAB_00c25568;
LAB_00c2563c:
        *param_4 = 1;
        uVar1 = (uint)param_3[1];
        goto joined_r0x00c25650;
      }
      goto joined_r0x00c255f0;
    }
    if (cVar4 != '-') goto LAB_00c25440;
LAB_00c256bc:
    local_10 = param_2;
    local_8 = &local_38;
    if (*(long *)(param_1 + -0x30) == 0) goto LAB_00c25440;
    *param_2 = *(long *)(param_1 + -0x30);
    cVar4 = FUN_00c15e98(&local_8,*(undefined8 *)(param_1 + -0x18));
  }
  if (cVar4 != '\0') {
    uVar1 = (uint)param_3[1];
joined_r0x00c25650:
    if ((0x40 < uVar1) || (0x40 < (uint)local_38[1])) {
      FUN_00fd8db0(param_3);
      return true;
    }
    uVar8 = *local_38;
    *param_3 = uVar8;
    uVar1 = (uint)local_38[1];
    *(uint *)(param_3 + 1) = uVar1;
    uVar7 = 0xffffffffffffffff >> (-uVar1 & 0x3f);
    if (uVar1 < 0x41) {
      *param_3 = uVar7 & uVar8;
      return true;
    }
    uVar1 = (int)((ulong)uVar1 + 0x3f >> 6) - 1;
    *(ulong *)(uVar8 + (ulong)uVar1 * 8) = *(ulong *)(uVar8 + (ulong)uVar1 * 8) & uVar7;
    return true;
  }
LAB_00c25440:
  local_30 = param_2;
  local_28 = &local_38;
  cVar4 = FUN_00c25200(&local_30,param_1);
  bVar3 = false;
  if (cVar4 != '\0') {
    local_18 = (uint)local_38[1];
    if (local_18 < 0x41) {
      local_20 = (long *)*local_38;
    }
    else {
      FUN_00fd8bd8(&local_20);
    }
    FUN_00fd902c(&local_20,1);
    uVar1 = local_18;
    plVar2 = local_20;
    local_8 = (ulong **)CONCAT44(local_8._4_4_,local_18);
    local_10 = local_20;
    local_18 = 0;
    if (uVar1 < 0x41) {
      if (local_20 == (long *)0x0) {
        return false;
      }
      bVar3 = ((long)local_20 - 1U & (ulong)local_20) == 0;
    }
    else {
      iVar5 = FUN_00fda1f4(&local_10);
      bVar3 = iVar5 == 1;
      if (((plVar2 != (long *)0x0) && (operator_delete__(plVar2), 0x40 < local_18)) &&
         (local_20 != (long *)0x0)) {
        operator_delete__(local_20);
      }
    }
    if (bVar3 != false) {
      local_18 = (uint)local_38[1];
      if (local_18 < 0x41) {
        local_20 = (long *)*local_38;
      }
      else {
        FUN_00fd8bd8(&local_20);
      }
      FUN_00fd902c(&local_20,1);
      uVar1 = local_18;
      local_8 = (ulong **)CONCAT44(local_8._4_4_,local_18);
      local_10 = local_20;
      local_18 = 0;
      if (((uint)param_3[1] < 0x41) || ((void *)*param_3 == (void *)0x0)) {
        *param_3 = (ulong)local_20;
        *(uint *)(param_3 + 1) = uVar1;
        return bVar3;
      }
      operator_delete__((void *)*param_3);
      *(uint *)(param_3 + 1) = uVar1;
      *param_3 = (ulong)local_10;
      if ((0x40 < local_18) && (local_20 != (long *)0x0)) {
        operator_delete__(local_20);
      }
    }
  }
  return bVar3;
}

