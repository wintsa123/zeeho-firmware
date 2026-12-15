// 功能：功能未能确认；根据 (uint)*(byte *)((long)param_2 + 0x11) 分派处理分支。
// rea decompile_all
// name: FUN_001894f4
// address: 0x1894f4
// body: available
// range: 0x1894f4-0x189657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001894f4(long param_1,uint *param_2)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  if (((int)(uint)*(ushort *)(param_1 + 0x2c8) <
       1 << (ulong)(*(byte *)((long)param_2 + 0x11) & 0x1f)) && (*(ushort *)(param_1 + 0x2c8) != 0))
  {
    pbVar6 = *(byte **)(param_1 + 0x298);
    uVar4 = -((uint)*(byte *)((long)param_2 + 0x13) * (*param_2 & 7)) & 7;
    pbVar3 = pbVar6 + *(long *)(param_2 + 2) + -1;
    switch((uint)*(byte *)((long)param_2 + 0x11)) {
    case 1:
      for (; pbVar6 < pbVar3; pbVar3 = pbVar3 + -1) {
        if ((int)(uint)*pbVar3 >> uVar4 != 0) {
          *(undefined4 *)(param_1 + 0x2cc) = 1;
        }
        uVar4 = 0;
      }
      break;
    case 2:
      for (; pbVar6 < pbVar3; pbVar3 = pbVar3 + -1) {
        uVar4 = (int)(uint)*pbVar3 >> uVar4;
        if (*(int *)(param_1 + 0x2cc) < (int)(uVar4 & 3)) {
          *(uint *)(param_1 + 0x2cc) = uVar4 & 3;
        }
        uVar5 = uVar4 >> 2 & 3;
        if (*(int *)(param_1 + 0x2cc) < (int)uVar5) {
          *(uint *)(param_1 + 0x2cc) = uVar5;
        }
        uVar5 = uVar4 >> 4 & 3;
        if (*(int *)(param_1 + 0x2cc) < (int)uVar5) {
          *(uint *)(param_1 + 0x2cc) = uVar5;
        }
        if (*(int *)(param_1 + 0x2cc) < (int)uVar4 >> 6) {
          *(int *)(param_1 + 0x2cc) = (int)uVar4 >> 6;
        }
        uVar4 = 0;
      }
      break;
    case 4:
      for (; pbVar6 < pbVar3; pbVar3 = pbVar3 + -1) {
        bVar2 = *pbVar3;
        uVar5 = (int)(uint)bVar2 >> uVar4 & 0xf;
        if (*(int *)(param_1 + 0x2cc) < (int)uVar5) {
          *(uint *)(param_1 + 0x2cc) = uVar5;
        }
        iVar1 = ((int)(uint)bVar2 >> uVar4) >> 4;
        if (*(int *)(param_1 + 0x2cc) < iVar1) {
          *(int *)(param_1 + 0x2cc) = iVar1;
        }
        uVar4 = 0;
      }
      break;
    case 8:
      for (; pbVar6 < pbVar3; pbVar3 = pbVar3 + -1) {
        if (*(int *)(param_1 + 0x2cc) < (int)(uint)*pbVar3) {
          *(uint *)(param_1 + 0x2cc) = (uint)*pbVar3;
        }
      }
    }
  }
  return;
}

