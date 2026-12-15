// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_0010cd58
// address: 0x10cd58
// body: available
// range: 0x10cd58-0x10ce1b inclusive
// range: 0x10ce20-0x10ce6b inclusive
// range: 0x10ce70-0x10cec3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010cd58(long param_1,uint param_2,uint param_3,byte *param_4)

{
  byte *pbVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  byte *pbVar5;
  
  _mcount();
  if (((*(uint *)(param_1 + 0x4bc) & 1) != 0) ||
     (uVar3 = FUN_0010cc98(param_1,param_2,param_3,param_4,0xff), (int)uVar3 < 2)) {
    uVar3 = FUN_0010cc98(param_1,param_2 & 0xffff,param_3 & 0xff,param_4,2);
    if ((int)uVar3 == 2) {
      uVar3 = FUN_0010cc98(param_1,param_2 & 0xffff,param_3 & 0xff,param_4,*param_4);
    }
    if ((int)uVar3 < 2) {
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      return 0xffffffea;
    }
  }
  uVar2 = (uint)uVar3;
  uVar4 = (uint)*param_4;
  if (*param_4 == 0) {
    if (param_4[1] != 0) {
      return 0xffffffea;
    }
    if ((int)uVar2 < 4) {
      return 0xffffffea;
    }
    if (((&_ctype)[(int)(uint)param_4[2]] & 0x97) == 0) {
      return 0xffffffea;
    }
    if (param_4[3] != 0) {
      return 0xffffffea;
    }
    uVar4 = uVar2 - 4;
    uVar2 = 2;
    pbVar5 = param_4 + 4;
    do {
      uVar2 = uVar2 + 2;
      if (((uVar4 & 0xfffffffe) + 4 == uVar2) || (((&_ctype)[(int)(uint)*pbVar5] & 0x97) == 0))
      break;
      pbVar1 = pbVar5 + 1;
      pbVar5 = pbVar5 + 2;
    } while (*pbVar1 == 0);
    uVar4 = uVar2 & 0xff;
    *param_4 = (byte)uVar2;
  }
  if ((int)uVar2 < (int)uVar4) {
    uVar4 = uVar2;
  }
  if ((int)(uVar4 & 0xfffffffe) < 2) {
    return 0xffffffea;
  }
  return (ulong)(uVar4 & 0xfffffffe);
}

