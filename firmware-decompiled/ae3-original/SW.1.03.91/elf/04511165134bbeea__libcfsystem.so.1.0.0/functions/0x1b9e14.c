// 功能：SystemConfig：检查是否具有 Feature。
// rea decompile_all
// name: mmi::system::SystemConfig::hasFeature
// address: 0x1b9e14
// body: available
// range: 0x1b9e14-0x1ba12b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemConfig::hasFeature(mmi::system::FeatureIdEnum) */

bool __thiscall mmi::system::SystemConfig::hasFeature(SystemConfig *this,undefined1 param_2)

{
  bool local_1;
  
  local_1 = false;
  if (*(long *)(this + 0x68) == 0) {
    local_1 = false;
  }
  else {
    switch(param_2) {
    case 0:
      local_1 = (*(byte *)(*(long *)(this + 0x68) + 2) & 4) != 0;
      break;
    case 1:
      local_1 = (*(byte *)(*(long *)(this + 0x68) + 2) & 8) != 0;
      break;
    case 2:
      local_1 = (*(byte *)(*(long *)(this + 0x68) + 2) & 0x10) != 0;
      break;
    case 3:
      local_1 = (*(byte *)(*(long *)(this + 0x68) + 2) & 0x20) != 0;
      break;
    case 4:
      local_1 = (*(byte *)(*(long *)(this + 0x68) + 3) & 1) != 0;
      break;
    case 5:
      local_1 = (*(byte *)(*(long *)(this + 0x68) + 3) & 2) != 0;
      break;
    case 6:
      local_1 = (*(byte *)(*(long *)(this + 0x68) + 3) & 4) != 0;
      break;
    case 7:
      local_1 = (*(byte *)(*(long *)(this + 0x68) + 3) & 8) != 0;
      break;
    case 8:
      local_1 = (*(byte *)(*(long *)(this + 0x68) + 4) & 0x20) != 0;
      break;
    case 9:
      local_1 = (*(byte *)(*(long *)(this + 0x68) + 4) & 0x40) != 0;
      break;
    case 10:
      local_1 = (*(byte *)(*(long *)(this + 0x68) + 4) & 0x80) != 0;
      break;
    case 0xb:
      local_1 = (*(byte *)(*(long *)(this + 0x68) + 5) & 0x80) != 0;
      break;
    case 0xc:
      local_1 = (*(byte *)(*(long *)(this + 0x68) + 5) & 2) != 0;
      break;
    case 0xd:
      local_1 = (*(byte *)(*(long *)(this + 0x68) + 5) & 1) != 0;
      break;
    case 0xe:
      local_1 = (*(byte *)(*(long *)(this + 0x68) + 6) & 4) != 0;
      break;
    case 0xf:
      local_1 = (*(byte *)(*(long *)(this + 0x68) + 5) & 4) != 0;
      break;
    case 0x10:
      local_1 = (*(byte *)(*(long *)(this + 0x68) + 7) & 0x20) != 0;
      break;
    case 0x11:
      local_1 = (*(byte *)(*(long *)(this + 0x68) + 5) & 0x10) != 0;
    }
    _mmi_vlog(6,PTR_s_system_config_001f60b0,0x108,"featureId:%d is %d.",param_2,local_1);
  }
  return local_1;
}

