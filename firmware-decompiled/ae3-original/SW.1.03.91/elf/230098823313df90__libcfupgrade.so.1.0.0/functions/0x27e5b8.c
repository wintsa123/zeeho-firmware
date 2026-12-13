// 功能：功能未能确认；可见对 unique_lock、std::__cxx11::string::c_str 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::applyDownloadResultsBack
// address: 0x27e5b8
// body: available
// range: 0x27e5b8-0x27e80b inclusive
// range: 0x27e820-0x27e82b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::applyDownloadResultsBack(mmi::upgrade::PackageInfo const&) */

void __thiscall
mmi::upgrade::UpgradeService::applyDownloadResultsBack(UpgradeService *this,PackageInfo *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  unique_lock<std::shared_mutex> auStack_38 [16];
  long local_28;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_20;
  long local_18;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_10;
  ulong local_8;
  
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_38,(shared_mutex *)(this + 0x7b0));
  bVar2 = std::operator!=((string *)(this + 0xc0),(string *)(param_1 + 0x38));
  if (bVar2) {
    uVar4 = std::__cxx11::string::c_str((string *)(param_1 + 0x38));
    uVar5 = std::__cxx11::string::c_str((string *)(this + 0xc0));
                    /* try { // try from 0027e64c to 0027e64f has its CatchHandler @ 0027e80c */
    _mmi_vlog(4,"mmi_upgrade",0x2b4,
              "applyDownloadResultsBack: taskId changed(snapshot=%s current=%s), drop stale results"
              ,uVar4,uVar5);
  }
  else {
    local_10 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                *)(param_1 + 0x68);
    local_40 = std::
               vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
               begin(local_10);
    local_48 = std::
               vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
               end(local_10);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_40,(__normal_iterator *)&local_48), bVar2)
    {
      local_18 = __gnu_cxx::
                 __normal_iterator<mmi::upgrade::PackageFileInfo_const*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                 ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo_const*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                              *)&local_40);
      local_20 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                  *)(this + 0xf0);
      local_50 = std::
                 vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                 ::begin(local_20);
      local_58 = std::
                 vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                 ::end(local_20);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_50,(__normal_iterator *)&local_58),
            bVar2) {
        local_28 = __gnu_cxx::
                   __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                   ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                                *)&local_50);
        cVar3 = std::operator==((string *)(local_28 + 0x18),(string *)(local_18 + 0x18));
        if (cVar3 != '\0') {
          *(undefined4 *)(local_28 + 0xf8) = *(undefined4 *)(local_18 + 0xf8);
          cVar3 = std::
                  vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                  ::empty((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                           *)(local_18 + 0x100));
          if (cVar3 == '\x01') {
LAB_0027e76c:
            bVar2 = false;
          }
          else {
            lVar6 = std::
                    vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                    ::size((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                            *)(local_18 + 0x100));
            lVar7 = std::
                    vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                    ::size((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                            *)(local_28 + 0x100));
            if (lVar6 != lVar7) goto LAB_0027e76c;
            bVar2 = true;
          }
          if (bVar2) {
            local_8 = 0;
            while (uVar8 = std::
                           vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                           ::size((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                                   *)(local_18 + 0x100)), local_8 < uVar8) {
              lVar6 = std::
                      vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                      ::operator[]((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                                    *)(local_18 + 0x100),local_8);
              uVar1 = *(undefined4 *)(lVar6 + 0x48);
              lVar6 = std::
                      vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                      ::operator[]((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                                    *)(local_28 + 0x100),local_8);
              *(undefined4 *)(lVar6 + 0x48) = uVar1;
              local_8 = local_8 + 1;
            }
          }
          break;
        }
        __gnu_cxx::
        __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
        ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                      *)&local_50);
      }
      __gnu_cxx::
      __normal_iterator<mmi::upgrade::PackageFileInfo_const*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
      ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo_const*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                    *)&local_40);
    }
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_38);
  return;
}

