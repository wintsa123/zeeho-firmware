// 功能：功能未能确认；根据 *(undefined1 *)(*(long *)(lVar7 + 0x18) + 0x14c) 分派处理分支。
// rea decompile_all
// name: FUN_0047245c
// address: 0x47245c
// body: available
// range: 0x47245c-0x4725d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_0047245c(long *param_1,undefined1 *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 uStack_1;
  
  lVar7 = *param_1;
  lVar8 = *(long *)(lVar7 + 0x890);
  if (lVar8 != 0) {
    lVar9 = *(long *)(lVar7 + 0x18);
    iVar2 = FUN_00493190(*(undefined4 *)(lVar7 + 0x8b0),&uStack_1);
    if (iVar2 != 5) {
      lVar5 = 0;
      do {
        iVar2 = (int)lVar5;
        if (*(int *)(lVar8 + 4) <= iVar2) {
          if (*(int *)(lVar8 + 4) == iVar2) {
            return param_2;
          }
          break;
        }
        lVar1 = lVar5 * 0x28;
        lVar5 = lVar5 + 1;
      } while (*(int *)(*(long *)(lVar8 + 8) + lVar1 + 4) != *(int *)(lVar7 + 0x8b0));
      switch(*(undefined1 *)(*(long *)(lVar7 + 0x18) + 0x14c)) {
      case 0:
        uVar6 = (uint)(*(int *)(lVar9 + 0x130) != 0);
        break;
      case 1:
        uVar6 = 2;
        break;
      case 2:
      case 3:
        uVar6 = 3;
        break;
      default:
        goto switchD_00472514_default;
      }
      iVar3 = FUN_0047c8dc(*param_1);
      if (*(uint *)(param_1[1] + 0x8c) == 0xffffffff) {
        uVar4 = 0;
        if (0 < iVar3) {
          uVar4 = 3;
        }
      }
      else {
        uVar4 = *(uint *)(param_1[1] + 0x8c) & 0xff;
      }
      iVar2 = (*(byte *)(*(long *)(lVar8 + 8) + (long)iVar2 * 0x28 + 0xc) - uVar4) * 2;
      if (iVar2 < 0x80) {
        if (iVar2 < -0x80) {
          iVar2 = -0x80;
        }
      }
      else {
        iVar2 = 0x7f;
      }
      *param_2 = 0xc3;
      param_2[1] = (char)uVar6 + '\x02';
      param_2[2] = (char)uVar6;
      for (lVar7 = 0; (int)lVar7 <= (int)uVar6; lVar7 = lVar7 + 1) {
        param_2[lVar7 + 3] = (char)iVar2;
      }
      param_2 = param_2 + (long)(int)(uVar6 + 1) + 3;
    }
  }
switchD_00472514_default:
  return param_2;
}

