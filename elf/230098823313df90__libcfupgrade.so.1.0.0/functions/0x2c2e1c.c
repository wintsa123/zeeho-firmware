// 功能：UDSDeviceCanUpgrade：读取 FirmwareVersion。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::getFirmwareVersion
// address: 0x2c2e1c
// body: available
// range: 0x2c2e1c-0x2c3067 inclusive
// range: 0x2c307c-0x2c3087 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::getFirmwareVersion(std::__cxx11::string&) */

undefined8 __thiscall
mmi::upgrade::UDSDeviceCanUpgrade::getFirmwareVersion(UDSDeviceCanUpgrade *this,string *param_1)

{
  undefined1 uVar1;
  char cVar2;
  ulong uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined8 uVar6;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_28 [30];
  short local_a;
  ulong local_8;
  
  _mmi_vlog(6,"UDSDeviceCanUpgrade",0x2ef,"getFirmwareVersion()");
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_28);
                    /* try { // try from 002c2e6c to 002c3053 has its CatchHandler @ 002c3068 */
  cVar2 = readDataByIdentifier(this,0xf187,avStack_28);
  if (cVar2 == '\x01') {
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_28);
    if (uVar3 < 5) {
      uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_28);
      _mmi_vlog(3,"UDSDeviceCanUpgrade",0x312,"Response too short: %d bytes",uVar6);
      uVar6 = 0;
    }
    else {
      puVar4 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_28,1);
      uVar1 = *puVar4;
      puVar4 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_28,2);
      local_a = CONCAT11(uVar1,*puVar4);
      if (local_a == -0xe79) {
        std::__cxx11::string::clear(param_1);
        local_8 = 3;
        while ((uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_28),
               local_8 < uVar3 &&
               (pcVar5 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                 operator[](avStack_28,local_8), *pcVar5 != '\0'))) {
          pcVar5 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                     (avStack_28,local_8);
          std::__cxx11::string::operator+=(param_1,*pcVar5);
          local_8 = local_8 + 1;
        }
        uVar6 = std::__cxx11::string::c_str(param_1);
        _mmi_vlog(6,"UDSDeviceCanUpgrade",0x30d,"ECU firmware version: %s",uVar6);
        std::__cxx11::string::operator=((string *)(this + 0x138),param_1);
        uVar6 = 1;
      }
      else {
        _mmi_vlog(3,"UDSDeviceCanUpgrade",0x2ff,"Received wrong DID: 0x%04X, expected: 0x%04X",
                  local_a,0xf187);
        uVar6 = 0;
      }
    }
  }
  else {
    _mmi_vlog(3,"UDSDeviceCanUpgrade",0x2f3,"Failed to read DID 0xF187 (ECU version)");
    uVar6 = 0;
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_28);
  return uVar6;
}

