// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_00104f28
// address: 0x104f28
// body: available
// range: 0x104f28-0x105027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 012ae75e2e90e86ffaa10ed960d636a46f37edf75e9d27212915cd12698be18a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10500c to 0x1019c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00104f28(long param_1)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  ulong extraout_x8;
  ulong extraout_x8_00;
  long extraout_x9;
  long extraout_x9_00;
  long lVar7;
  long extraout_x10;
  ulong *extraout_x10_00;
  ulong extraout_x11;
  
  uVar6 = (ulong)*(uint *)(param_1 + 0x18);
  switch(*(undefined2 *)(*(long *)(param_1 + 0x10) + 10)) {
  case 0:
    uVar4 = 0;
    break;
  case 1:
  case 10:
    uVar4 = 0x1e;
    break;
  case 2:
  case 3:
  case 4:
  case 0xd:
  case 0xf:
    uVar2 = FUN_00104a5c(*(long *)(param_1 + 0x10));
    uVar4 = uVar2 & 0xffffffff;
    uVar6 = extraout_x8_00;
    param_1 = extraout_x9_00;
    if ((int)uVar2 == 0) {
      uVar4 = *extraout_x10_00;
      if (uVar4 < 0x11) {
        if (uVar4 == 0x10) {
          uVar4 = 2;
        }
        else {
          uVar3 = 0x42;
          if (uVar4 == 8) {
            uVar3 = 1;
          }
          uVar4 = (ulong)uVar3;
        }
      }
      else {
        uVar6 = extraout_x8_00 + 8;
        uVar4 = 0x20;
      }
    }
    break;
  case 5:
    uVar4 = 0x14;
    break;
  case 6:
    uVar4 = 0x1a;
    break;
  case 7:
    uVar4 = 0x16;
    break;
  case 8:
    uVar4 = 0x1c;
    break;
  case 9:
    uVar4 = 0x18;
    break;
  case 0xb:
  case 0xc:
  case 0xe:
    uVar4 = 1;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = (ulong)*(uint *)(param_1 + 4);
  lVar7 = 0;
  do {
    uVar3 = (uint)uVar4;
    iVar5 = (int)uVar6;
    if ((int)uVar2 <= (int)lVar7) goto LAB_00104f8c;
    iVar1 = FUN_00104a5c(*(undefined8 *)(*(long *)(param_1 + 8) + lVar7 * 8));
    iVar5 = (int)extraout_x8;
    lVar7 = extraout_x10 + 1;
    uVar6 = extraout_x8;
    param_1 = extraout_x9;
    uVar2 = extraout_x11;
  } while (iVar1 == 0);
  uVar3 = (uint)uVar4 | 0x80;
LAB_00104f8c:
  *(uint *)(param_1 + 0x18) = (iVar5 - 1U | 0xf) + 1;
  *(uint *)(param_1 + 0x1c) = uVar3;
  return 0;
}

