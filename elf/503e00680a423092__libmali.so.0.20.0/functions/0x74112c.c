// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0074112c
// address: 0x74112c
// body: available
// range: 0x74112c-0x741333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0074112c(undefined8 *param_1,char param_2,char param_3)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  long local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  long local_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_30 = FUN_00f0e9b0();
  local_48 = 0;
  local_40 = param_1[5];
  local_38 = param_1 + 3;
  local_60[0] = param_1[6];
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  if (local_60[0] == 0) {
    local_48 = 0;
  }
  else {
    FUN_00ef4498(local_60,local_60[0],2);
    if (local_48 != 0) {
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_60[0];
    if (local_60[0] != 0) {
      FUN_00ef4ba0(local_60,local_60[0],&local_48);
    }
  }
  lVar2 = *(long *)(*(long *)(param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3] +
                             ((ulong)*(uint *)(param_1[((ulong)*(uint *)((long)param_1 + 0x14) &
                                                       0xfffffff) * -3] + 0x14) & 0xfffffff) * -0x18
                             ) + -0x18);
  if ((lVar2 == 0) || (*(char *)(lVar2 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x74128c);
    (*pcVar1)();
  }
  if (*(int *)(lVar2 + 0x24) == 0x5bc) {
    uVar4 = 1;
  }
  else {
    uVar4 = 2;
    if (*(int *)(lVar2 + 0x24) != 0x5c2) {
      uVar4 = 0;
    }
  }
  if (param_2 == '\0') {
    if (param_3 == '\0') {
      uVar3 = FUN_00ecdb60(param_1);
      local_50 = 1;
      local_4f = 1;
      uVar3 = FUN_00740734(&local_48,uVar3,*param_1,uVar4,
                           param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 + 3],
                           local_60);
    }
    else {
      uVar3 = FUN_00ecdb60(param_1);
      local_50 = 1;
      local_4f = 1;
      uVar3 = FUN_00740a4c(&local_48,uVar3,*param_1,uVar4,
                           param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 + 3],
                           local_60);
    }
  }
  else {
    uVar3 = FUN_00ecdb60(param_1);
    local_50 = 1;
    local_4f = 1;
    uVar3 = FUN_00740d64(&local_48,uVar3,*param_1,uVar4,
                         param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 + 3],
                         local_60);
  }
  if (local_48 != 0) {
    FUN_00ef1b74(&local_48);
  }
  return uVar3;
}

