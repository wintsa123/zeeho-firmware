// 功能：功能未能确认；可见对 wmemset 的调用。
// rea decompile_all
// name: std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
// address: 0x3c5d90
// body: available
// range: 0x3c5d90-0x3c5f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::num_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   bool) const */

undefined1  [16]
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
          (undefined8 param_1,long *param_2,ulong param_3,long param_4,wchar_t param_5,char param_6)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [12];
  wchar_t awStack_270 [128];
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_8 [8];
  
  uVar1 = *(uint *)(param_4 + 0x18);
  if ((uVar1 & 1) == 0) {
    auVar9 = _M_insert_int<long>();
    param_2 = auVar9._0_8_;
    uVar6 = (ulong)(auVar9._8_4_ & 0xff);
  }
  else {
    lVar2 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                      (a_Stack_8,(locale *)(param_4 + 0xd0));
    uVar6 = (ulong)((uint)param_3 & 0xff);
    if (param_6 == '\0') {
      iVar5 = *(int *)(lVar2 + 0x40);
      uVar7 = *(undefined8 *)(lVar2 + 0x38);
    }
    else {
      iVar5 = *(int *)(lVar2 + 0x30);
      uVar7 = *(undefined8 *)(lVar2 + 0x28);
    }
    lVar2 = (long)iVar5;
    if (lVar2 < *(long *)(param_4 + 0x10)) {
      __n = *(long *)(param_4 + 0x10) - lVar2;
      lVar3 = -(__n * 4 + 0x1e & 0xfffffffffffffff0);
      wmemset((wchar_t *)((long)awStack_270 + lVar3 + 0x200),param_5,__n);
      *(undefined8 *)(param_4 + 0x10) = 0;
      iVar5 = (int)__n;
      if ((uVar1 & 0xb0) == 0x20) {
        if (((param_3 & 0xff) == 0) &&
           ((lVar4 = (**(code **)(*param_2 + 0x60))(param_2,uVar7,lVar2), lVar4 != lVar2 ||
            (lVar2 = (**(code **)(*param_2 + 0x60))
                               (param_2,(long)awStack_270 + lVar3 + 0x200,(long)iVar5),
            lVar2 != iVar5)))) goto LAB_003c5f48;
      }
      else if (((param_3 & 0xff) == 0) &&
              ((lVar3 = (**(code **)(*param_2 + 0x60))
                                  (param_2,(long)awStack_270 + lVar3 + 0x200,(long)iVar5),
               iVar5 != lVar3 ||
               (lVar3 = (**(code **)(*param_2 + 0x60))(param_2,uVar7,lVar2), lVar3 != lVar2)))) {
LAB_003c5f48:
        uVar6 = 1;
      }
      uVar6 = param_3 & 0xffffffffffffff00 | uVar6;
      goto LAB_003c5dd4;
    }
    *(undefined8 *)(param_4 + 0x10) = 0;
    if ((param_3 & 0xff) == 0) {
      lVar3 = (**(code **)(*param_2 + 0x60))(param_2,uVar7,lVar2);
      uVar6 = (ulong)(lVar3 != lVar2);
    }
  }
  uVar6 = param_3 & 0xffffffffffffff00 | uVar6;
LAB_003c5dd4:
  auVar8._8_8_ = uVar6;
  auVar8._0_8_ = param_2;
  return auVar8;
}

