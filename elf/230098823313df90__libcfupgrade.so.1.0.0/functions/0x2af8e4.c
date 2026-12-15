// 功能：功能未能确认；记录 UpgradeUtils 日志“ADDM.zip file not exist”。
// rea decompile_all
// name: mmi::upgrade::UpgradeUtils::verifyADDMDownloadFile
// address: 0x2af8e4
// body: available
// range: 0x2af8e4-0x2afb87 inclusive
// range: 0x2afbd0-0x2afbdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeUtils::verifyADDMDownloadFile(mmi::upgrade::PackageFileInfo&,
   std::__cxx11::string) */

undefined8 mmi::upgrade::UpgradeUtils::verifyADDMDownloadFile(long param_1,string *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  int *piVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  string asStack_68 [32];
  string asStack_48 [32];
  string asStack_28 [32];
  allocator aaStack_8 [4];
  uint local_4;
  
  std::__cxx11::string::string(asStack_48);
  std::__cxx11::string::string(asStack_68);
  std::allocator<char>::allocator();
                    /* try { // try from 002af92c to 002af93f has its CatchHandler @ 002afb88 */
  std::__cxx11::string::string(asStack_28,"ADDM_ZIP_MD5_CODE",aaStack_8);
  iVar3 = mmi::utils::MmiStorage::getString(asStack_28,asStack_48);
  if (((iVar3 == 0) && (cVar1 = std::__cxx11::string::empty(asStack_48), cVar1 != '\x01')) &&
     (bVar2 = std::operator==(param_2,"MD5"), bVar2)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  if (bVar2) {
    cVar1 = std::__cxx11::string::empty((string *)(param_1 + 0x78));
    if (cVar1 == '\x01') {
      cVar1 = std::
              vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
              ::empty((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                       *)(param_1 + 0x100));
      if (cVar1 == '\x01') {
        _mmi_vlog(6,"UpgradeUtils",0x340,"ADDM.zip file not exist");
      }
      else {
        for (local_4 = 0; uVar9 = (ulong)local_4,
            uVar4 = std::
                    vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                    ::size((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                            *)(param_1 + 0x100)), uVar9 < uVar4; local_4 = local_4 + 1) {
          piVar5 = (int *)std::
                          vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                          ::operator[]((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                                        *)(param_1 + 0x100),(ulong)local_4);
          if (*piVar5 == 1) {
            lVar6 = std::
                    vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                    ::operator[]((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                                  *)(param_1 + 0x100),(ulong)local_4);
            cVar1 = std::__cxx11::string::empty((string *)(lVar6 + 0x28));
            if (cVar1 == '\x01') goto LAB_002afa84;
            bVar2 = true;
          }
          else {
LAB_002afa84:
            bVar2 = false;
          }
          if (bVar2) {
            lVar6 = std::
                    vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                    ::operator[]((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                                  *)(param_1 + 0x100),(ulong)local_4);
            std::__cxx11::string::operator=(asStack_68,(string *)(lVar6 + 8));
          }
        }
      }
    }
    else {
                    /* try { // try from 002af9e4 to 002afb63 has its CatchHandler @ 002afbb4 */
      std::__cxx11::string::operator=(asStack_68,(string *)(param_1 + 0x58));
    }
    bVar2 = std::operator!=(asStack_48,asStack_68);
    if (!bVar2) {
      _mmi_vlog(6,"UpgradeUtils",0x346,"MD5 verification passed for ADDM.zip file");
      uVar7 = 1;
      goto LAB_002afb70;
    }
    uVar7 = std::__cxx11::string::c_str(asStack_68);
    uVar8 = std::__cxx11::string::c_str(asStack_48);
    _mmi_vlog(3,"UpgradeUtils",0x344,
              "MD5 verification failed for ADDM.zip file. Expected: %s, Actual: %s",uVar7,uVar8);
  }
  uVar7 = 0;
LAB_002afb70:
  std::__cxx11::string::~string(asStack_68);
  std::__cxx11::string::~string(asStack_48);
  return uVar7;
}

