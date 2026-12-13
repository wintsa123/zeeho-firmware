// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0040a1d0
// address: 0x40a1d0
// body: available
// range: 0x40a1d0-0x40a3b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40a3b4 to 0x405e58 FUN_00405e58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040a1d0(undefined1 *param_1,undefined8 param_2)

{
  ushort uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  
  cVar2 = FUN_00405c90(param_2,param_1);
  if (((cVar2 != '\0') && (CONCAT11(*param_1,param_1[1]) == 1)) &&
     (cVar2 = FUN_003f85c8(param_2,param_1 + 4,2), cVar2 != '\0')) {
    uVar1 = CONCAT11(param_1[4],param_1[5]);
    if (uVar1 != 0) {
      cVar2 = FUN_003f85c8(param_2,param_1,uVar1);
      if (cVar2 == '\0') {
        return 0;
      }
      cVar2 = FUN_00409de4(param_1 + uVar1,param_2);
      if (cVar2 == '\0') {
        cVar2 = FUN_003fcfd0(param_2);
        if (cVar2 == '\0') {
          return 0;
        }
        *(undefined2 *)(param_1 + 4) = 0;
      }
    }
    cVar2 = FUN_003f85c8(param_2,param_1 + 6,2);
    if (cVar2 != '\0') {
      uVar1 = CONCAT11(param_1[6],param_1[7]);
      if (uVar1 != 0) {
        cVar2 = FUN_003f85c8(param_2,param_1,uVar1);
        if (cVar2 == '\0') {
          return 0;
        }
        cVar2 = FUN_00409f8c(param_1 + uVar1,param_2);
        if (cVar2 == '\0') {
          cVar2 = FUN_003fcfd0(param_2);
          if (cVar2 == '\0') {
            return 0;
          }
          *(undefined2 *)(param_1 + 6) = 0;
        }
      }
      bVar3 = FUN_003f85c8(param_2,param_1 + 8,2);
      if (bVar3 != 0) {
        uVar1 = CONCAT11(param_1[8],param_1[9]);
        if (uVar1 != 0) {
          cVar2 = FUN_003f85c8(param_2,param_1,uVar1);
          if (cVar2 == '\0') {
            return 0;
          }
          cVar2 = FUN_0040a0cc(param_1 + uVar1,param_2);
          if (cVar2 == '\0') {
            cVar2 = FUN_003fcfd0(param_2);
            if (cVar2 == '\0') {
              return 0;
            }
            *(undefined2 *)(param_1 + 8) = 0;
          }
        }
        uVar4 = FUN_00402db8(param_1);
        if (uVar4 < 0x10001) {
          return (ulong)bVar3;
        }
        uVar5 = FUN_00405e58(param_1 + 10,param_2,param_1);
        return uVar5;
      }
    }
  }
  return 0;
}

