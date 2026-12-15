// 功能：功能未能确认；根据 *(undefined1 *)(lVar3 + 0x14c) 分派处理分支。
// rea decompile_all
// name: FUN_0047b69c
// address: 0x47b69c
// body: available
// range: 0x47b69c-0x47b847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0047b69c(long param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  
  lVar3 = *(long *)(param_1 + 0x18);
  bVar2 = *(byte *)(lVar3 + 0x25);
  uVar7 = (uint)bVar2;
  *param_2 = -1;
  if ((*(int *)(lVar3 + 300) != 0) && (*(int *)(lVar3 + 0x130) == -1)) {
    uVar7 = bVar2 - 4;
  }
  if (*(int *)(lVar3 + 0x144) != 0) {
    switch(*(undefined1 *)(lVar3 + 0x14c)) {
    case 0:
      break;
    case 1:
      uVar7 = *(byte *)(lVar3 + 0x14d) - 6;
      break;
    case 2:
      uVar7 = *(byte *)(lVar3 + 0x14d) - 0xe;
      break;
    case 3:
      uVar7 = *(byte *)(lVar3 + 0x14d) - 6;
      iVar6 = *(byte *)(lVar3 + 0x14e) - 6;
      goto LAB_0047b734;
    default:
      FUN_004161dc(3,"DFS only VHT20/40/80/160/80+80 is supported now");
      uVar7 = 0xffffffff;
    }
  }
  iVar6 = -1;
LAB_0047b734:
  lVar3 = *(long *)(param_1 + 0x890);
  uVar9 = 0;
  iVar1 = *(int *)(lVar3 + 4);
  do {
    uVar4 = uVar9 & 0xffffffff;
    if (iVar1 <= (int)uVar9) {
      uVar4 = 0xffffffff;
      break;
    }
    lVar5 = uVar9 * 0x28;
    uVar9 = uVar9 + 1;
  } while ((int)*(short *)(*(long *)(lVar3 + 8) + lVar5) != uVar7);
  if (iVar6 < 0 || (int)uVar4 == -1) {
    if ((int)uVar4 == -1) {
LAB_0047b7e0:
      lVar5 = *(long *)(param_1 + 0x18);
      FUN_004161dc(2,
                   "DFS chan_idx seems wrong; num-ch: %d ch-no: %d conf-ch-no: %d 11n: %d sec-ch: %d vht-oper-width: %d"
                   ,iVar1,uVar7,*(undefined1 *)(lVar5 + 0x25),*(undefined4 *)(lVar5 + 300),
                   *(undefined4 *)(lVar5 + 0x130),*(undefined1 *)(lVar5 + 0x14c));
      for (lVar5 = 0; (int)lVar5 < *(int *)(lVar3 + 4); lVar5 = lVar5 + 1) {
        FUN_004161dc(2,"Available channel: %d",(long)*(short *)(*(long *)(lVar3 + 8) + lVar5 * 0x28)
                    );
      }
      uVar4 = 0xffffffff;
    }
  }
  else {
    lVar5 = 0;
    do {
      iVar8 = (int)lVar5;
      if (iVar1 <= iVar8) goto LAB_0047b7e0;
      lVar10 = lVar5 * 0x28;
      lVar5 = lVar5 + 1;
    } while (*(short *)(*(long *)(lVar3 + 8) + lVar10) != iVar6);
    *param_2 = iVar8;
  }
  return uVar4;
}

