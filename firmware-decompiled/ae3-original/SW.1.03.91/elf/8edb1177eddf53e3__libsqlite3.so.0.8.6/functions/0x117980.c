// 功能：功能未能确认；函数体调用了 FUN_00117940、FUN_00116d8c。
// rea decompile_all
// name: FUN_00117980
// address: 0x117980
// body: available
// range: 0x117980-0x117ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00117980(long param_1,long *param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  char **extraout_x8;
  char **extraout_x8_00;
  char **ppcVar8;
  int extraout_w9;
  int extraout_w10;
  undefined8 extraout_x11;
  uint local_c;
  char *local_8;
  
  while( true ) {
    if (*(char *)(param_1 + 0x30) != '\0') {
      return;
    }
    if (*(long *)(param_1 + 0x28) != ((long *)*param_2)[6]) break;
    if (*(long *)(param_1 + 0x10) == 0) {
      lVar6 = *(long *)(param_1 + 0x20);
      lVar7 = *(long *)*param_2;
      local_8 = *(char **)(lVar6 + 0x28);
      local_c = 0;
      iVar3 = (int)param_2[1];
      if ((char)param_2[3] != 'y') {
        iVar3 = (iVar3 + 0x1f) / 0x20;
      }
      uVar5 = (ulong)(uint)(iVar3 * *(int *)(param_1 + 0x34));
      ppcVar8 = &local_8;
      while( true ) {
        iVar3 = FUN_00117940(ppcVar8);
        if ((*(int *)(lVar7 + 0x30) <= (int)*(uint *)(lVar6 + 0x54)) ||
           (*(uint *)(lVar6 + 0x54) == local_c)) {
          if ((char)param_2[3] == 'y') {
            *(int *)(param_2[4] + (long)(int)((int)uVar5 + local_c) * 4) = iVar3;
          }
          else if (iVar3 != 0) {
            iVar3 = 0;
            if (extraout_w9 != 0) {
              iVar3 = (int)(local_c + 1) / extraout_w9;
            }
            uVar2 = iVar3 + (int)uVar5;
            uVar4 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
            *(uint *)(param_2[4] + uVar4) =
                 *(uint *)(param_2[4] + uVar4) | extraout_w10 << (ulong)(local_c & 0x1f);
          }
        }
        if (*local_8 != '\x01') break;
        pcVar1 = local_8 + 1;
        if (local_8[1] < '\0') {
          local_8 = pcVar1;
          iVar3 = FUN_00116d8c(pcVar1,extraout_x11);
          ppcVar8 = extraout_x8_00;
        }
        else {
          iVar3 = 1;
          ppcVar8 = extraout_x8;
          local_c = (uint)(byte)local_8[1];
          local_8 = pcVar1;
        }
        local_8 = local_8 + iVar3;
      }
      return;
    }
    FUN_00117980(*(long *)(param_1 + 0x10),param_2);
    param_1 = *(long *)(param_1 + 0x18);
  }
  return;
}

