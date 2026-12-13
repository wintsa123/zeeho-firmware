// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<unsigned_long>
// address: 0x3ab230
// body: available
// range: 0x3ab230-0x3aba4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int<unsigned
   long>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned long&) const */

undefined1  [16]
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int<unsigned_long>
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
  istreambuf_iterator<char,std::char_traits<char>> *this;
  void *pvVar14;
  char cVar15;
  byte bVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  int iVar20;
  byte bVar21;
  ulong uVar22;
  byte bVar23;
  ulong local_58;
  long **local_50;
  ulong local_48;
  long *local_40;
  undefined8 local_38;
  long *local_30;
  uint local_28;
  undefined4 uStack_24;
  __use_cache<std::__numpunct_cache<char>> a_Stack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 *local_8;
  
  local_28 = (uint)param_3;
  uStack_24 = (undefined4)((ulong)param_3 >> 0x20);
  local_40 = param_4;
  local_38 = param_5;
  local_30 = param_2;
  lVar13 = __use_cache<std::__numpunct_cache<char>>::operator()
                     (a_Stack_18,(locale *)(param_6 + 0xd0));
  uVar12 = *(uint *)(param_6 + 0x18) & 0x4a;
  if (uVar12 == 0x40) {
    iVar9 = 8;
LAB_003ab290:
    bVar5 = istreambuf_iterator<char,std::char_traits<char>>::equal
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                       (istreambuf_iterator *)&local_40);
    if (bVar5 == 0) {
LAB_003ab2b0:
      local_50 = &local_40;
      uVar8 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar8 = uVar8 & 0xff;
      bVar3 = *(byte *)(lVar13 + 0x6e) == uVar8;
      if (bVar3) {
        cVar15 = *(char *)(lVar13 + 0x20);
joined_r0x003ab940:
        if (((cVar15 == '\0') || (*(byte *)(lVar13 + 0x49) != uVar8)) &&
           (*(byte *)(lVar13 + 0x48) != uVar8)) {
          this = (istreambuf_iterator<char,std::char_traits<char>> *)
                 istreambuf_iterator<char,std::char_traits<char>>::operator++
                           ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
          bVar5 = istreambuf_iterator<char,std::char_traits<char>>::equal
                            (this,(istreambuf_iterator *)local_50);
          if (bVar5 == 0) {
            uVar8 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
            cVar15 = *(char *)(lVar13 + 0x20);
            uVar8 = uVar8 & 0xff;
            iVar20 = 0;
            bVar1 = false;
            goto LAB_003ab488;
          }
          cVar15 = *(char *)(lVar13 + 0x20);
          iVar20 = 0;
          bVar1 = false;
          goto LAB_003ab318;
        }
      }
      else {
        cVar15 = *(char *)(lVar13 + 0x20);
        if (*(byte *)(lVar13 + 0x6f) == uVar8) goto joined_r0x003ab940;
      }
      iVar20 = 0;
      bVar1 = false;
LAB_003ab488:
      do {
        if (((cVar15 != '\0') && (*(byte *)(lVar13 + 0x49) == uVar8)) ||
           (*(byte *)(lVar13 + 0x48) == uVar8)) {
LAB_003ab89c:
          bVar5 = 0;
          goto LAB_003ab318;
        }
        if (*(byte *)(lVar13 + 0x72) == uVar8) {
          bVar1 = (bool)(iVar9 == 10 | bVar1 ^ 1U);
          if (!bVar1) goto LAB_003ab4b4;
          bVar4 = iVar9 == 8;
          if (uVar12 == 0 || bVar4) {
            iVar20 = 0;
            iVar9 = 8;
            bVar1 = uVar12 == 0 || bVar4;
          }
          else {
            iVar20 = iVar20 + 1;
          }
        }
        else {
          if (!bVar1) goto LAB_003ab89c;
LAB_003ab4b4:
          if ((*(byte *)(lVar13 + 0x70) != uVar8) && (*(byte *)(lVar13 + 0x71) != uVar8)) {
            bVar5 = 0;
            bVar1 = true;
            goto LAB_003ab318;
          }
          if (uVar12 != 0 && iVar9 != 0x10) {
            bVar1 = true;
            bVar5 = 0;
            goto LAB_003ab324;
          }
          iVar20 = 0;
          iVar9 = 0x10;
          bVar1 = false;
        }
        if (local_30 == (long *)0x0) {
LAB_003ab874:
          if (local_40 != (long *)0x0) {
            iVar17 = 1;
            if ((int)local_38 == -1) goto LAB_003ab76c;
            goto LAB_003ab78c;
          }
LAB_003ab534:
          cVar15 = *(char *)(lVar13 + 0x20);
          bVar5 = 1;
          goto LAB_003ab318;
        }
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 1;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
          local_28 = 0xffffffff;
          if (local_30 == (long *)0x0) goto LAB_003ab874;
        }
        local_28 = 0xffffffff;
        if ((byte *)local_30[2] < (byte *)local_30[3]) {
          uVar11 = (uint)*(byte *)local_30[2];
        }
        else {
          uVar11 = (**(code **)(*local_30 + 0x48))();
          if (uVar11 == 0xffffffff) {
            local_30 = (long *)0x0;
            goto LAB_003ab874;
          }
        }
        local_28 = uVar11;
        if (local_40 != (long *)0x0) {
          if ((int)local_38 != -1) goto LAB_003ab534;
          iVar17 = 0;
LAB_003ab76c:
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar11 = (uint)*(byte *)local_40[2];
LAB_003ab77c:
            local_38 = CONCAT44(local_38._4_4_,uVar11);
            iVar10 = 0;
          }
          else {
            uVar11 = (**(code **)(*local_40 + 0x48))();
            if (uVar11 != 0xffffffff) goto LAB_003ab77c;
            iVar10 = 1;
            local_40 = (long *)0x0;
          }
          if (iVar10 == iVar17) goto LAB_003ab534;
        }
