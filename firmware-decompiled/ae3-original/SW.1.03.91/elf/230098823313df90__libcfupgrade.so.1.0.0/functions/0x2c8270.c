// 功能：功能未能确认；记录 UDSDeviceCanUpgrade 日志“Response too short for 2-byte length format”。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::negotiateEncryption
// address: 0x2c8270
// body: available
// range: 0x2c8270-0x2c8653 inclusive
// range: 0x2c8670-0x2c867b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::negotiateEncryption(unsigned char&, unsigned char&) */

undefined8 __thiscall
mmi::upgrade::UDSDeviceCanUpgrade::negotiateEncryption
          (UDSDeviceCanUpgrade *this,uchar *param_1,uchar *param_2)

{
  undefined1 uVar1;
  char cVar2;
  ulong uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  uchar in_w6;
  undefined8 uVar7;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_38 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_20 [31];
  char local_1;
  
  _mmi_vlog(6,"UDSDeviceCanUpgrade",0x7ad,
            "negotiateEncryption() - using diagnostic tool request download");
  UDSDevice::getDiagnosticToolRequestDownloadMsg
            ((UDSDevice *)0xb,(ushort)*(undefined4 *)(this + 0x104),*(uint *)(this + 0x108),
             (uint)*param_1,*param_2,'D',in_w6);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_38);
                    /* try { // try from 002c830c to 002c8637 has its CatchHandler @ 002c8654 */
  cVar2 = sendAndWaitResponse(this,avStack_20,avStack_38,'t',5000,0);
  if (cVar2 == '\x01') {
    _mmi_vlog(6,"UDSDeviceCanUpgrade",0x7c0,
              "Request download accepted, negotiated encryption=0x%02X compression=0x%02X",*param_1,
              *param_2);
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_38);
    if (2 < uVar3) {
      pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (avStack_38,1);
      local_1 = *pcVar4;
      if (local_1 == ' ') {
        uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_38);
        if (uVar3 < 4) {
          _mmi_vlog(3,"UDSDeviceCanUpgrade",0x7cc,"Response too short for 2-byte length format");
          *(undefined4 *)(this + 0x130) = 0;
        }
        else {
          puVar5 = (undefined1 *)
                   std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                             (avStack_38,2);
          uVar1 = *puVar5;
          puVar5 = (undefined1 *)
                   std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                             (avStack_38,3);
          *(uint *)(this + 0x130) = (uint)CONCAT11(uVar1,*puVar5);
        }
      }
      else if (local_1 == '\x11') {
        pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                   (avStack_38,2);
        *(uint *)(this + 0x130) = (uint)*pbVar6;
      }
      else {
        uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_38);
        if (uVar3 < 4) {
          _mmi_vlog(3,"UDSDeviceCanUpgrade",0x7d7,
                    "Response too short for default 2-byte length format");
          *(undefined4 *)(this + 0x130) = 0;
        }
        else {
          puVar5 = (undefined1 *)
                   std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                             (avStack_38,2);
          uVar1 = *puVar5;
          puVar5 = (undefined1 *)
                   std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                             (avStack_38,3);
          *(uint *)(this + 0x130) = (uint)CONCAT11(uVar1,*puVar5);
        }
      }
      _mmi_vlog(6,"UDSDeviceCanUpgrade",0x7db,"ECU max receive length: %d bytes",
                *(undefined4 *)(this + 0x130));
      _mmi_vlog(6,"UDSDeviceCanUpgrade",0x7de,
                "Negotiated encryption method: 0x%02X, compression method: 0x%02X",*param_1,*param_2
               );
    }
    this[0x158] = (UDSDeviceCanUpgrade)(*param_1 != '\0');
    this[0x159] = (UDSDeviceCanUpgrade)*param_1;
    this[0x15a] = (UDSDeviceCanUpgrade)*param_2;
    if (this[0x158] != (UDSDeviceCanUpgrade)0x0) {
      cVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x160));
      if (cVar2 != '\0') {
        _mmi_vlog(3,"UDSDeviceCanUpgrade",0x7e9,
                  "Encryption enabled but no encryption key available (security access not performed)"
                 );
        uVar7 = 0;
        goto LAB_002c863c;
      }
      _mmi_vlog(6,"UDSDeviceCanUpgrade",0x7ec,
                "Encryption enabled with method 0x%02X, key derived from security access",*param_1);
    }
    uVar7 = 1;
  }
  else {
    _mmi_vlog(3,"UDSDeviceCanUpgrade",0x7bb,"Request download failed");
    uVar7 = 0;
  }
LAB_002c863c:
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_38);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_20);
  return uVar7;
}

