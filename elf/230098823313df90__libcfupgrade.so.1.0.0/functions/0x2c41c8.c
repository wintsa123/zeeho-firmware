// 功能：功能未能确认；记录 UDSDeviceCanUpgrade 日志“Positive response received, success”。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::validateResponse
// address: 0x2c41c8
// body: available
// range: 0x2c41c8-0x2c4423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::validateResponse(std::vector<unsigned char,
   std::allocator<unsigned char> > const&, unsigned char) */

undefined8 __thiscall
mmi::upgrade::UDSDeviceCanUpgrade::validateResponse
          (UDSDeviceCanUpgrade *this,vector *param_1,uchar param_2)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  uchar *puVar5;
  UdsNegativeResponse aUStack_28 [2];
  char local_26;
  undefined8 local_20;
  undefined8 local_18;
  undefined1 local_9;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_8;
  
  cVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  if (cVar1 == '\0') {
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
    _mmi_vlog(7,"UDSDeviceCanUpgrade",0x3ec,"Received message (size: %d): ",uVar3);
    local_8 = (vector<unsigned_char,std::allocator<unsigned_char>> *)param_1;
    local_18 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin
                         ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
    local_20 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(local_8);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_18,(__normal_iterator *)&local_20), bVar2)
    {
      puVar4 = (undefined1 *)
               __gnu_cxx::
               __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
               ::operator*((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                            *)&local_18);
      local_9 = *puVar4;
      _mmi_vlog(7,"UDSDeviceCanUpgrade",0x3ee,"%02X ",local_9);
      __gnu_cxx::
      __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
      ::operator++((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    *)&local_18);
    }
    _mmi_vlog(7,"UDSDeviceCanUpgrade",0x3f0,&DAT_002ecfc8);
    cVar1 = UDSDevice::isNegativeResponse(param_1);
    if (cVar1 == '\0') {
      puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,0)
      ;
      if (param_2 == *puVar5) {
        _mmi_vlog(7,"UDSDeviceCanUpgrade",0x402,"Positive response received, success");
        uVar3 = 0;
      }
      else {
        puVar4 = (undefined1 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                           ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,0);
        _mmi_vlog(4,"UDSDeviceCanUpgrade",0x407,"Response mismatch: got 0x%02X, expected 0x%02X",
                  *puVar4,param_2);
        uVar3 = 1;
      }
    }
    else {
      cVar1 = UDSDevice::parseNegativeResponse(param_1,aUStack_28);
      if (cVar1 != '\0') {
        if (local_26 == 'x') {
          _mmi_vlog(6,"UDSDeviceCanUpgrade",0x3f8,
                    "NRC=0x78 received - ECU is busy, waiting for response...");
          return 2;
        }
        handleNegativeResponse(this,aUStack_28,"validateResponse");
      }
      uVar3 = 1;
    }
  }
  else {
    _mmi_vlog(3,"UDSDeviceCanUpgrade",1000,"Response is empty");
    uVar3 = 1;
  }
  return uVar3;
}

