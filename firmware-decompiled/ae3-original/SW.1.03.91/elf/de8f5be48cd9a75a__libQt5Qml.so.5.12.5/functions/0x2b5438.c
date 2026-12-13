// 功能：功能未能确认；检查 param_2 与掩码 0xffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_002b5438
// address: 0x2b5438
// body: available
// range: 0x2b5438-0x2b55a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b5448 to 0x2b5170 FUN_002b5170 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b5438(undefined8 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    uVar3 = 0x52800000;
  }
  else {
    if (param_2 != 0xffffffff) {
      iVar2 = FUN_002b4d94(param_2);
      if (iVar2 == -1) {
        uVar3 = param_2 & 0xffff;
        if ((param_2 & 0xffff) == 0) {
          iVar2 = 1;
        }
        else {
          iVar2 = -(uint)(uVar3 == 0xffff);
        }
        uVar1 = param_2 >> 0x10;
        if (uVar1 == 0) {
          if ((param_2 & 0xffff) == 0) {
            return;
          }
          param_3 = param_3 & 0x1f | uVar3 << 5;
          uVar3 = 0x52800000;
        }
        else {
          if (-1 < (int)(iVar2 - (uint)(uVar1 == 0xffff))) {
            if ((param_2 & 0xffff) == 0) {
              uVar3 = 0x52a00000;
            }
            else {
              FUN_002b5170(param_1,param_3 & 0x1f | uVar3 << 5 | 0x52800000);
              uVar3 = 0x72a00000;
            }
            uVar3 = param_3 & 0x1f | uVar3 | uVar1 << 5;
            goto LAB_002b5448;
          }
          if (uVar3 != 0xffff) {
            FUN_002b5170(param_1,(~uVar3 & 0xffff) << 5 | param_3 & 0x1f | 0x12800000);
            if (uVar1 == 0xffff) {
              return;
            }
            uVar3 = param_3 & 0x1f | 0x72a00000 | uVar1 << 5;
            goto LAB_002b5448;
          }
          if (uVar1 == 0xffff) {
            return;
          }
          param_3 = param_3 & 0x1f | 0x12a00000;
          uVar3 = (~uVar1 & 0xffff) << 5;
        }
      }
      else {
        uVar3 = iVar2 << 10 | 0x320003e0;
      }
      uVar3 = param_3 | uVar3;
      goto LAB_002b5448;
    }
    uVar3 = 0x12800000;
  }
  uVar3 = param_3 & 0x1f | uVar3;
LAB_002b5448:
  FUN_002b5170(param_1,uVar3);
  return;
}

