// 功能：功能未能确认；通过 *plVar4 + 0x20 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f428e4
// address: 0xf428e4
// body: available
// range: 0xf428e4-0xf42ad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00f428e4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined4 local_2c;
  undefined8 local_28;
  ulong local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  local_28 = FUN_00f4ff44();
  lVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  if (**(int **)(lVar2 + 8) == 0x24) {
    lVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
    uVar5 = *(undefined8 *)(lVar2 + 0x18);
    local_20 = 0;
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 8);
    cVar1 = (**(code **)(*plVar4 + 0x20))(plVar4,&local_2c,&local_28);
    if (cVar1 != '\0') {
      return cVar1;
    }
    uVar3 = FUN_00f8ff90(uVar5,local_2c);
    uVar6 = uVar3 & 0xffffffff;
    if (-1 < (int)uVar3) goto LAB_00f42964;
    uVar5 = *(undefined8 *)(param_1 + 8);
    local_18[0] = "register can\'t be represented in SEH unwind info";
  }
  else {
    cVar1 = (**(code **)(**(long **)(param_1 + 8) + 200))(*(long **)(param_1 + 8),&local_20);
    if (cVar1 != '\0') {
      return cVar1;
    }
    uVar6 = local_20 & 0xffffffff;
    if ((long)local_20 < 0x10) goto LAB_00f42964;
    uVar5 = *(undefined8 *)(param_1 + 8);
    local_18[0] = "register number is too high";
  }
  local_7 = 1;
  local_8 = 3;
  cVar1 = FUN_00f5035c(uVar5,local_28,local_18,0,0);
  if (cVar1 != '\0') {
    return cVar1;
  }
  uVar6 = 0;
LAB_00f42964:
  lVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  if (**(int **)(lVar2 + 8) == 9) {
    (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
    plVar4 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
    (**(code **)(*plVar4 + 0x398))(plVar4,uVar6,param_4);
    return '\0';
  }
  local_18[0] = "unexpected token in directive";
  local_7 = 1;
  local_8 = 3;
  cVar1 = FUN_00f50948(*(undefined8 *)(param_1 + 8),local_18,0,0);
  return cVar1;
}

