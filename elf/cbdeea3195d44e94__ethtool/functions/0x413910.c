// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00413910
// address: 0x413910
// body: available
// range: 0x413910-0x413a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4139f0 to 0x401460 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x413a0c to 0x401460 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00413910(undefined8 param_1,ushort *param_2,int param_3)

{
  int iVar1;
  
  printf("\n%s\n",param_1);
  puts("---------------");
  printf("Buffer control                   0x%04X\n",(uint)*param_2);
  printf("Byte Counter                     %d\n",(uint)param_2[1]);
  printf("Descriptor Address               0x%08X%08X\n",*(uint *)(param_2 + 6),
         *(uint *)(param_2 + 4));
  printf("Status                           0x%08X\n",*(uint *)(param_2 + 8));
  printf("Timestamp                        0x%08X\n",*(uint *)(param_2 + 10));
  printf("BMU Control/Status               0x%08X\n",*(uint *)(param_2 + 0x1a));
  printf("Done                             0x%04X\n",(uint)param_2[0x13]);
  printf("Request                          0x%08X%08X\n",*(uint *)(param_2 + 0x16),
         *(uint *)(param_2 + 0x14));
  if (param_3 == 0) {
    iVar1 = printf("Csum Start 0x%04X Pos %4d Write %d\n",(uint)param_2[0xc],(uint)param_2[0xf],
                   (uint)param_2[0xe]);
    return iVar1;
  }
  printf("Csum1      Offset %4d Position  %d\n",(uint)param_2[0xc],(uint)param_2[0xe]);
  iVar1 = printf("Csum2      Offset %4d Position  %d\n",(uint)param_2[0xd],(uint)param_2[0xf]);
  return iVar1;
}

