// 功能：功能未能确认；记录 RS485DeviceUpgrade 日志“Preparing 485 device upgrade...”。
// rea decompile_all
// name: mmi::upgrade::RS485DeviceUpgrade::prepare
// address: 0x29da88
// body: available
// range: 0x29da88-0x29dcf7 inclusive
// range: 0x29dd0c-0x29dd17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::RS485DeviceUpgrade::prepare() */

undefined8 __thiscall mmi::upgrade::RS485DeviceUpgrade::prepare(RS485DeviceUpgrade *this)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  string asStack_28 [36];
  undefined4 local_4;
  
  std::__cxx11::string::string(asStack_28);
                    /* try { // try from 0029dac0 to 0029dce3 has its CatchHandler @ 0029dcf8 */
  _mmi_vlog(6,"RS485DeviceUpgrade",0x23,"Preparing 485 device upgrade...");
  local_4 = 5;
  (**(code **)(**(long **)(this + 0xe8) + 0x2a8))(*(undefined8 *)(this + 0xe8),&local_4);
  bVar1 = std::operator==((string *)(this + 0x18),"BMS");
  if ((bVar1) || (bVar1 = std::operator==((string *)(this + 0x18),"LABMS"), bVar1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    this[0xf0] = (RS485DeviceUpgrade)0x1;
    this[0xf1] = (RS485DeviceUpgrade)0x22;
    this[0xf2] = (RS485DeviceUpgrade)0xa2;
    *(undefined4 *)(this + 0xf4) = 0x3000f009;
    *(undefined4 *)(this + 0xf8) = 0xb000f009;
  }
  else {
    bVar1 = std::operator==((string *)(this + 0x18),"VCU_MCU");
    if (!bVar1) {
      uVar3 = std::__cxx11::string::c_str((string *)(this + 0x18));
      _mmi_vlog(3,"RS485DeviceUpgrade",0x34,"Unsupported module name: %s",uVar3);
      uVar3 = 0xfffffffd;
      goto LAB_0029dce8;
    }
    this[0xf0] = (RS485DeviceUpgrade)0x3;
    this[0xf1] = (RS485DeviceUpgrade)0x21;
    this[0xf2] = (RS485DeviceUpgrade)0xa1;
    *(undefined4 *)(this + 0xf4) = 0x3000f00b;
    *(undefined4 *)(this + 0xf8) = 0xb000f00b;
  }
  cVar2 = (**(code **)(**(long **)(this + 0xe8) + 0xd8))(*(undefined8 *)(this + 0xe8),this[0xf0]);
  if (cVar2 != '\x01') {
    uVar3 = std::__cxx11::string::c_str((string *)(this + 0x18));
    _mmi_vlog(3,"RS485DeviceUpgrade",0x39,"Failed to notify module into upgrade(%s)",uVar3);
  }
  sleep(5);
  IUpgradeComponent::notifyProgress((IUpgradeComponent *)this,1);
  uVar3 = 0;
LAB_0029dce8:
  std::__cxx11::string::~string(asStack_28);
  return uVar3;
}

