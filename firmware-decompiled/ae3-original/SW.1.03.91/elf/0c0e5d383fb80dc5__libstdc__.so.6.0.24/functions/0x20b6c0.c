// 功能：功能未能确认；可见对 memchr、std::string::push_back 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<unsigned_long_long>
// address: 0x20b6c0
// body: available
// range: 0x20b6c0-0x20bedf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int<unsigned long
   long>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned long long&) const */

undefined1  [16]
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int<unsigned_long_long>
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          long param_6,uint *param_7,ulong *param_8)

{
  bool bVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  bool bVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  undefined8 uVar14;
  void *pvVar15;
  char cVar16;
  byte bVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  int iVar21;
  byte bVar22;
  ulong uVar23;
  byte bVar24;
  ulong local_58;
  long **local_50;
  ulong local_48;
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
  lVar13 = FUN_00204cf0(auStack_18,param_6 + 0xd0);
  uVar12 = *(uint *)(param_6 + 0x18) & 0x4a;
  if (uVar12 == 0x40) {
    iVar9 = 8;
LAB_0020b720:
    bVar5 = FUN_001deb08(&local_30,&local_40);
    if (bVar5 == 0) {
LAB_0020b740:
      local_50 = &local_40;
      uVar8 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar8 = uVar8 & 0xff;
      bVar3 = *(byte *)(lVar13 + 0x6e) == uVar8;
      if (bVar3) {
        cVar16 = *(char *)(lVar13 + 0x20);
joined_r0x0020bdd0:
        if (((cVar16 == '\0') || (*(byte *)(lVar13 + 0x49) != uVar8)) &&
           (*(byte *)(lVar13 + 0x48) != uVar8)) {
          uVar14 = istreambuf_iterator<char,std::char_traits<char>>::operator++
                             ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
          bVar5 = FUN_001deb08(uVar14,local_50);
          if (bVar5 == 0) {
            uVar8 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
            cVar16 = *(char *)(lVar13 + 0x20);
            uVar8 = uVar8 & 0xff;
            iVar21 = 0;
            bVar1 = false;
            goto LAB_0020b918;
          }
          cVar16 = *(char *)(lVar13 + 0x20);
          iVar21 = 0;
          bVar1 = false;
          goto LAB_0020b7a8;
        }
      }
      else {
        cVar16 = *(char *)(lVar13 + 0x20);
        if (*(byte *)(lVar13 + 0x6f) == uVar8) goto joined_r0x0020bdd0;
      }
      iVar21 = 0;
      bVar1 = false;
LAB_0020b918:
      do {
        if (((cVar16 != '\0') && (*(byte *)(lVar13 + 0x49) == uVar8)) ||
           (*(byte *)(lVar13 + 0x48) == uVar8)) {
LAB_0020bd2c:
          bVar5 = 0;
          goto LAB_0020b7a8;
        }
        if (*(byte *)(lVar13 + 0x72) == uVar8) {
          bVar1 = (bool)(iVar9 == 10 | bVar1 ^ 1U);
          if (!bVar1) goto LAB_0020b944;
          bVar4 = iVar9 == 8;
          if (uVar12 == 0 || bVar4) {
            iVar21 = 0;
            iVar9 = 8;
            bVar1 = uVar12 == 0 || bVar4;
          }
          else {
            iVar21 = iVar21 + 1;
          }
        }
        else {
          if (!bVar1) goto LAB_0020bd2c;
LAB_0020b944:
          if ((*(byte *)(lVar13 + 0x70) != uVar8) && (*(byte *)(lVar13 + 0x71) != uVar8)) {
            bVar5 = 0;
            bVar1 = true;
            goto LAB_0020b7a8;
          }
          if (uVar12 != 0 && iVar9 != 0x10) {
            bVar1 = true;
            bVar5 = 0;
            goto LAB_0020b7b4;
          }
          iVar21 = 0;
          iVar9 = 0x10;
          bVar1 = false;
        }
        if (local_30 == (long *)0x0) {
LAB_0020bd04:
          if (local_40 != (long *)0x0) {
            iVar18 = 1;
            if ((int)local_38 == -1) goto LAB_0020bbfc;
            goto LAB_0020bc1c;
          }
LAB_0020b9c4:
          cVar16 = *(char *)(lVar13 + 0x20);
          bVar5 = 1;
          goto LAB_0020b7a8;
        }
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 1;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
          local_28 = 0xffffffff;
          if (local_30 == (long *)0x0) goto LAB_0020bd04;
        }
        local_28 = 0xffffffff;
        if ((byte *)local_30[2] < (byte *)local_30[3]) {
          uVar11 = (uint)*(byte *)local_30[2];
        }
        else {
          uVar11 = (**(code **)(*local_30 + 0x48))();
          if (uVar11 == 0xffffffff) {
            local_30 = (long *)0x0;
            goto LAB_0020bd04;
          }
        }
        local_28 = uVar11;
        if (local_40 != (long *)0x0) {
          if ((int)local_38 != -1) goto LAB_0020b9c4;
          iVar18 = 0;
LAB_0020bbfc:
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar11 = (uint)*(byte *)local_40[2];
LAB_0020bc0c:
            local_38 = CONCAT44(local_38._4_4_,uVar11);
            iVar10 = 0;
          }
          else {
            uVar11 = (**(code **)(*local_40 + 0x48))();
            if (uVar11 != 0xffffffff) goto LAB_0020bc0c;
            iVar10 = 1;
            local_40 = (long *)0x0;
          }
          if (iVar10 == iVar18) goto LAB_0020b9c4;
        }
LAB_0020bc1c:
        uVar8 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
        uVar8 = uVar8 & 0xff;
        if (!bVar1) goto LAB_0020be88;
        cVar16 = *(char *)(lVar13 + 0x20);
      } while( true );
    }
    cVar16 = *(char *)(lVar13 + 0x20);
    uVar8 = 0;
    iVar21 = 0;
    bVar1 = false;
    bVar3 = false;
    goto LAB_0020b7b4;
  }
  iVar9 = 10;
  if (uVar12 != 8) goto LAB_0020b720;
  bVar5 = FUN_001deb08(&local_30,&local_40);
  if (bVar5 == 0) {
    iVar9 = 0x10;
    goto LAB_0020b740;
  }
  bVar3 = false;
  uVar8 = 0;
  iVar21 = 0;
  bVar1 = false;
  iVar9 = 0x10;
  uVar23 = 0x16;
  if (*(char *)(lVar13 + 0x20) != '\0') goto LAB_0020ba88;
