// 功能：UpgradeUtils：检查 Space。
// rea decompile_all
// name: mmi::upgrade::UpgradeUtils::checkSpace
// address: 0x2b26c8
// body: available
// range: 0x2b26c8-0x2b28af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeUtils::checkSpace(std::__cxx11::string const&) */

undefined1  [16] mmi::upgrade::UpgradeUtils::checkSpace(string *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  statvfs sStack_b8;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  cVar1 = std::__cxx11::string::empty(param_1);
  if (cVar1 == '\0') {
    pcVar3 = (char *)std::__cxx11::string::c_str(param_1);
    iVar2 = statvfs(pcVar3,&sStack_b8);
    if (iVar2 == 0) {
      local_8 = sStack_b8.f_blocks * sStack_b8.f_frsize;
      local_10 = sStack_b8.f_bfree * sStack_b8.f_frsize;
      local_18 = sStack_b8.f_bavail * sStack_b8.f_frsize;
      local_20 = local_8 - local_10;
      local_28 = (double)local_8 / 1048576.0;
      local_30 = (double)local_20 / 1048576.0;
      local_38 = (double)local_10 / 1048576.0;
      local_40 = (double)local_18 / 1048576.0;
      if (local_8 == 0) {
        local_48 = 0.0;
      }
      else {
        local_48 = ((double)local_20 * 100.0) / (double)local_8;
      }
      uVar5 = std::__cxx11::string::c_str(param_1);
      _mmi_vlog(local_28,local_40,local_38,local_30,local_48,6,"UpgradeUtils",0x54e,
                "path:%s  total: %f Mb  available %f Mb  free %f Mb used_mb %f  used_percent %f%",
                uVar5);
    }
    else {
      piVar4 = __errno_location();
      pcVar3 = strerror(*piVar4);
      _mmi_vlog(6,"UpgradeUtils",0x53f,"checkSpace failed %d",pcVar3);
      local_48 = -1.0;
    }
  }
  else {
    _mmi_vlog(6,"UpgradeUtils",0x53a,"checkSpace failed,The path is empty");
    local_48 = -1.0;
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = local_48;
  return auVar6;
}

