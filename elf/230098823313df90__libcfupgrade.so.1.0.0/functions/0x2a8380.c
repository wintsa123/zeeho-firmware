// 功能：功能未能确认；记录 4GUpgrade 日志“4G usb status is in boot mode now”。
// rea decompile_all
// name: mmi::upgrade::FourGUpgrade::prepare
// address: 0x2a8380
// body: available
// range: 0x2a8380-0x2a84df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::FourGUpgrade::prepare() */

undefined8 __thiscall mmi::upgrade::FourGUpgrade::prepare(FourGUpgrade *this)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  byte local_1;
  
  local_1 = 0;
  (**(code **)(**(long **)(this + 0xe8) + 200))(*(undefined8 *)(this + 0xe8));
  DAT_0035de54 = 0;
  iVar2 = UpgradeUtils::get4GUsbStatus();
  if (iVar2 == 1) {
    _mmi_vlog(3,"4GUpgrade",0xa8,"4G usb status is in boot mode now");
    uVar3 = 0;
  }
  else {
    do {
      if (2 < local_1) {
        return 0;
      }
      cVar1 = notify4GNeedUpgrade(this);
      if (cVar1 == '\x01') {
        _mmi_vlog(6,"4GUpgrade",0xb7,"Notify 4G into upgrade success");
        return 0;
      }
      _mmi_vlog(3,"4GUpgrade",0xae,"Failed to notify 4G into upgrade, try again");
      local_1 = local_1 + 1;
    } while (local_1 < 3);
    _mmi_vlog(3,"4GUpgrade",0xb1,"Failed to notify 4G into upgrade");
    IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

