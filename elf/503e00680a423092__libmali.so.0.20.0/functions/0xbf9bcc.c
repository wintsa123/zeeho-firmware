// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00bf9bcc
// address: 0xbf9bcc
// body: available
// range: 0xbf9bcc-0xbf9c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf9bcc(long param_1,long param_2,ulong *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  lVar3 = (param_2 - param_1 >> 3) * -0x5555555555555555;
  do {
    if (lVar3 < 1) {
      return;
    }
    lVar1 = lVar3 >> 1;
    uVar5 = *param_3;
    lVar6 = param_1 + lVar1 * 0x18;
    uVar4 = *(ulong *)(param_1 + lVar1 * 0x18);
    if (uVar5 <= uVar4) {
      do {
        lVar2 = lVar1;
        if (uVar4 <= uVar5) {
          uVar4 = *(ulong *)(lVar6 + 0x10) >> 2 & 1;
          if (((uint)(param_3[2] >> 2) & 1) == (uint)uVar4) {
            if (param_3[1] < *(ulong *)(lVar6 + 8)) goto LAB_00bf9c80;
          }
          else if (uVar4 == 0) {
LAB_00bf9c80:
            lVar1 = lVar2;
            break;
          }
        }
        if (lVar2 == 0) {
          return;
        }
        lVar1 = lVar2 >> 1;
        lVar6 = param_1 + lVar1 * 0x18;
        uVar4 = *(ulong *)(param_1 + lVar1 * 0x18);
        lVar3 = lVar2;
      } while (uVar5 <= uVar4);
    }
    param_1 = lVar6 + 0x18;
    lVar3 = (lVar3 - lVar1) + -1;
  } while( true );
}

