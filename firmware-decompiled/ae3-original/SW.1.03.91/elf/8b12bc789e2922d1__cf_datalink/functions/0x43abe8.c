// 功能：功能未能确认；可见对 memcpy、_M_release 的调用。
// rea decompile_all
// name: FUN_0043abe8
// address: 0x43abe8
// body: available
// range: 0x43abe8-0x43ad63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0043ad10) */

void FUN_0043abe8(long param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 *param_5)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined1 *puVar4;
  void *__s;
  long *plVar5;
  code *pcVar6;
  size_t __n;
  ulong __n_00;
  long lVar7;
  long *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    plVar5 = (long *)*param_5;
    if (plVar5 == (long *)0x0) {
      __n_00 = 0xd;
      __n = 0;
    }
    else {
      __n = plVar5[1] - *plVar5;
      __n_00 = __n + 0xd;
    }
    this = operator_new(0x28);
    *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0044ce68;
    *(undefined8 *)(this + 8) = 0x100000001;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    if (__n_00 == 0) {
      pcVar6 = std::
               _Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
               ::_M_get_deleter;
      lVar7 = 0;
    }
    else {
                    /* try { // try from 0043ad24 to 0043ad27 has its CatchHandler @ 0043ad88 */
      __s = operator_new(__n_00);
      lVar7 = (long)__s + __n_00;
      *(void **)(this + 0x10) = __s;
      *(long *)(this + 0x20) = lVar7;
      memset(__s,0,__n_00);
      pcVar6 = *(code **)(*(long *)this + 0x20);
    }
    *(long *)(this + 0x18) = lVar7;
    local_10 = (long *)(*pcVar6)(this,&std::_Sp_make_shared_tag::typeinfo);
    puVar4 = (undefined1 *)*local_10;
    *puVar4 = param_2;
    *(undefined4 *)(puVar4 + 1) = param_3;
    *(undefined4 *)(puVar4 + 5) = param_4;
    *(int *)(puVar4 + 9) = (int)__n;
    if (__n != 0) {
      memcpy(puVar4 + 0xd,*(void **)*param_5,__n);
    }
    plVar5 = *(long **)(param_1 + 0x18);
    pcVar6 = *(code **)(*plVar5 + 0x20);
    p_Var1 = this + 8;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar3) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    local_8 = this;
                    /* try { // try from 0043acd0 to 0043acd3 has its CatchHandler @ 0043ad64 */
    (*pcVar6)(plVar5,0xd2,&local_10);
    if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
    }
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
  }
  return;
}

