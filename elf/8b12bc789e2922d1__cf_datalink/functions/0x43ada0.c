// 功能：功能未能确认；可见对 _M_get_deleter、memcpy 的调用。
// rea decompile_all
// name: FUN_0043ada0
// address: 0x43ada0
// body: available
// range: 0x43ada0-0x43b00f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0043afb0) */

void FUN_0043ada0(long param_1,uint param_2,uint param_3,undefined8 *param_4)

{
  ulong uVar1;
  _Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
  *p_Var2;
  long lVar3;
  char cVar4;
  bool bVar5;
  ulong uVar6;
  _Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
  *this;
  long *plVar7;
  uint *puVar8;
  long *plVar9;
  void *__s;
  long lVar10;
  long lVar11;
  code *pcVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  size_t __n;
  long *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  if (*(long *)(param_1 + 0x18) == 0) {
    return;
  }
  __n = param_4[1];
  this = operator_new(0x28);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0044ce68;
  *(undefined8 *)(this + 8) = 0x100000001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  uVar1 = __n + 0xc;
  if (uVar1 == 0) {
    plVar7 = (long *)std::
                     _Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
                     ::_M_get_deleter(this,(type_info *)&std::_Sp_make_shared_tag::typeinfo);
    puVar8 = (uint *)*plVar7;
    *puVar8 = param_2;
    puVar8[1] = param_3;
    puVar8[2] = (uint)__n;
  }
  else {
                    /* try { // try from 0043af40 to 0043af43 has its CatchHandler @ 0043b010 */
    __s = operator_new(uVar1);
    *(void **)(this + 0x10) = __s;
    *(ulong *)(this + 0x20) = (long)__s + uVar1;
    memset(__s,0,uVar1);
    pcVar12 = *(code **)(*(long *)this + 0x20);
    *(ulong *)(this + 0x18) = (long)__s + uVar1;
    plVar7 = (long *)(*pcVar12)(this,&std::_Sp_make_shared_tag::typeinfo);
    puVar8 = (uint *)*plVar7;
    *puVar8 = param_2;
    puVar8[1] = param_3;
    puVar8[2] = (uint)__n;
    if (__n == 0) {
      plVar9 = *(long **)(param_1 + 0x18);
      pcVar12 = *(code **)(*plVar9 + 0x20);
      local_10 = plVar7;
      goto LAB_0043ae48;
    }
  }
  memcpy(puVar8 + 3,(void *)*param_4,__n);
  plVar9 = *(long **)(param_1 + 0x18);
  pcVar12 = *(code **)(*plVar9 + 0x20);
  local_10 = plVar7;
LAB_0043ae48:
  p_Var2 = this + 8;
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
    if (bVar5) {
      *(int *)p_Var2 = *(int *)p_Var2 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this;
                    /* try { // try from 0043ae64 to 0043ae67 has its CatchHandler @ 0043b028 */
  (*pcVar12)(plVar9,0xd3,&local_10);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  lVar3 = *(long *)(param_1 + 0xb8);
  uVar1 = *(ulong *)(param_1 + 0xc0);
  uVar14 = 0;
  if (uVar1 != 0) {
    uVar14 = param_2 / uVar1;
  }
  lVar10 = (ulong)param_2 - uVar14 * uVar1;
  plVar7 = *(long **)(lVar3 + lVar10 * 8);
  if (plVar7 != (long *)0x0) {
    uVar14 = (ulong)*(uint *)((long *)*plVar7 + 1);
    plVar9 = (long *)*plVar7;
    plVar16 = plVar7;
    do {
      plVar13 = plVar9;
      if (param_2 == (uint)uVar14) {
        plVar9 = (long *)*plVar16;
        lVar11 = *plVar9;
        if (plVar7 == plVar16) {
          if (lVar11 == 0) {
            plVar7 = plVar16;
          }
          else {
            uVar14 = 0;
            if (uVar1 != 0) {
              uVar14 = *(uint *)(lVar11 + 8) / uVar1;
            }
            lVar15 = (ulong)*(uint *)(lVar11 + 8) - uVar14 * uVar1;
            if (lVar10 == lVar15) goto LAB_0043af04;
            *(long **)(lVar3 + lVar15 * 8) = plVar16;
            plVar7 = *(long **)(lVar3 + lVar10 * 8);
          }
          if (plVar7 == (long *)(param_1 + 200)) {
            *(long *)(param_1 + 200) = lVar11;
          }
          *(undefined8 *)(lVar3 + lVar10 * 8) = 0;
          lVar11 = *plVar9;
        }
        else if (lVar11 != 0) {
          uVar14 = 0;
          if (uVar1 != 0) {
            uVar14 = *(uint *)(lVar11 + 8) / uVar1;
          }
          lVar15 = (ulong)*(uint *)(lVar11 + 8) - uVar14 * uVar1;
          if (lVar10 != lVar15) {
            *(long **)(lVar3 + lVar15 * 8) = plVar16;
            lVar11 = *plVar9;
          }
        }
LAB_0043af04:
        *plVar16 = lVar11;
        FUN_00439de0();
        *(long *)(param_1 + 0xd0) = *(long *)(param_1 + 0xd0) + -1;
        break;
      }
      plVar9 = (long *)*plVar13;
      if (plVar9 == (long *)0x0) break;
      uVar14 = (ulong)*(uint *)(plVar9 + 1);
      uVar6 = 0;
      if (uVar1 != 0) {
        uVar6 = uVar14 / uVar1;
      }
      plVar16 = plVar13;
    } while (lVar10 == uVar14 - uVar6 * uVar1);
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  return;
}

