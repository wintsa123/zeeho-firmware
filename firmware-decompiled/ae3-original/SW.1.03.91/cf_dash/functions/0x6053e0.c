// 功能：功能未能确认；可见对 _M_release、clear 的调用。
// rea decompile_all
// name: FUN_006053e0
// address: 0x6053e0
// body: available
// range: 0x6053e0-0x6056b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006053e0(long param_1)

{
  char cVar1;
  bool bVar2;
  QArrayData *pQVar3;
  QArrayData *pQVar4;
  QArrayData *pQVar5;
  int iVar6;
  QArrayData *local_18;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_10;
  QArrayData *local_8;
  
  if ((*(long **)(param_1 + 0x10) != (long *)0x0) &&
     ((**(code **)(**(long **)(param_1 + 0x10) + 0x50))(&local_18),
     local_10 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_10);
  }
  FUN_0060cc18(param_1 + 0xd8);
  std::
  _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
  ::clear((_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
           *)(param_1 + 0x88));
  pQVar3 = (QArrayData *)QString::fromAscii_helper(&DAT_006dfd70,0xf);
                    /* try { // try from 00605444 to 00605447 has its CatchHandler @ 006056b8 */
  pQVar4 = (QArrayData *)QString::fromAscii_helper("new_device",10);
                    /* try { // try from 00605458 to 0060545b has its CatchHandler @ 00605704 */
  pQVar5 = (QArrayData *)QString::fromAscii_helper("",0);
  if (1 < *(int *)pQVar3 + 1U) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
      if (bVar2) {
        *(int *)pQVar3 = *(int *)pQVar3 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  if (1 < *(int *)pQVar4 + 1U) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
      if (bVar2) {
        *(int *)pQVar4 = *(int *)pQVar4 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  if (1 < *(int *)pQVar5 + 1U) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar2) {
        *(int *)pQVar5 = *(int *)pQVar5 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  local_18 = pQVar3;
  local_10 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)pQVar4;
  local_8 = pQVar5;
                    /* try { // try from 006054b4 to 006054b7 has its CatchHandler @ 006056d0 */
  FUN_006050c0(param_1,&local_18);
  if (*(int *)local_8 == 0) {
LAB_006055c0:
    QArrayData::deallocate(local_8,2,8);
    iVar6 = *(int *)local_10;
    if (iVar6 != 0) goto LAB_006054ec;
LAB_006055d8:
    QArrayData::deallocate((QArrayData *)local_10,2,8);
    iVar6 = *(int *)local_18;
    if (iVar6 == 0) goto LAB_006055f0;
LAB_00605514:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_18;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
        if (bVar2) {
          *(int *)local_18 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_006055f0;
    }
    iVar6 = *(int *)pQVar5;
    if (iVar6 != 0) goto LAB_0060553c;
LAB_00605608:
    QArrayData::deallocate(pQVar5,2,8);
    iVar6 = *(int *)pQVar4;
    if (iVar6 == 0) goto LAB_00605620;
LAB_00605564:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)pQVar4;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
        if (bVar2) {
          *(int *)pQVar4 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_00605620;
    }
    iVar6 = *(int *)pQVar3;
  }
  else {
    if (*(int *)local_8 != -1) {
      do {
        iVar6 = *(int *)local_8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_006055c0;
    }
    iVar6 = *(int *)local_10;
    if (iVar6 == 0) goto LAB_006055d8;
LAB_006054ec:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)local_10;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar2) {
          *(int *)local_10 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_006055d8;
    }
    iVar6 = *(int *)local_18;
    if (iVar6 != 0) goto LAB_00605514;
LAB_006055f0:
    QArrayData::deallocate(local_18,2,8);
    iVar6 = *(int *)pQVar5;
    if (iVar6 == 0) goto LAB_00605608;
LAB_0060553c:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)pQVar5;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar2) {
          *(int *)pQVar5 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_00605608;
    }
    iVar6 = *(int *)pQVar4;
    if (iVar6 != 0) goto LAB_00605564;
LAB_00605620:
    QArrayData::deallocate(pQVar4,2,8);
    iVar6 = *(int *)pQVar3;
  }
  if (iVar6 == 0) {
LAB_00605638:
    QArrayData::deallocate(pQVar3,2,8);
    return;
  }
  if (iVar6 != -1) {
    do {
      iVar6 = *(int *)pQVar3;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
      if (bVar2) {
        *(int *)pQVar3 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00605638;
  }
  return;
}

