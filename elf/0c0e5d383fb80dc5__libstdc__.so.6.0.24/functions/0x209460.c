// 功能：功能未能确认；可见对 memchr、std::string::push_back 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<unsigned_short>
// address: 0x209460
// body: available
// range: 0x209460-0x209c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int<unsigned
   short>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned short&) const */

undefined1  [16]
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int<unsigned_short>
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          long param_6,uint *param_7,short *param_8)

{
  short sVar1;
  byte bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  bool bVar6;
  byte bVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  undefined8 uVar15;
  void *pvVar16;
  char cVar17;
  byte bVar18;
  short sVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  byte bVar23;
  ulong __n;
  long **local_50;
  uint local_44;
  long *local_40;
  undefined8 local_38;
  long *local_30;
  uint local_28;
  undefined4 uStack_24;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 *local_8;
  
  local_28 = (uint)param_3;
  uStack_24 = (undefined4)((ulong)param_3 >> 0x20);
  local_40 = param_4;
  local_38 = param_5;
  local_30 = param_2;
  lVar14 = FUN_00204cf0(auStack_18,param_6 + 0xd0);
  uVar20 = *(uint *)(param_6 + 0x18) & 0x4a;
  if (uVar20 == 0x40) {
    uVar21 = 8;
LAB_002094c0:
    bVar7 = FUN_001deb08(&local_30,&local_40);
    if (bVar7 == 0) {
LAB_002094e0:
      local_50 = &local_40;
      uVar10 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar10 = uVar10 & 0xff;
      bVar5 = *(byte *)(lVar14 + 0x6e) == uVar10;
      if (bVar5) {
        cVar17 = *(char *)(lVar14 + 0x20);
joined_r0x00209b6c:
        if (((cVar17 == '\0') || (*(byte *)(lVar14 + 0x49) != uVar10)) &&
           (*(byte *)(lVar14 + 0x48) != uVar10)) {
          uVar15 = istreambuf_iterator<char,std::char_traits<char>>::operator++
                             ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
          bVar7 = FUN_001deb08(uVar15,local_50);
          if (bVar7 == 0) {
            uVar10 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
            cVar17 = *(char *)(lVar14 + 0x20);
            uVar10 = uVar10 & 0xff;
            iVar22 = 0;
            bVar3 = false;
            goto LAB_00209668;
          }
          cVar17 = *(char *)(lVar14 + 0x20);
          iVar22 = 0;
          bVar3 = false;
          goto LAB_00209548;
        }
      }
      else {
        cVar17 = *(char *)(lVar14 + 0x20);
        if (*(byte *)(lVar14 + 0x6f) == uVar10) goto joined_r0x00209b6c;
      }
      iVar22 = 0;
      bVar3 = false;
LAB_00209668:
      do {
        if (((cVar17 != '\0') && (*(byte *)(lVar14 + 0x49) == uVar10)) ||
           (*(byte *)(lVar14 + 0x48) == uVar10)) {
LAB_00209ac8:
          bVar7 = 0;
          goto LAB_00209548;
        }
        if (*(byte *)(lVar14 + 0x72) == uVar10) {
          bVar3 = (bool)(uVar21 == 10 | bVar3 ^ 1U);
          if (!bVar3) goto LAB_00209694;
          bVar6 = uVar21 == 8;
          if (uVar20 == 0 || bVar6) {
            iVar22 = 0;
            uVar21 = 8;
            bVar3 = uVar20 == 0 || bVar6;
          }
          else {
            iVar22 = iVar22 + 1;
          }
        }
        else {
          if (!bVar3) goto LAB_00209ac8;
LAB_00209694:
          if ((*(byte *)(lVar14 + 0x70) != uVar10) && (*(byte *)(lVar14 + 0x71) != uVar10)) {
            bVar7 = 0;
            bVar3 = true;
            goto LAB_00209548;
          }
          if (uVar20 != 0 && uVar21 != 0x10) {
            bVar3 = true;
            bVar7 = 0;
            goto LAB_00209554;
          }
          iVar22 = 0;
          uVar21 = 0x10;
          bVar3 = false;
        }
        if (local_30 == (long *)0x0) {
LAB_00209aa0:
          if (local_40 != (long *)0x0) {
            iVar11 = 1;
            if ((int)local_38 == -1) goto LAB_00209994;
            goto LAB_002099b4;
          }
LAB_00209714:
          cVar17 = *(char *)(lVar14 + 0x20);
          bVar7 = 1;
          goto LAB_00209548;
        }
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 1;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
          local_28 = 0xffffffff;
          if (local_30 == (long *)0x0) goto LAB_00209aa0;
        }
        local_28 = 0xffffffff;
        if ((byte *)local_30[2] < (byte *)local_30[3]) {
          uVar13 = (uint)*(byte *)local_30[2];
        }
        else {
          uVar13 = (**(code **)(*local_30 + 0x48))();
          if (uVar13 == 0xffffffff) {
            local_30 = (long *)0x0;
            goto LAB_00209aa0;
          }
        }
        local_28 = uVar13;
        if (local_40 != (long *)0x0) {
          if ((int)local_38 != -1) goto LAB_00209714;
          iVar11 = 0;
LAB_00209994:
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar13 = (uint)*(byte *)local_40[2];
LAB_002099a4:
            local_38 = CONCAT44(local_38._4_4_,uVar13);
            iVar12 = 0;
          }
          else {
            uVar13 = (**(code **)(*local_40 + 0x48))();
            if (uVar13 != 0xffffffff) goto LAB_002099a4;
            iVar12 = 1;
            local_40 = (long *)0x0;
          }
          if (iVar12 == iVar11) goto LAB_00209714;
        }
LAB_002099b4:
        uVar10 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
        uVar10 = uVar10 & 0xff;
        if (!bVar3) goto LAB_00209c2c;
        cVar17 = *(char *)(lVar14 + 0x20);
      } while( true );
    }
    cVar17 = *(char *)(lVar14 + 0x20);
    uVar10 = 0;
    iVar22 = 0;
    bVar3 = false;
    bVar5 = false;
    goto LAB_00209554;
  }
  uVar21 = 10;
  if (uVar20 != 8) goto LAB_002094c0;
  bVar7 = FUN_001deb08(&local_30,&local_40);
  if (bVar7 == 0) {
    uVar21 = 0x10;
    goto LAB_002094e0;
  }
  bVar5 = false;
  uVar10 = 0;
  iVar22 = 0;
  bVar3 = false;
  uVar21 = 0x10;
  __n = 0x16;
  if (*(char *)(lVar14 + 0x20) != '\0') goto LAB_00209828;
