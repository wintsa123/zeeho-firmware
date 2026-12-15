// 功能：功能未能确认；检查条件 param_7 == 0。
// rea decompile_all
// name: AudioALACunmix32
// address: 0x104430
// body: available
// range: 0x104430-0x10449b inclusive
// range: 0x1044a0-0x104523 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2332078983c7012f8c02af90172af32123a70840c220e8cbb9a41db8e2e9abe7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioALACunmix32(long param_1,long param_2,uint *param_3,ulong param_4,int param_5,uint param_6
                     ,int param_7,ushort *param_8,int param_9)

{
  long lVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  
  uVar4 = param_9 << 3;
  if (param_7 == 0) {
    if (param_9 == 0) {
      if (0 < param_5) {
        lVar6 = 0;
        do {
          *param_3 = *(uint *)(param_1 + lVar6 * 4);
          lVar1 = lVar6 * 4;
          lVar6 = lVar6 + 1;
          param_3[1] = *(uint *)(param_2 + lVar1);
          param_3 = param_3 + (param_4 & 0xffffffff);
        } while ((int)lVar6 < param_5);
        return;
      }
    }
    else {
      if (param_5 < 1) {
        return;
      }
      lVar6 = 0;
      do {
        uVar3 = param_8[1];
        *param_3 = *(int *)(param_1 + lVar6 * 4) << (ulong)(uVar4 & 0x1f) | (uint)*param_8;
        lVar1 = lVar6 * 4;
        lVar6 = lVar6 + 1;
        param_3[1] = *(int *)(param_2 + lVar1) << (ulong)(uVar4 & 0x1f) | (uint)uVar3;
        param_3 = param_3 + (param_4 & 0xffffffff);
        param_8 = param_8 + 2;
      } while ((int)lVar6 < param_5);
    }
  }
  else if (0 < param_5) {
    lVar6 = 0;
    do {
      iVar2 = *(int *)(param_2 + lVar6 * 4);
      lVar1 = lVar6 * 4;
      lVar6 = lVar6 + 1;
      uVar3 = param_8[1];
      iVar5 = (iVar2 + *(int *)(param_1 + lVar1)) - (param_7 * iVar2 >> (param_6 & 0x1f));
      *param_3 = iVar5 << (ulong)(uVar4 & 0x1f) | (uint)*param_8;
      param_3[1] = iVar5 - iVar2 << (ulong)(uVar4 & 0x1f) | (uint)uVar3;
      param_3 = param_3 + (param_4 & 0xffffffff);
      param_8 = param_8 + 2;
    } while ((int)lVar6 < param_5);
    return;
  }
  return;
}

