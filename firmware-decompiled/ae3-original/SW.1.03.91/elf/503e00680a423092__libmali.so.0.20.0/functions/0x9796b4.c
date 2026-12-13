// 功能：功能未能确认；通过 *param_1 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_009796b4
// address: 0x9796b4
// body: available
// range: 0x9796b4-0x97989b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009796b4(long *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  
  *(undefined4 *)((long)param_1 + 0x4c) = 3;
  uVar1 = (uint)param_2[1];
  if (uVar1 < 0x41) {
    if (uVar1 == 0) {
      return;
    }
  }
  else {
    param_2 = (ulong *)*param_2;
  }
  uVar4 = 0;
  uVar2 = uVar1;
  do {
    uVar6 = (ulong)uVar2;
    uVar5 = *param_2;
    *(undefined4 *)((long)param_1 + 0x4c) = 3;
    puVar3 = (undefined8 *)*param_1;
    if (uVar5 < 0x20) {
      (*(code *)*puVar3)(param_1,(int)uVar5 + 0x30,0);
    }
    else if (uVar5 == 0xffffffffffffffff) {
      (*(code *)*puVar3)(param_1,0x30,0);
      (**(code **)*param_1)(param_1,0x20,0);
    }
    else {
      (*(code *)*puVar3)(param_1,0x10,0);
      (**(code **)(*param_1 + 0x10))(param_1,uVar5);
    }
    if ((uVar4 == 0) && (uVar1 < 0x41)) {
      return;
    }
    if (3 < *(uint *)(param_1 + 8)) {
      (**(code **)*param_1)(param_1,0xffffff9f,0);
    }
    if (uVar2 < 0x41) {
      if (uVar2 != 0) {
        if ((uVar4 != 0) || ((uVar2 & 7) != 0)) goto LAB_009797fc;
        uVar7 = uVar2 >> 3;
        goto LAB_00979794;
      }
    }
    else {
      uVar6 = 0x40;
      if (uVar4 == 0) {
        uVar7 = 8;
LAB_00979794:
        (**(code **)*param_1)(param_1,0xffffff93,0);
        (**(code **)(*param_1 + 0x10))(param_1,uVar7);
      }
      else {
LAB_009797fc:
        (**(code **)*param_1)(param_1,0xffffff9d,0);
        (**(code **)(*param_1 + 0x10))(param_1,uVar6);
        (**(code **)(*param_1 + 0x10))(param_1,uVar4);
      }
      param_1[7] = param_1[7] + uVar6;
    }
    uVar4 = uVar4 + 0x40;
    uVar2 = uVar2 - 0x40;
    param_2 = param_2 + 1;
    if (uVar1 <= uVar4) {
      return;
    }
  } while( true );
}

