// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_00442954
// address: 0x442954
// body: available
// range: 0x442954-0x442a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00442954(int param_1)

{
  byte *pbVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  
  lVar3 = DAT_004be038;
  plVar5 = (long *)(DAT_004be038 + 0x9f8);
  printf("\nDisk %s: %u heads, %u sectors, %u cylinders\n\n",*(char **)(DAT_004be038 + 8),
         *(uint *)(DAT_004be038 + 0x24),*(uint *)(DAT_004be038 + 0x28),
         *(uint *)(DAT_004be038 + 0x2c));
  puts("Nr AF  Hd Sec  Cyl  Hd Sec  Cyl      Start       Size ID");
  uVar4 = 0;
  while ((int)uVar4 < *(int *)(lVar3 + 0x10)) {
    plVar2 = plVar5;
    if (param_1 != 0) {
      plVar2 = plVar5 + 1;
    }
    pbVar1 = (byte *)*plVar2;
    if (pbVar1 != (byte *)0x0) {
      printf("%2u %02x%4u%4u%5u%4u%4u%5u%11u%11u %02x\n",uVar4 + 1,(uint)*pbVar1,(uint)pbVar1[1],
             pbVar1[2] & 0x3f,(pbVar1[2] & 0xc0) << 2 | (uint)pbVar1[3],(uint)pbVar1[5],
             pbVar1[6] & 0x3f,(pbVar1[6] & 0xc0) << 2 | (uint)pbVar1[7],*(uint *)(pbVar1 + 8),
             *(uint *)(pbVar1 + 0xc),(uint)pbVar1[4]);
      if (pbVar1[4] != 0) {
        FUN_00442798(pbVar1,uVar4);
      }
    }
    plVar5 = plVar5 + 5;
    uVar4 = uVar4 + 1;
  }
  return;
}

