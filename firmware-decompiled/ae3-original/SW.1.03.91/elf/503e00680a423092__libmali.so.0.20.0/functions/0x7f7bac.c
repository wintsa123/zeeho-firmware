// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0xa8 处的操作。
// rea decompile_all
// name: FUN_007f7bac
// address: 0x7f7bac
// body: available
// range: 0x7f7bac-0x7f7cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007f7bac(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long local_30;
  undefined4 local_28;
  undefined1 auStack_20 [16];
  long local_10;
  undefined4 local_8;
  
  local_30 = 0;
  lVar2 = param_1[0x41];
  local_28 = (undefined4)param_1[0x3f];
  lVar1 = *param_1;
  uVar3 = *(undefined8 *)(lVar2 + 0x10);
  if ((lVar1 != 0) && (&local_30 != (long *)(lVar1 + 0x30))) {
    local_30 = *(long *)(lVar1 + 0x30);
    if (local_30 != 0) {
      FUN_00ef4498(&local_30,local_30,2);
    }
  }
  FUN_00861738(auStack_20,uVar3,lVar2,0x1d4,0x79,0,0,0,0,&local_30,0,0);
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  lVar1 = param_1[0x41];
  if (local_10 == 0) {
    *(undefined8 *)(lVar1 + 0xa8) = 0;
    *(undefined4 *)(lVar1 + 0xb0) = local_8;
    return;
  }
  FUN_007d286c(local_10,lVar1,0);
  *(long *)(lVar1 + 0xa8) = local_10;
  *(undefined4 *)(lVar1 + 0xb0) = local_8;
  FUN_007d2870(lVar1,0);
  return;
}

