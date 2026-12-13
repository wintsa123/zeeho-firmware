// 功能：功能未能确认；可见对 mmi::utils::Looper::removeMessages、memcpy 的调用。
// rea decompile_all
// name: FUN_0043be00
// address: 0x43be00
// body: available
// range: 0x43be00-0x43c0e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0043bf88) */

void FUN_0043be00(long param_1,uint param_2,undefined4 param_3,undefined8 *param_4)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined4 *puVar6;
  long *plVar7;
  void *__s;
  long *plVar8;
  code *pcVar9;
  long lVar10;
  long *plVar11;
  uint uVar12;
  size_t __n;
  ulong uVar13;
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  long *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10;
  undefined1 *puStack_8;
  
  uVar13 = *(ulong *)(param_1 + 0xf8);
  uVar5 = 0;
  if (uVar13 != 0) {
    uVar5 = param_2 / uVar13;
  }
  lVar10 = (ulong)param_2 - uVar5 * uVar13;
  plVar11 = *(long **)(*(long *)(param_1 + 0xf0) + lVar10 * 8);
  if (plVar11 != (long *)0x0) {
    uVar12 = *(uint *)((long *)*plVar11 + 1);
    plVar7 = (long *)*plVar11;
    do {
      plVar8 = plVar7;
      if (uVar12 == param_2) {
        lVar10 = *plVar11;
        if (lVar10 != 0) {
          local_40[0] = auStack_30;
          FUN_00439cc0(local_40,*(long *)(lVar10 + 0x10),
                       *(long *)(lVar10 + 0x10) + *(long *)(lVar10 + 0x18));
          uVar2 = *(undefined4 *)(lVar10 + 0x30);
          FUN_0043bd20(param_1 + 0xf0,lVar10);
          if (*(long *)(param_1 + 0x38) == 0) {
            plVar11 = (long *)*param_4;
            if (plVar11 != (long *)0x0) goto LAB_0043bf00;
LAB_0043c034:
            uVar13 = 4;
            __n = 0;
          }
          else {
            local_20 = (long *)CONCAT44(local_20._4_4_,uVar12);
            local_10 = FUN_00439578;
            puStack_8 = &LAB_0043a510;
                    /* try { // try from 0043bed8 to 0043bedb has its CatchHandler @ 0043c138 */
            mmi::utils::Looper::removeMessages(*(long *)(param_1 + 0x38),3,&local_20);
            if (local_10 != (code *)0x0) {
              (*local_10)(&local_20,&local_20,3);
            }
            plVar11 = (long *)*param_4;
            if (plVar11 == (long *)0x0) goto LAB_0043c034;
LAB_0043bf00:
            __n = plVar11[1] - *plVar11;
            uVar13 = __n + 4;
          }
                    /* try { // try from 0043bf10 to 0043bf13 has its CatchHandler @ 0043c15c */
          this = operator_new(0x28);
          *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0044ce68;
          *(undefined8 *)(this + 8) = 0x100000001;
          *(undefined8 *)(this + 0x10) = 0;
          *(undefined8 *)(this + 0x18) = 0;
          *(undefined8 *)(this + 0x20) = 0;
          if (uVar13 == 0) {
            pcVar9 = std::
                     _Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
                     ::_M_get_deleter;
            lVar10 = 0;
          }
          else {
                    /* try { // try from 0043c0c0 to 0043c0c3 has its CatchHandler @ 0043c124 */
            __s = operator_new(uVar13);
            lVar10 = (long)__s + uVar13;
            *(void **)(this + 0x10) = __s;
            *(long *)(this + 0x20) = lVar10;
            memset(__s,0,uVar13);
            pcVar9 = *(code **)(*(long *)this + 0x20);
          }
          *(long *)(this + 0x18) = lVar10;
          plVar11 = (long *)(*pcVar9)(this,&std::_Sp_make_shared_tag::typeinfo);
          puVar6 = (undefined4 *)*plVar11;
          *puVar6 = (int)__n;
          if (__n == 0) {
            plVar7 = *(long **)(param_1 + 0x18);
            if (plVar7 == (long *)0x0) goto LAB_0043bfb4;
            pcVar9 = *(code **)(*plVar7 + 0x38);
          }
          else {
            memcpy(puVar6 + 1,*(void **)*param_4,__n);
            plVar7 = *(long **)(param_1 + 0x18);
            if (plVar7 == (long *)0x0) goto LAB_0043bfb4;
            pcVar9 = *(code **)(*plVar7 + 0x38);
          }
          p_Var1 = this + 8;
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
            if (bVar4) {
              *(int *)p_Var1 = *(int *)p_Var1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          local_20 = plVar11;
          local_18 = this;
                    /* try { // try from 0043bfa4 to 0043bfa7 has its CatchHandler @ 0043c0e8 */
          (*pcVar9)(plVar7,local_40,uVar2,param_3,&local_20);
          if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
          }
LAB_0043bfb4:
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
          if (local_40[0] == auStack_30) {
            return;
          }
          operator_delete(local_40[0]);
          return;
        }
        break;
      }
      plVar7 = (long *)*plVar8;
      if (plVar7 == (long *)0x0) break;
      uVar12 = *(uint *)(plVar7 + 1);
      uVar5 = 0;
      if (uVar13 != 0) {
        uVar5 = uVar12 / uVar13;
      }
      plVar11 = plVar8;
    } while (lVar10 == (ulong)uVar12 - uVar5 * uVar13);
  }
  _mmi_vlog(4,"DataLinkService",0x212,"replyPending mcpSeq=%u not found",param_2);
  return;
}

