// 功能：uniform_int_distribution：执行函数调用运算。
// rea decompile_all
// name: std::uniform_int_distribution<int>::operator()
// address: 0x2785dc
// body: available
// range: 0x2785dc-0x2786bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* int 
   std::uniform_int_distribution<int>::TEMPNAMEPLACEHOLDERVALUE(std::mersenne_twister_engine<unsigned
   long, 64ul, 312ul, 156ul, 31ul, 13043109905998158313ul, 29ul, 6148914691236517205ul, 17ul,
   8202884508482404352ul, 37ul, 18444473444759240704ul, 43ul, 6364136223846793005ul>&,
   std::uniform_int_distribution<int>::param_type const&) */

int __thiscall
std::uniform_int_distribution<int>::operator()
          (uniform_int_distribution<int> *this,mersenne_twister_engine *param_1,param_type *param_2)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  int local_8;
  
  iVar3 = param_type::b(param_2);
  iVar4 = param_type::a(param_2);
  if ((long)iVar3 - (long)iVar4 == -1) {
    local_8 = mersenne_twister_engine<unsigned_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul>
              ::operator()((mersenne_twister_engine<unsigned_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul>
                            *)param_1);
  }
  else {
    uVar1 = ((long)iVar3 - (long)iVar4) + 1;
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = 0xffffffffffffffff / uVar1;
    }
    do {
      uVar5 = mersenne_twister_engine<unsigned_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul>
              ::operator()((mersenne_twister_engine<unsigned_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul>
                            *)param_1);
    } while (uVar1 * uVar2 <= uVar5);
    local_8 = 0;
    if (uVar2 != 0) {
      local_8 = (int)(uVar5 / uVar2);
    }
  }
  iVar3 = param_type::a(param_2);
  return iVar3 + local_8;
}

