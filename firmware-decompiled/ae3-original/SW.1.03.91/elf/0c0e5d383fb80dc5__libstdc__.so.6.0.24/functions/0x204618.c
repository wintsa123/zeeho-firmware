// 功能：功能未能确认；可见对 std::string::reserve、std::string::assign 的调用。
// rea decompile_all
// name: std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert<false>
// address: 0x204618
// body: available
// range: 0x204618-0x204a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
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
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  byte *pbVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  char *local_40;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined4 local_18 [2];
  undefined1 *local_10;
  undefined1 *local_8;
  
  uVar13 = (ulong)((uint)param_3 & 0xff);
  pcVar6 = use_facet<std::ctype<char>>((locale *)(param_4 + 0xd0));
  lVar7 = FUN_00204528(auStack_28,(locale *)(param_4 + 0xd0));
  pbVar12 = (byte *)*param_6;
  if (*pbVar12 == *(byte *)(lVar7 + 100)) {
    local_18[0] = *(undefined4 *)(lVar7 + 0x60);
    lVar10 = *(long *)(pbVar12 + -0x18);
    local_40 = *(char **)(lVar7 + 0x48);
    uVar9 = *(ulong *)(lVar7 + 0x50);
    if (lVar10 == 0) goto LAB_002048ac;
    pbVar12 = pbVar12 + 1;
  }
  else {
    lVar10 = *(long *)(pbVar12 + -0x18);
    local_18[0] = *(undefined4 *)(lVar7 + 0x5c);
    local_40 = *(char **)(lVar7 + 0x38);
    uVar9 = *(ulong *)(lVar7 + 0x40);
  }
  pbVar1 = pbVar12 + lVar10;
  if ((pbVar1 <= pbVar12) ||
     ((*(ushort *)(*(long *)(pcVar6 + 0x30) + (ulong)*pbVar12 * 2) >> 0xb & 1) == 0))
  goto LAB_002048ac;
  pbVar8 = pbVar12;
  do {
    pbVar8 = pbVar8 + 1;
    if (pbVar1 == pbVar8) {
      uVar11 = (long)pbVar1 - (long)pbVar12;
      goto LAB_002046d8;
    }
  } while ((*(ushort *)(*(long *)(pcVar6 + 0x30) + (ulong)*pbVar8 * 2) >> 0xb & 1) != 0);
  uVar11 = (long)pbVar8 - (long)pbVar12;
