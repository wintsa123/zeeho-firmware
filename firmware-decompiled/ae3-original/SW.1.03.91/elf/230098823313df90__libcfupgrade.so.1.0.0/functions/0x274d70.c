// 功能：UpgradeService：查询 UpgradeInfoV2。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::queryUpgradeInfoV2
// address: 0x274d70
// body: available
// range: 0x274d70-0x2752c3 inclusive
// range: 0x2752e8-0x2752f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::queryUpgradeInfoV2() */

undefined8 __thiscall mmi::upgrade::UpgradeService::queryUpgradeInfoV2(UpgradeService *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  PackageInfo aPStack_b8 [56];
  string asStack_80 [72];
  long local_38;
  uint local_30;
  uint local_2c;
  string asStack_28 [37];
  char local_3;
  char local_2;
  char local_1;
  
  std::__cxx11::string::string(asStack_28);
  local_2c = 200;
  local_30 = 0;
  local_38 = 0;
                    /* try { // try from 00274dc0 to 00274f1b has its CatchHandler @ 002752d4 */
  local_1 = sendRequestForUpgradeInfo(this,asStack_28,&local_2c,&local_30,&local_38);
  if ((((local_1 != '\x01') && (local_2c == 0)) && (local_30 == 0x1c)) && (local_38 == 0)) {
    cVar1 = sendRequestForUpgradeInfo(this,asStack_28,&local_2c,&local_30,&local_38);
    local_1 = cVar1;
    uVar4 = std::__cxx11::string::c_str(asStack_28);
    uVar5 = std::__cxx11::string::size(asStack_28);
    _mmi_vlog(6,"mmi_upgrade",0x129,
              "query upgrade info v2 second time: bRet=%d, jsonData=%s, size=%d, curlCode:%d, uploadBytes:%d"
              ,cVar1,uVar4,uVar5,local_30,local_38);
  }
  if (local_1 == '\x01') {
    cVar1 = std::__cxx11::string::empty(asStack_28);
    if (cVar1 == '\0') {
      PackageInfo::PackageInfo(aPStack_b8);
                    /* try { // try from 00274f38 to 002752a7 has its CatchHandler @ 002752c4 */
      cVar1 = UpgradeUtils::parseJsonData(asStack_28,aPStack_b8,false);
      if (cVar1 == '\0') {
        _mmi_vlog(3,"mmi_upgrade",0x165,
                  "query upgrade info: false, parseJsonData failed, no upgrade info");
        uVar4 = 0;
      }
      else {
        _mmi_vlog(6,"mmi_upgrade",0x13a,"query upgrade info: parseJsonData true");
        cVar1 = std::__cxx11::string::empty(asStack_80);
        if (cVar1 != '\x01') {
          local_2 = '\0';
          local_3 = (**(code **)(*(long *)this + 0x48))(this);
          iVar3 = (**(code **)(*(long *)this + 0x198))(this);
          if (iVar3 == 1) {
            cVar1 = UpgradeUtils::isPackageFilesEqual(aPStack_b8,(PackageInfo *)(this + 0x88));
            if (cVar1 == '\0') {
              _mmi_vlog(6,"mmi_upgrade",0x144,
                        "query upgrade info: downloading status and package files changed, need download again"
                       );
              local_2 = '\x01';
            }
            else {
              _mmi_vlog(6,"mmi_upgrade",0x140,
                        "query upgrade info: downloading status and isPackageFilesEqual continue download"
                       );
            }
          }
          else {
            bVar2 = std::operator!=(asStack_80,(string *)(this + 0xc0));
            if (bVar2) {
              uVar4 = std::__cxx11::string::c_str(asStack_80);
              uVar5 = std::__cxx11::string::c_str((string *)(this + 0xc0));
              _mmi_vlog(6,"mmi_upgrade",0x149,
                        "query upgrade info: new taskId=%s, old taskId=%s, need download again",
                        uVar4,uVar5);
              local_2 = '\x01';
            }
            else {
              cVar1 = std::operator==(asStack_80,(string *)(this + 0xc0));
              if ((cVar1 == '\0') || (local_3 == '\x01')) {
                bVar2 = false;
              }
              else {
                bVar2 = true;
              }
              if (bVar2) {
                uVar4 = std::__cxx11::string::c_str(asStack_80);
                uVar5 = std::__cxx11::string::c_str((string *)(this + 0xc0));
                _mmi_vlog(6,"mmi_upgrade",0x14d,
                          "query upgrade info: new taskId=%s, old taskId=%s, need download again",
                          uVar4,uVar5);
                local_2 = '\x01';
              }
              else {
                iVar3 = (**(code **)(*(long *)this + 0x198))(this);
                if ((iVar3 == 0) && (local_3 != '\x01')) {
                  bVar2 = true;
                }
                else {
                  bVar2 = false;
                }
                if (bVar2) {
                  _mmi_vlog(6,"mmi_upgrade",0x151,
                            "query upgrade info: checking  status and verify download files failed, need download again"
                           );
                  local_2 = '\x01';
                }
                else {
                  _mmi_vlog(6,"mmi_upgrade",0x155,"query upgrade info: ignore it.");
                }
              }
            }
          }
          if (local_2 != '\0') {
            (**(code **)(*(long *)this + 0x138))(this);
            (**(code **)(*(long *)this + 0x1a0))(this,0);
            setHttpUpgradeInfo(this,asStack_28);
            (**(code **)(*(long *)this + 0x170))(this,1);
            setOTAWakeupSrcToMcu(this,'\x01');
          }
        }
        uVar4 = 1;
      }
      PackageInfo::~PackageInfo(aPStack_b8);
    }
    else {
      _mmi_vlog(6,"mmi_upgrade",0x132,"query upgrade info: false, empty jsonData");
      uVar4 = 0;
    }
  }
  else {
    _mmi_vlog(6,"mmi_upgrade",0x12d,
              "query upgrade info: false, get upgrade info from http fail, httpCode:%d, curlCode:%d, uploadBytes:%d"
              ,local_2c,local_30,local_38);
    uVar4 = 0;
  }
  std::__cxx11::string::~string(asStack_28);
  return uVar4;
}

