// 功能：ADDMUpgrade：发送 DataAndRetry。
// rea decompile_all
// name: mmi::upgrade::ADDMUpgrade::sendDataAndRetry
// address: 0x2a9b6c
// body: available
// range: 0x2a9b6c-0x2a9c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::ADDMUpgrade::sendDataAndRetry(int, int, std::vector<unsigned char,
   std::allocator<unsigned char> > const&, std::__cxx11::string const&) */

undefined8
mmi::upgrade::ADDMUpgrade::sendDataAndRetry(int param_1,int param_2,vector *param_3,string *param_4)

{
  ADDMHttp aAStack_18 [8];
  duration<long,std::ratio<1l,1000l>> adStack_10 [11];
  char local_5;
  uint local_4;
  
  local_4 = 0;
  local_5 = '\0';
  mmi::upgrade::ADDMHttp::ADDMHttp(aAStack_18);
  while( true ) {
    if (2 < local_4) {
      _mmi_vlog(3,"ADDMUpgrade",0x5f,"Send patch %d/%d failed, abandon!",(int)param_3,param_2);
      return 0;
    }
    local_5 = mmi::upgrade::ADDMHttp::sendHttpData
                        ((int)aAStack_18,param_2,(vector *)((ulong)param_3 & 0xffffffff),param_4);
    local_4 = local_4 + 1;
    if (local_5 != '\0') break;
    _mmi_vlog(6,"ADDMUpgrade",0x5a,"Retrying %d/%d, wait %d seconds",local_4,3,5);
    std::chrono::duration<long,std::ratio<1l,1000l>>::duration<unsigned_int,void>
              (adStack_10,(uint *)&DAT_002e7a88);
    std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_10);
  }
  return 1;
}

