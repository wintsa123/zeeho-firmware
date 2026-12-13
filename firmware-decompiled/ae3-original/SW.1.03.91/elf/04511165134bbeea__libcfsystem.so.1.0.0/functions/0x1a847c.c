// 功能：SystemManagerService：判断是否为 DataValid。
// rea decompile_all
// name: mmi::system::SystemManagerService::isDataValid
// address: 0x1a847c
// body: available
// range: 0x1a847c-0x1a85c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::isDataValid(std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned int) */

undefined8
mmi::system::SystemManagerService::isDataValid
          (undefined8 param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_2)

{
  bool bVar1;
  char cVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  char *pcVar7;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  undefined8 local_8;
  
  bVar1 = std::operator==(param_2,(_func_decltype_nullptr *)0x0);
  if (bVar1) {
LAB_001a84c8:
    bVar1 = true;
  }
  else {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    cVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(pvVar3);
    if (cVar2 != '\0') goto LAB_001a84c8;
    bVar1 = false;
  }
  if (bVar1) {
    return 0;
  }
  pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(pvVar3);
  pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(pvVar3);
  cVar2 = FUN_001ad44c(uVar4,uVar5,unaff_w21);
  if (cVar2 != '\0') {
    return 0;
  }
  pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
  if (1 < uVar6) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    pcVar7 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::back(pvVar3);
    if (*pcVar7 == '\0') {
      bVar1 = true;
      goto LAB_001a855c;
    }
  }
  bVar1 = false;
LAB_001a855c:
  if (bVar1) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(pvVar3);
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    local_8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(pvVar3);
    uVar5 = __gnu_cxx::
            __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
            ::operator-((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         *)&local_8,1);
    cVar2 = FUN_001ad48c(uVar4,uVar5,unaff_w20);
    if (cVar2 != '\0') {
      return 0;
    }
  }
  return 1;
}

