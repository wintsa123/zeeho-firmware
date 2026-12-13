// 功能：功能未能确认；函数体调用了 FUN_0013a18c、FUN_0011e408。
// rea decompile_all
// name: FUN_0016b2cc
// address: 0x16b2cc
// body: available
// range: 0x16b2cc-0x16b41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016b2cc(long param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  int local_4;
  
  if (*(int *)(param_2 + 0x10) != 0) {
    return;
  }
  lVar6 = *(long *)(param_2 + 0x60);
  if (lVar6 != 0) {
    iVar1 = *(int *)(param_1 + 0x38) + 1;
    *(int *)(param_1 + 0x38) = iVar1;
    *(int *)(param_2 + 0x10) = iVar1;
    uVar5 = FUN_0013a18c();
    iVar4 = FUN_0011e408(*(undefined8 *)(lVar6 + 0x10),&local_4);
    if (iVar4 == 0) {
      FUN_0016b1e8(param_1,*(undefined8 *)(lVar6 + 0x10),iVar1);
      FUN_0013a76c(uVar5,0xf,iVar1);
      FUN_0013a0f4(uVar5,0x14,iVar1,param_3);
    }
    else {
      FUN_0013a0f4(uVar5,0x46,local_4,iVar1);
      if (local_4 == 0) {
        FUN_0013a828(uVar5,param_3);
      }
      else if (-1 < local_4) {
        sVar3 = FUN_0011b4a4((long)local_4);
        if (sVar3 < *(short *)(param_2 + 10)) {
          *(short *)(param_2 + 10) = sVar3;
          *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 0x4000;
        }
      }
    }
    lVar6 = *(long *)(lVar6 + 0x18);
    if (lVar6 != 0) {
      iVar2 = *(int *)(param_1 + 0x38);
      iVar4 = iVar2 + 1;
      *(int *)(param_2 + 0x14) = iVar4;
      iVar2 = iVar2 + 2;
      *(int *)(param_1 + 0x38) = iVar2;
      FUN_0016b1e8(param_1,lVar6,iVar4);
      FUN_0013a76c(uVar5,0xf,iVar4);
      FUN_0013a098(uVar5,0x99,iVar1,iVar2,iVar4);
    }
  }
  return;
}

