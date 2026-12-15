// 功能：功能未能确认；可见对 debugf_ 的调用。
// rea decompile_all
// name: skipDomainName
// address: 0x28e638
// body: available
// range: 0x28e638-0x28e733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * skipDomainName(byte *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (param_2 < param_1 || param_3 <= param_2) {
    debugf_("skipDomainName: Illegal ptr not within packet boundaries");
    pbVar3 = (byte *)0x0;
  }
  else {
    while( true ) {
      pbVar3 = param_2 + 1;
      bVar2 = *param_2;
      if (bVar2 == 0) break;
      bVar1 = bVar2 & 0xc0;
      if (bVar1 == 0x40) {
        debugf_("skipDomainName: Extended EDNS0 label types 0x%X not supported",bVar2);
        return (byte *)0x0;
      }
      uVar4 = (uint)bVar2;
      if (bVar1 < 0x41) {
        if ((bVar2 & 0xc0) != 0) goto LAB_0028e6d4;
        param_2 = pbVar3 + bVar2;
        if (param_3 <= param_2) {
          debugf_("skipDomainName: Malformed domain name (overruns packet end)");
          return (byte *)0x0;
        }
        if (0xff < uVar5 + 1 + uVar4) {
          debugf_("skipDomainName: Malformed domain name (more than 256 characters)");
          return (byte *)0x0;
        }
        uVar5 = uVar5 + uVar4 + 1 & 0xffff;
      }
      else {
        if (bVar1 == 0x80) {
          debugf_("skipDomainName: Illegal label length 0x%X",uVar4);
          return (byte *)0x0;
        }
        if (bVar1 == 0xc0) {
          return param_2 + 2;
        }
LAB_0028e6d4:
        param_2 = pbVar3;
      }
    }
  }
  return pbVar3;
}

