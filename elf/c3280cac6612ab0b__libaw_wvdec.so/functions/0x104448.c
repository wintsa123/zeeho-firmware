// 功能：读取 hybrid_profile。
// rea decompile_all
// name: read_hybrid_profile
// address: 0x104448
// body: available
// range: 0x104448-0x1044cb inclusive
// range: 0x1044d0-0x10458b inclusive
// range: 0x104590-0x1045b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7f50ab2e1f108de5cb9972e1c118d37605b360c0208594e627b92021b875a076
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool read_hybrid_profile(long param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  ushort *puVar5;
  ushort *puVar6;
  
  uVar1 = *(uint *)(param_1 + 0x18);
  puVar5 = *(ushort **)(param_2 + 2);
  iVar2 = *param_2;
  if ((uVar1 >> 9 & 1) == 0) {
    puVar6 = puVar5;
LAB_0010447c:
    *(uint *)(param_1 + 0x60) = (uint)*puVar6 << 0x10;
    if ((uVar1 & 0x40000004) == 0) {
      puVar3 = puVar6 + 2;
      *(uint *)(param_1 + 100) = (uint)puVar6[1] << 0x10;
      goto joined_r0x00104518;
    }
  }
  else {
    uVar4 = exp2s(*puVar5);
    *(undefined4 *)(param_1 + 0x88) = uVar4;
    if ((*(uint *)(param_1 + 0x18) & 0x40000004) == 0) {
      puVar6 = puVar5 + 2;
      uVar4 = exp2s(puVar5[1]);
      *(undefined4 *)(param_1 + 0x9c) = uVar4;
      uVar1 = *(uint *)(param_1 + 0x18);
      goto LAB_0010447c;
    }
    puVar6 = puVar5 + 1;
    *(uint *)(param_1 + 0x60) = (uint)*puVar6 << 0x10;
  }
  puVar3 = puVar6 + 1;
joined_r0x00104518:
  if ((ushort *)((long)puVar5 + (long)iVar2) <= puVar3) {
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    return true;
  }
  uVar4 = exp2s((int)(short)*puVar3);
  *(undefined4 *)(param_1 + 0x58) = uVar4;
  if ((*(uint *)(param_1 + 0x18) & 0x40000004) == 0) {
    puVar6 = puVar3 + 2;
    uVar4 = exp2s((int)(short)puVar3[1]);
    *(undefined4 *)(param_1 + 0x5c) = uVar4;
  }
  else {
    puVar6 = puVar3 + 1;
  }
  return (ushort *)((long)puVar5 + (long)iVar2) <= puVar6;
}

