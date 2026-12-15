// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、sprintf 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeUtils::convert_hex_to_string[abi:cxx11]
// address: 0x2b3984
// body: available
// range: 0x2b3984-0x2b3a47 inclusive
// range: 0x2b3a5c-0x2b3a6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeUtils::convert_hex_to_string[abi:cxx11](unsigned char*, unsigned long) */

void __thiscall
mmi::upgrade::UpgradeUtils::convert_hex_to_string_abi_cxx11_
          (UpgradeUtils *this,uchar *param_1,ulong param_2)

{
  undefined4 uVar1;
  ostream *poVar2;
  char local_198 [8];
  stringstream asStack_190 [16];
  ostream aoStack_180 [376];
  uchar *local_8;
  
  uVar1 = std::operator|(0x10,8);
  std::__cxx11::stringstream::stringstream(asStack_190,uVar1);
  for (local_8 = (uchar *)0x0; local_8 < param_1; local_8 = local_8 + 1) {
    local_198[0] = '\0';
    local_198[1] = '\0';
    local_198[2] = 0;
    sprintf(local_198,"%02x",(ulong)(byte)this[(long)local_8]);
                    /* try { // try from 002b3a00 to 002b3a37 has its CatchHandler @ 002b3a48 */
    poVar2 = std::operator<<(aoStack_180,local_198);
    std::operator<<(poVar2," ");
  }
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_190);
  return;
}

