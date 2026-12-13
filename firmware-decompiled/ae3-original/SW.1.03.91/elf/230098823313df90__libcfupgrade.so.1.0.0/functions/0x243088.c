// 功能：功能未能确认；可见对 mmi::upgrade::PackageFileInfo::PackageFileInfo、PackageFileInfo 的调用。
// rea decompile_all
// name: FUN_00243088
// address: 0x243088
// body: available
// range: 0x243088-0x24326b inclusive
// range: 0x243280-0x24328b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00243088(undefined8 param_1,long param_2,ulong param_3,PackageFileInfo *param_4,
                 undefined1 param_5)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  PackageFileInfo *pPVar4;
  type *ptVar5;
  undefined1 local_178 [8];
  PackageFileInfo *local_170;
  ulong local_168;
  long local_160;
  undefined8 local_158;
  undefined1 auStack_150 [8];
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  PackageFileInfo aPStack_128 [280];
  long local_10;
  long local_8;
  
  local_178[0] = param_5;
  local_170 = param_4;
  local_168 = param_3;
  local_158 = param_1;
  local_10 = param_2;
  local_8 = param_2;
  while (local_160 = local_8, local_8 < (long)(local_168 - 1) / 2) {
    local_8 = (local_8 + 1) * 2;
    uVar2 = __gnu_cxx::
            __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
            ::operator+((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                         *)&local_158,local_8);
    uVar3 = __gnu_cxx::
            __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
            ::operator+((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                         *)&local_158,local_8 + -1);
    cVar1 = FUN_002428c4(local_178,uVar2,uVar3);
    if (cVar1 != '\0') {
      local_8 = local_8 + -1;
    }
    local_148 = __gnu_cxx::
                __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                ::operator+((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                             *)&local_158,local_8);
    pPVar4 = (PackageFileInfo *)
             __gnu_cxx::
             __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
             ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                          *)&local_148);
    ptVar5 = std::move<mmi::upgrade::PackageFileInfo&>(pPVar4);
    local_140 = __gnu_cxx::
                __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                ::operator+((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                             *)&local_158,local_160);
    pPVar4 = (PackageFileInfo *)
             __gnu_cxx::
             __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
             ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                          *)&local_140);
    mmi::upgrade::PackageFileInfo::operator=(pPVar4,(PackageFileInfo *)ptVar5);
  }
  if (((local_168 & 1) == 0) && (local_8 == (long)(local_168 - 2) / 2)) {
    local_8 = (local_8 + 1) * 2;
    local_138 = __gnu_cxx::
                __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                ::operator+((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                             *)&local_158,local_8 + -1);
    pPVar4 = (PackageFileInfo *)
             __gnu_cxx::
             __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
             ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                          *)&local_138);
    ptVar5 = std::move<mmi::upgrade::PackageFileInfo&>(pPVar4);
    local_130 = __gnu_cxx::
                __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                ::operator+((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                             *)&local_158,local_160);
    pPVar4 = (PackageFileInfo *)
             __gnu_cxx::
             __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
             ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                          *)&local_130);
    mmi::upgrade::PackageFileInfo::operator=(pPVar4,(PackageFileInfo *)ptVar5);
    local_160 = local_8 + -1;
  }
  uVar2 = FUN_00242fd0(local_178);
  FUN_0024328c(auStack_150,uVar2);
  ptVar5 = std::move<mmi::upgrade::PackageFileInfo&>(local_170);
  mmi::upgrade::PackageFileInfo::PackageFileInfo(aPStack_128,(PackageFileInfo *)ptVar5);
                    /* try { // try from 0024325c to 0024325f has its CatchHandler @ 0024326c */
  FUN_002432b0(local_158,local_160,local_10,aPStack_128,auStack_150);
  mmi::upgrade::PackageFileInfo::~PackageFileInfo(aPStack_128);
  return;
}

