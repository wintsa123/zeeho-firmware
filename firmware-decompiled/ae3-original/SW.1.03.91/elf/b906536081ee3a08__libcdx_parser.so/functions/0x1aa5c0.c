// 功能：功能未能确认。
// rea decompile_all
// name: searchGopHeaderTimeCode
// address: 0x1aa5c0
// body: available
// range: 0x1aa5c0-0x1aa823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int searchGopHeaderTimeCode(uchar *ptr,uint *dataSize,uint *time)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint *time_local;
  uint *dataSize_local;
  uchar *ptr_local;
  int validDataSize;
  int timecodeHour;
  int timecodeMin;
  int timeCodeSec;
  int timeCodePic;
  uint nextCode;
  int i;
  
  nextCode = 0xffffffff;
  uVar1 = *dataSize;
  i = 0;
  while ((i < (int)uVar1 && (nextCode = nextCode << 8 | (uint)ptr[i], nextCode != 0x1b8))) {
    i = i + 1;
  }
  if (i == uVar1) {
    *dataSize = 8;
    *time = 0xffffffff;
    iVar4 = -1;
  }
  else if ((int)(uVar1 - i) < 4) {
    *dataSize = 8;
    *time = 0xffffffff;
    iVar4 = -1;
  }
  else {
    *dataSize = uVar1 - i;
    iVar4 = i + 1;
    uVar1 = (uint)ptr[iVar4] << 0x18 | (uint)ptr[(long)iVar4 + 1] << 0x10;
    uVar3 = uVar1 | (uint)ptr[(long)iVar4 + 2] << 8;
    bVar2 = ptr[(long)iVar4 + 3];
    *time = ((((uint)ptr[iVar4] << 0x18 & 0x7c000000) >> 0x1a) * 0xe10 +
             ((uVar1 & 0x3f00000) >> 0x14) * 0x3c + ((uVar3 & 0x7e000) >> 0xd)) * 1000;
    *time = *time + ((uVar3 | bVar2) >> 7 & 0x3f) * 0x21;
    iVar4 = 0;
  }
  return iVar4;
}