LAB_0020956c:
  local_8 = &DAT_00293bd0;
  bVar2 = *(byte *)(lVar14 + 0x88);
  local_44 = 0;
  if (uVar21 != 0) {
    local_44 = 0xffff / uVar21;
  }
  if (bVar2 == 0) goto LAB_00209580;
LAB_00209848:
  if (bVar7 == 0) {
    cVar8 = *(char *)(lVar14 + 0x20);
    bVar23 = 0;
    uVar20 = 0;
    cVar17 = '\0';
    if ((cVar8 != '\0') && (*(byte *)(lVar14 + 0x49) == uVar10)) goto LAB_00209978;
LAB_0020987c:
    sVar19 = (short)uVar20;
    if ((*(byte *)(lVar14 + 0x48) != uVar10) &&
       (pvVar16 = memchr((void *)(lVar14 + 0x72),uVar10,__n), pvVar16 != (void *)0x0)) {
      iVar11 = (int)pvVar16 - (int)(void *)(lVar14 + 0x72);
      if (0xf < iVar11) {
        iVar11 = iVar11 + -6;
      }
      if (local_44 < uVar20) {
        bVar23 = bVar2;
      }
      else {
        iVar22 = iVar22 + 1;
        uVar10 = uVar20 * uVar21 & 0xffff;
        uVar20 = uVar10 + iVar11 & 0xffff;
        bVar23 = bVar23 | 0xffff - iVar11 < (int)uVar10;
      }
      do {
        sVar19 = (short)uVar20;
        bVar7 = bVar2;
        if (local_30 == (long *)0x0) {
LAB_00209b4c:
          if (local_40 == (long *)0x0) goto LAB_00209608;
          bVar18 = bVar2;
          if ((int)local_38 == -1) goto LAB_00209938;
        }
        else {
          if ((ulong)local_30[2] < (ulong)local_30[3]) {
            local_30[2] = local_30[2] + 1;
          }
          else {
                    /* try { // try from 00209b38 to 00209b7f has its CatchHandler @ 00209c84 */
            (**(code **)(*local_30 + 0x50))();
            local_28 = 0xffffffff;
            if (local_30 == (long *)0x0) goto LAB_00209b4c;
          }
          local_28 = 0xffffffff;
          if ((byte *)local_30[2] < (byte *)local_30[3]) {
            uVar10 = (uint)*(byte *)local_30[2];
          }
          else {
            uVar10 = (**(code **)(*local_30 + 0x48))();
            if (uVar10 == 0xffffffff) {
              local_30 = (long *)0x0;
              goto LAB_00209b4c;
            }
          }
          local_28 = uVar10;
          if (local_40 != (long *)0x0) {
            if ((int)local_38 != -1) goto LAB_00209608;
            bVar18 = 0;
LAB_00209938:
            if ((byte *)local_40[2] < (byte *)local_40[3]) {
              uVar10 = (uint)*(byte *)local_40[2];
LAB_00209948:
              local_38 = CONCAT44(local_38._4_4_,uVar10);
              bVar9 = 0;
            }
            else {
                    /* try { // try from 00209bd4 to 00209bf7 has its CatchHandler @ 00209c84 */
              uVar10 = (**(code **)(*local_40 + 0x48))();
              if (uVar10 != 0xffffffff) goto LAB_00209948;
              local_40 = (long *)0x0;
              bVar9 = bVar2;
            }
            if (bVar9 == bVar18) goto LAB_00209608;
          }
        }
        uVar10 = FUN_001debe0(&local_30);
        uVar10 = uVar10 & 0xff;
        cVar8 = *(char *)(lVar14 + 0x20);
        if ((cVar8 == '\0') || (*(byte *)(lVar14 + 0x49) != uVar10)) goto LAB_0020987c;
LAB_00209978:
        sVar19 = (short)uVar20;
        if (iVar22 == 0) {
          iVar22 = 0;
          cVar17 = cVar8;
          bVar7 = 0;
          goto LAB_00209608;
        }
        std::string::push_back((string *)&local_8,(char)iVar22);
        iVar22 = 0;
      } while( true );
    }
LAB_00209ad8:
    cVar17 = '\0';
    bVar7 = 0;
  }
  else {
    sVar19 = 0;
    bVar23 = 0;
    cVar17 = '\0';
  }
  goto LAB_00209608;
