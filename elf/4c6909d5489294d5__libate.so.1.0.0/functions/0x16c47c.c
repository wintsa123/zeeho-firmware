// 功能：功能未能确认；可见对 lambda、size 的调用。
// rea decompile_all
// name: mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)::{lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1}::operator()
// address: 0x16c47c
// body: available
// range: 0x16c47c-0x16c5cf inclusive
// range: 0x16c5e4-0x16c5fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 510b0926db0e2067c4cc7ed2563f874097ba53f52d1f58efbbd5f97b551a28b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)::{lambda(std::vector<unsigned
   char, std::allocator<unsigned char> > const&)#1}::TEMPNAMEPLACEHOLDERVALUE(std::vector<unsigned
   char, std::allocator<unsigned char> > const&) const */

void __thiscall
mmi::ate::AteHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>)::
{lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1}::operator()
          (_lambda_std__vector<unsigned_char,std::allocator<unsigned_char>>const___1_ *this,
          vector *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined *puVar6;
  int iVar7;
  ulong uVar8;
  undefined1 *puVar9;
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_10 [16];
  
  uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  puVar6 = PTR_s_AteManagerService_001b2d48;
  if (uVar8 < 6) {
    _mmi_vlog(6,PTR_s_AteManagerService_001b2d48,0xa9,"bt mac error");
  }
  else {
    puVar9 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,0);
    uVar1 = *puVar9;
    puVar9 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,1);
    uVar2 = *puVar9;
    puVar9 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,2);
    uVar3 = *puVar9;
    puVar9 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,3);
    uVar4 = *puVar9;
    puVar9 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,4);
    uVar5 = *puVar9;
    puVar9 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,5);
    _mmi_vlog(6,puVar6,0xab,"getMacAddress %02x %02x %02x %02x %02x %02x ",uVar1,uVar2,uVar3,uVar4,
              uVar5,*puVar9);
  }
  mmi::utils::defaultFutureHolder();
  iVar7 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_10);
                    /* try { // try from 0016c5c0 to 0016c5c3 has its CatchHandler @ 0016c5d0 */
  utils::FutureHolder::removeFuture(iVar7);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_10);
  return;
}

