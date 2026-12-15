// 功能：功能未能确认；检查 uVar4 与掩码 0x3c 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00e920e4
// address: 0xe920e4
// body: available
// range: 0xe920e4-0xe92223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e920e4(undefined8 *param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 local_88;
  undefined8 local_80;
  undefined1 auStack_78 [56];
  undefined1 auStack_40 [56];
  undefined8 local_8;
  
  local_88 = FUN_00e91698(param_1[2],param_1[2] + param_1[3] * 8);
  lVar5 = param_1[4];
  uVar4 = param_1[5] * 4;
  uVar3 = FUN_00e8e894();
  if (uVar4 < 0x41) {
    local_80 = FUN_00bbcdf0(lVar5,uVar4,uVar3);
  }
  else {
    FUN_00a77050(&local_80,lVar5,uVar3);
    lVar1 = lVar5;
    while (lVar1 = lVar1 + 0x40, lVar5 + (uVar4 & 0xffffffffffffffc0) != lVar1) {
      FUN_00722028(&local_80,lVar1);
    }
    if ((uVar4 & 0x3c) != 0) {
      FUN_00722028(&local_80,lVar5 + (uVar4 - 0x40));
    }
    local_80 = FUN_00bcb464(&local_80,uVar4);
  }
  uVar2 = FUN_00e90960(param_1 + 1,(long)param_1 + 9,(long)param_1 + 10,&local_88,&local_80);
  local_88 = CONCAT44(local_88._4_4_,uVar2);
  local_8 = FUN_00e8e894();
  local_80 = *param_1;
  FUN_00e91f90(&local_80,0,auStack_78,auStack_40,&local_88);
  return;
}

