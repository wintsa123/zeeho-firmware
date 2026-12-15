// 功能：功能未能确认；记录 DownloadTask 日志“curl_easy_init failed”。
// rea decompile_all
// name: FUN_0016cea0
// address: 0x16cea0
// body: available
// range: 0x16cea0-0x16d543 inclusive
// range: 0x16d568-0x16d573 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016cea0(long *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  FILE *pFVar5;
  undefined8 uVar6;
  char *__new;
  int *piVar7;
  long lVar8;
  undefined8 uVar9;
  string asStack_38 [32];
  lock_guard<std::mutex> alStack_18 [12];
  int local_c;
  undefined4 local_8;
  char local_1;
  
  std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)(*param_1 + 0xe8));
  pcVar4 = (char *)std::__cxx11::string::c_str((string *)(*param_1 + 0x88));
  lVar8 = *param_1;
                    /* try { // try from 0016cef0 to 0016d25f has its CatchHandler @ 0016d554 */
  pFVar5 = fopen(pcVar4,"wb");
  *(FILE **)(lVar8 + 0x40) = pFVar5;
  if (*(long *)(*param_1 + 0x40) == 0) {
    uVar6 = std::__cxx11::string::c_str((string *)(*param_1 + 0x88));
    _mmi_vlog(3,"DownloadTask",0x52,"Failed to open file: %s",uVar6);
    std::atomic<bool>::store((atomic<bool> *)(*param_1 + 0x118),0,5);
    goto LAB_0016d534;
  }
  lVar8 = *param_1;
  uVar6 = curl_easy_init();
  *(undefined8 *)(lVar8 + 0x38) = uVar6;
  if (*(long *)(*param_1 + 0x38) == 0) {
    fclose(*(FILE **)(*param_1 + 0x40));
    *(undefined8 *)(*param_1 + 0x40) = 0;
    _mmi_vlog(3,"DownloadTask",0x5b,"curl_easy_init failed");
    std::atomic<bool>::store((atomic<bool> *)(*param_1 + 0x118),0,5);
    goto LAB_0016d534;
  }
  uVar9 = *(undefined8 *)(*param_1 + 0x38);
  uVar6 = std::__cxx11::string::c_str((string *)(*param_1 + 0x48));
  curl_easy_setopt(uVar9,0x2712,uVar6);
  curl_easy_setopt(*(undefined8 *)(*param_1 + 0x38),0x2711,*(undefined8 *)(*param_1 + 0x40));
  curl_easy_setopt(*(undefined8 *)(*param_1 + 0x38),0x34,1);
  curl_easy_setopt(*(undefined8 *)(*param_1 + 0x38),0xd,900);
  curl_easy_setopt(*(undefined8 *)(*param_1 + 0x38),0x4e,0x1e);
  curl_easy_setopt(*(undefined8 *)(*param_1 + 0x38),0x40,0);
  curl_easy_setopt(*(undefined8 *)(*param_1 + 0x38),0x51,0);
  curl_easy_setopt(*(undefined8 *)(*param_1 + 0x38),0x2749,*param_1);
  curl_easy_setopt(*(undefined8 *)(*param_1 + 0x38),0x4efb,FUN_0016cb04);
  curl_easy_setopt(*(undefined8 *)(*param_1 + 0x38),0x2b,0);
  local_c = curl_easy_perform(*(undefined8 *)(*param_1 + 0x38));
  if (*(long *)(*param_1 + 0x40) != 0) {
    fclose(*(FILE **)(*param_1 + 0x40));
    *(undefined8 *)(*param_1 + 0x40) = 0;
  }
  if (*(long *)(*param_1 + 0x38) != 0) {
    curl_easy_cleanup(*(undefined8 *)(*param_1 + 0x38));
    *(undefined8 *)(*param_1 + 0x38) = 0;
  }
  std::atomic<bool>::store((atomic<bool> *)(*param_1 + 0x118),0,5);
  local_1 = '\0';
  local_8 = 3;
  if (local_c == 0) {
    _mmi_vlog(6,"DownloadTask",0x8e,"Download success");
    bVar1 = std::operator!=((string *)(*param_1 + 0x68),"");
    if (bVar1) {
      uVar6 = std::__cxx11::string::c_str((string *)(*param_1 + 0x88));
      _mmi_vlog(3,"DownloadTask",0x90,"m_backUpPath :%s",uVar6);
      mmi::utils::SignatureUtil::md5sum((string *)(*param_1 + 0x88));
      cVar2 = std::operator==(asStack_38,(string *)(*param_1 + 0x68));
      if (cVar2 == '\0') {
        uVar6 = std::__cxx11::string::c_str(asStack_38);
        uVar9 = std::__cxx11::string::c_str((string *)(*param_1 + 0x68));
        _mmi_vlog(6,"DownloadTask",0x9b,"ver error loadResult256 %s m_sign %s",uVar6,uVar9);
      }
      else {
        cVar2 = std::operator==((string *)(*param_1 + 0x88),(string *)(*param_1 + 0xa8));
        if (cVar2 == '\0') {
          pcVar4 = (char *)std::__cxx11::string::c_str((string *)(*param_1 + 0x88));
          __new = (char *)std::__cxx11::string::c_str((string *)(*param_1 + 0xa8));
          iVar3 = rename(pcVar4,__new);
          if (iVar3 == 0) goto LAB_0016d2e8;
          bVar1 = false;
        }
        else {
LAB_0016d2e8:
          bVar1 = true;
        }
        if (bVar1) {
          sync();
          local_8 = 1;
          local_1 = '\x01';
        }
        else {
                    /* try { // try from 0016d334 to 0016d387 has its CatchHandler @ 0016d544 */
          _mmi_vlog(3,"DownloadTask",0x98,"Failed to rename/replace bgfile");
        }
      }
      std::__cxx11::string::~string(asStack_38);
    }
                    /* try { // try from 0016d3a0 to 0016d52f has its CatchHandler @ 0016d554 */
    DownloadTask::onProgress((DownloadTask *)*param_1,100,local_8);
  }
  else {
    if ((local_c == 0x2a) ||
       (cVar2 = std::atomic<bool>::load((atomic<bool> *)(*param_1 + 0x119),5), cVar2 != '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      _mmi_vlog(6,"DownloadTask",0xa2,"Download stopped/cancelled");
      DownloadTask::onProgress((DownloadTask *)*param_1,0,3);
    }
    else {
      uVar6 = curl_easy_strerror(local_c);
      _mmi_vlog(3,"DownloadTask",0xa5,"Download error: %s",uVar6);
      DownloadTask::onProgress((DownloadTask *)*param_1,0,3);
    }
  }
  if (local_1 != '\x01') {
    pcVar4 = (char *)std::__cxx11::string::c_str((string *)(*param_1 + 0x88));
    iVar3 = remove(pcVar4);
    if (iVar3 == 0) {
      uVar6 = std::__cxx11::string::c_str((string *)(*param_1 + 0x88));
      _mmi_vlog(6,"DownloadTask",0xad,"Invalid file deleted: %s",uVar6);
    }
    else {
      uVar6 = std::__cxx11::string::c_str((string *)(*param_1 + 0x88));
      piVar7 = __errno_location();
      _mmi_vlog(3,"DownloadTask",0xab,"Failed to delete invalid file: %s, errno: %d",uVar6,*piVar7);
    }
  }
LAB_0016d534:
  std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  return;
}

