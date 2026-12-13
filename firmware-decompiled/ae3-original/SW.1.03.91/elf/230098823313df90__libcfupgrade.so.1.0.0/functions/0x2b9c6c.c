// 功能：构造 UDSDeviceUpgrade 对象。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceUpgrade::UDSDeviceUpgrade
// address: 0x2b9c6c
// body: available
// range: 0x2b9c6c-0x2b9cf7 inclusive
// range: 0x2b9d24-0x2b9d2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceUpgrade::UDSDeviceUpgrade(mmi::upgrade::IUpgradeService*,
   mmi::upgrade::ComponentInfo) */

void __thiscall
mmi::upgrade::UDSDeviceUpgrade::UDSDeviceUpgrade
          (UDSDeviceUpgrade *this,undefined8 param_1,ComponentInfo *param_3)

{
  IUpgradeComponent::IUpgradeComponent((IUpgradeComponent *)this);
  *(undefined ***)this = &PTR__UDSDeviceUpgrade_003511f0;
  ComponentInfo::ComponentInfo((ComponentInfo *)(this + 0x18));
  *(undefined8 *)(this + 0xe8) = param_1;
  std::vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>>::vector
            ((vector<UDSDevice::OneProgramData,std::allocator<UDSDevice::OneProgramData>> *)
             (this + 0x100));
                    /* try { // try from 002b9cd0 to 002b9cd3 has its CatchHandler @ 002b9cf8 */
  ComponentInfo::operator=((ComponentInfo *)(this + 0x18),param_3);
  this[0xf0] = (UDSDeviceUpgrade)0x0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  return;
}

