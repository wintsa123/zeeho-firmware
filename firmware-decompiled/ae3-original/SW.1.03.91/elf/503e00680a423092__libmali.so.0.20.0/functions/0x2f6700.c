// 功能：功能未能确认；检查条件 param_2 < 4。
// rea decompile_all
// name: FUN_002f6700
// address: 0x2f6700
// body: available
// range: 0x2f6700-0x2f68a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f6724 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2f677c to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2f67cc to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2f681c to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2f6870 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2f68a4 to 0x38dd60 FUN_0038dd60 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f6700(long param_1,uint param_2,ulong param_3,ulong param_4,ulong param_5,ulong param_6)

{
  long lVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (uint)param_3;
  if (((param_3 & 0xffff7cf0) == 0) && ((((uint)(param_3 >> 8) & 3) + 1 >> 1 & 1) == 0)) {
    if ((&DAT_01095db0)[uVar4 >> 4 & 0x10 | uVar4 >> 10 & 0x20 | uVar4 & 0xf] != '\x1c') {
      uVar5 = (uint)param_4;
      if (((param_4 & 0xffff7cf0) == 0) && ((((uint)(param_4 >> 8) & 3) + 1 >> 1 & 1) == 0)) {
        if ((&DAT_01095db0)[uVar5 >> 4 & 0x10 | uVar5 >> 10 & 0x20 | uVar5 & 0xf] != '\x1c') {
          uVar5 = (uint)param_5;
          if (((param_5 & 0xffff7cf0) == 0) && ((((uint)(param_5 >> 8) & 3) + 1 >> 1 & 1) == 0)) {
            cVar2 = (&DAT_01095db0)[uVar5 >> 4 & 0x10 | uVar5 >> 10 & 0x20 | uVar5 & 0xf];
            if (cVar2 != '\x1c') {
              uVar5 = (uint)param_6;
              if (((param_6 & 0xffff7cf0) == 0) && ((((uint)(param_6 >> 8) & 3) + 1 >> 1 & 1) == 0))
              {
                cVar3 = (&DAT_01095db0)[uVar5 >> 4 & 0x10 | uVar5 >> 10 & 0x20 | uVar5 & 0xf];
                if (cVar3 != '\x1c') {
                  if (param_2 < 4) {
                    lVar1 = param_1 + (ulong)param_2 * 0x158 + 0x40;
                    FUN_0038db00(lVar1,(&DAT_01095db0)
                                       [uVar4 >> 4 & 0x10 | uVar4 >> 10 & 0x20 | uVar4 & 0xf]);
                    FUN_0038dd60(lVar1,cVar2,cVar3);
                    return;
                  }
                  FUN_002b8d80(param_1,2,0xcf);
                  return;
                }
              }
              FUN_002b8d80(param_1,1,0x4b);
              return;
            }
          }
          FUN_002b8d80(param_1,1,0x4a);
          return;
        }
      }
      FUN_002b8d80(param_1,1,0x49);
      return;
    }
  }
  FUN_002b8d80(param_1,1,0x48);
  return;
}

