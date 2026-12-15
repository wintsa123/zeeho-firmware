// 功能：功能未能确认；可见将 0x3a 写入 puVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_006c1e74
// address: 0x6c1e74
// body: available
// range: 0x6c1e74-0x6c209f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6c206c to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c1e74(undefined1 *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined2 *puVar4;
  
  if (*(char **)(param_2 + 0x10) == *(char **)(param_2 + 0x18)) {
    FUN_0101f278(param_2,"(",1);
    puVar4 = *(undefined2 **)(param_2 + 0x18);
    uVar1 = *(long *)(param_2 + 0x10) - (long)puVar4;
  }
  else {
    **(char **)(param_2 + 0x18) = '(';
    puVar4 = (undefined2 *)(*(long *)(param_2 + 0x18) + 1);
    *(undefined2 **)(param_2 + 0x18) = puVar4;
    uVar1 = *(long *)(param_2 + 0x10) - (long)puVar4;
  }
  if (uVar1 < 2) {
    uVar3 = FUN_0101f278(param_2,&DAT_012207a0,2);
    lVar2 = FUN_0101f034(uVar3,*param_1);
    puVar4 = *(undefined2 **)(lVar2 + 0x18);
    uVar1 = *(long *)(lVar2 + 0x10) - (long)puVar4;
  }
  else {
    *puVar4 = 0x3a54;
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
    lVar2 = FUN_0101f034(param_2,*param_1);
    puVar4 = *(undefined2 **)(lVar2 + 0x18);
    uVar1 = *(long *)(lVar2 + 0x10) - (long)puVar4;
  }
  if (uVar1 < 3) {
    lVar2 = FUN_0101f278(lVar2,&DAT_012207a8,3);
  }
  else {
    *puVar4 = 0x4920;
    *(undefined1 *)(puVar4 + 1) = 0x3a;
    *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 3;
  }
  lVar2 = FUN_0101f034(lVar2,param_1[1]);
  puVar4 = *(undefined2 **)(lVar2 + 0x18);
  if ((ulong)(*(long *)(lVar2 + 0x10) - (long)puVar4) < 3) {
    lVar2 = FUN_0101f278(lVar2,&DAT_012207b0,3);
  }
  else {
    *puVar4 = 0x4f20;
    *(undefined1 *)(puVar4 + 1) = 0x3a;
    *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 3;
  }
  FUN_0101f034(lVar2,param_1[2]);
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined4 **)(param_2 + 0x18)) < 4) {
    FUN_0101f278(param_2,&DAT_012207c0,4);
  }
  else {
    **(undefined4 **)(param_2 + 0x18) = 0x203a5620;
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 4;
  }
  FUN_006c1db8(param_1 + 8,param_2);
  if (*(undefined1 **)(param_2 + 0x10) == *(undefined1 **)(param_2 + 0x18)) {
    FUN_0101f278(param_2,&DAT_0130d950,1);
    return;
  }
  **(undefined1 **)(param_2 + 0x18) = 0x29;
  *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
  return;
}

