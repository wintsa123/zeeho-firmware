// 功能：功能未能确认；可见将 1 写入 plVar1 偏移 9 处的操作。
// rea decompile_all
// name: FUN_0101abf4
// address: 0x101abf4
// body: available
// range: 0x101abf4-0x101ad9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101abf4(undefined8 *param_1,long param_2,long param_3,long param_4,undefined1 param_5,
                 long param_6)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long local_60;
  long lStack_58;
  undefined *local_50;
  undefined8 uStack_48;
  long *local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  long local_18;
  undefined *local_10;
  undefined8 local_8;
  
  plVar1 = operator_new(0x160);
  plVar1[0x12] = (long)(plVar1 + 0x14);
  plVar1[0x17] = (long)(plVar1 + 0x17);
  plVar1[0x18] = (long)(plVar1 + 0x17);
  plVar1[0x19] = (long)(plVar1 + 0x1b);
  plVar1[0x1d] = (long)(plVar1 + 0x1f);
  plVar1[0xc] = (long)(plVar1 + 0xe);
  *(undefined4 *)((long)plVar1 + 0x6c) = 4;
  plVar1[0x15] = 1;
  *(undefined4 *)((long)plVar1 + 0xd4) = 4;
  *(undefined4 *)((long)plVar1 + 0xf4) = 4;
  plVar1[3] = (long)&DAT_0130e930;
  plVar1[4] = 4;
  *(undefined1 *)(plVar1 + 9) = 1;
  *(undefined1 *)((long)plVar1 + 0x49) = 1;
  plVar1[1] = param_2;
  plVar1[2] = param_3;
  plVar1[5] = param_2;
  plVar1[6] = param_2 + param_3;
  *(undefined4 *)(plVar1 + 7) = 0xffffffff;
  *plVar1 = param_4;
  *(undefined1 *)((long)plVar1 + 0x4b) = param_5;
  plVar1[10] = 0;
  plVar1[0xb] = 0;
  *(undefined4 *)(plVar1 + 0xd) = 0;
  *(undefined4 *)(plVar1 + 0x13) = 0;
  *(undefined4 *)((long)plVar1 + 0x9c) = 0;
  plVar1[0x14] = 0;
  *(undefined4 *)(plVar1 + 0x1a) = 0;
  *(undefined4 *)(plVar1 + 0x1e) = 0;
  plVar1[0x2b] = param_6;
  *(undefined4 *)((long)plVar1 + 0x3c) = 0;
  *(undefined4 *)(plVar1 + 8) = 0;
  *(undefined4 *)((long)plVar1 + 0x44) = 0;
  *(undefined1 *)((long)plVar1 + 0x4a) = 0;
  local_10 = &DAT_0130e930;
  local_8 = 4;
  local_50 = &DAT_0130e930;
  uStack_48 = 4;
  local_60 = param_2;
  lStack_58 = param_3;
  local_20 = param_2;
  local_18 = param_3;
  FUN_00ff486c(&local_40,&local_60,1);
  lVar4 = *plVar1;
  local_28 = 0;
  local_30 = 0;
  local_38 = local_40;
  lVar2 = *(long *)(lVar4 + 8);
  local_40 = (long *)0x0;
  if (lVar2 == *(long *)(lVar4 + 0x10)) {
    FUN_0095e630(lVar4,&local_38);
  }
  else {
    lVar3 = 0;
    if (lVar2 != 0) {
      FUN_00ffea20(lVar2,&local_38);
      lVar3 = *(long *)(lVar4 + 8);
    }
    *(long *)(lVar4 + 8) = lVar3 + 0x18;
  }
  FUN_00ffea44(&local_38);
  if (local_40 != (long *)0x0) {
    (**(code **)(*local_40 + 8))();
  }
  *param_1 = plVar1;
  param_1[1] = 0;
  return;
}

