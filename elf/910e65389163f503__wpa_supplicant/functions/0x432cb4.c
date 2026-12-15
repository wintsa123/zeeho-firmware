// 功能：功能未能确认；可见对 memset、free 的调用。
// rea decompile_all
// name: FUN_00432cb4
// address: 0x432cb4
// body: available
// range: 0x432cb4-0x432e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00432cb4(long *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  void *__ptr;
  byte bVar5;
  long lVar6;
  byte local_3d1;
  undefined1 auStack_3d0 [488];
  undefined1 auStack_1e8 [488];
  
  if ((*param_1 == 0) || (*(long *)(*param_1 + 0xb8) == 0)) {
    return;
  }
  lVar6 = param_1[0x1da];
  __ptr = (void *)FUN_00427e38((int)lVar6,8);
  if (__ptr != (void *)0x0) {
    uVar3 = FUN_0049e744(param_1,__ptr,(int)lVar6);
    memset(auStack_3d0,0,0x1e8);
    memset(auStack_1e8,0,0x1e8);
    iVar4 = FUN_0042a224(param_1,auStack_3d0,auStack_1e8);
    if (iVar4 == 0) {
      FUN_0043d2a0(*(undefined8 *)(*param_1 + 0xb8),auStack_3d0,auStack_1e8);
      if (((*(int *)(param_1[0x1c] + 0x180) != 0) && (param_1[0x23] != 0)) &&
         ((int)param_1[0x4d] == 9)) {
        bVar1 = FUN_00438254(*(undefined8 *)(*param_1 + 0xb8));
        bVar5 = 0;
        for (lVar6 = 0; (uint)lVar6 < uVar3; lVar6 = lVar6 + 1) {
          FUN_00493190(*(undefined4 *)((long)__ptr + lVar6 * 8),&local_3d1);
          if (bVar1 == local_3d1) goto LAB_00432dfc;
          bVar2 = local_3d1;
          if ((local_3d1 != 1 && local_3d1 != 6) && (local_3d1 != 0xb)) {
            bVar2 = bVar5;
          }
          bVar5 = bVar2;
        }
        if (bVar5 != 0) {
          FUN_0041654c(param_1,2,"P2P: Update Listen channel to %u based on operating channel",bVar5
                      );
          FUN_0043cf44(*(undefined8 *)(*param_1 + 0xb8),0x51,bVar5,0);
        }
      }
LAB_00432dfc:
      FUN_0043286c(param_1,__ptr,uVar3,param_2);
      free(__ptr);
    }
    else {
      FUN_004161dc(5,"P2P: Failed to update supported channel list");
    }
  }
  return;
}

