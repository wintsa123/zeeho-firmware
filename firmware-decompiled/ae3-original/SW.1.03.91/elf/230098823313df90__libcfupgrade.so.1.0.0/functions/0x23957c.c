// 功能：功能未能确认；可见对 begin、end 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::eraseUpgradeSuccessModules
// address: 0x23957c
// body: available
// range: 0x23957c-0x2396a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::eraseUpgradeSuccessModules() */

void __thiscall mmi::upgrade::UpgradeService::eraseUpgradeSuccessModules(UpgradeService *this)

{
  bool bVar1;
  long lVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_18 = std::
             vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>::
             begin((vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
                    *)(this + 0x2c0));
  while( true ) {
    local_10 = std::
               vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>::
               end((vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
                    *)(this + 0x2c0));
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_18,(__normal_iterator *)&local_10);
    if (!bVar1) break;
    lVar2 = __gnu_cxx::
            __normal_iterator<mmi::upgrade::UpgradeFileInfo*,std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>>
            ::operator->((__normal_iterator<mmi::upgrade::UpgradeFileInfo*,std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>>
                          *)&local_18);
    piVar3 = (int *)std::
                    map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
                    ::operator[]((map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
                                  *)(this + 0x338),(string *)(lVar2 + 0x10));
    if (*piVar3 == 0) {
      lVar2 = __gnu_cxx::
              __normal_iterator<mmi::upgrade::UpgradeFileInfo*,std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>>
              ::operator->((__normal_iterator<mmi::upgrade::UpgradeFileInfo*,std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>>
                            *)&local_18);
      uVar4 = std::__cxx11::string::c_str((string *)(lVar2 + 0x10));
      _mmi_vlog(6,"mmi_upgrade",0x5e4,"remove upgrade success modules %s",uVar4);
      lVar2 = __gnu_cxx::
              __normal_iterator<mmi::upgrade::UpgradeFileInfo*,std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>>
              ::operator->((__normal_iterator<mmi::upgrade::UpgradeFileInfo*,std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>>
                            *)&local_18);
      bVar1 = std::operator==("SOC",(string *)(lVar2 + 0x10));
      if (bVar1) {
        this[0x3cd] = (UpgradeService)0x0;
      }
      __gnu_cxx::
      __normal_iterator<mmi::upgrade::UpgradeFileInfo_const*,std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>>
      ::__normal_iterator<mmi::upgrade::UpgradeFileInfo*>
                ((__normal_iterator<mmi::upgrade::UpgradeFileInfo_const*,std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>>
                  *)&local_8,(__normal_iterator *)&local_18);
      local_18 = std::
                 vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
                 ::erase((vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>
                          *)(this + 0x2c0),local_8);
    }
    else {
      __gnu_cxx::
      __normal_iterator<mmi::upgrade::UpgradeFileInfo*,std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>>
      ::operator++((__normal_iterator<mmi::upgrade::UpgradeFileInfo*,std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>>
                    *)&local_18);
    }
  }
  return;
}