LAB_003ab78c:
        uVar8 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
        uVar8 = uVar8 & 0xff;
        if (!bVar1) goto LAB_003ab9f8;
        cVar15 = *(char *)(lVar13 + 0x20);
      } while( true );
    }
    cVar15 = *(char *)(lVar13 + 0x20);
    uVar8 = 0;
    iVar20 = 0;
    bVar1 = false;
    bVar3 = false;
    goto LAB_003ab324;
  }
  iVar9 = 10;
  if (uVar12 != 8) goto LAB_003ab290;
  bVar5 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                     (istreambuf_iterator *)&local_40);
  if (bVar5 == 0) {
    iVar9 = 0x10;
    goto LAB_003ab2b0;
  }
  bVar3 = false;
  uVar8 = 0;
  iVar20 = 0;
  bVar1 = false;
  iVar9 = 0x10;
  uVar22 = 0x16;
  if (*(char *)(lVar13 + 0x20) != '\0') goto LAB_003ab5f8;
LAB_003ab33c:
  local_8 = &DAT_00555b90;
  local_58 = (ulong)iVar9;
  bVar23 = *(byte *)(lVar13 + 0x88);
  local_48 = 0;
  if (local_58 != 0) {
    local_48 = 0xffffffffffffffff / local_58;
  }
  if (bVar23 == 0) goto LAB_003ab35c;
LAB_003ab624:
  if (bVar5 == 0) {
    cVar6 = *(char *)(lVar13 + 0x20);
    bVar21 = 0;
    uVar18 = 0;
    cVar15 = '\0';
    if ((cVar6 != '\0') && (*(byte *)(lVar13 + 0x49) == uVar8)) goto LAB_003ab750;
LAB_003ab658:
    if ((*(byte *)(lVar13 + 0x48) != uVar8) &&
       (pvVar14 = memchr((void *)(lVar13 + 0x72),uVar8,uVar22), pvVar14 != (void *)0x0)) {
      iVar9 = (int)pvVar14 - (int)(void *)(lVar13 + 0x72);
      if (0xf < iVar9) {
        iVar9 = iVar9 + -6;
      }
      if (local_48 < uVar18) {
        bVar21 = bVar23;
      }
      else {
        iVar20 = iVar20 + 1;
        uVar19 = local_58 * uVar18;
        uVar18 = (long)iVar9 + uVar19;
        bVar21 = bVar21 | (ulong)~(long)iVar9 < uVar19;
      }
      do {
        bVar5 = bVar23;
        if (local_30 == (long *)0x0) {
LAB_003ab920:
          if (local_40 == (long *)0x0) goto LAB_003ab3e0;
          bVar16 = bVar23;
          if ((int)local_38 == -1) goto LAB_003ab710;
        }
        else {
          if ((ulong)local_30[2] < (ulong)local_30[3]) {
            local_30[2] = local_30[2] + 1;
          }
          else {
                    /* try { // try from 003ab90c to 003ab953 has its CatchHandler @ 003aba50 */
            (**(code **)(*local_30 + 0x50))();
            local_28 = 0xffffffff;
            if (local_30 == (long *)0x0) goto LAB_003ab920;
          }
          local_28 = 0xffffffff;
          if ((byte *)local_30[2] < (byte *)local_30[3]) {
            uVar12 = (uint)*(byte *)local_30[2];
          }
          else {
            uVar12 = (**(code **)(*local_30 + 0x48))();
            if (uVar12 == 0xffffffff) {
              local_30 = (long *)0x0;
              goto LAB_003ab920;
            }
          }
          local_28 = uVar12;
          if (local_40 != (long *)0x0) {
            if ((int)local_38 != -1) goto LAB_003ab3e0;
            bVar16 = 0;
LAB_003ab710:
            if ((byte *)local_40[2] < (byte *)local_40[3]) {
              uVar12 = (uint)*(byte *)local_40[2];
LAB_003ab720:
              local_38 = CONCAT44(local_38._4_4_,uVar12);
              bVar7 = 0;
            }
            else {
                    /* try { // try from 003ab9a0 to 003ab9c3 has its CatchHandler @ 003aba50 */
              uVar12 = (**(code **)(*local_40 + 0x48))();
              if (uVar12 != 0xffffffff) goto LAB_003ab720;
              local_40 = (long *)0x0;
              bVar7 = bVar23;
            }
            if (bVar7 == bVar16) goto LAB_003ab3e0;
          }
        }
        uVar8 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
        uVar8 = uVar8 & 0xff;
        cVar6 = *(char *)(lVar13 + 0x20);
        if ((cVar6 == '\0') || (*(byte *)(lVar13 + 0x49) != uVar8)) goto LAB_003ab658;
LAB_003ab750:
        if (iVar20 == 0) {
          iVar20 = 0;
          cVar15 = cVar6;
          bVar5 = 0;
          goto LAB_003ab3e0;
        }
        std::string::push_back((string *)&local_8,(char)iVar20);
        iVar20 = 0;
      } while( true );
    }
LAB_003ab8ac:
    cVar15 = '\0';
    bVar5 = 0;
  }
  else {
    uVar18 = 0;
    bVar21 = 0;
    cVar15 = '\0';
  }
  goto LAB_003ab3e0;
