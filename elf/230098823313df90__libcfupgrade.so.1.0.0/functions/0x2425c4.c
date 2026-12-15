// 功能：功能未能确认；可见对 mmi::upgrade::PackageFileInfo::PackageFileInfo、PackageFileInfo 的调用。
// rea decompile_all
// name: FUN_002425c4
// address: 0x2425c4
// body: available
// range: 0x2425c4-0x2426b3 inclusive
// range: 0x2426c8-0x2426d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002425c4(undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  bool bVar1;
  char cVar2;
  PackageFileInfo *pPVar3;
  type *ptVar4;
  undefined8 uVar5;
  undefined4 unaff_w20;
  undefined1 local_138 [8];
  undefined8 local_130;
  undefined8 local_128;
  PackageFileInfo aPStack_120 [280];
  undefined8 local_8;
  
  local_138[0] = param_3;
  local_130 = param_2;
  local_128 = param_1;
  bVar1 = __gnu_cxx::operator==((__normal_iterator *)&local_128,(__normal_iterator *)&local_130);
  if (!bVar1) {
    local_8 = __gnu_cxx::
              __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
              ::operator+((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                           *)&local_128,1);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_8,(__normal_iterator *)&local_130), bVar1)
    {
      cVar2 = FUN_002428c4(local_138,local_8,local_128);
      if (cVar2 == '\0') {
        FUN_00242adc(local_138[0]);
        FUN_00242b10(local_8,unaff_w20);
      }
      else {
        pPVar3 = (PackageFileInfo *)
                 __gnu_cxx::
                 __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                 ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                              *)&local_8);
        ptVar4 = std::move<mmi::upgrade::PackageFileInfo&>(pPVar3);
        mmi::upgrade::PackageFileInfo::PackageFileInfo(aPStack_120,(PackageFileInfo *)ptVar4);
        uVar5 = __gnu_cxx::
                __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                ::operator+((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                             *)&local_8,1);
                    /* try { // try from 00242668 to 0024266b has its CatchHandler @ 002426b4 */
        std::
        move_backward<__gnu_cxx::__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>,__gnu_cxx::__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>>
                  (local_128,local_8,uVar5);
        ptVar4 = std::move<mmi::upgrade::PackageFileInfo&>(aPStack_120);
        pPVar3 = (PackageFileInfo *)
                 __gnu_cxx::
                 __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                 ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                              *)&local_128);
        mmi::upgrade::PackageFileInfo::operator=(pPVar3,(PackageFileInfo *)ptVar4);
        mmi::upgrade::PackageFileInfo::~PackageFileInfo(aPStack_120);
      }
      __gnu_cxx::
      __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
      ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                    *)&local_8);
    }
  }
  return;
}

