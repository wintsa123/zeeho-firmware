// 功能：功能未能确认；可见对 std::chrono::_V2::steady_clock::now、currentAggregatedBytes 的调用。
// rea decompile_all
// name: mmi::upgrade::DownloadProgressAggregator::maybeReport
// address: 0x2d8aa0
// body: available
// range: 0x2d8aa0-0x2d8cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::DownloadProgressAggregator::maybeReport(bool) */

void __thiscall
mmi::upgrade::DownloadProgressAggregator::maybeReport(DownloadProgressAggregator *this,bool param_1)

{
  bool bVar1;
  long lVar2;
  ulong *puVar3;
  undefined8 local_40;
  undefined8 local_38;
  ulong local_30;
  ulong local_28 [3];
  uint local_c;
  int local_8;
  int local_4;
  
  local_40 = std::chrono::_V2::steady_clock::now();
  if (!param_1) {
    local_38 = std::chrono::operator-((time_point *)&local_40,(time_point *)(this + 0x68));
    bVar1 = std::chrono::operator<((duration *)&local_38,(duration *)(this + 0x70));
    if (bVar1) {
      bVar1 = true;
      goto LAB_002d8b08;
    }
  }
  bVar1 = false;
LAB_002d8b08:
  if (!bVar1) {
    *(undefined8 *)(this + 0x68) = local_40;
    local_4 = 0;
    if (*(long *)this != 0) {
      local_30 = 100;
      lVar2 = currentAggregatedBytes(this);
      local_28[0] = 0;
      if (*(ulong *)this != 0) {
        local_28[0] = (ulong)(lVar2 * 100) / *(ulong *)this;
      }
      puVar3 = std::min<unsigned_long>(&local_30,local_28);
      local_4 = (int)*puVar3;
    }
    if ((this[200] != (DownloadProgressAggregator)0x1) && (99 < local_4)) {
      local_4 = 99;
    }
    local_8 = 0;
    if (*(long *)(this + 0x18) == 0) {
      if (this[0x40] != (DownloadProgressAggregator)0x0) {
        local_8 = 100;
      }
    }
    else {
      local_28[1] = 100;
      local_28[2] = 0;
      if (*(ulong *)(this + 0x18) != 0) {
        local_28[2] = (ulong)(*(long *)(this + 0x10) * 100) / *(ulong *)(this + 0x18);
      }
      puVar3 = std::min<unsigned_long>(local_28 + 1,local_28 + 2);
      local_8 = (int)*puVar3;
    }
    if ((this[200] != (DownloadProgressAggregator)0x1) && (99 < local_8)) {
      local_8 = 99;
    }
    local_c = computeRemainingSeconds(this);
    bVar1 = std::function::operator_cast_to_bool((function *)(this + 0x48));
    if (bVar1) {
      std::function<void(int,int,unsigned_int,std::__cxx11::string_const&)>::operator()
                ((function<void(int,int,unsigned_int,std::__cxx11::string_const&)> *)(this + 0x48),
                 local_4,local_8,local_c,(string *)(this + 0x20));
    }
  }
  return;
}