LAB_0020b7cc:
  local_8 = &DAT_00293bd0;
  local_58 = (ulong)iVar9;
  bVar24 = *(byte *)(lVar13 + 0x88);
  local_48 = 0;
  if (local_58 != 0) {
    local_48 = 0xffffffffffffffff / local_58;
  }
  if (bVar24 == 0) goto LAB_0020b7ec;
LAB_0020bab4:
  if (bVar5 == 0) {
    cVar6 = *(char *)(lVar13 + 0x20);
    bVar22 = 0;
    uVar19 = 0;
    cVar16 = '\0';
    if ((cVar6 != '\0') && (*(byte *)(lVar13 + 0x49) == uVar8)) goto LAB_0020bbe0;
LAB_0020bae8:
    if ((*(byte *)(lVar13 + 0x48) != uVar8) &&
       (pvVar15 = memchr((void *)(lVar13 + 0x72),uVar8,uVar23), pvVar15 != (void *)0x0)) {
      iVar9 = (int)pvVar15 - (int)(void *)(lVar13 + 0x72);
      if (0xf < iVar9) {
        iVar9 = iVar9 + -6;
      }
      if (local_48 < uVar19) {
        bVar22 = bVar24;
      }
      else {
        iVar21 = iVar21 + 1;
        uVar20 = local_58 * uVar19;
        uVar19 = (long)iVar9 + uVar20;
        bVar22 = bVar22 | (ulong)~(long)iVar9 < uVar20;
      }
      do {
        bVar5 = bVar24;
        if (local_30 == (long *)0x0) {
LAB_0020bdb0:
          if (local_40 == (long *)0x0) goto LAB_0020b870;
          bVar17 = bVar24;
          if ((int)local_38 == -1) goto LAB_0020bba0;
        }
        else {
          if ((ulong)local_30[2] < (ulong)local_30[3]) {
            local_30[2] = local_30[2] + 1;
          }
          else {
                    /* try { // try from 0020bd9c to 0020bde3 has its CatchHandler @ 0020bee0 */
            (**(code **)(*local_30 + 0x50))();
            local_28 = 0xffffffff;
            if (local_30 == (long *)0x0) goto LAB_0020bdb0;
          }
          local_28 = 0xffffffff;
          if ((byte *)local_30[2] < (byte *)local_30[3]) {
            uVar12 = (uint)*(byte *)local_30[2];
          }
          else {
            uVar12 = (**(code **)(*local_30 + 0x48))();
            if (uVar12 == 0xffffffff) {
              local_30 = (long *)0x0;
              goto LAB_0020bdb0;
            }
          }
          local_28 = uVar12;
          if (local_40 != (long *)0x0) {
            if ((int)local_38 != -1) goto LAB_0020b870;
            bVar17 = 0;
LAB_0020bba0:
            if ((byte *)local_40[2] < (byte *)local_40[3]) {
              uVar12 = (uint)*(byte *)local_40[2];
LAB_0020bbb0:
              local_38 = CONCAT44(local_38._4_4_,uVar12);
              bVar7 = 0;
            }
            else {
                    /* try { // try from 0020be30 to 0020be53 has its CatchHandler @ 0020bee0 */
              uVar12 = (**(code **)(*local_40 + 0x48))();
              if (uVar12 != 0xffffffff) goto LAB_0020bbb0;
              local_40 = (long *)0x0;
              bVar7 = bVar24;
            }
            if (bVar7 == bVar17) goto LAB_0020b870;
          }
        }
        uVar8 = FUN_001debe0(&local_30);
        uVar8 = uVar8 & 0xff;
        cVar6 = *(char *)(lVar13 + 0x20);
        if ((cVar6 == '\0') || (*(byte *)(lVar13 + 0x49) != uVar8)) goto LAB_0020bae8;
LAB_0020bbe0:
        if (iVar21 == 0) {
          iVar21 = 0;
          cVar16 = cVar6;
          bVar5 = 0;
          goto LAB_0020b870;
        }
        std::string::push_back((string *)&local_8,(char)iVar21);
        iVar21 = 0;
      } while( true );
    }
LAB_0020bd3c:
    cVar16 = '\0';
    bVar5 = 0;
  }
  else {
    uVar19 = 0;
    bVar22 = 0;
    cVar16 = '\0';
  }
  goto LAB_0020b870;
