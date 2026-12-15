// 功能：UpgradeExecutor：读取 BigModuleDefaultUpgradeSec。
// rea decompile_all
// name: mmi::upgrade::UpgradeExecutor::getBigModuleDefaultUpgradeSec
// address: 0x293e3c
// body: available
// range: 0x293e3c-0x29416f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeExecutor::getBigModuleDefaultUpgradeSec(std::__cxx11::string const&) */

int __thiscall
mmi::upgrade::UpgradeExecutor::getBigModuleDefaultUpgradeSec(UpgradeExecutor *this,string *param_1)

{
  bool bVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  long local_18;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_10;
  int local_4;
  
  bVar1 = std::operator==(param_1,"DASH");
  if (bVar1) {
    local_4 = 0x13e;
    if ((*(long *)(this + 0xf8) == 0) ||
       (cVar2 = (**(code **)(**(long **)(this + 0xf8) + 0x158))(*(undefined8 *)(this + 0xf8)),
       cVar2 == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      local_4 = local_4 + 0x55;
    }
  }
  else {
    bVar1 = std::operator==(param_1,"VCU_MCU");
    if (bVar1) {
      local_4 = 0x96;
    }
    else {
      bVar1 = std::operator==(param_1,"LABMS");
      if (bVar1) {
        local_4 = 0x4b;
      }
      else {
        bVar1 = std::operator==(param_1,"BMS");
        if (bVar1) {
          local_4 = 0x96;
        }
        else {
          bVar1 = std::operator==(param_1,"BMS2");
          if (bVar1) {
            local_4 = 0x96;
          }
          else {
            bVar1 = std::operator==(param_1,"DEM");
            if (bVar1) {
              local_4 = 0x96;
            }
            else {
              bVar1 = std::operator==(param_1,"FRS");
              if (bVar1) {
                local_4 = 0x96;
              }
              else {
                bVar1 = std::operator==(param_1,"BRS");
                if (bVar1) {
                  local_4 = 0x96;
                }
                else {
                  bVar1 = std::operator==(param_1,"ABS");
                  if (bVar1) {
                    local_4 = 0x96;
                  }
                  else {
                    bVar1 = std::operator==(param_1,"ALM");
                    if (bVar1) {
                      local_4 = 0x96;
                    }
                    else {
                      bVar1 = std::operator==(param_1,"ADDM_FRS");
                      if (bVar1) {
                        local_4 = 0x96;
                      }
                      else {
                        bVar1 = std::operator==(param_1,"ADDM");
                        if (bVar1) {
                          local_10 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                                      *)(*(long *)(this + 0xf8) + 0xf0);
                          local_20 = std::
                                     vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                                     ::begin(local_10);
                          local_28 = std::
                                     vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                                     ::end(local_10);
                          while (bVar1 = __gnu_cxx::operator!=
                                                   ((__normal_iterator *)&local_20,
                                                    (__normal_iterator *)&local_28), bVar1) {
                            local_18 = __gnu_cxx::
                                       __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                                       ::operator*((
                                                  __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                                                  *)&local_20);
                            bVar1 = std::operator==((string *)(local_18 + 0x18),"ADDM");
                            if (bVar1) {
                              cVar2 = std::__cxx11::string::empty((string *)(local_18 + 0x78));
                              if (cVar2 != '\x01') {
                                return 0x1e;
                              }
                              cVar2 = std::
                                      vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                                      ::empty((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                                               *)(local_18 + 0x100));
                              if (cVar2 == '\x01') {
                                return 0x96;
                              }
                              return 0x168;
                            }
                            __gnu_cxx::
                            __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                            ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                                          *)&local_20);
                          }
                        }
                        local_4 = 0x96;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return local_4;
}

