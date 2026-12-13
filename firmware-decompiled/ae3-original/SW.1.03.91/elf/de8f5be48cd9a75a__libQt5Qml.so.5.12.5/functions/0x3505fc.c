// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_003505fc
// address: 0x3505fc
// body: available
// range: 0x3505fc-0x3507db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003505fc(long param_1,long *param_2,int param_3,int param_4,undefined8 *param_5)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined1 auStack_90 [72];
  undefined1 auStack_48 [72];
  
  if (param_3 == 1) {
    if (param_4 < *(int *)(param_1 + 0x5c)) {
      if (param_4 < *(int *)(param_1 + 0x58)) goto LAB_003507c0;
      *(byte *)*param_5 =
           (byte)(*(int *)(param_2[2] + 100) >> ((param_4 - *(int *)(param_1 + 0x58)) + 1U & 0x1f))
           & 1;
    }
    else {
      *(undefined4 *)*param_5 =
           *(undefined4 *)
            ((long)param_2 + (long)((param_4 - *(int *)(param_1 + 0x5c)) + 1) * 4 + 0x1c);
    }
  }
  else {
    if ((param_3 != 2) || (param_4 < *(int *)(param_1 + 0x58))) {
LAB_003507c0:
      uVar3 = (**(code **)(*param_2 + 0x10))(param_2,param_3,param_4,param_5);
      return uVar3;
    }
    lVar2 = FUN_001c2f98(*(long *)(param_1 + 0x48) + 0x10,2);
    if (lVar2 != 0) {
      lVar2 = FUN_001c2f98(*(long *)(param_1 + 0x48) + 0x10);
      lVar2 = *(long *)(lVar2 + 8);
      uVar4 = (param_4 - *(int *)(param_1 + 0x58)) + 1;
      uVar1 = 1 << (ulong)(uVar4 & 0x1f);
      if ((*(uint *)(param_2[2] + 100) & uVar1) == 0) {
        if (*(char *)*param_5 != '\0') {
          for (uVar4 = 1; (int)uVar4 < *(int *)(*(long *)(param_1 + 0x48) + 0x20); uVar4 = uVar4 + 1
              ) {
            if (((int)*(uint *)(param_2[2] + 100) >> (uVar4 & 0x1f) & 1U) != 0) {
              FUN_001baa1c(auStack_90,lVar2 + 0xe0,uVar4,
                           *(undefined4 *)((long)param_2 + (long)(int)uVar4 * 4 + 0x1c));
              FUN_001bd27c(auStack_48,auStack_90);
              FUN_0034f51c(lVar2,auStack_48,1,uVar4,uVar1);
              return 0xffffffff;
            }
          }
        }
      }
      else if (*(char *)*param_5 == '\0') {
        FUN_001baa1c(auStack_90,lVar2 + 0xe0,uVar4,
                     *(undefined4 *)((long)param_2 + (long)(int)uVar4 * 4 + 0x1c));
        FUN_001bd27c(auStack_48,auStack_90);
        FUN_0035045c(lVar2,auStack_48,1,uVar4,uVar1);
      }
    }
  }
  return 0xffffffff;
}

