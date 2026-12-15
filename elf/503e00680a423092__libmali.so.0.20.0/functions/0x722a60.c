// 功能：功能未能确认；检查条件 *param_2 == 0。
// rea decompile_all
// name: FUN_00722a60
// address: 0x722a60
// body: available
// range: 0x722a60-0x722c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00722a60(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  char cVar2;
  long lVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int local_4c;
  undefined1 local_32;
  byte local_31;
  uint local_30;
  uint local_2c;
  long local_28 [2];
  undefined2 local_18;
  undefined2 local_16;
  undefined1 local_14;
  undefined8 local_10;
  undefined2 local_8;
  undefined2 local_6;
  undefined1 local_4;
  
  lVar3 = param_1[2];
  lVar8 = *param_1;
  if ((int)lVar3 == 0) {
    *param_3 = 0;
    return 0;
  }
  local_28[1] = 0;
  local_31 = *(byte *)((long)param_2 + 0xc) ^ 1;
  local_18 = 0;
  local_16 = 0;
  local_14 = 0;
  local_10 = 0;
  local_8 = 0;
  local_6 = 0xffff;
  local_4 = 0;
  if (*(byte *)((long)param_2 + 0xc) == 0) {
    local_28[0] = *param_2;
    if (local_28[0] == 0) {
      local_32 = 1;
    }
    else {
      local_32 = 0;
    }
  }
  else {
    local_28[0] = *param_2;
    local_32 = 0;
  }
  local_30 = (uint)*(ushort *)((long)param_2 + 10);
  lVar7 = 0;
  local_2c = (uint)*(ushort *)(param_2 + 1);
  local_4c = 1;
  uVar5 = FUN_0072254c(&local_31,&local_32,local_28,&local_2c);
  cVar2 = *(char *)((long)param_2 + 0xc);
  do {
    uVar5 = (int)lVar3 - 1U & uVar5;
    lVar6 = (ulong)uVar5 * 0x28;
    lVar1 = lVar8 + lVar6;
    if (*(char *)(lVar1 + 0xc) != cVar2) goto LAB_00722b54;
    if (cVar2 == '\0') {
      if (*param_2 == 0) {
        if (*(long *)(lVar8 + lVar6) == 0) goto LAB_00722bc0;
      }
      else {
        lVar6 = *(long *)(lVar8 + lVar6);
        if (lVar6 != 0) goto LAB_00722bb8;
      }
    }
    else {
      lVar6 = *(long *)(lVar8 + lVar6);
LAB_00722bb8:
      if (*param_2 == lVar6) {
LAB_00722bc0:
        if ((int)param_2[1] == *(int *)(lVar1 + 8)) {
          *param_3 = lVar1;
          return 1;
        }
      }
    }
LAB_00722b54:
    cVar4 = FUN_0072230c(lVar1,local_28 + 1);
    if (cVar4 != '\0') {
      if (lVar7 == 0) {
        lVar7 = lVar1;
      }
      *param_3 = lVar7;
      return 0;
    }
    cVar4 = FUN_0072230c(lVar1,&local_10);
    if ((cVar4 != '\0') && (lVar7 == 0)) {
      lVar7 = lVar1;
    }
    uVar5 = local_4c + uVar5;
    local_4c = local_4c + 1;
  } while( true );
}

