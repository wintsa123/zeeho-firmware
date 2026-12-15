// 功能：UpgradeService：查询 VcdmUpgradeInfo。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::queryVcdmUpgradeInfo
// address: 0x2747a0
// body: available
// range: 0x2747a0-0x274a97 inclusive
// range: 0x274abc-0x274ac7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::queryVcdmUpgradeInfo() */

undefined8 __thiscall mmi::upgrade::UpgradeService::queryVcdmUpgradeInfo(UpgradeService *this)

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
  string asStack_28 [39];
  char local_1;
  
  std::__cxx11::string::string(asStack_28);
  local_2c = 200;
  local_30 = 0;
  local_38 = 0;
                    /* try { // try from 002747ec to 00274887 has its CatchHandler @ 00274aa8 */
  local_1 = getUpgradeInfoFromHttp(this,asStack_28,&local_2c,&local_30,&local_38);
  if (local_1 == '\x01') {
    cVar1 = std::__cxx11::string::empty(asStack_28);
    if (cVar1 == '\0') {
      PackageInfo::PackageInfo(aPStack_b8);
                    /* try { // try from 002748a4 to 00274a7b has its CatchHandler @ 00274a98 */
      cVar1 = UpgradeUtils::parseJsonData(asStack_28,aPStack_b8,false);
      if (cVar1 == '\0') {
        _mmi_vlog(3,"mmi_upgrade",0x10a,
                  "query vcdm upgrade info: false, parseJsonData failed, no upgrade info");
        uVar5 = 0;
      }
      else {
        _mmi_vlog(3,"mmi_upgrade",0xf8,"query vcdm upgrade info: parseJsonData true");
        cVar1 = std::__cxx11::string::empty(asStack_80);
        if ((cVar1 == '\x01') ||
           ((bVar2 = std::operator!=(asStack_80,(string *)(this + 0xc0)), !bVar2 &&
            ((iVar3 = (**(code **)(*(long *)this + 0x198))(this), iVar3 != 0 ||
             (cVar1 = (**(code **)(*(long *)this + 0x48))(this), cVar1 == '\x01')))))) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          uVar5 = std::__cxx11::string::c_str(asStack_80);
          uVar4 = std::__cxx11::string::c_str((string *)(this + 0xc0));
          _mmi_vlog(3,"mmi_upgrade",0xfd,
                    "query vcdm upgrade info same task: new taskId=%s, old taskId=%s",uVar5,uVar4);
          setHttpUpgradeInfo(this,asStack_28);
          (**(code **)(*(long *)this + 0x170))(this,1);
          setOTAWakeupSrcToMcu(this,'\x01');
          uVar5 = 1;
        }
        else {
          uVar5 = std::__cxx11::string::c_str(asStack_80);
          uVar4 = std::__cxx11::string::c_str((string *)(this + 0xc0));
          _mmi_vlog(3,"mmi_upgrade",0x105,
                    "query vcdm upgrade info same task id, ignore it. new taskId=%s, old taskId=%s",
                    uVar5,uVar4);
          uVar5 = 0;
        }
      }
      PackageInfo::~PackageInfo(aPStack_b8);
    }
    else {
      _mmi_vlog(3,"mmi_upgrade",0xf2,"query vcdm upgrade info: false, empty jsonData");
      uVar5 = 0;
    }
  }
  else {
    _mmi_vlog(3,"mmi_upgrade",0xed,
              "query vcdm upgrade info: false, get upgrade info from http fail, httpCode:%d, curlCode:%d, uploadBytes:%d"
              ,local_2c,local_30,local_38);
    uVar5 = 0;
  }
  std::__cxx11::string::~string(asStack_28);
  return uVar5;
}

