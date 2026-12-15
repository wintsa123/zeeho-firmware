// 功能：UDSDeviceCanUpgrade：发送 CanTpMessage。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::sendCanTpMessage
// address: 0x2c807c
// body: available
// range: 0x2c807c-0x2c826f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::sendCanTpMessage(std::vector<unsigned char,
   std::allocator<unsigned char> > const&, std::vector<unsigned char, std::allocator<unsigned char>
   >&, unsigned int, unsigned int) */

undefined1 __thiscall
mmi::upgrade::UDSDeviceCanUpgrade::sendCanTpMessage
          (UDSDeviceCanUpgrade *this,vector *param_1,vector *param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  uint local_30;
  uint local_2c;
  undefined1 local_2;
  char local_1;
  
  uVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  _mmi_vlog(7,"UDSDeviceCanUpgrade",0x774,"sendCanTpMessage: data size=%d, timeout=%dms",uVar1,
            param_4);
  local_2c = param_3;
  if (param_3 == 0) {
    local_2c = *(uint *)(this + 0xf0);
  }
  local_30 = param_4;
  if (param_4 == 0) {
    local_30 = 5000;
  }
  std::atomic<bool>::operator=((atomic<bool> *)(this + 0x280),true);
  uVar1 = std::chrono::_V2::steady_clock::now();
  *(undefined8 *)(this + 0x288) = uVar1;
  *(uint *)(this + 0x284) = local_2c;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2);
  (**(code **)(**(long **)(this + 0xe8) + 0xb0))
            (*(undefined8 *)(this + 0xe8),*(undefined4 *)(this + 0x100));
  uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  if (uVar2 < 8) {
    local_1 = sendCanTpSingleFrame(this,param_1,local_2c,true);
    if (local_1 != '\x01') {
      _mmi_vlog(3,"UDSDeviceCanUpgrade",0x790,"Failed to send Single Frame");
    }
  }
  else {
    local_1 = sendCanTpMultiFrame(this,param_1,local_2c);
    if (local_1 != '\x01') {
      _mmi_vlog(3,"UDSDeviceCanUpgrade",0x796,"Failed to send Multi Frame");
    }
  }
  local_2 = 0;
  if (local_1 != '\0') {
    local_2 = receiveCanTpMessage(this,param_2,local_30);
  }
  std::atomic<bool>::operator=((atomic<bool> *)(this + 0x280),false);
  return local_2;
}

