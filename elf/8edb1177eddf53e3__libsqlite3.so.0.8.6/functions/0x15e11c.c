// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0015e11c
// address: 0x15e11c
// body: available
// range: 0x15e11c-0x15e2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0015e11c(long param_1,undefined8 param_2,int param_3,int *param_4)

{
  long lVar1;
  byte bVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  uint local_24;
  long local_20;
  undefined1 auStack_18 [24];
  
  if (*(uint *)(param_1 + 0x3c) < (uint)param_2) {
    uVar4 = FUN_00142210(0x117a6);
  }
  else {
    uVar4 = FUN_001428b8(param_1,param_2,&local_20,0,0);
    local_24 = (uint)uVar4;
    if (local_24 == 0) {
      if (*(char *)(local_20 + 1) == '\0') {
        bVar2 = *(byte *)(local_20 + 9);
        lVar5 = 0;
        *(undefined1 *)(local_20 + 1) = 1;
        local_24 = 0;
        do {
          if ((int)(uint)*(ushort *)(local_20 + 0x16) <= (int)lVar5) {
            if (*(char *)(local_20 + 8) == '\0') {
              uVar3 = FUN_0011349c(*(long *)(local_20 + 0x50) + (ulong)bVar2 + 8);
              local_24 = FUN_0015e11c(param_1,uVar3,1,param_4);
              if (local_24 != 0) break;
            }
            else if (param_4 != (int *)0x0) {
              *param_4 = *param_4 + (uint)*(ushort *)(local_20 + 0x16);
            }
            if (param_3 == 0) {
              local_24 = FUN_00158474(*(undefined8 *)(local_20 + 0x70));
              if (local_24 == 0) {
                FUN_0014230c(local_20,*(byte *)(*(long *)(local_20 + 0x50) + (ulong)bVar2) | 8);
              }
            }
            else {
              FUN_0015c74c(local_20,&local_24);
            }
            break;
          }
          lVar1 = *(long *)(local_20 + 0x50) +
                  (long)(int)(uint)(CONCAT11(*(undefined1 *)(*(long *)(local_20 + 0x60) + lVar5 * 2)
                                             ,*(undefined1 *)
                                               (*(long *)(local_20 + 0x60) + lVar5 * 2 + 1)) &
                                   *(ushort *)(local_20 + 0x18));
          if (*(char *)(local_20 + 8) == '\0') {
            uVar3 = FUN_0011349c(lVar1);
            local_24 = FUN_0015e11c(param_1,uVar3,1,param_4);
            if (local_24 != 0) break;
          }
          lVar5 = lVar5 + 1;
          local_24 = FUN_0015c5c8(local_20,lVar1,auStack_18);
        } while (local_24 == 0);
      }
      else {
        local_24 = FUN_00142210(0x117ab);
      }
      *(undefined1 *)(local_20 + 1) = 0;
      FUN_00114910();
      uVar4 = (ulong)local_24;
    }
  }
  return uVar4;
}

