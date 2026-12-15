// 功能：功能未能确认；可见对 std::__cxx11::string::_M_create、addError 的调用。
// rea decompile_all
// name: Json::OurReader::decodeUnicodeEscapeSequence
// address: 0x1832e0
// body: available
// range: 0x1832e0-0x18360b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::decodeUnicodeEscapeSequence(Json::OurReader::Token&, char const*&, char const*,
   unsigned int&) */

undefined1 __thiscall
Json::OurReader::decodeUnicodeEscapeSequence
          (OurReader *this,Token *param_1,char **param_2,char *param_3,uint *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  long local_28;
  long *local_20;
  long local_18;
  long local_10 [2];
  
  pbVar5 = (byte *)*param_2;
  if ((long)param_3 - (long)pbVar5 < 4) {
    local_20 = local_10;
    local_28 = 0x3c;
    local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
    local_10[0] = local_28;
    *local_20 = 0x63696e7520646142;
    local_20[1] = 0x616373652065646f;
    local_20[2] = 0x6575716573206570;
    local_20[3] = 0x73206e692065636e;
    local_20[4] = 0x66203a676e697274;
    local_20[5] = 0x696769642072756f;
    local_20[6] = 0x6365707865207374;
    *(undefined4 *)(local_20 + 7) = 0x2e646574;
    local_18 = local_28;
    *(char *)((long)local_20 + local_28) = '\0';
                    /* try { // try from 00183530 to 00183533 has its CatchHandler @ 0018360c */
    uVar2 = addError(this,(string *)&local_20,param_1,*param_2);
    goto LAB_00183534;
  }
  *param_2 = (char *)(pbVar5 + 1);
  bVar1 = *pbVar5;
  uVar4 = bVar1 - 0x30;
  if ((uVar4 & 0xff) < 10) {
    *param_2 = (char *)(pbVar5 + 2);
    bVar1 = pbVar5[1];
joined_r0x00183588:
    uVar7 = (uint)bVar1;
    uVar6 = uVar7 - 0x30;
    if ((uVar6 & 0xff) < 10) {
LAB_0018334c:
      *param_2 = (char *)(pbVar5 + 3);
      iVar3 = (uVar6 + uVar4 * 0x10) * 0x10;
      uVar6 = (uint)pbVar5[2];
      uVar4 = pbVar5[2] - 0x30;
      if ((uVar4 & 0xff) < 10) goto LAB_0018346c;
LAB_0018336c:
      if ((uVar6 - 0x61 & 0xff) < 6) {
        iVar3 = (uVar6 - 0x57) + iVar3;
        goto LAB_00183470;
      }
      if (5 < (uVar6 - 0x41 & 0xff)) goto LAB_001835cc;
      *param_2 = (char *)(pbVar5 + 4);
      iVar3 = ((uVar6 - 0x37) + iVar3) * 0x10;
      bVar1 = pbVar5[3];
    }
    else {
      if ((uVar7 - 0x61 & 0xff) < 6) {
        uVar6 = uVar7 - 0x57;
        goto LAB_0018334c;
      }
      if (5 < (uVar7 - 0x41 & 0xff)) goto LAB_001835cc;
      *param_2 = (char *)(pbVar5 + 3);
      iVar3 = ((uVar7 - 0x37) + uVar4 * 0x10) * 0x10;
      uVar6 = (uint)pbVar5[2];
      uVar4 = uVar6 - 0x30;
      if (9 < (uVar4 & 0xff)) goto LAB_0018336c;
LAB_0018346c:
      iVar3 = uVar4 + iVar3;
LAB_00183470:
      *param_2 = (char *)(pbVar5 + 4);
      iVar3 = iVar3 << 4;
      bVar1 = pbVar5[3];
    }
    uVar4 = (uint)bVar1;
    if ((uVar4 - 0x30 & 0xff) < 10) {
      uVar4 = (uVar4 - 0x30) + iVar3;
LAB_00183494:
      *param_4 = uVar4;
      return 1;
    }
    if ((uVar4 - 0x61 & 0xff) < 6) {
      uVar4 = (uVar4 - 0x57) + iVar3;
      goto LAB_00183494;
    }
    if ((uVar4 - 0x41 & 0xff) < 6) {
      uVar4 = (uVar4 - 0x37) + iVar3;
      goto LAB_00183494;
    }
  }
  else {
    uVar4 = (uint)bVar1;
    if ((bVar1 - 0x61 & 0xff) < 6) {
      uVar4 = uVar4 - 0x57;
      *param_2 = (char *)(pbVar5 + 2);
      bVar1 = pbVar5[1];
      goto joined_r0x00183588;
    }
    if ((uVar4 - 0x41 & 0xff) < 6) {
      uVar4 = uVar4 - 0x37;
      *param_2 = (char *)(pbVar5 + 2);
      bVar1 = pbVar5[1];
      goto joined_r0x00183588;
    }
  }
LAB_001835cc:
  local_20 = local_10;
  FUN_0017b828((string *)&local_20,
               "Bad unicode escape sequence in string: hexadecimal digit expected.","");
                    /* try { // try from 00183604 to 00183607 has its CatchHandler @ 00183630 */
  uVar2 = addError(this,(string *)&local_20,param_1,*param_2);
LAB_00183534:
  if (local_20 == local_10) {
    return uVar2;
  }
  operator_delete(local_20);
  return uVar2;
}

