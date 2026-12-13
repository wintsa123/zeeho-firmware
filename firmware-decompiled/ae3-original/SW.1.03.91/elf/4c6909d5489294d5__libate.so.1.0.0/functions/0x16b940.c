// 功能：BtMacListener：处理 AddressReceived 事件。
// rea decompile_all
// name: mmi::ate::BtMacListener::onAddressReceived
// address: 0x16b940
// body: available
// range: 0x16b940-0x16ba8b inclusive
// range: 0x16baa8-0x16babf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 510b0926db0e2067c4cc7ed2563f874097ba53f52d1f58efbbd5f97b551a28b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::ate::BtMacListener::onAddressReceived(std::vector<unsigned char, std::allocator<unsigned
   char> > const&) */

void __thiscall mmi::ate::BtMacListener::onAddressReceived(BtMacListener *this,vector *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  long *plVar8;
  code *pcVar9;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_20 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  puVar6 = PTR_s_AteManagerService_001b2d48;
  puVar7 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                     ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,0);
  uVar1 = *puVar7;
  puVar7 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                     ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,1);
  uVar2 = *puVar7;
  puVar7 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                     ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,2);
  uVar3 = *puVar7;
  puVar7 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                     ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,3);
  uVar4 = *puVar7;
  puVar7 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                     ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,4);
  uVar5 = *puVar7;
  puVar7 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                     ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,5);
  _mmi_vlog(6,puVar6,0x3a,"onAddressReceived %02x %02x %02x %02x %02x %02x ",uVar1,uVar2,uVar3,uVar4
            ,uVar5,*puVar7);
  std::
  make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>const&>
            (param_1);
  plVar8 = (long *)std::
                   __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(*(long *)(this + 8) + 0x58));
  pcVar9 = *(code **)(*plVar8 + 0x50);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_10,asStack_20);
                    /* try { // try from 0016ba74 to 0016ba77 has its CatchHandler @ 0016ba8c */
  (*pcVar9)(plVar8,2,0x3000f01e,0,asStack_10,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_10)
  ;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_20)
  ;
  return;
}

