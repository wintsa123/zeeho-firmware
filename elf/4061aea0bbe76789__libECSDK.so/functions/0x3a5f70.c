// 功能：功能未能确认；可见对 _M_group_int、_M_pad 的调用。
// rea decompile_all
// name: std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert_int<long_long>
// address: 0x3a5f70
// body: available
// range: 0x3a5f70-0x3a6197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostreambuf_iterator<char, std::char_traits<char> > std::num_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert_int<long
   long>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, long long)
   const */

undefined1  [16]
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert_int<long_long>
          (num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *param_1,
          long *param_2,char param_3,ios_base *param_4,char param_5,long param_6)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 auVar13 [16];
  char acStack_d0 [40];
  undefined1 auStack_a8 [24];
  __use_cache<std::__numpunct_cache<char>> a_Stack_8 [4];
  int local_4;
  
  lVar9 = __use_cache<std::__numpunct_cache<char>>::operator()(a_Stack_8,(locale *)(param_4 + 0xd0))
  ;
  uVar2 = *(uint *)(param_4 + 0x18);
  uVar1 = uVar2 & 0x4a;
  pcVar4 = acStack_d0;
  pcVar5 = acStack_d0;
  bVar6 = uVar1 != 0x40;
  bVar7 = uVar1 != 8;
  lVar10 = -param_6;
  if (0 < param_6 || (!bVar7 || !bVar6)) {
    lVar10 = param_6;
  }
  local_4 = __int_to_char<char,unsigned_long_long>
                      (auStack_a8,lVar10,lVar9 + 0x4a,uVar2,bVar7 && bVar6);
  pcVar12 = acStack_d0 + (0x28 - local_4);
  if (*(char *)(lVar9 + 0x20) == '\0') {
    pcVar11 = pcVar12;
    if (bVar7 && bVar6) goto LAB_003a601c;
LAB_003a60d4:
    pcVar12 = pcVar11;
    iVar8 = local_4;
    if ((uVar2 & 0x200) != 0 && param_6 != 0) {
      if (uVar1 == 0x40) {
        iVar8 = local_4 + 1;
        pcVar11[-1] = *(char *)(lVar9 + 0x4e);
        pcVar12 = pcVar11 + -1;
        local_4 = iVar8;
      }
      else {
        pcVar12 = pcVar11 + -2;
        iVar8 = local_4 + 2;
        pcVar11[-1] = *(char *)(lVar9 + 0x4a + (long)(int)((uVar2 >> 0xe & 1) + 2));
        local_4 = iVar8;
        *pcVar12 = *(char *)(lVar9 + 0x4e);
      }
    }
LAB_003a6024:
    lVar10 = *(long *)(param_4 + 0x10);
    lVar9 = (long)iVar8;
    pcVar4 = pcVar5;
    if (lVar10 <= lVar9) goto LAB_003a6034;
  }
  else {
    lVar10 = -((-(ulong)(local_4 + 1U >> 0x1f) & 0xfffffffe00000000 | (ulong)(local_4 + 1U) << 1) +
               0x1e & 0xfffffffffffffff0);
    pcVar5 = acStack_d0 + lVar10;
    pcVar4 = acStack_d0 + lVar10;
    pcVar11 = acStack_d0 + lVar10 + 2;
    _M_group_int(param_1,*(char **)(lVar9 + 0x10),*(ulong *)(lVar9 + 0x18),*(char *)(lVar9 + 0x49),
                 param_4,pcVar11,pcVar12,&local_4);
    if (!bVar7 || !bVar6) goto LAB_003a60d4;
LAB_003a601c:
    pcVar5 = pcVar4;
    if (param_6 < 0) {
      pcVar11[-1] = *(char *)(lVar9 + 0x4a);
      pcVar12 = pcVar11 + -1;
      iVar8 = local_4 + 1;
      local_4 = local_4 + 1;
      goto LAB_003a6024;
    }
    pcVar12 = pcVar11;
    iVar8 = local_4;
    if ((uVar2 >> 0xb & 1) == 0) goto LAB_003a6024;
    iVar8 = local_4 + 1;
    pcVar11[-1] = *(char *)(lVar9 + 0x4b);
    pcVar12 = pcVar11 + -1;
    lVar10 = *(long *)(param_4 + 0x10);
    lVar9 = (long)iVar8;
    local_4 = iVar8;
    if (lVar10 <= lVar9) goto LAB_003a6034;
  }
  lVar3 = -(lVar10 + 0x1eU & 0xfffffffffffffff0);
  _M_pad(param_1,param_5,lVar10,param_4,pcVar4 + lVar3,pcVar12,&local_4);
  lVar9 = (long)local_4;
  pcVar12 = pcVar4 + lVar3;
LAB_003a6034:
  *(undefined8 *)(param_4 + 0x10) = 0;
  if (param_3 == '\0') {
    lVar10 = (**(code **)(*param_2 + 0x60))(param_2,pcVar12,lVar9);
    param_3 = lVar10 != lVar9;
  }
  auVar13[8] = param_3;
  auVar13._0_8_ = param_2;
  auVar13._9_7_ = 0;
  return auVar13;
}

