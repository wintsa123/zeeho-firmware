// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xff 处的操作。
// rea decompile_all
// name: FUN_0108742c
// address: 0x108742c
// body: available
// range: 0x108742c-0x108763b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0108742c(long param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 local_10;
  long local_8;
  
  if (*(long *)(param_1 + 0x160) != 0) {
    local_10 = *(undefined8 *)(param_1 + 0x120);
    *(undefined8 **)(param_1 + 0x120) = &local_10;
    local_8 = *(long *)(param_1 + 0x160);
  }
  if (*(int *)*param_3 != 4) {
    FUN_0108335c(param_1,param_2);
    if (*(long *)(param_1 + 0x160) != 0) {
      *(undefined8 *)(param_1 + 0x120) = local_10;
    }
    return;
  }
  FUN_0108335c(param_1,param_2,*(undefined8 *)((int *)*param_3 + 2));
  if (*(long *)(param_1 + 0x160) != 0) {
    *(undefined8 *)(param_1 + 0x120) = local_10;
  }
  if (*(char *)(param_1 + 0x108) == '<') {
    lVar1 = *(long *)(param_1 + 0x100);
    if (lVar1 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar2 = 1;
      lVar1 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    }
    else {
      lVar2 = lVar1 + 1;
    }
    *(long *)(param_1 + 0x100) = lVar2;
    *(undefined1 *)(param_1 + lVar1) = 0x20;
    *(undefined1 *)(param_1 + 0x108) = 0x20;
  }
  else {
    lVar2 = *(long *)(param_1 + 0x100);
  }
  if (lVar2 == 0xff) {
    *(undefined1 *)(param_1 + 0xff) = 0;
    (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
    lVar1 = 1;
    lVar2 = 0;
    *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
  }
  else {
    lVar1 = lVar2 + 1;
  }
  *(long *)(param_1 + 0x100) = lVar1;
  *(undefined1 *)(param_1 + lVar2) = 0x3c;
  *(undefined1 *)(param_1 + 0x108) = 0x3c;
  FUN_0108335c(param_1,param_2,*(undefined8 *)(*param_3 + 0x10));
  if (*(char *)(param_1 + 0x108) == '>') {
    lVar1 = *(long *)(param_1 + 0x100);
    if (lVar1 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar2 = 1;
      lVar1 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    }
    else {
      lVar2 = lVar1 + 1;
    }
    *(long *)(param_1 + 0x100) = lVar2;
    *(undefined1 *)(param_1 + lVar1) = 0x20;
    *(undefined1 *)(param_1 + 0x108) = 0x20;
  }
  else {
    lVar2 = *(long *)(param_1 + 0x100);
  }
  if (lVar2 == 0xff) {
    *(undefined1 *)(param_1 + 0xff) = 0;
    (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
    lVar1 = 1;
    lVar2 = 0;
    *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
  }
  else {
    lVar1 = lVar2 + 1;
  }
  *(long *)(param_1 + 0x100) = lVar1;
  *(undefined1 *)(param_1 + lVar2) = 0x3e;
  *(undefined1 *)(param_1 + 0x108) = 0x3e;
  return;
}

