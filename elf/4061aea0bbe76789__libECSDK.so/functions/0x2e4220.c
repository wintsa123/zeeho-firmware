// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: usb_close
// address: 0x2e4220
// body: available
// range: 0x2e4220-0x2e476b inclusive
// range: 0x2e4788-0x2e478f inclusive
// range: 0x2e47a8-0x2e47ab inclusive
// range: 0x2e4820-0x2e4827 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2e4544 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e478c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e47a8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e4820 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e4824 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002e4528) */
/* usb_close(usb_handle*) */

undefined8 usb_close(usb_handle *param_1)

{
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *this;
  pthread_mutex_t *__mutex_01;
  int iVar1;
  int *piVar2;
  long lVar3;
  ulong uVar4;
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *p_Var5;
  long lVar6;
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *p_Var7;
  _List_node_base *this_00;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long *plVar11;
  void *__s2;
  
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  *piVar2 = iVar1;
  ecLog(2,2,&DAT_003e7610,"usb_close");
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  __mutex_01 = DAT_00550f20;
  *piVar2 = iVar1;
  if (__mutex_01 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar1 = pthread_mutex_lock(__mutex_01);
  __mutex_00 = DAT_00550f10;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (DAT_00550f10 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e4544 to 002e4547 has its CatchHandler @ 002e476c */
    std::__throw_system_error(1);
  }
  iVar1 = pthread_mutex_lock(DAT_00550f10);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e4824 to 002e4827 has its CatchHandler @ 002e476c */
    std::__throw_system_error(iVar1);
  }
  lVar3 = std::
          _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
          ::find(DAT_00550f18,(string *)param_1);
  if (lVar3 == 0) {
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
                    /* try { // try from 002e45c4 to 002e45c7 has its CatchHandler @ 002e4790 */
    ecLog(2,1,"DEBUG","attempted to close unregistered usb_handle for \'%s\'",
          *(undefined8 *)(param_1 + 0x20));
    *piVar2 = iVar1;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
  }
  __s2 = *(void **)param_1;
  uVar8 = *(ulong *)(param_1 + 8);
  this_00 = DAT_00550f28;
  if (DAT_00550f28 != (_List_node_base *)&DAT_00550f28) {
    do {
      if ((*(size_t *)(this_00 + 0x18) == uVar8) &&
         ((uVar8 == 0 || (iVar1 = memcmp(*(void **)(this_00 + 0x10),__s2,uVar8), iVar1 == 0)))) {
        iVar1 = *piVar2;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
                    /* try { // try from 002e4368 to 002e436b has its CatchHandler @ 002e4790 */
        ecLog(2,1,"DEBUG","remove devices %s found=true",*(undefined8 *)param_1);
        *piVar2 = iVar1;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar2 = iVar1;
        DAT_00550f38 = DAT_00550f38 + -1;
        std::__detail::_List_node_base::_M_unhook(this_00);
        if (*(_List_node_base **)(this_00 + 0x10) != this_00 + 0x20) {
          operator_delete(*(_List_node_base **)(this_00 + 0x10));
        }
        operator_delete(this_00);
        __s2 = *(void **)param_1;
        uVar8 = *(ulong *)(param_1 + 8);
        break;
      }
      this_00 = *(_List_node_base **)this_00;
    } while (this_00 != (_List_node_base *)&DAT_00550f28);
  }
  this = DAT_00550f18;
  uVar4 = std::_Hash_bytes(__s2,uVar8,0xc70f6907);
  uVar10 = *(ulong *)(this + 8);
  uVar8 = 0;
  if (uVar10 != 0) {
    uVar8 = uVar4 / uVar10;
  }
  uVar8 = uVar4 - uVar8 * uVar10;
  p_Var5 = (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            *)std::
              _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
              ::_M_find_before_node(this,uVar8,(string *)param_1,uVar4);
  if (p_Var5 == (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                 *)0x0) goto LAB_002e44f4;
  lVar6 = *(long *)this;
  plVar11 = *(long **)p_Var5;
  lVar3 = *plVar11;
  puVar9 = (undefined8 *)plVar11[5];
  if (p_Var5 == *(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                  **)(lVar6 + uVar8 * 8)) {
    if (lVar3 == 0) {
      p_Var7 = p_Var5;
    }
    else {
      uVar4 = 0;
      if (uVar10 != 0) {
        uVar4 = *(ulong *)(lVar3 + 0x30) / uVar10;
      }
      uVar4 = *(ulong *)(lVar3 + 0x30) - uVar4 * uVar10;
      if (uVar8 == uVar4) goto LAB_002e4438;
      *(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
        **)(lVar6 + uVar4 * 8) = p_Var5;
      p_Var7 = *(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                 **)(lVar6 + uVar8 * 8);
    }
    if (p_Var7 == this + 0x10) {
      *(long *)(this + 0x10) = lVar3;
    }
    *(undefined8 *)(lVar6 + uVar8 * 8) = 0;
    lVar3 = *plVar11;
  }
  else if (lVar3 != 0) {
    uVar4 = 0;
    if (uVar10 != 0) {
      uVar4 = *(ulong *)(lVar3 + 0x30) / uVar10;
    }
    uVar4 = *(ulong *)(lVar3 + 0x30) - uVar4 * uVar10;
    if (uVar8 != uVar4) {
      *(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>,std::allocator<std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
        **)(lVar6 + uVar4 * 8) = p_Var5;
      lVar3 = *plVar11;
    }
  }
LAB_002e4438:
  *(long *)p_Var5 = lVar3;
  if (puVar9 != (undefined8 *)0x0) {
    __mutex = (pthread_mutex_t *)(puVar9 + 9);
    iVar1 = pthread_mutex_lock(__mutex);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    if (*(char *)(puVar9 + 8) == '\0') {
      *(char *)(puVar9 + 8) = '\x01';
      lVar3 = puVar9[0xf];
      if (lVar3 != 0) {
        iVar1 = *piVar2;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        *piVar2 = iVar1;
                    /* try { // try from 002e4628 to 002e4737 has its CatchHandler @ 002e47ac */
        ecLog(2,2,&DAT_003e7610,"cancel read");
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar2 = iVar1;
        lVar6 = *(long *)(puVar9[0x11] + 0x28);
        if (lVar6 != 0) {
          *(undefined4 *)(puVar9[0x11] + 0x10) = 2;
          libusb_cancel_transfer(puVar9[0x11]);
          *(undefined1 *)(lVar6 + 0x10) = 1;
          std::condition_variable::notify_one((condition_variable *)(lVar6 + 0x18));
          iVar1 = *piVar2;
        }
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        *piVar2 = iVar1;
        ecLog(2,2,&DAT_003e7610,"cancel write");
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar2 = iVar1;
        lVar6 = *(long *)(puVar9[0x21] + 0x28);
        if (lVar6 != 0) {
          *(undefined4 *)(puVar9[0x21] + 0x10) = 2;
          libusb_cancel_transfer(puVar9[0x21]);
          *(undefined1 *)(lVar6 + 0x10) = 1;
          std::condition_variable::notify_one((condition_variable *)(lVar6 + 0x18));
          iVar1 = *piVar2;
        }
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        *piVar2 = iVar1;
        ecLog(2,2,&DAT_003e7610,"cancel done");
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar2 = iVar1;
        libusb_release_interface(lVar3,*(undefined1 *)(puVar9 + 0x30));
        libusb_close(lVar3);
        puVar9[0xf] = 0;
        iVar1 = *piVar2;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        *piVar2 = iVar1;
        ecLog(2,2,&DAT_003e7610,"cancel done end");
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar2 = iVar1;
      }
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    libusb_free_transfer(puVar9[0x21]);
    std::condition_variable::~condition_variable((condition_variable *)(puVar9 + 0x23));
    libusb_free_transfer(puVar9[0x11]);
    std::condition_variable::~condition_variable((condition_variable *)(puVar9 + 0x13));
    if ((undefined8 *)puVar9[4] != puVar9 + 6) {
      operator_delete((undefined8 *)puVar9[4]);
    }
    if ((undefined8 *)*puVar9 != puVar9 + 2) {
      operator_delete((undefined8 *)*puVar9);
    }
    operator_delete(puVar9);
  }
  if ((long *)plVar11[1] != plVar11 + 3) {
    operator_delete((long *)plVar11[1]);
  }
  operator_delete(plVar11);
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + -1;
LAB_002e44f4:
  if (__mutex_00 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex_00);
  }
  if (__mutex_01 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex_01);
  }
  return 0;
}

