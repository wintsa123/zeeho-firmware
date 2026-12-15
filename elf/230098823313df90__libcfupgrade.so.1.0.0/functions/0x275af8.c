// 功能：UpgradeService：查询 UpgradeFirmsInfo。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::queryUpgradeFirmsInfo
// address: 0x275af8
// body: available
// range: 0x275af8-0x275f23 inclusive
// range: 0x275f48-0x275f57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::queryUpgradeFirmsInfo() */

undefined8 __thiscall mmi::upgrade::UpgradeService::queryUpgradeFirmsInfo(UpgradeService *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  PackageInfo aPStack_c0 [132];
  uint local_3c;
  long local_38;
  uint local_2c;
  string asStack_28 [38];
  char local_2;
  char local_1;
  
  std::__cxx11::string::string(asStack_28);
  local_2c = 0;
  local_38 = 0;
  local_3c = 200;
                    /* try { // try from 00275b48 to 00275ca3 has its CatchHandler @ 00275f34 */
  local_1 = sendRequestForFirmsInfo(this,asStack_28,&local_3c,&local_2c,&local_38);
  if ((((local_1 != '\x01') && (local_3c == 0)) && (local_2c == 0x1c)) && (local_38 == 0)) {
    cVar2 = sendRequestForFirmsInfo(this,asStack_28,&local_3c,&local_2c,&local_38);
    local_1 = cVar2;
    uVar4 = std::__cxx11::string::c_str(asStack_28);
    uVar5 = std::__cxx11::string::size(asStack_28);
    _mmi_vlog(6,"mmi_upgrade",0x1c3,
              "query upgrade firms info second time: bRet=%d, jsonData=%s, size=%d, curlCode:%d, uploadBytes:%d"
              ,cVar2,uVar4,uVar5,local_2c,local_38);
  }
  if (local_1 == '\x01') {
    cVar2 = std::__cxx11::string::empty(asStack_28);
    if (cVar2 == '\0') {
      PackageInfo::PackageInfo(aPStack_c0);
                    /* try { // try from 00275cc0 to 00275f07 has its CatchHandler @ 00275f24 */
      cVar2 = UpgradeUtils::parseJsonData(asStack_28,aPStack_c0,false);
      if (cVar2 == '\0') {
        _mmi_vlog(3,"mmi_upgrade",0x1f5,
                  "query upgrade firms info: false, parseJsonData failed, no upgrade info");
        uVar4 = 0;
      }
      else {
        _mmi_vlog(6,"mmi_upgrade",0x1d2,"query upgrade firms info: parseJsonData true");
        local_2 = '\0';
        iVar3 = (**(code **)(*(long *)this + 0x198))(this);
        if ((iVar3 == 2) || (iVar3 = (**(code **)(*(long *)this + 0x198))(this), iVar3 == 0)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          cVar2 = UpgradeUtils::verifyDownloadFiles(aPStack_c0);
          if (cVar2 == '\x01') {
            _mmi_vlog(6,"mmi_upgrade",0x1db,
                      "query upgrade firms info: in waiting upgrade or checking  status and verify files success, ignore it."
                     );
          }
          else {
            _mmi_vlog(6,"mmi_upgrade",0x1d7,
                      "query upgrade firms info: in waiting upgrade or checking  status and verify files failed, need download again"
                     );
            local_2 = '\x01';
          }
        }
        else {
          iVar3 = (**(code **)(*(long *)this + 0x198))(this);
          if (iVar3 == 1) {
            cVar2 = UpgradeUtils::isPackageFilesEqual(aPStack_c0,(PackageInfo *)(this + 0x88));
            if (cVar2 != '\x01') {
              _mmi_vlog(6,"mmi_upgrade",0x1e1,
                        "query upgrade firms info: downloading status and verify package info failed, need download again"
                       );
              local_2 = '\x01';
            }
          }
          else {
            _mmi_vlog(6,"mmi_upgrade",0x1e6,"query upgrade firms info: ignore it.");
          }
        }
        if (local_2 != '\0') {
          (**(code **)(*(long *)this + 0x138))(this);
          (**(code **)(*(long *)this + 0x1a0))(this,0);
          setHttpUpgradeInfo(this,asStack_28);
          (**(code **)(*(long *)this + 0x170))(this,1);
          setOTAWakeupSrcToMcu(this,'\x01');
        }
        uVar4 = 1;
      }
      PackageInfo::~PackageInfo(aPStack_c0);
    }
    else {
      _mmi_vlog(6,"mmi_upgrade",0x1cc,"query upgrade firms info: false, empty jsonData");
      uVar4 = 0;
    }
  }
  else {
    _mmi_vlog(6,"mmi_upgrade",0x1c7,
              "query upgrade firms info: false, get upgrade firms info from http fail, httpCode:%d, curlCode:%d, uploadBytes:%d"
              ,local_3c,local_2c,local_38);
    uVar4 = 0;
  }
  std::__cxx11::string::~string(asStack_28);
  return uVar4;
}

