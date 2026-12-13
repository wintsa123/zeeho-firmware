// 功能：功能未能确认；记录 UpgradeUtils 日志“downloadFile fileUrl or dstPath is empty”。
// rea decompile_all
// name: mmi::upgrade::UpgradeUtils::downloadFile
// address: 0x2ae738
// body: available
// range: 0x2ae738-0x2aec03 inclusive
// range: 0x2aec28-0x2aec33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeUtils::downloadFile(std::__cxx11::string&, std::__cxx11::string) */

undefined4 mmi::upgrade::UpgradeUtils::downloadFile(string *param_1,string *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  long local_78;
  string asStack_70 [32];
  string asStack_50 [36];
  int local_2c;
  long local_28;
  FILE *local_20;
  FILE *local_18;
  long local_10;
  undefined4 local_4;
  
  local_4 = 3;
  cVar2 = std::__cxx11::string::empty(param_1);
  if ((cVar2 == '\0') && (cVar2 = std::__cxx11::string::empty(param_2), cVar2 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    _mmi_vlog(3,"UpgradeUtils",0x20d,"downloadFile fileUrl or dstPath is empty");
    uVar7 = 3;
  }
  else {
    std::__cxx11::string::string(asStack_50,param_2);
    uVar4 = std::__cxx11::string::c_str(param_1);
    uVar5 = std::__cxx11::string::c_str(asStack_50);
                    /* try { // try from 002ae808 to 002ae817 has its CatchHandler @ 002aec14 */
    _mmi_vlog(6,"UpgradeUtils",0x213,"Downloading file(%s) to file(%s)",uVar4,uVar5);
    std::__cxx11::string::string(asStack_70,param_1);
    local_10 = 0;
    pcVar6 = (char *)std::__cxx11::string::c_str(asStack_50);
                    /* try { // try from 002ae838 to 002aebdf has its CatchHandler @ 002aec04 */
    local_18 = fopen(pcVar6,"rb");
    if (local_18 != (FILE *)0x0) {
      iVar3 = fseek(local_18,0,2);
      if (iVar3 == 0) {
        local_10 = ftell(local_18);
        _mmi_vlog(6,"UpgradeUtils",0x222,
                  "File already exists with size: %ld bytes, will resume from this position",
                  local_10);
      }
      fclose(local_18);
    }
    pcVar6 = (char *)std::__cxx11::string::c_str(asStack_50);
    local_20 = fopen(pcVar6,"ab");
    if (local_20 == (FILE *)0x0) {
      uVar4 = std::__cxx11::string::c_str(asStack_50);
      _mmi_vlog(3,"UpgradeUtils",0x22a,"Failed to open file for writing: %s",uVar4);
      uVar7 = 0xffffffff;
    }
    else {
      local_28 = curl_easy_init();
      if (local_28 == 0) {
        _mmi_vlog(3,"UpgradeUtils",0x262,"Failed to initialize curl");
        fclose(local_20);
        local_4 = 0xffffffff;
      }
      else {
        uVar4 = std::__cxx11::string::c_str(asStack_70);
        curl_easy_setopt(local_28,0x2712,uVar4);
        curl_easy_setopt(local_28,0x4e2b,0);
        curl_easy_setopt(local_28,0x2711,local_20);
        curl_easy_setopt(local_28,0x34,1);
        curl_easy_setopt(local_28,0xd,900);
        curl_easy_setopt(local_28,0x4e,0x1e);
        curl_easy_setopt(local_28,0x40,0);
        curl_easy_setopt(local_28,0x51,0);
        curl_easy_setopt(local_28,0x20,6);
        curl_easy_setopt(local_28,0xd8,2);
        if (0 < local_10) {
          curl_easy_setopt(local_28,0x15,local_10);
        }
        local_2c = curl_easy_perform(local_28);
        if (local_2c == 0) {
          local_78 = 0;
          curl_easy_getinfo(local_28,0x200002,&local_78);
          if (local_78 == 0x193) {
            uVar4 = std::__cxx11::string::c_str(param_1);
            _mmi_vlog(3,"UpgradeUtils",0x24e,
                      "Failed to download file from %s, received HTTP 403 Forbidden",uVar4);
            local_4 = 0xfffffffc;
          }
          else if (local_78 == 0x1a0) {
            uVar4 = std::__cxx11::string::c_str(param_1);
            _mmi_vlog(3,"UpgradeUtils",0x252,
                      "Failed to download file from %s, received HTTP error code:416",uVar4);
            deleteFile(asStack_50);
            local_4 = 0xfffffffb;
          }
          else if (local_78 < 400) {
            uVar4 = std::__cxx11::string::c_str(asStack_50);
            _mmi_vlog(6,"UpgradeUtils",0x25b,"Successfully downloaded file to %s",uVar4);
            local_4 = 0;
          }
          else {
            uVar4 = std::__cxx11::string::c_str(param_1);
            _mmi_vlog(6,"UpgradeUtils",600,
                      "Failed to download file from %s, received HTTP error code: %ld",uVar4,
                      local_78);
            local_4 = 0xffffffff;
          }
        }
        else {
          uVar4 = std::__cxx11::string::c_str(asStack_70);
          uVar5 = curl_easy_strerror(local_2c);
          _mmi_vlog(3,"UpgradeUtils",0x245,"Failed to download file from %s, error: %s",uVar4,uVar5)
          ;
          local_4 = 0xffffffff;
        }
        fclose(local_20);
        curl_easy_cleanup(local_28);
      }
      uVar7 = local_4;
    }
    std::__cxx11::string::~string(asStack_70);
    std::__cxx11::string::~string(asStack_50);
  }
  return uVar7;
}

