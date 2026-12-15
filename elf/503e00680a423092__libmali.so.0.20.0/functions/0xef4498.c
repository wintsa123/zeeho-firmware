// 功能：功能未能确认；可见将 param_1 写入 param_2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00ef4498
// address: 0xef4498
// body: available
// range: 0xef4498-0xef4613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ef4498(long param_1,char *param_2,long param_3)

{
  long lVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long *local_20;
  long local_18;
  long local_10;
  long local_8;
  
  lVar3 = FUN_00ef1930(param_2);
  if (lVar3 == 0) {
    if (*param_2 == '\x03') {
      *(long *)(param_2 + 8) = param_1;
      return 1;
    }
    return 0;
  }
  local_8 = *(long *)(lVar3 + 8);
  lVar1 = lVar3 + 0x10;
  local_18 = param_1;
  local_10 = param_3;
  cVar2 = FUN_00ef1ab0(lVar1,&local_18,&local_20);
  if (cVar2 != '\0') goto LAB_00ef44fc;
  iVar6 = (*(uint *)(lVar3 + 0x10) >> 1) + 1;
  if ((*(byte *)(lVar3 + 0x10) & 1) == 0) {
    uVar4 = *(uint *)(lVar3 + 0x20);
    uVar5 = uVar4 * 3;
  }
  else {
    uVar5 = 0xc;
    uVar4 = 4;
  }
  if ((uint)(iVar6 * 4) < uVar5) {
    if (uVar4 - (iVar6 + *(int *)(lVar3 + 0x14)) <= uVar4 >> 3) goto LAB_00ef45e8;
  }
  else {
    uVar4 = uVar4 * 2;
LAB_00ef45e8:
    FUN_00ef41e8(lVar1,uVar4);
    FUN_00ef1ab0(lVar1,&local_18,&local_20);
    iVar6 = (*(uint *)(lVar3 + 0x10) >> 1) + 1;
  }
  *(uint *)(lVar3 + 0x10) = *(uint *)(lVar3 + 0x10) & 1 | iVar6 << 1;
  if (*local_20 != -4) {
    *(int *)(lVar3 + 0x14) = *(int *)(lVar3 + 0x14) + -1;
  }
  *local_20 = local_18;
  local_20[1] = local_10;
  local_20[2] = local_8;
LAB_00ef44fc:
  *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
  return 1;
}

