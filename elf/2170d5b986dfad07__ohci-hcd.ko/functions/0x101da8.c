// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_00101da8
// address: 0x101da8
// body: available
// range: 0x101da8-0x101edb inclusive
// range: 0x101ee0-0x101f23 inclusive
// range: 0x101f28-0x101f4b inclusive
// range: 0x101f50-0x101f5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00101da8(long param_1,uint *param_2)

{
  uint uVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  
  _mcount();
  lVar6 = *(long *)(param_2 + 0x12);
  uVar1 = *param_2;
  plVar5 = *(long **)(param_2 + 0x14);
  *(long **)(lVar6 + 8) = plVar5;
  *plVar5 = lVar6;
  param_2[0x12] = 0x100;
  param_2[0x13] = 0xdead0000;
  param_2[0x14] = 0x200;
  param_2[0x15] = 0xdead0000;
  if ((uVar1 >> 0x10 & 1) == 0) {
    uVar1 = uVar1 >> 0x1c;
    if (uVar1 == 9) {
      uVar3 = 0xffffff8d;
      if ((*(uint *)(param_1 + 100) & 1) != 0) {
        uVar3 = 0xffffff87;
      }
    }
    else {
      uVar3 = 0xffffff8d;
      if (uVar1 != 0 && uVar1 < 0xe) {
        uVar3 = *(undefined4 *)(&DAT_001073d0 + (long)(int)uVar1 * 4);
      }
    }
    if (((*(uint *)(param_1 + 0x58) >> 0x1e != 2) || ((char)param_2[5] != '\0')) &&
       (param_2[3] != 0)) {
      if (param_2[1] == 0) {
        *(uint *)(param_1 + 0x8c) =
             (param_2[3] - (int)*(undefined8 *)(param_2 + 0x10)) + *(int *)(param_1 + 0x8c) + 1;
        return uVar3;
      }
      *(uint *)(param_1 + 0x8c) =
           *(int *)(param_1 + 0x8c) + (param_2[1] - (int)*(undefined8 *)(param_2 + 0x10));
      return uVar3;
    }
  }
  else {
    uVar3 = 0xffffff8d;
    if ((uVar1 & 0xf0000000) == 0) {
      uVar2 = (ushort)param_2[4];
      uVar1 = (uint)(uVar2 >> 0xc);
      if ((*(uint *)(param_1 + 0x58) >> 7 & 1) == 0) {
        uVar4 = *(uint *)(param_1 + (ulong)(byte)param_2[5] * 0x10 + 0xc4);
        uVar3 = *(undefined4 *)(&DAT_001073d0 + (long)(int)uVar1 * 4);
      }
      else if (uVar1 == 9) {
        uVar3 = 0;
        uVar4 = uVar2 & 0x3ff;
      }
      else {
        uVar4 = uVar2 & 0x3ff;
        uVar3 = *(undefined4 *)(&DAT_001073d0 + (long)(int)uVar1 * 4);
      }
      *(uint *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + uVar4;
      *(uint *)(param_1 + (ulong)(byte)param_2[5] * 0x10 + 200) = uVar4;
      *(undefined4 *)(param_1 + (ulong)(byte)param_2[5] * 0x10 + 0xcc) = uVar3;
      return 0xffffff8d;
    }
  }
  return uVar3;
}

