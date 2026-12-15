// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_002275c0
// address: 0x2275c0
// body: available
// range: 0x2275c0-0x227827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002275c0(undefined8 *param_1,long param_2,char *param_3)

{
  ushort uVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  byte bVar5;
  undefined8 uVar6;
  byte bVar7;
  long lVar8;
  int local_4c;
  undefined8 local_48;
  long *local_40;
  long local_38;
  void *local_30;
  uint local_28;
  int *local_20;
  long *local_18;
  undefined8 *local_10;
  long **local_8;
  
  local_20 = &local_4c;
  local_18 = &local_38;
  local_10 = &local_48;
  local_8 = &local_40;
  cVar2 = FUN_00d9a794(&local_20,param_1);
  if (cVar2 == '\0') {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  if (*(long *)(param_2 + -0x30) != local_38) {
    return 0;
  }
  lVar8 = param_1[-6];
  uVar1 = *(ushort *)(param_2 + 0x12) & 0x7fff;
  lVar3 = FUN_007a21f8(lVar8,1);
  if (*(long *)(param_2 + -0x18) != lVar3) {
    return 0;
  }
  bVar5 = 0;
  uVar6 = *param_1;
  bVar7 = 0;
  if (*param_3 != '\0') {
    bVar5 = *(byte *)(lVar8 + 0x11);
    bVar7 = bVar5 >> 2 & 1;
    bVar5 = bVar5 >> 1 & 1;
  }
  local_18 = (long *)CONCAT44(local_18._4_4_,*(uint *)(local_40 + 1));
  if (*(uint *)(local_40 + 1) < 0x41) {
    local_20 = (int *)*local_40;
  }
  else {
    FUN_00fd8bd8(&local_20);
  }
  FUN_00c5805c(&local_30,&local_20,local_48);
  if ((0x40 < (uint)local_18) && (local_20 != (int *)0x0)) {
    operator_delete__(local_20);
  }
  cVar2 = FUN_00c57c44(local_48);
  if (cVar2 == '\0') {
LAB_00227770:
    cVar2 = FUN_007c3fb4(local_48);
    if ((cVar2 == '\0') || (bVar5 == 0)) {
LAB_002277dc:
      uVar4 = 0;
      goto LAB_002277e0;
    }
    cVar2 = FUN_007c4698(&local_30,2);
    if ((cVar2 == '\0') || ((uVar1 != 0x22 || (local_4c != 0x24)))) {
      uVar4 = 0;
      cVar2 = FUN_007c4698(&local_30,1);
      if (cVar2 == '\0') goto LAB_002277e0;
      if ((uVar1 != 0x22) || (local_4c != 0x25)) goto LAB_002277dc;
    }
  }
  else {
    cVar2 = FUN_007c4698(&local_30,2);
    if (cVar2 != '\0') {
      if (local_4c == 0x24) {
        if (uVar1 != 0x26) goto LAB_00227728;
      }
      else if ((uVar1 != 0x26 || local_4c != 0x28) || (bVar7 == 0)) goto LAB_00227728;
      goto LAB_002277ac;
    }
LAB_00227728:
    cVar2 = FUN_007c4698(&local_30,1);
    if (cVar2 == '\0') goto LAB_00227770;
    if (local_4c == 0x25) {
      if (uVar1 != 0x26) goto LAB_00227770;
    }
    else if ((uVar1 != 0x26 || local_4c != 0x29) || (bVar7 == 0)) goto LAB_00227770;
  }
LAB_002277ac:
  uVar4 = FUN_00e98564(uVar6);
LAB_002277e0:
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  return uVar4;
}

