// 功能：功能未能确认；可见对 sort、memcmp 的调用。
// rea decompile_all
// name: FUN_00266934
// address: 0x266934
// body: available
// range: 0x266934-0x266937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00266934(OTAManager *param_1)

{
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *this;
  bool bVar1;
  int iVar2;
  size_t sVar3;
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *this_00;
  _List_node_base *this_01;
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *plVar4;
  OTAManager *pOVar5;
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *plVar6;
  OTAManager *pOVar7;
  undefined8 *puVar8;
  
  this = (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *)
         (param_1 + 0x78);
  if (*(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **)
       (param_1 + 0x78) != this) {
    std::__cxx11::
    list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::sort
              (this);
    this_00 = *(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                **)(param_1 + 0x78);
    plVar6 = *(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
               **)this_00;
    if (this != this_00 &&
        *(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **
         )this_00 != this) {
      do {
        sVar3 = *(size_t *)(this_00 + 0x20);
        if ((sVar3 == *(size_t *)(plVar6 + 0x20)) &&
           ((sVar3 == 0 ||
            (iVar2 = memcmp(*(void **)(this_00 + 0x18),*(void **)(plVar6 + 0x18),sVar3), iVar2 == 0)
            ))) {
          CarbitECSDK::OTAManager::removeOTAResultFile(param_1,(OTAFile *)(this_00 + 0x10));
          plVar6 = *(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                     **)this_00;
          *(long *)(param_1 + 0x88) = *(long *)(param_1 + 0x88) + -1;
          std::__detail::_List_node_base::_M_unhook((_List_node_base *)this_00);
          if (*(_List_node_base **)(this_00 + 0x80) != (_List_node_base *)(this_00 + 0x90)) {
            operator_delete(*(_List_node_base **)(this_00 + 0x80));
          }
          if (*(_List_node_base **)(this_00 + 0x60) != (_List_node_base *)(this_00 + 0x70)) {
            operator_delete(*(_List_node_base **)(this_00 + 0x60));
          }
          if (*(_List_node_base **)(this_00 + 0x40) != (_List_node_base *)(this_00 + 0x50)) {
            operator_delete(*(_List_node_base **)(this_00 + 0x40));
          }
          if (*(_List_node_base **)(this_00 + 0x18) != (_List_node_base *)(this_00 + 0x28)) {
            operator_delete(*(_List_node_base **)(this_00 + 0x18));
          }
          operator_delete(this_00);
        }
        plVar4 = *(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                   **)plVar6;
        bVar1 = plVar6 != this;
        this_00 = plVar6;
        plVar6 = plVar4;
      } while (this != plVar4 && bVar1);
    }
  }
  CarbitECSDK::OTAManager::clearByCompare(param_1,(list *)this,(list *)(param_1 + 0x90));
  CarbitECSDK::OTAManager::clearByCompare(param_1,(list *)this,(list *)(param_1 + 0xd8));
  CarbitECSDK::OTAManager::clearByCompare(param_1,(list *)(param_1 + 0xd8),(list *)this);
  CarbitECSDK::OTAManager::clearByCompare(param_1,(list *)(param_1 + 0xc0),(list *)this);
  CarbitECSDK::OTAManager::clearByCompare(param_1,(list *)(param_1 + 0x90),(list *)this);
  this_01 = *(_List_node_base **)(param_1 + 0x78);
  if (this != (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
               *)this_01) {
    pOVar7 = param_1 + 0x60;
    pOVar5 = *(OTAManager **)pOVar7;
    if (pOVar5 == pOVar7) {
      return;
    }
joined_r0x00266a24:
    while (this != (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                    *)this_01) {
      sVar3 = *(size_t *)(pOVar5 + 0x20);
      if ((sVar3 == *(size_t *)(this_01 + 0x20)) &&
         ((sVar3 == 0 ||
          (iVar2 = memcmp(*(void **)(pOVar5 + 0x18),*(void **)(this_01 + 0x18),sVar3), iVar2 == 0)))
         ) {
        if (*(int *)(pOVar5 + 0x38) < *(int *)(this_01 + 0x38)) {
          std::__cxx11::string::_M_assign((string *)(pOVar5 + 0x80),(string *)(this_01 + 0x40));
          pOVar5 = *(OTAManager **)pOVar5;
          goto joined_r0x00266bb0;
        }
        CarbitECSDK::OTAManager::removeOTAResultFile(param_1,(OTAFile *)(this_01 + 0x10));
        puVar8 = *(undefined8 **)this_01;
        *(long *)(param_1 + 0x88) = *(long *)(param_1 + 0x88) + -1;
        std::__detail::_List_node_base::_M_unhook(this_01);
        if (*(_List_node_base **)(this_01 + 0x80) != this_01 + 0x90) {
          operator_delete(*(_List_node_base **)(this_01 + 0x80));
        }
        if (*(_List_node_base **)(this_01 + 0x60) != this_01 + 0x70) {
          operator_delete(*(_List_node_base **)(this_01 + 0x60));
        }
        if (*(_List_node_base **)(this_01 + 0x40) != this_01 + 0x50) {
          operator_delete(*(_List_node_base **)(this_01 + 0x40));
        }
        if (*(_List_node_base **)(this_01 + 0x18) != this_01 + 0x28) {
          operator_delete(*(_List_node_base **)(this_01 + 0x18));
        }
        operator_delete(this_01);
        this_01 = (_List_node_base *)*puVar8;
      }
      else {
        this_01 = *(_List_node_base **)this_01;
      }
    }
    pOVar5 = *(OTAManager **)pOVar5;
joined_r0x00266bb0:
    if (pOVar5 != pOVar7) {
      this_01 = *(_List_node_base **)(param_1 + 0x78);
      goto joined_r0x00266a24;
    }
  }
  return;
}