LAB_002046d8:
  if (uVar11 == 0) goto LAB_002048ac;
  local_10 = &DAT_00293bd0;
                    /* try { // try from 002046f8 to 0020477b has its CatchHandler @ 00204ad4 */
  std::string::reserve((string *)&local_10,uVar11 << 1);
  iVar5 = *(int *)(lVar7 + 0x58);
  uVar14 = uVar11 - (long)iVar5;
  if (0 < (long)uVar14) {
    if (iVar5 < 0) {
      uVar14 = uVar11;
    }
    if (*(long *)(lVar7 + 0x18) == 0) {
                    /* try { // try from 00204a2c to 00204a2f has its CatchHandler @ 00204ad4 */
      std::string::assign((string *)&local_10,(char *)pbVar12,uVar14);
      iVar5 = *(int *)(lVar7 + 0x58);
    }
    else {
      std::string::_M_replace_aux
                ((string *)&local_10,0,*(ulong *)(local_10 + -0x18),uVar14 << 1,'\0');
      std::string::_M_leak((string *)&local_10);
      lVar10 = FUN_002038e8(local_10,*(undefined1 *)(lVar7 + 0x22),*(undefined8 *)(lVar7 + 0x10),
                            *(undefined8 *)(lVar7 + 0x18),pbVar12,pbVar12 + uVar14);
      std::string::_M_leak((string *)&local_10);
      std::string::erase((string *)&local_10,lVar10 - (long)local_10,0xffffffffffffffff);
      iVar5 = *(int *)(lVar7 + 0x58);
    }
  }
  if (iVar5 < 1) {
LAB_00204788:
    uVar2 = *(uint *)(param_4 + 0x18);
    lVar10 = *(long *)(local_10 + -0x18);
  }
  else {
                    /* try { // try from 002049d4 to 002049eb has its CatchHandler @ 00204ad4 */
    std::string::push_back((string *)&local_10,*(char *)(lVar7 + 0x21));
    if ((long)uVar14 < 0) {
                    /* try { // try from 00204a58 to 00204a6b has its CatchHandler @ 00204ad4 */
      std::string::append((string *)&local_10,-uVar14,*(char *)(lVar7 + 0x65));
      std::string::append((string *)&local_10,(char *)pbVar12,uVar11);
      goto LAB_00204788;
    }
    std::string::append((string *)&local_10,(char *)(pbVar12 + uVar14),(long)*(int *)(lVar7 + 0x58))
    ;
    uVar2 = *(uint *)(param_4 + 0x18);
    lVar10 = *(long *)(local_10 + -0x18);
  }
  uVar11 = uVar9 + lVar10;
  if ((uVar2 >> 9 & 1) != 0) {
    uVar11 = uVar11 + *(long *)(lVar7 + 0x30);
  }
  local_8 = &DAT_00293bd0;
                    /* try { // try from 002047c4 to 002049b3 has its CatchHandler @ 00204a88 */
  std::string::reserve((string *)&local_8,uVar11 << 1);
  uVar14 = *(ulong *)(param_4 + 0x10);
  lVar10 = 0;
  bVar4 = (uVar2 & 0xb0) == 0x10 && uVar11 < uVar14;
  do {
    bVar3 = *(byte *)((long)local_18 + lVar10);
    if (bVar3 == 2) {
      if ((*(uint *)(param_4 + 0x18) >> 9 & 1) != 0) {
        std::string::append((string *)&local_8,*(char **)(lVar7 + 0x28),*(ulong *)(lVar7 + 0x30));
      }
    }
    else if (bVar3 < 3) {
      if (bVar3 == 0) {
        if (bVar4) {
LAB_00204820:
          std::string::append((string *)&local_8,uVar14 - uVar11,param_5);
        }
      }
      else if (bVar3 == 1) {
        if (bVar4) goto LAB_00204820;
                    /* try { // try from 00204a18 to 00204a1b has its CatchHandler @ 00204a88 */
        std::string::push_back((string *)&local_8,param_5);
      }
    }
    else if (bVar3 == 3) {
      if (uVar9 != 0) {
        std::string::push_back((string *)&local_8,*local_40);
      }
    }
    else if (bVar3 == 4) {
      std::string::append((string *)&local_8,(string *)&local_10);
    }
    lVar10 = lVar10 + 1;
  } while (lVar10 != 4);
  if (uVar9 < 2) {
    uVar9 = *(ulong *)(local_8 + -0x18);
  }
  else {
    std::string::append((string *)&local_8,local_40 + 1,uVar9 - 1);
    uVar9 = *(ulong *)(local_8 + -0x18);
  }
  if (uVar9 < uVar14) {
    if ((uVar2 & 0xb0) == 0x20) {
                    /* try { // try from 00204a44 to 00204a47 has its CatchHandler @ 00204a88 */
      std::string::append((string *)&local_8,uVar14 - uVar9,param_5);
    }
    else {
      std::string::_M_replace_aux((string *)&local_8,0,0,uVar14 - uVar9,param_5);
    }
    uVar9 = uVar14;
  }
  if ((param_3 & 0xff) == 0) {
    lVar7 = (**(code **)(*param_2 + 0x60))(param_2,local_8,(long)(int)uVar9);
    uVar13 = (ulong)((int)uVar9 != lVar7);
  }
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_001ff270(local_8 + -0x18,auStack_20);
  }
  if ((undefined8 *)(local_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_001ff270(local_10 + -0x18,auStack_20);
  }
LAB_002048ac:
  *(undefined8 *)(param_4 + 0x10) = 0;
  auVar15._8_8_ = param_3 & 0xffffffffffffff00 | uVar13;
  auVar15._0_8_ = param_2;
  return auVar15;
}

