// 功能：功能未能确认；可见对 AudioAMRFfshowByte、AudioAMRFfread 的调用。
// rea decompile_all
// name: AudioAMRAMRDec_main
// address: 0x1040d0
// body: available
// range: 0x1040d0-0x104143 inclusive
// range: 0x104148-0x1041a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
AudioAMRAMRDec_main(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4,
                   undefined2 *param_5)

{
  int iVar1;
  int iVar2;
  byte local_40 [32];
  short local_20 [16];
  
  local_20[0] = 0xc;
  local_20[1] = 0xd;
  local_20[2] = 0xf;
  local_20[3] = 0x11;
  local_20[4] = 0x13;
  local_20[5] = 0x14;
  local_20[6] = 0x1a;
  local_20[7] = 0x1f;
  local_20[8] = 5;
  local_20[9] = 0;
  local_20[10] = 0;
  local_20[0xb] = 0;
  local_20[0xc] = 0;
  local_20[0xd] = 0;
  local_20[0xe] = 0;
  local_20[0xf] = 0;
  iVar1 = AudioAMRFfshowByte(param_1,local_40,1);
  if (iVar1 == 1) {
    iVar1 = local_20[(ulong)(local_40[0] >> 3) & 0xf] + 1;
    iVar2 = AudioAMRFfread(param_1,local_40,1,iVar1);
    if (iVar1 == iVar2) {
      *param_5 = (short)iVar1;
      AudioAMRDecoder_Interface_Decode(param_2,local_40,param_3,0);
      *param_4 = 0xa0;
      return 0;
    }
  }
  return 1;
}

