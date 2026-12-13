// 功能：功能未能确认；检查 uVar1 与掩码 0x200 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00101b5c
// address: 0x101b5c
// body: available
// range: 0x101b5c-0x101c5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6597ebe73ef51289a4c582f43610fff3fc06ad0d507f467bbb9eaf961aa962e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00101b5c(long *param_1,long *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  
  lVar3 = (long)(int)param_1[9];
  if (lVar3 < param_1[8]) {
    uVar2 = *(uint *)(param_1[4] + lVar3 * 4);
    if ((uVar2 >> 10 & 1) == 0) {
      uVar6 = (param_3 ^ 1) & 1;
      if (param_2 != (long *)0x0) {
        uVar6 = 0;
      }
      if (uVar6 == 0) {
        uVar6 = uVar2 & 0xff;
        uVar7 = uVar2 & 0x200;
        lVar5 = (long)(int)uVar6;
        while (uVar6 == 0xff) {
          lVar4 = lVar3 * 4;
          lVar3 = lVar3 + 1;
          uVar1 = *(uint *)(param_1[4] + lVar4 + 4);
          uVar6 = uVar1 & 0xff;
          if ((uVar1 & 0x200) != 0) {
            uVar7 = 0x200;
          }
          lVar5 = lVar5 + (int)uVar6;
        }
        if (param_2 != (long *)0x0) {
          lVar4 = param_1[3];
          param_2[2] = (long)(int)(uVar2 & 0x100);
          param_2[3] = (long)(int)uVar7;
          *param_2 = *param_1 + lVar4;
          param_2[5] = param_1[0x31];
          lVar4 = *(long *)(param_1[5] + (long)(int)lVar3 * 8);
          param_2[1] = lVar5;
          param_2[4] = lVar4;
        }
        if (param_3 != 0) {
          param_1[3] = param_1[3] + lVar5;
          param_1[9] = (long)((int)lVar3 + 1);
          param_1[0x31] = param_1[0x31] + 1;
          return param_3;
        }
      }
      uVar2 = 1;
    }
    else {
      uVar2 = 0xffffffff;
      param_1[9] = param_1[9] + 1;
      param_1[0x31] = param_1[0x31] + 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

