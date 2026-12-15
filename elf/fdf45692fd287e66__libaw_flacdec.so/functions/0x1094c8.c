// 功能：功能未能确认；可见对 AudioFLAC_bitreader_read_raw_uint32 的调用。
// rea decompile_all
// name: AudioFLAC_bitreader_read_utf8_uint64
// address: 0x1094c8
// body: available
// range: 0x1094c8-0x109543 inclusive
// range: 0x109548-0x109563 inclusive
// range: 0x109568-0x109603 inclusive
// range: 0x109608-0x109643 inclusive
// range: 0x109648-0x10968f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
AudioFLAC_bitreader_read_utf8_uint64(undefined8 param_1,ulong *param_2,long param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  uint local_4;
  
  iVar2 = AudioFLAC_bitreader_read_raw_uint32(param_1,&local_4,8);
  if (iVar2 == 0) {
    return 0;
  }
  if (param_3 != 0) {
    uVar1 = *param_4;
    *param_4 = uVar1 + 1;
    *(char *)(param_3 + (ulong)uVar1) = (char)local_4;
  }
  if ((local_4 >> 7 & 1) == 0) {
    uVar4 = (ulong)local_4;
  }
  else {
    uVar4 = (ulong)local_4;
    if (((local_4 & 0xc0) == 0) || ((local_4 >> 5 & 1) != 0)) {
      if (((local_4 & 0xe0) == 0) || ((local_4 >> 4 & 1) != 0)) {
        if (((local_4 & 0xf0) == 0) || ((local_4 >> 3 & 1) != 0)) {
          if (((local_4 & 0xf8) == 0) || ((local_4 >> 2 & 1) != 0)) {
            if (((local_4 & 0xfc) == 0) || ((local_4 >> 1 & 1) != 0)) {
              if (((local_4 & 0xfe) == 0) || ((local_4 & 1) != 0)) {
LAB_001095e0:
                *param_2 = 0xffffffffffffffff;
                return 1;
              }
              iVar2 = 6;
              uVar4 = 0;
            }
            else {
              uVar4 = uVar4 & 1;
              iVar2 = 5;
            }
          }
          else {
            uVar4 = uVar4 & 3;
            iVar2 = 4;
          }
        }
        else {
          uVar4 = uVar4 & 7;
          iVar2 = 3;
        }
      }
      else {
        uVar4 = uVar4 & 0xf;
        iVar2 = 2;
      }
    }
    else {
      uVar4 = uVar4 & 0x1f;
      iVar2 = 1;
    }
    do {
      iVar3 = AudioFLAC_bitreader_read_raw_uint32(param_1,&local_4,8);
      if (iVar3 == 0) {
        return 0;
      }
      if (param_3 == 0) {
        uVar4 = (ulong)local_4 & 0x3f | uVar4 << 6;
      }
      else {
        uVar1 = *param_4;
        *param_4 = uVar1 + 1;
        *(char *)(param_3 + (ulong)uVar1) = (char)local_4;
        uVar4 = (ulong)local_4 & 0x3f | uVar4 << 6;
      }
      if ((local_4 & 0xc0) != 0x80) goto LAB_001095e0;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *param_2 = uVar4;
  return 1;
}

