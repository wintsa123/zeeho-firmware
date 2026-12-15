// 功能：构造 DownloadProgressAggregator 对象。
// rea decompile_all
// name: mmi::upgrade::DownloadProgressAggregator::DownloadProgressAggregator
// address: 0x2d8280
// body: available
// range: 0x2d8280-0x2d8337 inclusive
// range: 0x2d835c-0x2d8367 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::DownloadProgressAggregator::DownloadProgressAggregator(unsigned long,
   std::function<void (int, int, unsigned int, std::__cxx11::string const&)>,
   std::chrono::duration<long, std::ratio<1l, 1l> >) */

void __thiscall
mmi::upgrade::DownloadProgressAggregator::DownloadProgressAggregator
          (DownloadProgressAggregator *this,undefined8 param_1,function *param_3,undefined8 param_4)

{
  function<void(int,int,unsigned_int,std::__cxx11::string_const&)> *this_00;
  DownloadProgressAggregator *pDVar1;
  type *ptVar2;
  undefined8 uVar3;
  undefined8 local_30;
  function *local_28;
  undefined8 local_20;
  DownloadProgressAggregator *local_18;
  undefined8 local_8;
  
  *(undefined8 *)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_1;
  local_18 = this;
  std::__cxx11::string::string((string *)(this + 0x20));
  local_18[0x40] = (DownloadProgressAggregator)0x0;
  this_00 = (function<void(int,int,unsigned_int,std::__cxx11::string_const&)> *)(local_18 + 0x48);
  ptVar2 = std::move<std::function<void(int,int,unsigned_int,std::__cxx11::string_const&)>&>
                     (local_28);
  std::function<void(int,int,unsigned_int,std::__cxx11::string_const&)>::function
            (this_00,(function *)ptVar2);
  local_8 = std::chrono::_V2::steady_clock::now();
  pDVar1 = local_18;
                    /* try { // try from 002d8304 to 002d8323 has its CatchHandler @ 002d8338 */
  uVar3 = std::chrono::operator-((time_point *)&local_8,(duration *)&local_30);
  *(undefined8 *)(pDVar1 + 0x68) = uVar3;
  *(undefined8 *)(local_18 + 0x70) = local_30;
  std::
  deque<mmi::upgrade::DownloadProgressAggregator::Sample,std::allocator<mmi::upgrade::DownloadProgressAggregator::Sample>>
  ::deque((deque<mmi::upgrade::DownloadProgressAggregator::Sample,std::allocator<mmi::upgrade::DownloadProgressAggregator::Sample>>
           *)(local_18 + 0x78));
  local_18[200] = (DownloadProgressAggregator)0x0;
  *(undefined4 *)(local_18 + 0xcc) = 0;
  return;
}

