// 功能：UpgradeService：查询 UpgradeDetailInfo。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::queryUpgradeDetailInfo
// address: 0x276200
// body: available
// range: 0x276200-0x276473 inclusive
// range: 0x276488-0x276497 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::queryUpgradeDetailInfo() */

undefined8 __thiscall mmi::upgrade::UpgradeService::queryUpgradeDetailInfo(UpgradeService *this)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint local_3c;
  long local_38;
  uint local_2c;
  string asStack_28 [39];
  char local_1;
  
  std::__cxx11::string::string(asStack_28);
  local_2c = 0;
  local_38 = 0;
  local_3c = 200;
                    /* try { // try from 00276250 to 0027645f has its CatchHandler @ 00276474 */
  cVar1 = sendRequestForUpgradeDetailInfo(this,asStack_28,&local_3c,&local_2c,&local_38);
  local_1 = cVar1;
  uVar2 = std::__cxx11::string::c_str(asStack_28);
  uVar3 = std::__cxx11::string::size(asStack_28);
  _mmi_vlog(6,"mmi_upgrade",0x212,
            "query upgrade detail info: bRet:%d, jsonData:%s, size:%d, curlCode:%d, uploadBytes:%d",
            cVar1,uVar2,uVar3,local_2c,local_38);
  if ((((local_1 != '\x01') && (local_3c == 0)) && (local_2c == 0x1c)) && (local_38 == 0)) {
    cVar1 = sendRequestForUpgradeDetailInfo(this,asStack_28,&local_3c,&local_2c,&local_38);
    local_1 = cVar1;
    uVar2 = std::__cxx11::string::c_str(asStack_28);
    uVar3 = std::__cxx11::string::size(asStack_28);
    _mmi_vlog(6,"mmi_upgrade",0x217,
              "query upgrade detail info second time: bRet=%d, jsonData=%s, size=%d, curlCode:%d, uploadBytes:%d"
              ,cVar1,uVar2,uVar3,local_2c,local_38);
  }
  if (local_1 == '\x01') {
    cVar1 = std::__cxx11::string::empty(asStack_28);
    if (cVar1 == '\0') {
      cVar1 = UpgradeUtils::parseUpgradeDetailJsonData
                        (asStack_28,(UpgradeDetailInfo *)(this + 0x738));
      if (cVar1 == '\0') {
        _mmi_vlog(3,"mmi_upgrade",0x229,
                  "query upgrade detail info: false, parseJsonData failed, no upgrade detail info");
        uVar2 = 0;
      }
      else {
        _mmi_vlog(6,"mmi_upgrade",0x225,"query upgrade detail info: parseJsonData true");
        uVar2 = 1;
      }
    }
    else {
      _mmi_vlog(3,"mmi_upgrade",0x220,"query upgrade detail info: false, empty jsonData");
      uVar2 = 0;
    }
  }
  else {
    _mmi_vlog(3,"mmi_upgrade",0x21b,
              "query upgrade detail info: false, get upgrade detail info from http fail");
    uVar2 = 0;
  }
  std::__cxx11::string::~string(asStack_28);
  return uVar2;
}

