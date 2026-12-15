// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_005d167c
// address: 0x5d167c
// body: available
// range: 0x5d167c-0x5d1863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005d167c(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  char *pcVar1;
  int iVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  ushort *local_18;
  ushort local_10;
  undefined4 local_c;
  int local_8;
  
  *param_1 = param_5;
  uVar4 = FUN_005d13d0(param_2,param_5);
  *(undefined4 *)(param_1 + 1) = uVar4;
  uVar5 = FUN_006d1cd8(param_2);
  if ((uVar5 & 0x1f) == 0xd) {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(undefined1 *)((long)param_1 + 0xc) = 1;
    *(undefined4 *)(param_1 + 2) = 0;
    if (*(int *)(param_1 + 1) == 0) {
      return;
    }
    goto LAB_005d1760;
  }
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *(undefined1 *)((long)param_1 + 0xd) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  if (*(int *)(param_1 + 1) == 0) {
    return;
  }
  local_18 = *(ushort **)(param_2 + 0x18);
  local_10 = 0;
  local_c = 6;
  local_8 = 1;
  if (local_18[1] == 0) {
LAB_005d178c:
    lVar7 = 0x1fffffffe0;
  }
  else {
    uVar3 = (ushort)(byte)local_18[2];
    if (local_18[1] == uVar3) goto LAB_005d178c;
    local_8 = 3;
    local_10 = uVar3;
    if (*local_18 - 0x141 < 0x672) {
      if ((int)(local_18[1] - 1) <= (int)(uint)(byte)local_18[2]) {
        FUN_005bcd74(&local_c);
        if ((local_8 != 0xf) || (local_10 = local_18[1] - 1, *local_18 - 0x141 < 0x672))
        goto LAB_005d178c;
        FUN_006d1fac(&local_18);
        goto LAB_005d1784;
      }
    }
    else {
      FUN_006d21d8(&local_18);
LAB_005d1784:
      if (local_8 != 3) goto LAB_005d178c;
    }
    lVar7 = (ulong)local_10 << 5;
  }
  pcVar1 = (char *)(*(long *)(param_2 + 0x28) + lVar7);
  if ((((*(char *)(*(long *)(param_2 + 0x28) + lVar7) != '\0') ||
       (lVar7 = FUN_00a80f10(param_3,*(undefined4 *)(pcVar1 + 4)), **(short **)(lVar7 + 0x18) != 0xf
       )) || (*(char *)(*(long *)(lVar7 + 0x28) + 0x20) != '\0')) ||
     (iVar2 = *(int *)(*(long *)(lVar7 + 0x28) + 0x24), iVar6 = FUN_005bd48c(param_4,1),
     iVar2 != iVar6)) {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    if (*pcVar1 == '\x01') {
      *(int *)(param_1 + 2) = (int)*(undefined8 *)(pcVar1 + 0x10);
      return;
    }
    lVar7 = FUN_00a80f10(param_3,*(undefined4 *)(pcVar1 + 4));
    *(int *)(param_1 + 2) = (int)*(undefined8 *)(*(long *)(lVar7 + 0x28) + 0x30);
    return;
  }
LAB_005d1760:
  *(undefined1 *)((long)param_1 + 0xd) = 1;
  return;
}

