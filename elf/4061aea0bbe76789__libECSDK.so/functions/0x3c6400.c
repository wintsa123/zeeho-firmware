// 功能：功能未能确认；可见对 _M_group_int、_M_pad 的调用。
// rea decompile_all
// name: std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_insert_int<unsigned_long_long>
// address: 0x3c6400
// body: available
// range: 0x3c6400-0x3c65db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_insert_int<unsigned long
   long>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   unsigned long long) const */

undefined1  [16]
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_insert_int<unsigned_long_long>
          (num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *param_1,
          long *param_2,char param_3,ios_base *param_4,wchar_t param_5,long param_6)

{
  uint uVar1;
  uint uVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  int iVar5;
  long lVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  long lVar9;
  undefined1 auVar10 [16];
  wchar_t awStack_140 [40];
  undefined1 auStack_a0 [16];
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_8 [4];
  int local_4;
  
  lVar6 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    (a_Stack_8,(locale *)(param_4 + 0xd0));
  uVar2 = *(uint *)(param_4 + 0x18);
  pwVar4 = awStack_140;
  pwVar3 = awStack_140;
  uVar1 = uVar2 & 0x4a;
  local_4 = __int_to_char<wchar_t,unsigned_long_long>
                      (auStack_a0,param_6,lVar6 + 0x50,uVar2,uVar1 != 8 && uVar1 != 0x40);
  pwVar8 = awStack_140 + (0x28 - local_4);
  iVar5 = local_4;
  if (*(char *)(lVar6 + 0x20) != '\0') {
    lVar9 = -((-(ulong)(local_4 + 1U >> 0x1f) & 0xfffffff800000000 | (ulong)(local_4 + 1U) << 3) +
              0x1e & 0xfffffffffffffff0);
    pwVar3 = (wchar_t *)((long)awStack_140 + lVar9);
    pwVar4 = (wchar_t *)((long)awStack_140 + lVar9);
    pwVar7 = (wchar_t *)((long)awStack_140 + lVar9 + 8);
    _M_group_int(param_1,*(char **)(lVar6 + 0x10),*(ulong *)(lVar6 + 0x18),
                 *(wchar_t *)(lVar6 + 0x4c),param_4,pwVar7,pwVar8,&local_4);
    pwVar8 = pwVar7;
    iVar5 = local_4;
  }
  pwVar7 = pwVar8;
  local_4 = iVar5;
  if ((uVar1 == 8 || uVar1 == 0x40) && (pwVar4 = pwVar3, (uVar2 & 0x200) != 0 && param_6 != 0)) {
    if (uVar1 == 0x40) {
      iVar5 = iVar5 + 1;
      pwVar8[-1] = *(wchar_t *)(lVar6 + 0x60);
      pwVar7 = pwVar8 + -1;
      local_4 = iVar5;
    }
    else {
      pwVar7 = pwVar8 + -2;
      iVar5 = iVar5 + 2;
      pwVar8[-1] = *(wchar_t *)(lVar6 + 0x50 + (long)(int)((uVar2 >> 0xe & 1) + 2) * 4);
      local_4 = iVar5;
      *pwVar7 = *(wchar_t *)(lVar6 + 0x60);
    }
  }
  lVar6 = *(long *)(param_4 + 0x10);
  lVar9 = (long)iVar5;
  pwVar8 = pwVar7;
  if (lVar9 < lVar6) {
    lVar9 = -(lVar6 * 4 + 0x1eU & 0xfffffffffffffff0);
    pwVar8 = (wchar_t *)((long)pwVar4 + lVar9);
    _M_pad(param_1,param_5,lVar6,param_4,(wchar_t *)((long)pwVar4 + lVar9),pwVar7,&local_4);
    lVar9 = (long)local_4;
  }
  *(undefined8 *)(param_4 + 0x10) = 0;
  if (param_3 == '\0') {
    lVar6 = (**(code **)(*param_2 + 0x60))(param_2,pwVar8,lVar9);
    param_3 = lVar9 != lVar6;
  }
  auVar10[8] = param_3;
  auVar10._0_8_ = param_2;
  auVar10._9_7_ = 0;
  return auVar10;
}

