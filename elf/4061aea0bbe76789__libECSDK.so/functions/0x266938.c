// 功能：功能未能确认；可见对 sort、memcmp 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::compressList
// address: 0x266938
// body: available
// range: 0x266938-0x266bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::compressList() */

void __thiscall CarbitECSDK::OTAManager::compressList(OTAManager *this)

{
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *this_00;
  bool bVar1;
  int iVar2;
  size_t sVar3;
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *this_01;
  _List_node_base *this_02;
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *plVar4;
  OTAManager *pOVar5;
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *plVar6;
  OTAManager *pOVar7;
  undefined8 *puVar8;
  
  this_00 = (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
             *)(this + 0x78);
  if (*(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **)
       (this + 0x78) != this_00) {
    std::__cxx11::
    list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::sort
              (this_00);
    this_01 = *(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                **)(this + 0x78);
    plVar6 = *(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
               **)this_01;
    if (this_00 != this_01 &&
        *(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **
         )this_01 != this_00) {
      do {
        sVar3 = *(size_t *)(this_01 + 0x20);
        if ((sVar3 == *(size_t *)(plVar6 + 0x20)) &&
           ((sVar3 == 0 ||
            (iVar2 = memcmp(*(void **)(this_01 + 0x18),*(void **)(plVar6 + 0x18),sVar3), iVar2 == 0)
            ))) {
          removeOTAResultFile(this,(OTAFile *)(this_01 + 0x10));
          plVar6 = *(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                     **)this_01;
          *(long *)(this + 0x88) = *(long *)(this + 0x88) + -1;
          std::__detail::_List_node_base::_M_unhook((_List_node_base *)this_01);
          if (*(_List_node_base **)(this_01 + 0x80) != (_List_node_base *)(this_01 + 0x90)) {
            operator_delete(*(_List_node_base **)(this_01 + 0x80));
          }
          if (*(_List_node_base **)(this_01 + 0x60) != (_List_node_base *)(this_01 + 0x70)) {
            operator_delete(*(_List_node_base **)(this_01 + 0x60));
          }
          if (*(_List_node_base **)(this_01 + 0x40) != (_List_node_base *)(this_01 + 0x50)) {
            operator_delete(*(_List_node_base **)(this_01 + 0x40));
          }
          if (*(_List_node_base **)(this_01 + 0x18) != (_List_node_base *)(this_01 + 0x28)) {
            operator_delete(*(_List_node_base **)(this_01 + 0x18));
          }
          operator_delete(this_01);
        }
        plVar4 = *(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                   **)plVar6;
        bVar1 = plVar6 != this_00;
        this_01 = plVar6;
        plVar6 = plVar4;
      } while (this_00 != plVar4 && bVar1);
    }
  }
  clearByCompare(this,(list *)this_00,(list *)(this + 0x90));
  clearByCompare(this,(list *)this_00,(list *)(this + 0xd8));
  clearByCompare(this,(list *)(this + 0xd8),(list *)this_00);
  clearByCompare(this,(list *)(this + 0xc0),(list *)this_00);
  clearByCompare(this,(list *)(this + 0x90),(list *)this_00);
  this_02 = *(_List_node_base **)(this + 0x78);
  if (this_00 !=
      (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *)
      this_02) {
    pOVar7 = this + 0x60;
    pOVar5 = *(OTAManager **)pOVar7;
    if (pOVar5 == pOVar7) {
      return;
    }
joined_r0x00266a24:
    while (this_00 !=
           (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)this_02) {
      sVar3 = *(size_t *)(pOVar5 + 0x20);
      if ((sVar3 == *(size_t *)(this_02 + 0x20)) &&
         ((sVar3 == 0 ||
          (iVar2 = memcmp(*(void **)(pOVar5 + 0x18),*(void **)(this_02 + 0x18),sVar3), iVar2 == 0)))
         ) {
        if (*(int *)(pOVar5 + 0x38) < *(int *)(this_02 + 0x38)) {
          std::__cxx11::string::_M_assign((string *)(pOVar5 + 0x80),(string *)(this_02 + 0x40));
          pOVar5 = *(OTAManager **)pOVar5;
          goto joined_r0x00266bb0;
        }
        removeOTAResultFile(this,(OTAFile *)(this_02 + 0x10));
        puVar8 = *(undefined8 **)this_02;
        *(long *)(this + 0x88) = *(long *)(this + 0x88) + -1;
        std::__detail::_List_node_base::_M_unhook(this_02);
        if (*(_List_node_base **)(this_02 + 0x80) != this_02 + 0x90) {
          operator_delete(*(_List_node_base **)(this_02 + 0x80));
        }
        if (*(_List_node_base **)(this_02 + 0x60) != this_02 + 0x70) {
          operator_delete(*(_List_node_base **)(this_02 + 0x60));
        }
        if (*(_List_node_base **)(this_02 + 0x40) != this_02 + 0x50) {
          operator_delete(*(_List_node_base **)(this_02 + 0x40));
        }
        if (*(_List_node_base **)(this_02 + 0x18) != this_02 + 0x28) {
          operator_delete(*(_List_node_base **)(this_02 + 0x18));
        }
        operator_delete(this_02);
        this_02 = (_List_node_base *)*puVar8;
      }
      else {
        this_02 = *(_List_node_base **)this_02;
      }
    }
    pOVar5 = *(OTAManager **)pOVar5;
joined_r0x00266bb0:
    if (pOVar5 != pOVar7) {
      this_02 = *(_List_node_base **)(this + 0x78);
      goto joined_r0x00266a24;
    }
  }
  return;
}

