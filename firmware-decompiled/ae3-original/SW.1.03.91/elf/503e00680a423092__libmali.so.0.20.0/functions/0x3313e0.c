// 功能：功能未能确认；可见将 param_4 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_003313e0
// address: 0x3313e0
// body: available
// range: 0x3313e0-0x331507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003313e0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,char param_4,
                 undefined1 param_5,undefined1 param_6,byte param_7)

{
  undefined1 uVar1;
  char cVar2;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  *(char *)(param_1 + 3) = param_4;
  *(undefined1 *)((long)param_1 + 0x19) = param_5;
  *(undefined1 *)((long)param_1 + 0x1a) = param_5;
  *(undefined1 *)((long)param_1 + 0x1b) = 1;
  param_1[2] = 0;
  *(undefined1 *)((long)param_1 + 0x1e) = 1;
  *(undefined1 *)((long)param_1 + 0x21) = 0;
  uVar1 = FUN_00336d40(param_2 + 0x19);
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((long)param_1 + 0x1f) = uVar1;
  if (param_4 == '\0') {
    if (*(char *)((long)param_2 + 0x2da34) != '\0') {
      *(undefined1 *)((long)param_1 + 0x19) = 1;
    }
  }
  else {
    cVar2 = FUN_00328ac0(param_2);
    if (cVar2 != '\0') {
      *(undefined1 *)((long)param_1 + 0x19) = 1;
    }
    if (*(char *)((long)param_2 + 0x2da34) != '\0') {
      *(undefined1 *)((long)param_1 + 0x19) = 1;
    }
    cVar2 = FUN_00328a40(param_2);
    if (cVar2 != '\0') {
      *(undefined1 *)((long)param_1 + 0x1c) = 0;
      *(undefined1 *)((long)param_1 + 0x1d) = 1;
      *(undefined1 *)((long)param_1 + 0x19) = 1;
      goto LAB_00331458;
    }
  }
  *(undefined1 *)((long)param_1 + 0x1c) = param_6;
  *(undefined1 *)((long)param_1 + 0x1d) = 0;
LAB_00331458:
  cVar2 = FUN_0033f360(*param_2,*(undefined4 *)(param_2 + 0x1351));
  if (cVar2 != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 1;
    *(undefined1 *)((long)param_1 + 0x1d) = 1;
    *(undefined1 *)((long)param_1 + 0x19) = 1;
    *(undefined1 *)(param_1 + 3) = 1;
  }
  if ((*(char *)((long)param_1 + 0x1e) != '\0') && (param_7 < *(byte *)(param_1 + 3))) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  return;
}

