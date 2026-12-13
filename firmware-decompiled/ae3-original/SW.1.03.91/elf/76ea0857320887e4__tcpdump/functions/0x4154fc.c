// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_004154fc
// address: 0x4154fc
// body: available
// range: 0x4154fc-0x41560f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004154fc(long param_1,ulong param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  char *pcVar5;
  code *pcVar6;
  
  if ((7 < *(ulong *)(param_1 + 0x80)) && (param_2 <= *(ulong *)(param_1 + 0x80) - 8)) {
    bVar1 = *(byte *)(param_2 + 1);
    uVar3 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))(param_1,"AH(spi=0x%08x",uVar3 >> 0x10 | uVar3 << 0x10);
    iVar2 = (uint)bVar1 * 4;
    if (*(int *)(param_1 + 0x28) != 0) {
      (**(code **)(param_1 + 0x98))(param_1,",sumlen=%d",iVar2);
    }
    if ((3 < *(ulong *)(param_1 + 0x80)) && (param_2 + 8 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar3 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1,",seq=0x%x",uVar3 >> 0x10 | uVar3 << 0x10);
      pcVar6 = *(code **)(param_1 + 0x98);
      uVar4 = (*(ulong *)(param_1 + 0x80) - 8) - (long)iVar2;
      if ((uVar4 <= *(ulong *)(param_1 + 0x80)) && (param_2 <= uVar4)) {
        (*pcVar6)(param_1,"): ");
        return iVar2 + 8;
      }
      pcVar5 = "[truncated]):";
      goto LAB_004155cc;
    }
  }
  pcVar5 = "[|AH]";
  pcVar6 = *(code **)(param_1 + 0x98);
LAB_004155cc:
  (*pcVar6)(param_1,pcVar5);
  return -1;
}

