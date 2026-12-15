// 功能：功能未能确认；可见对 mmi::upgrade::PackageFileInfo::PackageFileInfo、PackageFileInfo 的调用。
// rea decompile_all
// name: FUN_00242ef4
// address: 0x242ef4
// body: available
// range: 0x242ef4-0x242fa3 inclusive
// range: 0x242fc0-0x242fcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00242ef4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  PackageFileInfo *pPVar1;
  type *ptVar2;
  undefined8 uVar3;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  PackageFileInfo aPStack_230 [280];
  PackageFileInfo aPStack_118 [280];
  
  local_248 = param_3;
  local_240 = param_2;
  local_238 = param_1;
  pPVar1 = (PackageFileInfo *)
           __gnu_cxx::
           __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
           ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                        *)&local_248);
  ptVar2 = std::move<mmi::upgrade::PackageFileInfo&>(pPVar1);
  mmi::upgrade::PackageFileInfo::PackageFileInfo(aPStack_230,(PackageFileInfo *)ptVar2);
  pPVar1 = (PackageFileInfo *)
           __gnu_cxx::
           __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
           ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                        *)&local_238);
  ptVar2 = std::move<mmi::upgrade::PackageFileInfo&>(pPVar1);
  pPVar1 = (PackageFileInfo *)
           __gnu_cxx::
           __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
           ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                        *)&local_248);
  mmi::upgrade::PackageFileInfo::operator=(pPVar1,(PackageFileInfo *)ptVar2);
  uVar3 = __gnu_cxx::operator-((__normal_iterator *)&local_240,(__normal_iterator *)&local_238);
  ptVar2 = std::move<mmi::upgrade::PackageFileInfo&>(aPStack_230);
  mmi::upgrade::PackageFileInfo::PackageFileInfo(aPStack_118,(PackageFileInfo *)ptVar2);
                    /* try { // try from 00242f8c to 00242f8f has its CatchHandler @ 00242fa4 */
  FUN_00243088(local_238,0,uVar3,aPStack_118,*param_4);
  mmi::upgrade::PackageFileInfo::~PackageFileInfo(aPStack_118);
  mmi::upgrade::PackageFileInfo::~PackageFileInfo(aPStack_230);
  return;
}

