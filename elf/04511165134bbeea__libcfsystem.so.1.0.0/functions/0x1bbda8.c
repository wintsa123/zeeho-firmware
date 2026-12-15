// 功能：system：判断是否为 ValidString。
// rea decompile_all
// name: mmi::system::isValidString
// address: 0x1bbda8
// body: available
// range: 0x1bbda8-0x1bbf3f inclusive
// range: 0x1bbf54-0x1bbf5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::isValidString(std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned
   char> > > const&, std::__cxx11::string&) */

undefined8 mmi::system::isValidString(shared_ptr *param_1,string *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  ulong uVar5;
  char *pcVar6;
  byte *pbVar7;
  undefined8 uVar8;
  string asStack_40 [39];
  byte local_19;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_1);
  if (bVar1) {
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_1);
    cVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(pvVar4);
    if (cVar2 == '\0') {
      bVar1 = false;
      goto LAB_001bbdfc;
    }
  }
  bVar1 = true;
LAB_001bbdfc:
  if (bVar1) {
    uVar8 = 0;
  }
  else {
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_1);
    local_8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
    local_10 = 0;
    while( true ) {
      pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_1);
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
      if (uVar5 <= local_10) break;
      pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator*((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)param_1);
      pcVar6 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (pvVar4,local_10);
      if (*pcVar6 == '\0') {
        local_8 = local_10;
        break;
      }
      local_10 = local_10 + 1;
    }
    if (local_8 == 0) {
      uVar8 = 0;
    }
    else {
      std::__cxx11::string::string(asStack_40);
      for (local_18 = 0; local_18 < local_8; local_18 = local_18 + 1) {
        pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator*((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)param_1);
        pbVar7 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                   (pvVar4,local_18);
        local_19 = *pbVar7;
        iVar3 = isprint((uint)local_19);
        if ((iVar3 == 0) && (iVar3 = isspace((uint)local_19), iVar3 == 0)) {
          uVar8 = 0;
          goto LAB_001bbf30;
        }
                    /* try { // try from 001bbefc to 001bbf2b has its CatchHandler @ 001bbf40 */
        std::__cxx11::string::operator+=(asStack_40,local_19);
      }
      std::__cxx11::string::operator=(param_2,asStack_40);
      uVar8 = 1;
LAB_001bbf30:
      std::__cxx11::string::~string(asStack_40);
    }
  }
  return uVar8;
}

