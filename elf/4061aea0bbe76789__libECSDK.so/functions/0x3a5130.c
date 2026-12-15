// 功能：功能未能确认；可见对 std::string::reserve、std::string::assign 的调用。
// rea decompile_all
// name: std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert<false>
// address: 0x3a5130
// body: available
// range: 0x3a5130-0x3a559f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostreambuf_iterator<char, std::char_traits<char> > std::money_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> >
   >::_M_insert<false>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&,
   char, std::string const&) const */

undefined1  [16]
std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert<false>
          (undefined8 param_1,long *param_2,ulong param_3,long param_4,char param_5,
          undefined8 *param_6)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  ctype *pcVar6;
  long lVar7;
  byte *pbVar8;
  char *pcVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  byte *pbVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  char *local_40;
  __use_cache<std::__moneypunct_cache<char,false>> a_Stack_28 [8];
  undefined1 auStack_20 [8];
  undefined4 local_18 [2];
  char *local_10;
  undefined1 *local_8;
  
  uVar14 = (ulong)((uint)param_3 & 0xff);
  pcVar6 = use_facet<std::ctype<char>>((locale *)(param_4 + 0xd0));
  lVar7 = __use_cache<std::__moneypunct_cache<char,false>>::operator()
                    (a_Stack_28,(locale *)(param_4 + 0xd0));
  pbVar13 = (byte *)*param_6;
  if (*pbVar13 == *(byte *)(lVar7 + 100)) {
    local_18[0] = *(undefined4 *)(lVar7 + 0x60);
    lVar11 = *(long *)(pbVar13 + -0x18);
    local_40 = *(char **)(lVar7 + 0x48);
    uVar10 = *(ulong *)(lVar7 + 0x50);
    if (lVar11 == 0) goto LAB_003a53c4;
    pbVar13 = pbVar13 + 1;
  }
  else {
    lVar11 = *(long *)(pbVar13 + -0x18);
    local_18[0] = *(undefined4 *)(lVar7 + 0x5c);
    local_40 = *(char **)(lVar7 + 0x38);
    uVar10 = *(ulong *)(lVar7 + 0x40);
  }
  pbVar1 = pbVar13 + lVar11;
  if ((pbVar1 <= pbVar13) ||
     ((*(ushort *)(*(long *)(pcVar6 + 0x30) + (ulong)*pbVar13 * 2) >> 0xb & 1) == 0))
  goto LAB_003a53c4;
  pbVar8 = pbVar13;
  do {
    pbVar8 = pbVar8 + 1;
    if (pbVar1 == pbVar8) {
      uVar12 = (long)pbVar1 - (long)pbVar13;
      goto LAB_003a51f0;
    }
  } while ((*(ushort *)(*(long *)(pcVar6 + 0x30) + (ulong)*pbVar8 * 2) >> 0xb & 1) != 0);
  uVar12 = (long)pbVar8 - (long)pbVar13;
