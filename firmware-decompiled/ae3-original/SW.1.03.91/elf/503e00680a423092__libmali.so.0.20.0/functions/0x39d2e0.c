// 功能：功能未能确认；可见将 0xff 写入 lVar1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0039d2e0
// address: 0x39d2e0
// body: available
// range: 0x39d2e0-0x39d377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039d2e0(long param_1,long param_2,ulong param_3,ulong param_4,uint param_5,int param_6)

{
  long lVar1;
  undefined1 uVar2;
  long lVar3;
  byte *pbVar4;
  byte *pbVar6;
  byte *pbVar5;
  int iVar7;
  
  pbVar4 = &DAT_011a4bd0 + (param_3 & 0xffffffff) + (param_4 & 0xffffffff) * 0x10;
  iVar7 = 0;
  if (param_6 != 0) {
    do {
      while (param_5 == 0) {
        iVar7 = iVar7 + 1;
        pbVar4 = pbVar4 + 0x10;
        if (iVar7 == param_6) {
          return;
        }
      }
      pbVar6 = pbVar4;
      do {
        pbVar5 = pbVar6 + 1;
        lVar3 = (ulong)*pbVar6 * 4;
        lVar1 = param_1 + lVar3;
        *(undefined1 *)(param_1 + lVar3) = *(undefined1 *)(param_2 + lVar3);
        uVar2 = *(undefined1 *)(param_2 + lVar3 + 2);
        *(undefined1 *)(lVar1 + 1) = *(undefined1 *)(param_2 + lVar3 + 1);
        *(undefined1 *)(lVar1 + 2) = uVar2;
        *(undefined1 *)(lVar1 + 3) = 0xff;
        pbVar6 = pbVar5;
      } while (pbVar5 != pbVar4 + (ulong)(param_5 - 1) + 1);
      iVar7 = iVar7 + 1;
      pbVar4 = pbVar4 + (ulong)(param_5 - 1) + 1 + (0x10 - (ulong)param_5);
    } while (iVar7 != param_6);
  }
  return;
}