LAB_00209c2c:
  cVar17 = *(char *)(lVar14 + 0x20);
  bVar7 = 0;
LAB_00209548:
  __n = 0x16;
  if (uVar21 != 0x10) {
LAB_00209554:
    __n = (ulong)(int)uVar21;
  }
  if (cVar17 == '\0') goto LAB_0020956c;
LAB_00209828:
  local_8 = &DAT_00293bd0;
                    /* try { // try from 00209830 to 00209987 has its CatchHandler @ 00209c84 */
  std::string::reserve((string *)&local_8,0x20);
  bVar2 = *(byte *)(lVar14 + 0x88);
  local_44 = 0;
  if (uVar21 != 0) {
    local_44 = 0xffff / uVar21;
  }
  if (bVar2 != 0) goto LAB_00209848;
LAB_00209580:
  local_50 = &local_40;
  if (bVar7 == 0) {
    bVar23 = 0;
    uVar20 = 0;
    do {
      sVar19 = (short)uVar20;
      if (__n < 0xb) {
        if ((uVar10 < 0x30) || ((int)__n + 0x30U <= uVar10)) goto LAB_00209ad8;
        uVar13 = uVar10 - 0x30;
LAB_002095bc:
        if (uVar20 <= local_44) goto LAB_00209a40;
LAB_002095c8:
        bVar23 = 1;
      }
      else {
        uVar13 = uVar10 - 0x30;
        if ((uVar13 & 0xff) < 10) goto LAB_002095bc;
        if ((uVar10 - 0x61 & 0xff) < 6) {
          uVar13 = uVar10 - 0x57;
          goto LAB_002095bc;
        }
        if (5 < (uVar10 - 0x41 & 0xff)) goto LAB_00209ad8;
        uVar13 = uVar10 - 0x37;
        if (local_44 < uVar20) goto LAB_002095c8;
LAB_00209a40:
        iVar22 = iVar22 + 1;
        uVar10 = uVar20 * uVar21 & 0xffff;
        uVar20 = uVar10 + uVar13 & 0xffff;
        bVar23 = bVar23 | (int)(0xffff - uVar13) < (int)uVar10;
      }
      sVar19 = (short)uVar20;
      if (local_30 != (long *)0x0) {
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 1;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
        }
        local_28 = 0xffffffff;
      }
                    /* try { // try from 002095f8 to 0020972f has its CatchHandler @ 00209c84 */
      bVar7 = FUN_001deb08(&local_30,local_50);
      cVar17 = '\0';
      if (bVar7 != 0) goto LAB_00209608;
                    /* try { // try from 00209a74 to 00209a77 has its CatchHandler @ 00209c84 */
      uVar10 = FUN_001debe0(&local_30);
      uVar10 = uVar10 & 0xff;
    } while( true );
  }
  bVar23 = 0;
  sVar19 = 0;
  cVar17 = '\0';
LAB_00209608:
  if (*(long *)(local_8 + -0x18) == 0) {
    if (!(bool)(iVar22 == 0 & (bVar3 ^ 1U))) goto LAB_00209628;
  }
  else {
    std::string::push_back((string *)&local_8,(char)iVar22);
    cVar8 = __verify_grouping(*(char **)(lVar14 + 0x10),*(ulong *)(lVar14 + 0x18),(string *)&local_8
                             );
    if (cVar8 == '\0') {
      *param_7 = 4;
    }
    if ((!(bool)(iVar22 == 0 & (bVar3 ^ 1U))) || (*(long *)(local_8 + -0x18) != 0)) {
LAB_00209628:
      if (cVar17 == '\0') {
        if (bVar23 == 0) {
          sVar1 = -sVar19;
          if (!bVar5) {
            sVar1 = sVar19;
          }
          *param_8 = sVar1;
        }
        else {
          *param_8 = -1;
          *param_7 = 4;
        }
        goto LAB_00209784;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_00209784:
  if (bVar7 != 0) {
    *param_7 = *param_7 | 2;
  }
  auVar4._8_4_ = local_28;
  auVar4._0_8_ = local_30;
  auVar4._12_4_ = uStack_24;
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_001ff270(local_8 + -0x18,auStack_10);
  }
  return auVar4;
}

