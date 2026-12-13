// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// rea decompile_all
// name: std::_Sp_counted_ptr_inplace<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,(__gnu_cxx::_Lock_policy)2>::_M_dispose
// address: 0x1071f0
// body: available
// range: 0x1071f0-0x107357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1072e4 to 0x106a20 <EXTERNAL>::mmi::utils::Condition::~Condition (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001072e8) */
/* WARNING: Removing unreachable block (ram,0x001072f8) */
/* std::_Sp_counted_ptr_inplace<mmi::utils::CFSharedState<std::vector<unsigned char,
   std::allocator<unsigned char> > >, std::allocator<mmi::utils::CFSharedState<std::vector<unsigned
   char, std::allocator<unsigned char> > > >, (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  void *pvVar7;
  long *plVar8;
  void *pvVar9;
  
  pvVar7 = *(void **)(this + 200);
  pvVar9 = *(void **)(this + 0xd0);
  if (pvVar7 != pvVar9) {
    do {
      if (*(code **)((long)pvVar7 + 0x10) != (code *)0x0) {
        (**(code **)((long)pvVar7 + 0x10))(pvVar7,pvVar7,3);
      }
      pvVar7 = (void *)((long)pvVar7 + 0x20);
    } while (pvVar9 != pvVar7);
    pvVar9 = *(void **)(this + 200);
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  pvVar7 = *(void **)(this + 0xb0);
  pvVar9 = *(void **)(this + 0xb8);
  if (pvVar7 != pvVar9) {
    do {
      if (*(code **)((long)pvVar7 + 0x10) != (code *)0x0) {
        (**(code **)((long)pvVar7 + 0x10))(pvVar7,pvVar7,3);
      }
      pvVar7 = (void *)((long)pvVar7 + 0x20);
    } while (pvVar9 != pvVar7);
    pvVar9 = *(void **)(this + 0xb0);
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  plVar8 = *(long **)(this + 0xa8);
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  if ((this[0x90] !=
       (_Sp_counted_ptr_inplace<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,(__gnu_cxx::_Lock_policy)2>
        )0x0) && (*(void **)(this + 0x78) != (void *)0x0)) {
    operator_delete(*(void **)(this + 0x78));
  }
  mmi::utils::Condition::~Condition((Condition *)(this + 0x40));
  return;
}

