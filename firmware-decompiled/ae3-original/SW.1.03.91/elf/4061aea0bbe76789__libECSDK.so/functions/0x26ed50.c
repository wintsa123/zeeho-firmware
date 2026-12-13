// 功能：功能未能确认；可见对 memcmp、__detail::_List_node_base::_M_transfer 的调用。
// rea decompile_all
// name: std::__cxx11::list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::merge
// address: 0x26ed50
// body: available
// range: 0x26ed50-0x26eea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::list<CarbitECSDK::OTAManager::OTAFile,
   std::allocator<CarbitECSDK::OTAManager::OTAFile>
   >::merge(std::__cxx11::list<CarbitECSDK::OTAManager::OTAFile,
   std::allocator<CarbitECSDK::OTAManager::OTAFile> >&&) */

void __thiscall
std::__cxx11::
list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::merge
          (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
           *this,list *param_1)

{
  size_t __n;
  size_t __n_00;
  int iVar1;
  _List_node_base *p_Var2;
  ulong uVar3;
  _List_node_base *this_00;
  _List_node_base *p_Var4;
  
  if (param_1 == (list *)this) {
    return;
  }
  this_00 = *(_List_node_base **)this;
  p_Var4 = *(_List_node_base **)param_1;
  if (this != (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
               *)this_00) {
    do {
      if (param_1 == (list *)p_Var4) goto LAB_0026edf4;
      uVar3 = *(ulong *)(this_00 + 0x20);
      __n_00 = *(size_t *)(p_Var4 + 0x20);
      if (__n_00 == uVar3) {
        if ((__n_00 != 0) &&
           (iVar1 = memcmp(*(void **)(p_Var4 + 0x18),*(void **)(this_00 + 0x18),__n_00), iVar1 != 0)
           ) goto LAB_0026ee70;
        if (*(int *)(this_00 + 0x38) <= *(int *)(p_Var4 + 0x38)) goto LAB_0026edd4;
LAB_0026ee18:
        p_Var2 = *(_List_node_base **)p_Var4;
        __detail::_List_node_base::_M_transfer(this_00,p_Var4,p_Var2);
        p_Var4 = p_Var2;
      }
      else {
        __n = __n_00;
        if (uVar3 < __n_00) {
          __n = uVar3;
        }
        if ((__n == 0) ||
           (iVar1 = memcmp(*(void **)(p_Var4 + 0x18),*(void **)(this_00 + 0x18),__n), iVar1 == 0)) {
          uVar3 = __n_00 - uVar3;
          if (((long)uVar3 < 0x80000000) &&
             (((long)uVar3 < -0x80000000 || ((uVar3 >> 0x1f & 1) != 0)))) goto LAB_0026ee18;
        }
        else {
LAB_0026ee70:
          if (iVar1 < 0) goto LAB_0026ee18;
        }
LAB_0026edd4:
        this_00 = *(_List_node_base **)this_00;
      }
    } while (this != (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                      *)this_00);
  }
  if (param_1 != (list *)p_Var4) {
    __detail::_List_node_base::_M_transfer
              ((_List_node_base *)this,p_Var4,(_List_node_base *)param_1);
  }
LAB_0026edf4:
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + *(long *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}

