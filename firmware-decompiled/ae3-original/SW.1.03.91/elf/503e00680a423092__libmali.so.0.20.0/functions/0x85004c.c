// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_0085004c
// address: 0x85004c
// body: available
// range: 0x85004c-0x8501e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0085004c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,byte param_5)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined8 local_10;
  undefined8 local_8;
  
  cVar3 = (char)param_3;
  if (cVar3 == '\x02') {
    lVar7 = *(long *)(param_2 + 0x50);
    uVar1 = *(uint *)(lVar7 + 0x20);
    if (uVar1 < 0x41) {
      return *(long *)(lVar7 + 0x18) == 1;
    }
    iVar6 = FUN_00fd9f6c(lVar7 + 0x18);
    return iVar6 == uVar1 - 1;
  }
  local_10 = param_3;
  local_8 = param_4;
  if (cVar3 == '\0') {
    cVar3 = FUN_00b44b3c(&local_10);
    cVar4 = FUN_00b44abc(&local_10);
    if (cVar3 == '\0') goto LAB_008500b4;
  }
  else {
    cVar4 = (byte)(cVar3 + 0xa6U) < 0x1d || (byte)(cVar3 - 8U) < 6;
    if (0x68 < (byte)(cVar3 - 0xeU)) {
LAB_008500b4:
      if (cVar4 == '\0') {
        iVar6 = *(int *)(param_1 + 0x34);
      }
      else {
        iVar6 = *(int *)(param_1 + 0x38);
      }
      lVar7 = *(long *)(param_2 + 0x50);
      goto joined_r0x00850124;
    }
  }
  iVar6 = *(int *)(param_1 + 0x3c);
  lVar7 = *(long *)(param_2 + 0x50);
joined_r0x00850124:
  if (iVar6 == 1) {
    uVar1 = *(uint *)(lVar7 + 0x20);
    if (uVar1 < 0x41) {
      bVar2 = *(long *)(lVar7 + 0x18) == 1;
    }
    else {
      iVar6 = FUN_00fd9f6c(lVar7 + 0x18);
      bVar2 = iVar6 == uVar1 - 1;
    }
    if (param_5 != 0) {
      bVar2 = **(char **)(param_2 + 0x28) != '\x02';
    }
  }
  else {
    uVar1 = *(uint *)(lVar7 + 0x20);
    if (uVar1 < 0x41) {
      bVar2 = *(ulong *)(lVar7 + 0x18) == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar1) & 0x3f);
    }
    else {
      uVar5 = FUN_00fda17c(lVar7 + 0x18);
      bVar2 = uVar1 == uVar5;
    }
    bVar2 = (bool)(bVar2 & param_5);
  }
  return bVar2;
}