LAB_003a51f0:
  if (uVar12 == 0) goto LAB_003a53c4;
  local_10 = &DAT_00555b90;
                    /* try { // try from 003a5210 to 003a5293 has its CatchHandler @ 003a55ec */
  std::string::reserve((string *)&local_10,uVar12 << 1);
  iVar5 = *(int *)(lVar7 + 0x58);
  uVar15 = uVar12 - (long)iVar5;
  if (0 < (long)uVar15) {
    if (iVar5 < 0) {
      uVar15 = uVar12;
    }
    if (*(long *)(lVar7 + 0x18) == 0) {
                    /* try { // try from 003a5544 to 003a5547 has its CatchHandler @ 003a55ec */
      std::string::assign((string *)&local_10,(char *)pbVar13,uVar15);
      iVar5 = *(int *)(lVar7 + 0x58);
    }
    else {
      std::string::_M_replace_aux
                ((string *)&local_10,0,*(ulong *)(local_10 + -0x18),uVar15 << 1,'\0');
      std::string::_M_leak((string *)&local_10);
      pcVar9 = __add_grouping<char>
                         (local_10,*(char *)(lVar7 + 0x22),*(char **)(lVar7 + 0x10),
                          *(ulong *)(lVar7 + 0x18),(char *)pbVar13,(char *)(pbVar13 + uVar15));
      std::string::_M_leak((string *)&local_10);
      std::string::erase((string *)&local_10,(long)pcVar9 - (long)local_10,0xffffffffffffffff);
      iVar5 = *(int *)(lVar7 + 0x58);
    }
  }
  if (iVar5 < 1) {
LAB_003a52a0:
    uVar2 = *(uint *)(param_4 + 0x18);
    lVar11 = *(long *)(local_10 + -0x18);
  }
  else {
                    /* try { // try from 003a54ec to 003a5503 has its CatchHandler @ 003a55ec */
    std::string::push_back((string *)&local_10,*(char *)(lVar7 + 0x21));
    if ((long)uVar15 < 0) {
                    /* try { // try from 003a5570 to 003a5583 has its CatchHandler @ 003a55ec */
      std::string::append((string *)&local_10,-uVar15,*(char *)(lVar7 + 0x65));
      std::string::append((string *)&local_10,(char *)pbVar13,uVar12);
      goto LAB_003a52a0;
    }
    std::string::append((string *)&local_10,(char *)(pbVar13 + uVar15),(long)*(int *)(lVar7 + 0x58))
    ;
    uVar2 = *(uint *)(param_4 + 0x18);
    lVar11 = *(long *)(local_10 + -0x18);
  }
  uVar12 = uVar10 + lVar11;
  if ((uVar2 >> 9 & 1) != 0) {
    uVar12 = uVar12 + *(long *)(lVar7 + 0x30);
  }
  local_8 = &DAT_00555b90;
                    /* try { // try from 003a52dc to 003a54cb has its CatchHandler @ 003a55a0 */
  std::string::reserve((string *)&local_8,uVar12 << 1);
  uVar15 = *(ulong *)(param_4 + 0x10);
  lVar11 = 0;
  bVar4 = (uVar2 & 0xb0) == 0x10 && uVar12 < uVar15;
  do {
    bVar3 = *(byte *)((long)local_18 + lVar11);
    if (bVar3 == 2) {
      if ((*(uint *)(param_4 + 0x18) >> 9 & 1) != 0) {
        std::string::append((string *)&local_8,*(char **)(lVar7 + 0x28),*(ulong *)(lVar7 + 0x30));
      }
    }
    else if (bVar3 < 3) {
      if (bVar3 == 0) {
        if (bVar4) {
LAB_003a5338:
          std::string::append((string *)&local_8,uVar15 - uVar12,param_5);
        }
      }
      else if (bVar3 == 1) {
        if (bVar4) goto LAB_003a5338;
                    /* try { // try from 003a5530 to 003a5533 has its CatchHandler @ 003a55a0 */
        std::string::push_back((string *)&local_8,param_5);
      }
    }
    else if (bVar3 == 3) {
      if (uVar10 != 0) {
        std::string::push_back((string *)&local_8,*local_40);
      }
    }
    else if (bVar3 == 4) {
      std::string::append((string *)&local_8,(string *)&local_10);
    }
    lVar11 = lVar11 + 1;
  } while (lVar11 != 4);
  if (uVar10 < 2) {
    uVar10 = *(ulong *)(local_8 + -0x18);
  }
  else {
    std::string::append((string *)&local_8,local_40 + 1,uVar10 - 1);
    uVar10 = *(ulong *)(local_8 + -0x18);
  }
  if (uVar10 < uVar15) {
    if ((uVar2 & 0xb0) == 0x20) {
                    /* try { // try from 003a555c to 003a555f has its CatchHandler @ 003a55a0 */
      std::string::append((string *)&local_8,uVar15 - uVar10,param_5);
    }
    else {
      std::string::_M_replace_aux((string *)&local_8,0,0,uVar15 - uVar10,param_5);
    }
    uVar10 = uVar15;
  }
  if ((param_3 & 0xff) == 0) {
    lVar7 = (**(code **)(*param_2 + 0x60))(param_2,local_8,(long)(int)uVar10);
    uVar14 = (ulong)((int)uVar10 != lVar7);
  }
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0039fc88(local_8 + -0x18,auStack_20);
  }
  if (local_10 + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_0039fc88(local_10 + -0x18,auStack_20);
  }
LAB_003a53c4:
  *(undefined8 *)(param_4 + 0x10) = 0;
  auVar16._8_8_ = param_3 & 0xffffffffffffff00 | uVar14;
  auVar16._0_8_ = param_2;
  return auVar16;
}

