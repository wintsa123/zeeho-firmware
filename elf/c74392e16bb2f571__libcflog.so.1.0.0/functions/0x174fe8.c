// 功能：功能未能确认；记录 log_upload 日志“All upload attempts failed”。
// rea decompile_all
// name: mmi::log::LogUpload::uploadPacketToPreSingnedUrl
// address: 0x174fe8
// body: available
// range: 0x174fe8-0x1753cf inclusive
// range: 0x1754c4-0x1754d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogUpload::uploadPacketToPreSingnedUrl(std::__cxx11::string const&,
   std::__cxx11::string const&) */

undefined4 __thiscall
mmi::log::LogUpload::uploadPacketToPreSingnedUrl(LogUpload *this,string *param_1,string *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 unaff_w20;
  undefined4 unaff_w22;
  double dVar5;
  double dVar6;
  undefined4 local_e8;
  LogUpload local_e4;
  int local_c8 [10];
  string asStack_a0 [32];
  long local_80;
  duration<double,std::ratio<1l,1l>> adStack_68 [8];
  undefined8 local_60;
  undefined8 local_58 [2];
  duration<long,std::ratio<1l,1000l>> adStack_48 [8];
  function<void(long,long,long,long)> afStack_40 [32];
  undefined8 local_20 [2];
  long local_10;
  uint local_4;
  
  uVar4 = std::__cxx11::string::c_str(param_2);
  _mmi_vlog(6,"log_upload",0x176,"Starting upload: %s",uVar4);
  cVar2 = checkFile(this,param_2);
  if (cVar2 == '\x01') {
    for (local_4 = 1; (int)local_4 <= *(int *)(this + 0xc); local_4 = local_4 + 1) {
      if (1 < (int)local_4) {
        _mmi_vlog(6,"log_upload",0x18a,"Retry attempt %d/%d",local_4,*(undefined4 *)(this + 0xc));
        std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>
                  (adStack_48,(int *)(this + 0x10));
        std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration_conflict *)adStack_48);
      }
      HttpClient::Config::Config((Config *)&local_e8);
      local_e8 = *(undefined4 *)(this + 4);
      local_e4 = this[8];
      local_58[0] = std::chrono::_V2::steady_clock::now();
      uVar4 = std::unique_ptr<mmi::log::HttpClient,std::default_delete<mmi::log::HttpClient>>::
              operator->((unique_ptr<mmi::log::HttpClient,std::default_delete<mmi::log::HttpClient>>
                          *)(this + 0x18));
                    /* try { // try from 00175118 to 0017511b has its CatchHandler @ 001753f8 */
      FUN_00176b50(afStack_40,unaff_w22);
                    /* try { // try from 00175140 to 00175143 has its CatchHandler @ 001753d0 */
      HttpClient::putFile(local_c8,uVar4,param_1,param_2,&local_e8,afStack_40);
      std::function<void(long,long,long,long)>::~function(afStack_40);
      local_60 = std::chrono::_V2::steady_clock::now();
      cVar2 = std::__cxx11::string::empty(asStack_a0);
      iVar3 = (int)this;
      if (cVar2 == '\x01') {
        if (local_c8[0] == 200) {
          local_10 = getFileSize(this,param_2);
          if (local_10 == local_80) {
            local_20[0] = std::chrono::operator-((time_point *)&local_60,(time_point *)local_58);
            std::chrono::duration<double,std::ratio<1l,1l>>::
            duration<long,std::ratio<1l,1000000000l>,void>(adStack_68,(duration_conflict *)local_20)
            ;
            uVar4 = std::chrono::duration<double,std::ratio<1l,1l>>::count(adStack_68);
            dVar5 = (double)local_10;
            dVar6 = (double)std::chrono::duration<double,std::ratio<1l,1l>>::count(adStack_68);
            _mmi_vlog(uVar4,(dVar5 / 1048576.0) / dVar6,6,"log_upload",0x1b7,
                      "Upload completed in %.2f seconds (%.2f MB/s)");
            unaff_w20 = 1;
            bVar1 = false;
          }
          else {
            _mmi_vlog(3,"log_upload",0x1ad,
                      "Upload attempt %d failed: Incomplete upload: %ld/%ld bytes",local_4,local_80,
                      local_10);
            cVar2 = shouldRetry(iVar3,(string *)(ulong)local_4);
            if (cVar2 == '\x01') {
              bVar1 = true;
            }
            else {
              unaff_w20 = 0;
              bVar1 = false;
            }
          }
        }
        else {
          _mmi_vlog(3,"log_upload",0x1a3,"Upload attempt %d failed: HTTP %d",local_4,local_c8[0]);
          cVar2 = shouldRetry(iVar3,(string *)(ulong)local_4);
          if (cVar2 == '\x01') {
            bVar1 = true;
          }
          else {
            unaff_w20 = 0;
            bVar1 = false;
          }
        }
      }
      else {
        uVar4 = std::__cxx11::string::c_str(asStack_a0);
                    /* try { // try from 001751ac to 0017535b has its CatchHandler @ 001753e4 */
        _mmi_vlog(3,"log_upload",0x19b,"Upload attempt %d failed: %s",local_4,uVar4);
        cVar2 = shouldRetry(iVar3,(string *)(ulong)local_4);
        if (cVar2 == '\x01') {
          bVar1 = true;
        }
        else {
          unaff_w20 = 0;
          bVar1 = false;
        }
      }
      HttpClient::Response::~Response((Response *)local_c8);
      HttpClient::Config::~Config((Config *)&local_e8);
      if (!bVar1) {
        return unaff_w20;
      }
    }
    _mmi_vlog(3,"log_upload",0x1c2,"All upload attempts failed");
  }
  return 0;
}

