// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00dde420
// address: 0xdde420
// body: available
// range: 0xdde420-0xdde6db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dde420(long *param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  char *pcVar2;
  undefined2 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  lVar1 = FUN_010208bc(param_2,param_3 * 2);
  if (*(char **)(lVar1 + 0x10) == *(char **)(lVar1 + 0x18)) {
    lVar1 = FUN_0101f278(lVar1,"[",1);
  }
  else {
    **(char **)(lVar1 + 0x18) = '[';
    *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 1;
  }
  lVar1 = FUN_0101f034(lVar1,param_3);
  if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(undefined2 **)(lVar1 + 0x18)) < 2) {
    lVar1 = FUN_0101f278(lVar1,&DAT_01215380,2);
  }
  else {
    **(undefined2 **)(lVar1 + 0x18) = 0x205d;
    *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 2;
  }
  if (*param_1 == 0) {
    if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(char **)(lVar1 + 0x18)) < 0xe) {
      FUN_0101f278(lVar1," <<exit node>>",0xe);
      pcVar2 = *(char **)(lVar1 + 0x18);
    }
    else {
      builtin_strncpy(*(char **)(lVar1 + 0x18)," <<exit node>>",0xe);
      pcVar2 = (char *)(*(long *)(lVar1 + 0x18) + 0xe);
      *(char **)(lVar1 + 0x18) = pcVar2;
    }
  }
  else {
    FUN_00e6dc0c(*param_1,lVar1,0,0);
    pcVar2 = *(char **)(lVar1 + 0x18);
  }
  if ((ulong)(*(long *)(lVar1 + 0x10) - (long)pcVar2) < 2) {
    lVar1 = FUN_0101f278(lVar1," {",2);
  }
  else {
    pcVar2[0] = ' ';
    pcVar2[1] = '{';
    *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 2;
  }
  lVar1 = FUN_0101f034(lVar1,(int)param_1[6]);
  if (*(undefined1 **)(lVar1 + 0x18) == *(undefined1 **)(lVar1 + 0x10)) {
    lVar1 = FUN_0101f278(lVar1,&DAT_011b5b90,1);
  }
  else {
    **(undefined1 **)(lVar1 + 0x18) = 0x2c;
    *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 1;
  }
  lVar1 = FUN_0101f034(lVar1,*(undefined4 *)((long)param_1 + 0x34));
  puVar3 = *(undefined2 **)(lVar1 + 0x18);
  if ((ulong)(*(long *)(lVar1 + 0x10) - (long)puVar3) < 3) {
    lVar1 = FUN_0101f278(lVar1,&DAT_01294dd0,3);
  }
  else {
    *puVar3 = 0x207d;
    *(undefined1 *)(puVar3 + 1) = 0x5b;
    *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 3;
  }
  lVar1 = FUN_0101f034(lVar1,(int)param_1[2]);
  if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(undefined2 **)(lVar1 + 0x18)) < 2) {
    FUN_0101f278(lVar1,&DAT_012205b0,2);
  }
  else {
    **(undefined2 **)(lVar1 + 0x18) = 0xa5d;
    *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 2;
  }
  puVar5 = (undefined8 *)param_1[4];
  for (puVar4 = (undefined8 *)param_1[3]; puVar4 != puVar5; puVar4 = puVar4 + 1) {
    FUN_00dde420(*puVar4,param_2,param_3 + 1);
  }
  return;
}

