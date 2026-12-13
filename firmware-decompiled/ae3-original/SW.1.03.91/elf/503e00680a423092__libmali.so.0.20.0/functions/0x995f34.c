// 功能：功能未能确认；函数体调用了 FUN_009507a4、FUN_00e9f3a8。
// rea decompile_all
// name: FUN_00995f34
// address: 0x995f34
// body: available
// range: 0x995f34-0x996103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00995f34(long param_1,long param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined8 uVar4;
  code *pcVar5;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  bVar1 = DAT_013e8220;
  if (((DAT_013e8228 & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(&DAT_013e8228), bVar1 = DAT_013e8220, iVar3 != 0)) {
    uVar4 = FUN_009507a4(param_2);
    bVar1 = FUN_00e9f3a8(uVar4,0);
    DAT_013e8220 = bVar1;
    __cxa_guard_release(&DAT_013e8228);
  }
  iVar3 = *(int *)(param_1 + 8);
  pcVar5 = *(code **)(**(long **)(param_2 + 0x88) + 0x68);
  local_7 = 1;
  local_18[0] = "Length of contribution";
  local_8 = 3;
  if (pcVar5 != (code *)&LAB_006d8d24) {
    (*pcVar5)(*(long **)(param_2 + 0x88),local_18);
  }
  FUN_00951484(param_2,(uint)bVar1 * iVar3 + 4);
  pcVar5 = *(code **)(**(long **)(param_2 + 0x88) + 0x68);
  local_7 = 1;
  local_18[0] = "DWARF version number";
  local_8 = 3;
  if (pcVar5 != (code *)&LAB_006d8d24) {
    (*pcVar5)(*(long **)(param_2 + 0x88),local_18);
  }
  uVar2 = FUN_00952cb0(param_2);
  FUN_00951468(param_2,uVar2);
  pcVar5 = *(code **)(**(long **)(param_2 + 0x88) + 0x68);
  local_7 = 1;
  local_18[0] = "Address size";
  local_8 = 3;
  if (pcVar5 != (code *)&LAB_006d8d24) {
    (*pcVar5)(*(long **)(param_2 + 0x88),local_18);
  }
  FUN_0095144c(param_2,DAT_013e8220);
  pcVar5 = *(code **)(**(long **)(param_2 + 0x88) + 0x68);
  local_7 = 1;
  local_18[0] = "Segment selector size";
  local_8 = 3;
  if (pcVar5 == (code *)&LAB_006d8d24) {
    FUN_0095144c(param_2,0);
    return;
  }
  (*pcVar5)(*(long **)(param_2 + 0x88),local_18);
  FUN_0095144c(param_2,0);
  return;
}

