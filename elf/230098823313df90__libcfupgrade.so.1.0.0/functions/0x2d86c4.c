// 功能：功能未能确认；可见对 currentAggregatedBytes、computeSpeed 的调用。
// rea decompile_all
// name: mmi::upgrade::DownloadProgressAggregator::computeRemainingSeconds
// address: 0x2d86c4
// body: available
// range: 0x2d86c4-0x2d889b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::DownloadProgressAggregator::computeRemainingSeconds() const */

undefined8 __thiscall
mmi::upgrade::DownloadProgressAggregator::computeRemainingSeconds(DownloadProgressAggregator *this)

{
  undefined4 uVar1;
  undefined8 uVar2;
  DownloadProgressAggregator *local_38;
  DownloadProgressAggregator *local_30;
  double local_28;
  char local_19;
  ulong local_18;
  ulong local_10;
  double local_8;
  
  local_38 = this;
  local_30 = this;
  if (*(long *)this == 0) {
    if (this[200] == (DownloadProgressAggregator)0x1) {
      uVar2 = 0;
    }
    else {
      uVar1 = FUN_002d868c(&local_38);
      uVar2 = FUN_002d8638(&local_30,uVar1);
    }
  }
  else {
    local_10 = currentAggregatedBytes(this);
    if (local_10 < *(ulong *)this) {
      local_18 = *(long *)this - local_10;
    }
    else {
      local_18 = 0;
    }
    if ((this[200] == (DownloadProgressAggregator)0x1) && (local_18 == 0)) {
      local_19 = '\0';
    }
    else {
      local_19 = '\x01';
    }
    if (local_18 == 0) {
      if (local_19 == '\0') {
        uVar2 = 0;
      }
      else {
        uVar1 = FUN_002d868c(&local_38);
        uVar2 = FUN_002d8638(&local_30,uVar1);
      }
    }
    else {
      local_28 = (double)computeSpeed(this);
      if (1024.0 < local_28) {
        local_8 = (double)local_18 / local_28;
        if ((local_19 == '\0') || (1.0 <= local_8)) {
          if (65534.0 < local_8) {
            local_8 = 65534.0;
          }
          uVar2 = FUN_002d8638(&local_30,(int)local_8);
        }
        else {
          uVar2 = FUN_002d8638(&local_30,1);
        }
      }
      else if (local_19 == '\0') {
        uVar2 = 0;
      }
      else {
        uVar1 = FUN_002d868c(&local_38);
        uVar2 = FUN_002d8638(&local_30,uVar1);
      }
    }
  }
  return uVar2;
}

