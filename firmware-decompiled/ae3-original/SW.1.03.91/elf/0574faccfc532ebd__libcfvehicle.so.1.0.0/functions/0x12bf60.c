// 功能：功能未能确认；可见对 memcpy、_M_release 的调用。
// rea decompile_all
// name: FUN_0012bf60
// address: 0x12bf60
// body: available
// range: 0x12bf60-0x12c1a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012c0c8) */
/* WARNING: Removing unreachable block (ram,0x0012c110) */
/* WARNING: Removing unreachable block (ram,0x0012c120) */
/* WARNING: Removing unreachable block (ram,0x0012c16c) */

void FUN_0012bf60(long *param_1,undefined4 param_2,void *param_3,size_t param_4,long param_5)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  int iVar2;
  char cVar3;
  bool bVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var5;
  undefined8 *puVar6;
  long *plVar7;
  void *__s;
  code *pcVar8;
  long lVar9;
  undefined8 *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  p_Var5 = operator_new(0x28);
  *(long *)(p_Var5 + 0x10) = 0;
  *(long *)(p_Var5 + 0x18) = 0;
  *(undefined ***)p_Var5 = &PTR___Sp_counted_ptr_inplace_00148850;
  *(long *)(p_Var5 + 8) = 0x100000001;
  *(long *)(p_Var5 + 0x20) = 0;
  if (param_4 == 0) {
    lVar9 = 0;
    pcVar8 = std::
             _Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
             ::_M_get_deleter;
  }
  else {
                    /* try { // try from 0012c0e8 to 0012c0eb has its CatchHandler @ 0012c1d0 */
    __s = operator_new(param_4);
    lVar9 = (long)__s + param_4;
    *(void **)(p_Var5 + 0x10) = __s;
    *(long *)(p_Var5 + 0x20) = lVar9;
    memset(__s,0,param_4);
    pcVar8 = *(code **)(*(long *)p_Var5 + 0x20);
  }
  *(long *)(p_Var5 + 0x18) = lVar9;
  puVar6 = (undefined8 *)(*pcVar8)(p_Var5,&std::_Sp_make_shared_tag::typeinfo);
  memcpy((void *)*puVar6,param_3,param_4);
                    /* try { // try from 0012c008 to 0012c00b has its CatchHandler @ 0012c1c8 */
  _mmi_vlog(6,"Vehicle",0x1ae,"sendRefresh: %d",param_2);
  lVar9 = *(long *)(param_5 + 8);
  p_Var1 = p_Var5 + 8;
  plVar7 = *(long **)(*param_1 + 8);
  local_10 = puVar6;
  local_8 = p_Var5;
  if (((lVar9 < 0x80000000) && (-0x80000001 < lVar9)) && ((int)lVar9 == 0)) {
    pcVar8 = *(code **)(*plVar7 + 0x20);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar4) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    /* try { // try from 0012c0dc to 0012c0df has its CatchHandler @ 0012c1a4 */
    (*pcVar8)(plVar7,param_2,&local_10);
  }
  else {
    pcVar8 = *(code **)(*plVar7 + 0x28);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar4) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    /* try { // try from 0012c06c to 0012c06f has its CatchHandler @ 0012c1e4 */
    (*pcVar8)(plVar7,param_5,param_2,&local_10);
  }
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  do {
    iVar2 = *(int *)p_Var1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
    if (bVar4) {
      *(int *)p_Var1 = iVar2 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar2 == 1) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    p_Var1 = p_Var5 + 0xc;
    do {
      iVar2 = *(int *)p_Var1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar4) {
        *(int *)p_Var1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 == 1) {
      (**(code **)(*(long *)p_Var5 + 0x18))(p_Var5);
    }
  }
  return;
}

