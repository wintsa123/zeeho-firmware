// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x13 处的操作。
// rea decompile_all
// name: FUN_006f3dbc
// address: 0x6f3dbc
// body: available
// range: 0x6f3dbc-0x6f3e63 inclusive
// range: 0x6f3e84-0x6f3e9b inclusive
// range: 0x6f3ee0-0x6f3ef7 inclusive
// range: 0x6f3f1c-0x6f3f3b inclusive
// range: 0x6f3fe4-0x6f4003 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Switch with 1 destination removed at 0x006f3e60 */

void FUN_006f3dbc(long *param_1)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  uint *puVar4;
  int iVar5;
  long lVar6;
  ulong local_10;
  ulong local_8;
  
  plVar3 = (long *)*param_1;
  iVar2 = *(int *)(*plVar3 + 0xd8);
  if (iVar2 == 0) {
    param_1[0x12] = 0x80;
    return;
  }
  lVar6 = 0;
  iVar5 = 0;
  while( true ) {
    lVar1 = plVar3[0x2c4] + lVar6;
    puVar4 = *(uint **)(lVar1 + 0x28);
    local_8 = (ulong)*(uint *)(plVar3[0x2c4] + lVar6) & 0x7fffffff |
              (ulong)*(uint *)(lVar1 + 0x48) << 8 | (ulong)*puVar4 << 0x23 |
              (ulong)puVar4[2] << 0x3a;
    local_10 = (ulong)(puVar4[2] >> 6) & 0x7ffff;
    FUN_006f1b4c(param_1 + 1,&local_10,0,5,8);
    *(undefined4 *)(param_1 + 0x13) = 0;
    iVar5 = iVar5 + 1;
    lVar6 = lVar6 + 0x50;
    if (iVar5 == iVar2) break;
    plVar3 = (long *)*param_1;
  }
  return;
}

