// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x928 处的操作。
// rea decompile_all
// name: FUN_0046154c
// address: 0x46154c
// body: available
// range: 0x46154c-0x46168f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x461588 to 0x40e7a8 FUN_0040e7a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046154c(long param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  *(undefined8 *)(param_1 + 0x928) = 0;
  lVar5 = FUN_004144dc(**(undefined8 **)(param_1 + 0x40));
  if (lVar5 == 0) {
    uVar6 = 1;
  }
  else {
    bVar1 = *(byte *)(*(long *)(param_1 + 0x18) + 0x25);
    if (**(int **)(param_1 + 0x890) == 2) {
      uVar6 = FUN_0042eb00();
      if ((int)uVar6 == 2) {
        lVar7 = *(long *)(param_1 + 0x18);
        if (*(int *)(lVar7 + 0x134) == 0) {
          if (*(int *)(lVar7 + 0x130) < 1) {
            *(char *)(lVar7 + 0x25) = *(char *)(lVar7 + 0x25) + -4;
            uVar3 = 1;
          }
          else {
            *(char *)(lVar7 + 0x25) = *(char *)(lVar7 + 0x25) + '\x04';
            uVar3 = 0xffffffff;
          }
          *(undefined4 *)(lVar7 + 0x130) = uVar3;
        }
        else {
          FUN_00427ff0(uVar6,"Cannot switch PRI/SEC channels due to local constraint");
        }
      }
      uVar4 = (uint)((int)uVar6 != 0);
    }
    else {
      uVar4 = FUN_0042ec9c(*(int **)(param_1 + 0x890),lVar5,bVar1,
                           (uint)bVar1 + *(int *)(*(long *)(param_1 + 0x18) + 0x130) * 4);
    }
    FUN_00468ac0(lVar5);
    iVar2 = *(int *)(*(long *)(param_1 + 0x18) + 0x130);
    *(int *)(param_1 + 0x920) = iVar2;
    if (uVar4 == 0) {
      bVar1 = *(byte *)(*(long *)(param_1 + 0x18) + 0x25);
      FUN_00427ff0(3,
                   "20/40 MHz operation not permitted on channel pri=%d sec=%d based on overlapping BSSes"
                   ,bVar1,(uint)bVar1 + iVar2 * 4);
      *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x130) = 0;
    }
    iVar2 = FUN_00461528(param_1);
    if (iVar2 == 0) {
      lVar5 = *(long *)(param_1 + 0x18);
      *(undefined4 *)(lVar5 + 0x130) = 0;
      *(undefined2 *)(lVar5 + 0x14c) = 0;
      *(undefined1 *)(lVar5 + 0x14e) = 0;
      FUN_00427ff0(3,"Fallback to 20 MHz");
    }
    uVar6 = 0;
  }
  FUN_0040e7a8(param_1,uVar6);
  return;
}

