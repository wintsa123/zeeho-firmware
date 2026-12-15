// 功能：功能未能确认；可见对 pair 的调用。
// rea decompile_all
// name: FUN_0010b530
// address: 0x10b530
// body: available
// range: 0x10b530-0x10b713 inclusive
// range: 0x10b728-0x10b733 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff1f9cc82db910c0c6d69a8b2465a0cfe9a77ccff8158cecd6943a84199a7a4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b530(undefined8 param_1,long param_2,ulong param_3,pair *param_4,undefined1 param_5)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  pair *ppVar4;
  type *ptVar5;
  pair<std::__cxx11::string,std::__cxx11::string> *ppVar6;
  undefined1 local_a8 [8];
  pair *local_a0;
  ulong local_98;
  long local_90;
  undefined8 local_88 [2];
  undefined1 auStack_78 [8];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  pair<std::__cxx11::string,std::__cxx11::string> apStack_50 [64];
  long local_10;
  long local_8;
  
  local_a8[0] = param_5;
  local_a0 = param_4;
  local_98 = param_3;
  local_88[0] = param_1;
  local_10 = param_2;
  local_8 = param_2;
  while (local_90 = local_8, local_8 < (long)(local_98 - 1) / 2) {
    local_8 = (local_8 + 1) * 2;
    uVar2 = __gnu_cxx::
            __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
            ::operator+((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                         *)local_88,local_8);
    uVar3 = __gnu_cxx::
            __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
            ::operator+((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                         *)local_88,local_8 + -1);
    cVar1 = FUN_0010afa8(local_a8,uVar2,uVar3);
    if (cVar1 != '\0') {
      local_8 = local_8 + -1;
    }
    local_70 = __gnu_cxx::
               __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
               ::operator+((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                            *)local_88,local_8);
    ppVar4 = (pair *)__gnu_cxx::
                     __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                     ::operator*((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                                  *)&local_70);
    ptVar5 = std::move<std::pair<std::__cxx11::string,std::__cxx11::string>&>(ppVar4);
    local_68 = __gnu_cxx::
               __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
               ::operator+((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                            *)local_88,local_90);
    ppVar6 = (pair<std::__cxx11::string,std::__cxx11::string> *)
             __gnu_cxx::
             __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
             ::operator*((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                          *)&local_68);
    std::pair<std::__cxx11::string,std::__cxx11::string>::operator=(ppVar6,(pair *)ptVar5);
  }
  if (((local_98 & 1) == 0) && (local_8 == (long)(local_98 - 2) / 2)) {
    local_8 = (local_8 + 1) * 2;
    local_60 = __gnu_cxx::
               __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
               ::operator+((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                            *)local_88,local_8 + -1);
    ppVar4 = (pair *)__gnu_cxx::
                     __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                     ::operator*((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                                  *)&local_60);
    ptVar5 = std::move<std::pair<std::__cxx11::string,std::__cxx11::string>&>(ppVar4);
    local_58 = __gnu_cxx::
               __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
               ::operator+((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                            *)local_88,local_90);
    ppVar6 = (pair<std::__cxx11::string,std::__cxx11::string> *)
             __gnu_cxx::
             __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
             ::operator*((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                          *)&local_58);
    std::pair<std::__cxx11::string,std::__cxx11::string>::operator=(ppVar6,(pair *)ptVar5);
    local_90 = local_8 + -1;
  }
  uVar2 = FUN_0010b4b4(local_a8);
  FUN_0010b734(auStack_78,uVar2);
  ptVar5 = std::move<std::pair<std::__cxx11::string,std::__cxx11::string>&>(local_a0);
  std::pair<std::__cxx11::string,std::__cxx11::string>::pair(apStack_50,(pair *)ptVar5);
                    /* try { // try from 0010b704 to 0010b707 has its CatchHandler @ 0010b714 */
  FUN_0010b758(local_88[0],local_90,local_10,apStack_50,auStack_78);
  std::pair<std::__cxx11::string,std::__cxx11::string>::~pair(apStack_50);
  return;
}

