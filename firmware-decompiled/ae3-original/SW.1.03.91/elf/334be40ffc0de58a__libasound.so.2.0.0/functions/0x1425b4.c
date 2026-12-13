// 功能：功能未能确认；可见对 snd_tlv_parse_dB_info 的调用。
// rea decompile_all
// name: snd_tlv_parse_dB_info
// address: 0x1425b4
// body: available
// range: 0x1425b4-0x1426fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong snd_tlv_parse_dB_info(uint *param_1,int param_2,undefined8 *param_3)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  undefined8 uVar4;
  char *pcVar5;
  uint uVar6;
  
  uVar6 = param_1[1];
  *param_3 = 0;
  uVar1 = *param_1;
  if (param_2 - 8U < uVar6) {
    pcVar5 = "TLV size error";
    uVar4 = 0x48;
  }
  else {
    if (uVar1 == 0) {
      param_1 = param_1 + 2;
      uVar6 = uVar6 + 3 & 0xfffffffc;
      while( true ) {
        if (uVar6 == 0) {
          return 0xffffffea;
        }
        uVar2 = snd_tlv_parse_dB_info(param_1,uVar6,param_3);
        if ((int)uVar2 != 0) break;
        uVar1 = (int)((ulong)param_1[1] + 3 >> 2) + 2;
        uVar6 = uVar6 + uVar1 * -4;
        param_1 = param_1 + uVar1;
      }
      return uVar2;
    }
    if (5 < uVar1) {
      return 0xffffffea;
    }
    uVar3 = 0x10;
    if (uVar1 != 3) {
      uVar3 = 8;
    }
    if (uVar3 <= uVar6) {
      if (uVar6 < 0x101) {
        *param_3 = param_1;
        return (ulong)(uVar6 + 8);
      }
      (*(code *)snd_lib_error)
                ("tlv.c",0x6c,"snd_tlv_parse_dB_info",0,"Too big dB_scale TLV size: %d");
      return 0xffffffea;
    }
    pcVar5 = "Invalid dB_scale TLV size";
    uVar4 = 0x68;
  }
  (*(code *)snd_lib_error)("tlv.c",uVar4,"snd_tlv_parse_dB_info",0,pcVar5);
  return 0xffffffea;
}

