// 功能：功能未能确认；可见调用方 out123_formats。
// rea decompile_all
// name: FUN_00105384
// address: 0x105384
// body: available
// range: 0x105384-0x10549f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 75d5e5f34a40b98d0187e2a6cea5b04721532032e2074daa85ad605403e80a5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00105384(undefined4 *param_1,undefined8 param_2,ulong param_3,undefined4 param_4,
                  undefined4 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined4 local_28;
  undefined4 auStack_24 [4];
  undefined1 auStack_14 [4];
  ulong local_10;
  ulong local_8;
  
  uVar1 = *(undefined4 *)(*(long *)(param_1 + 4) + 0x10);
  local_28 = param_5;
  auStack_24[0] = param_4;
  iVar2 = FUN_0010618c(uVar1,0x13);
  if (iVar2 == 1) {
    local_10 = -((param_3 & 0xffffffff) >> 0x1f) & 0xfffffff800000000 | (param_3 & 0xffffffff) << 3;
    lVar3 = FUN_00106d04(uVar1,&local_28,4);
    if ((((lVar3 == 4) && (lVar3 = FUN_00106d04(uVar1,auStack_24,4), lVar3 == 4)) &&
        (lVar3 = FUN_00106d04(uVar1,&local_10,8), lVar3 == 8)) &&
       (uVar4 = FUN_00106d04(uVar1,param_2,local_10), uVar4 == local_10)) {
      iVar2 = FUN_00104bd0(param_1);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      lVar3 = FUN_00106d6c(uVar1,auStack_14,4);
      if ((lVar3 == 4) && (iVar2 = FUN_00105284(param_1,0,param_6,0,0,0,&local_8), iVar2 == 0)) {
        return local_8 >> 4 & 0xffffffff;
      }
    }
  }
  *param_1 = 8;
  return 0xffffffff;
}

