// 功能：功能未能确认；记录 UDSDeviceCanUpgrade 日志“Encryption key derived from security access”。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::performSecurityAccess
// address: 0x2c3694
// body: available
// range: 0x2c3694-0x2c3923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::performSecurityAccess(unsigned char) */

undefined8 __thiscall
mmi::upgrade::UDSDeviceCanUpgrade::performSecurityAccess(UDSDeviceCanUpgrade *this,uchar param_1)

{
  char cVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  uchar *puVar5;
  uint local_c;
  uchar local_8;
  uchar local_7;
  uchar local_6;
  uchar local_5;
  uint local_4;
  
  _mmi_vlog(6,"UDSDeviceCanUpgrade",0x374,"performSecurityAccess(): level=0x%02X",param_1);
  local_c = 0;
  cVar1 = requestSecuritySeed(this,&local_c,param_1);
  if (cVar1 == '\x01') {
    local_4 = UDSDevice::udsCalcKey(local_c,param_1,*(uint *)(this + 0x134));
    _mmi_vlog(6,"UDSDeviceCanUpgrade",0x37f,"Calculated key: 0x%08X (xorMask=0x%08X)",local_4,
              *(undefined4 *)(this + 0x134));
    cVar1 = sendSecurityKey(this,local_4,'\n');
    if (cVar1 == '\x01') {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x160));
      local_8 = (uchar)(local_4 >> 0x18);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x160),&local_8);
      local_7 = (uchar)(local_4 >> 0x10);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x160),&local_7);
      local_6 = (uchar)(local_4 >> 8);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x160),&local_6);
      local_5 = (uchar)local_4;
      std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x160),&local_5);
      while (uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                                (this + 0x160)), uVar3 < 0x10) {
        lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                          ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x160));
        puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                                     (this + 0x160),lVar4 - 4);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x160),puVar5);
      }
      _mmi_vlog(6,"UDSDeviceCanUpgrade",0x391,"Encryption key derived from security access");
      _mmi_vlog(6,"UDSDeviceCanUpgrade",0x392,"Security access successful");
      uVar2 = 1;
    }
    else {
      _mmi_vlog(3,"UDSDeviceCanUpgrade",899,"Failed to send security key");
      uVar2 = 0;
    }
  }
  else {
    _mmi_vlog(3,"UDSDeviceCanUpgrade",0x379,"Failed to get security seed");
    uVar2 = 0;
  }
  return uVar2;
}

