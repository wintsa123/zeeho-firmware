// 功能：功能未能确认；可见将 param_3 写入 lVar5 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00eaaf54
// address: 0xeaaf54
// body: available
// range: 0xeaaf54-0xeab1e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00eaaf54(long *param_1,long *param_2,undefined8 param_3,int param_4,char param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int local_24;
  long *local_20;
  long local_18;
  long *local_10;
  undefined8 local_8;
  
  local_20 = param_2;
  if (param_4 != 0) {
    lVar5 = FUN_00ef0c78(0x20,1);
    FUN_00ef46c4(lVar5,param_1,9,param_4,&local_20,1,0,0);
    *(undefined8 *)(lVar5 + 0x18) = param_3;
    *(undefined2 *)(lVar5 + 2) = 0x21;
    if (param_4 == 1) {
      local_18 = lVar5;
      FUN_00ef2544(lVar5);
      return local_18;
    }
    return lVar5;
  }
  lVar5 = *param_1;
  iVar3 = *(int *)(lVar5 + 0x350);
  lVar6 = *(long *)(lVar5 + 0x340);
  local_10 = param_2;
  local_8 = param_3;
  if (iVar3 != 0) {
    local_24 = 1;
    uVar2 = FUN_00ea6934(&local_10);
    while( true ) {
      uVar2 = uVar2 & iVar3 - 1U;
      lVar4 = *(long *)(lVar6 + (ulong)uVar2 * 8);
      if (lVar4 == -8) break;
      if ((lVar4 != -0x10) && (cVar1 = FUN_00ea4850(&local_10,lVar4), cVar1 != '\0')) {
        if ((lVar6 + (ulong)uVar2 * 8 !=
             *(long *)(lVar5 + 0x340) + (ulong)*(uint *)(lVar5 + 0x350) * 8) && (lVar4 != 0)) {
          return lVar4;
        }
        break;
      }
      uVar2 = local_24 + uVar2;
      local_24 = local_24 + 1;
    }
  }
  if (param_5 == '\0') {
    return 0;
  }
  lVar6 = FUN_00ef0c78(0x20,1);
  FUN_00ef46c4(lVar6,param_1,9,0,&local_20,1,0,0);
  *(undefined8 *)(lVar6 + 0x18) = param_3;
  *(undefined2 *)(lVar6 + 2) = 0x21;
  lVar4 = *param_1;
  lVar5 = lVar4 + 0x340;
  local_18 = lVar6;
  cVar1 = FUN_00ea83e0(lVar5,&local_18,&local_10);
  if (cVar1 != '\0') {
    return local_18;
  }
  uVar2 = *(uint *)(lVar4 + 0x350);
  iVar3 = *(int *)(lVar4 + 0x348) + 1;
  if ((uint)(iVar3 * 4) < uVar2 * 3) {
    if (uVar2 >> 3 < (uVar2 - *(int *)(lVar4 + 0x34c)) - iVar3) goto LAB_00eab150;
  }
  else {
    uVar2 = uVar2 * 2;
  }
  FUN_00eaae28(lVar5,uVar2);
  FUN_00ea83e0(lVar5,&local_18,&local_10);
  iVar3 = *(int *)(lVar4 + 0x348) + 1;
LAB_00eab150:
  *(int *)(lVar4 + 0x348) = iVar3;
  if (*local_10 != -8) {
    *(int *)(lVar4 + 0x34c) = *(int *)(lVar4 + 0x34c) + -1;
  }
  *local_10 = local_18;
  return local_18;
}