LAB_003ab9f8:
  cVar15 = *(char *)(lVar13 + 0x20);
  bVar5 = 0;
LAB_003ab318:
  uVar22 = 0x16;
  if (iVar9 != 0x10) {
LAB_003ab324:
    uVar22 = (ulong)iVar9;
  }
  if (cVar15 == '\0') goto LAB_003ab33c;
LAB_003ab5f8:
  local_8 = &DAT_00555b90;
                    /* try { // try from 003ab600 to 003ab75f has its CatchHandler @ 003aba50 */
  std::string::reserve((string *)&local_8,0x20);
  local_58 = (ulong)iVar9;
  bVar23 = *(byte *)(lVar13 + 0x88);
  local_48 = 0;
  if (local_58 != 0) {
    local_48 = 0xffffffffffffffff / local_58;
  }
  if (bVar23 != 0) goto LAB_003ab624;
LAB_003ab35c:
  local_50 = &local_40;
  if (bVar5 == 0) {
    bVar21 = 0;
    uVar18 = 0;
    do {
      if (uVar22 < 0xb) {
        if ((uVar8 < 0x30) || ((int)uVar22 + 0x30U <= uVar8)) goto LAB_003ab8ac;
        uVar12 = uVar8 - 0x30;
LAB_003ab398:
        if (uVar18 <= local_48) goto LAB_003ab818;
LAB_003ab3a4:
        bVar21 = 1;
      }
      else {
        uVar12 = uVar8 - 0x30;
        if ((uVar12 & 0xff) < 10) goto LAB_003ab398;
        if ((uVar8 - 0x61 & 0xff) < 6) {
          uVar12 = uVar8 - 0x57;
          goto LAB_003ab398;
        }
        if (5 < (uVar8 - 0x41 & 0xff)) goto LAB_003ab8ac;
        uVar12 = uVar8 - 0x37;
        if (local_48 < uVar18) goto LAB_003ab3a4;
LAB_003ab818:
        iVar20 = iVar20 + 1;
        uVar19 = local_58 * uVar18;
        uVar18 = (long)(int)uVar12 + uVar19;
        bVar21 = bVar21 | (ulong)~(long)(int)uVar12 < uVar19;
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
                    /* try { // try from 003ab3d4 to 003ab54f has its CatchHandler @ 003aba50 */
      bVar5 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                         (istreambuf_iterator *)local_50);
      cVar15 = '\0';
      if (bVar5 != 0) goto LAB_003ab3e0;
                    /* try { // try from 003ab848 to 003ab84b has its CatchHandler @ 003aba50 */
      uVar8 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar8 = uVar8 & 0xff;
    } while( true );
  }
  bVar21 = 0;
  uVar18 = 0;
  cVar15 = '\0';
LAB_003ab3e0:
  if (*(long *)(local_8 + -0x18) == 0) {
    if (!(bool)(iVar20 == 0 & (bVar1 ^ 1U))) goto LAB_003ab400;
  }
  else {
    std::string::push_back((string *)&local_8,(char)iVar20);
    cVar6 = __verify_grouping(*(char **)(lVar13 + 0x10),*(ulong *)(lVar13 + 0x18),(string *)&local_8
                             );
    if (cVar6 == '\0') {
      *param_7 = 4;
    }
    if ((!(bool)(iVar20 == 0 & (bVar1 ^ 1U))) || (*(long *)(local_8 + -0x18) != 0)) {
LAB_003ab400:
      if (cVar15 == '\0') {
        if (bVar21 == 0) {
          uVar22 = -uVar18;
          if (!bVar3) {
            uVar22 = uVar18;
          }
          *param_8 = uVar22;
        }
        else {
          *param_8 = 0xffffffffffffffff;
          *param_7 = 4;
        }
        goto LAB_003ab420;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_003ab420:
  if (bVar5 != 0) {
    *param_7 = *param_7 | 2;
  }
  auVar2._8_4_ = local_28;
  auVar2._0_8_ = local_30;
  auVar2._12_4_ = uStack_24;
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0039fc88(local_8 + -0x18,auStack_10);
  }
  return auVar2;
}

