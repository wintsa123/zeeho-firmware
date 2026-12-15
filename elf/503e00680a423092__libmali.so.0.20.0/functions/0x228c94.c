// 功能：功能未能确认；根据 *(undefined2 *)(lVar4 + 0x18) 分派处理分支。
// rea decompile_all
// name: FUN_00228c94
// address: 0x228c94
// body: available
// range: 0x228c94-0x228dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00228c94(undefined8 param_1)

{
  undefined8 *puVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  char local_c0 [8];
  char *local_b8;
  undefined1 *local_b0;
  uint local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [64];
  undefined1 *local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 auStack_40 [64];
  
  local_a4 = 8;
  local_b8 = local_c0;
  local_c0[0] = '\0';
  local_50 = 8;
  local_a8 = 0;
  local_60 = auStack_40;
  local_b0 = auStack_a0;
  local_4c = 0;
  local_48 = 0;
  local_58 = local_60;
  FUN_00228c2c(&local_b8,param_1);
  do {
    cVar2 = local_c0[0];
    if ((local_a8 == 0) || (*local_b8 != '\0')) goto switchD_00228d34_caseD_b;
    uVar3 = (ulong)local_a8;
    local_a8 = local_a8 - 1;
    lVar4 = *(long *)(local_b0 + uVar3 * 8 + -8);
    switch(*(undefined2 *)(lVar4 + 0x18)) {
    case 0:
    case 10:
      break;
    case 1:
    case 2:
    case 3:
      FUN_00228c2c(&local_b8,*(undefined8 *)(lVar4 + 0x20));
      break;
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
      puVar5 = *(undefined8 **)(lVar4 + 0x20);
      puVar1 = puVar5 + *(long *)(lVar4 + 0x28);
      for (; puVar5 != puVar1; puVar5 = puVar5 + 1) {
        FUN_00228c2c(&local_b8,*puVar5);
      }
      break;
    case 6:
      FUN_00228c2c(&local_b8,*(undefined8 *)(lVar4 + 0x20));
      FUN_00228c2c(&local_b8,*(undefined8 *)(lVar4 + 0x28));
      break;
    default:
switchD_00228d34_caseD_b:
      if (local_60 != local_58) {
        free(local_58);
      }
      if (local_b0 != auStack_a0) {
        free(local_b0);
      }
      return cVar2;
    }
  } while( true );
}