LAB_0020be88:
  cVar16 = *(char *)(lVar13 + 0x20);
  bVar5 = 0;
LAB_0020b7a8:
  uVar23 = 0x16;
  if (iVar9 != 0x10) {
LAB_0020b7b4:
    uVar23 = (ulong)iVar9;
  }
  if (cVar16 == '\0') goto LAB_0020b7cc;
LAB_0020ba88:
  local_8 = &DAT_00293bd0;
                    /* try { // try from 0020ba90 to 0020bbef has its CatchHandler @ 0020bee0 */
  std::string::reserve((string *)&local_8,0x20);
  local_58 = (ulong)iVar9;
  bVar24 = *(byte *)(lVar13 + 0x88);
  local_48 = 0;
  if (local_58 != 0) {
    local_48 = 0xffffffffffffffff / local_58;
  }
  if (bVar24 != 0) goto LAB_0020bab4;
LAB_0020b7ec:
  local_50 = &local_40;
  if (bVar5 == 0) {
    bVar22 = 0;
    uVar19 = 0;
    do {
      if (uVar23 < 0xb) {
        if ((uVar8 < 0x30) || ((int)uVar23 + 0x30U <= uVar8)) goto LAB_0020bd3c;
        uVar12 = uVar8 - 0x30;
LAB_0020b828:
        if (uVar19 <= local_48) goto LAB_0020bca8;
LAB_0020b834:
        bVar22 = 1;
      }
      else {
        uVar12 = uVar8 - 0x30;
        if ((uVar12 & 0xff) < 10) goto LAB_0020b828;
        if ((uVar8 - 0x61 & 0xff) < 6) {
          uVar12 = uVar8 - 0x57;
          goto LAB_0020b828;
        }
        if (5 < (uVar8 - 0x41 & 0xff)) goto LAB_0020bd3c;
        uVar12 = uVar8 - 0x37;
        if (local_48 < uVar19) goto LAB_0020b834;
LAB_0020bca8:
        iVar21 = iVar21 + 1;
        uVar20 = local_58 * uVar19;
        uVar19 = (long)(int)uVar12 + uVar20;
        bVar22 = bVar22 | (ulong)~(long)(int)uVar12 < uVar20;
      }
      if (local_30 != (long *)0x0) {
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 1;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
        }
        local_28 = 0xffffffff;
      }
                    /* try { // try from 0020b864 to 0020b9df has its CatchHandler @ 0020bee0 */
      bVar5 = FUN_001deb08(&local_30,local_50);
      cVar16 = '\0';
      if (bVar5 != 0) goto LAB_0020b870;
                    /* try { // try from 0020bcd8 to 0020bcdb has its CatchHandler @ 0020bee0 */
      uVar8 = FUN_001debe0(&local_30);
      uVar8 = uVar8 & 0xff;
    } while( true );
  }
  bVar22 = 0;
  uVar19 = 0;
  cVar16 = '\0';
LAB_0020b870:
  if (*(long *)(local_8 + -0x18) == 0) {
    if (!(bool)(iVar21 == 0 & (bVar1 ^ 1U))) goto LAB_0020b890;
  }
  else {
    std::string::push_back((string *)&local_8,(char)iVar21);
    cVar6 = __verify_grouping(*(char **)(lVar13 + 0x10),*(ulong *)(lVar13 + 0x18),(string *)&local_8
                             );
    if (cVar6 == '\0') {
      *param_7 = 4;
    }
    if ((!(bool)(iVar21 == 0 & (bVar1 ^ 1U))) || (*(long *)(local_8 + -0x18) != 0)) {
LAB_0020b890:
      if (cVar16 == '\0') {
        if (bVar22 == 0) {
          uVar23 = -uVar19;
          if (!bVar3) {
            uVar23 = uVar19;
          }
          *param_8 = uVar23;
        }
        else {
          *param_8 = 0xffffffffffffffff;
          *param_7 = 4;
        }
        goto LAB_0020b8b0;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_0020b8b0:
  if (bVar5 != 0) {
    *param_7 = *param_7 | 2;
  }
  auVar2._8_4_ = local_28;
  auVar2._0_8_ = local_30;
  auVar2._12_4_ = uStack_24;
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_001ff270(local_8 + -0x18,auStack_10);
  }
  return auVar2;
}

