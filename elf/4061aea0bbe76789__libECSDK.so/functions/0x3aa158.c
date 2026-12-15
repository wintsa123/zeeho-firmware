// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<unsigned_short>
// address: 0x3aa158
// body: available
// range: 0x3aa158-0x3aa97b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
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
  istreambuf_iterator<char,std::char_traits<char>> *this;
  void *pvVar15;
  char cVar16;
  byte bVar17;
  short sVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  byte bVar22;
  ulong __n;
  long **local_50;
  uint local_44;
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
  lVar14 = __use_cache<std::__numpunct_cache<char>>::operator()
                     (a_Stack_18,(locale *)(param_6 + 0xd0));
  uVar19 = *(uint *)(param_6 + 0x18) & 0x4a;
  if (uVar19 == 0x40) {
    uVar20 = 8;
LAB_003aa1b8:
    bVar7 = istreambuf_iterator<char,std::char_traits<char>>::equal
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                       (istreambuf_iterator *)&local_40);
    if (bVar7 == 0) {
LAB_003aa1d8:
      local_50 = &local_40;
      uVar10 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar10 = uVar10 & 0xff;
      bVar5 = *(byte *)(lVar14 + 0x6e) == uVar10;
      if (bVar5) {
        cVar16 = *(char *)(lVar14 + 0x20);
joined_r0x003aa864:
        if (((cVar16 == '\0') || (*(byte *)(lVar14 + 0x49) != uVar10)) &&
           (*(byte *)(lVar14 + 0x48) != uVar10)) {
          this = (istreambuf_iterator<char,std::char_traits<char>> *)
                 istreambuf_iterator<char,std::char_traits<char>>::operator++
                           ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
          bVar7 = istreambuf_iterator<char,std::char_traits<char>>::equal
                            (this,(istreambuf_iterator *)local_50);
          if (bVar7 == 0) {
            uVar10 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                               ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
            cVar16 = *(char *)(lVar14 + 0x20);
            uVar10 = uVar10 & 0xff;
            iVar21 = 0;
            bVar3 = false;
            goto LAB_003aa360;
          }
          cVar16 = *(char *)(lVar14 + 0x20);
          iVar21 = 0;
          bVar3 = false;
          goto LAB_003aa240;
        }
      }
      else {
        cVar16 = *(char *)(lVar14 + 0x20);
        if (*(byte *)(lVar14 + 0x6f) == uVar10) goto joined_r0x003aa864;
      }
      iVar21 = 0;
      bVar3 = false;
LAB_003aa360:
      do {
        if (((cVar16 != '\0') && (*(byte *)(lVar14 + 0x49) == uVar10)) ||
           (*(byte *)(lVar14 + 0x48) == uVar10)) {
LAB_003aa7c0:
          bVar7 = 0;
          goto LAB_003aa240;
        }
        if (*(byte *)(lVar14 + 0x72) == uVar10) {
          bVar3 = (bool)(uVar20 == 10 | bVar3 ^ 1U);
          if (!bVar3) goto LAB_003aa38c;
          bVar6 = uVar20 == 8;
          if (uVar19 == 0 || bVar6) {
            iVar21 = 0;
            uVar20 = 8;
            bVar3 = uVar19 == 0 || bVar6;
          }
          else {
            iVar21 = iVar21 + 1;
          }
        }
        else {
          if (!bVar3) goto LAB_003aa7c0;
LAB_003aa38c:
          if ((*(byte *)(lVar14 + 0x70) != uVar10) && (*(byte *)(lVar14 + 0x71) != uVar10)) {
            bVar7 = 0;
            bVar3 = true;
            goto LAB_003aa240;
          }
          if (uVar19 != 0 && uVar20 != 0x10) {
            bVar3 = true;
            bVar7 = 0;
            goto LAB_003aa24c;
          }
          iVar21 = 0;
          uVar20 = 0x10;
          bVar3 = false;
        }
        if (local_30 == (long *)0x0) {
LAB_003aa798:
          if (local_40 != (long *)0x0) {
            iVar11 = 1;
            if ((int)local_38 == -1) goto LAB_003aa68c;
            goto LAB_003aa6ac;
          }
LAB_003aa40c:
          cVar16 = *(char *)(lVar14 + 0x20);
          bVar7 = 1;
          goto LAB_003aa240;
        }
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 1;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
          local_28 = 0xffffffff;
          if (local_30 == (long *)0x0) goto LAB_003aa798;
        }
        local_28 = 0xffffffff;
        if ((byte *)local_30[2] < (byte *)local_30[3]) {
          uVar13 = (uint)*(byte *)local_30[2];
        }
        else {
          uVar13 = (**(code **)(*local_30 + 0x48))();
          if (uVar13 == 0xffffffff) {
            local_30 = (long *)0x0;
            goto LAB_003aa798;
          }
        }
        local_28 = uVar13;
        if (local_40 != (long *)0x0) {
          if ((int)local_38 != -1) goto LAB_003aa40c;
          iVar11 = 0;
LAB_003aa68c:
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar13 = (uint)*(byte *)local_40[2];
LAB_003aa69c:
            local_38 = CONCAT44(local_38._4_4_,uVar13);
            iVar12 = 0;
          }
          else {
            uVar13 = (**(code **)(*local_40 + 0x48))();
            if (uVar13 != 0xffffffff) goto LAB_003aa69c;
            iVar12 = 1;
            local_40 = (long *)0x0;
          }
          if (iVar12 == iVar11) goto LAB_003aa40c;
        }
LAB_003aa6ac:
        uVar10 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                           ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
        uVar10 = uVar10 & 0xff;
        if (!bVar3) goto LAB_003aa924;
        cVar16 = *(char *)(lVar14 + 0x20);
      } while( true );
    }
    cVar16 = *(char *)(lVar14 + 0x20);
    uVar10 = 0;
    iVar21 = 0;
    bVar3 = false;
    bVar5 = false;
    goto LAB_003aa24c;
  }
  uVar20 = 10;
  if (uVar19 != 8) goto LAB_003aa1b8;
  bVar7 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                     (istreambuf_iterator *)&local_40);
  if (bVar7 == 0) {
    uVar20 = 0x10;
    goto LAB_003aa1d8;
  }
  bVar5 = false;
  uVar10 = 0;
  iVar21 = 0;
  bVar3 = false;
  uVar20 = 0x10;
  __n = 0x16;
  if (*(char *)(lVar14 + 0x20) != '\0') goto LAB_003aa520;
LAB_003aa264:
  local_8 = &DAT_00555b90;
  bVar2 = *(byte *)(lVar14 + 0x88);
  local_44 = 0;
  if (uVar20 != 0) {
    local_44 = 0xffff / uVar20;
  }
  if (bVar2 == 0) goto LAB_003aa278;
LAB_003aa540:
  if (bVar7 == 0) {
    cVar8 = *(char *)(lVar14 + 0x20);
    bVar22 = 0;
    uVar19 = 0;
    cVar16 = '\0';
    if ((cVar8 != '\0') && (*(byte *)(lVar14 + 0x49) == uVar10)) goto LAB_003aa670;
LAB_003aa574:
    sVar18 = (short)uVar19;
    if ((*(byte *)(lVar14 + 0x48) != uVar10) &&
       (pvVar15 = memchr((void *)(lVar14 + 0x72),uVar10,__n), pvVar15 != (void *)0x0)) {
      iVar11 = (int)pvVar15 - (int)(void *)(lVar14 + 0x72);
      if (0xf < iVar11) {
        iVar11 = iVar11 + -6;
      }
      if (local_44 < uVar19) {
        bVar22 = bVar2;
      }
      else {
        iVar21 = iVar21 + 1;
        uVar10 = uVar19 * uVar20 & 0xffff;
        uVar19 = uVar10 + iVar11 & 0xffff;
        bVar22 = bVar22 | 0xffff - iVar11 < (int)uVar10;
      }
      do {
        sVar18 = (short)uVar19;
        bVar7 = bVar2;
        if (local_30 == (long *)0x0) {
LAB_003aa844:
          if (local_40 == (long *)0x0) goto LAB_003aa300;
          bVar17 = bVar2;
          if ((int)local_38 == -1) goto LAB_003aa630;
        }
        else {
          if ((ulong)local_30[2] < (ulong)local_30[3]) {
            local_30[2] = local_30[2] + 1;
          }
          else {
                    /* try { // try from 003aa830 to 003aa877 has its CatchHandler @ 003aa97c */
            (**(code **)(*local_30 + 0x50))();
            local_28 = 0xffffffff;
            if (local_30 == (long *)0x0) goto LAB_003aa844;
          }
          local_28 = 0xffffffff;
          if ((byte *)local_30[2] < (byte *)local_30[3]) {
            uVar10 = (uint)*(byte *)local_30[2];
          }
          else {
            uVar10 = (**(code **)(*local_30 + 0x48))();
            if (uVar10 == 0xffffffff) {
              local_30 = (long *)0x0;
              goto LAB_003aa844;
            }
          }
          local_28 = uVar10;
          if (local_40 != (long *)0x0) {
            if ((int)local_38 != -1) goto LAB_003aa300;
            bVar17 = 0;
LAB_003aa630:
            if ((byte *)local_40[2] < (byte *)local_40[3]) {
              uVar10 = (uint)*(byte *)local_40[2];
LAB_003aa640:
              local_38 = CONCAT44(local_38._4_4_,uVar10);
              bVar9 = 0;
            }
            else {
                    /* try { // try from 003aa8cc to 003aa8ef has its CatchHandler @ 003aa97c */
              uVar10 = (**(code **)(*local_40 + 0x48))();
              if (uVar10 != 0xffffffff) goto LAB_003aa640;
              local_40 = (long *)0x0;
              bVar9 = bVar2;
            }
            if (bVar9 == bVar17) goto LAB_003aa300;
          }
        }
        uVar10 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                           ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
        uVar10 = uVar10 & 0xff;
        cVar8 = *(char *)(lVar14 + 0x20);
        if ((cVar8 == '\0') || (*(byte *)(lVar14 + 0x49) != uVar10)) goto LAB_003aa574;
LAB_003aa670:
        sVar18 = (short)uVar19;
        if (iVar21 == 0) {
          iVar21 = 0;
          cVar16 = cVar8;
          bVar7 = 0;
          goto LAB_003aa300;
        }
        std::string::push_back((string *)&local_8,(char)iVar21);
        iVar21 = 0;
      } while( true );
    }
LAB_003aa7d0:
    cVar16 = '\0';
    bVar7 = 0;
  }
  else {
    sVar18 = 0;
    bVar22 = 0;
    cVar16 = '\0';
  }
  goto LAB_003aa300;
LAB_003aa924:
  cVar16 = *(char *)(lVar14 + 0x20);
  bVar7 = 0;
LAB_003aa240:
  __n = 0x16;
  if (uVar20 != 0x10) {
LAB_003aa24c:
    __n = (ulong)(int)uVar20;
  }
  if (cVar16 == '\0') goto LAB_003aa264;
LAB_003aa520:
  local_8 = &DAT_00555b90;
                    /* try { // try from 003aa528 to 003aa67f has its CatchHandler @ 003aa97c */
  std::string::reserve((string *)&local_8,0x20);
  bVar2 = *(byte *)(lVar14 + 0x88);
  local_44 = 0;
  if (uVar20 != 0) {
    local_44 = 0xffff / uVar20;
  }
  if (bVar2 != 0) goto LAB_003aa540;
LAB_003aa278:
  local_50 = &local_40;
  if (bVar7 == 0) {
    bVar22 = 0;
    uVar19 = 0;
    do {
      sVar18 = (short)uVar19;
      if (__n < 0xb) {
        if ((uVar10 < 0x30) || ((int)__n + 0x30U <= uVar10)) goto LAB_003aa7d0;
        uVar13 = uVar10 - 0x30;
LAB_003aa2b4:
        if (uVar19 <= local_44) goto LAB_003aa738;
LAB_003aa2c0:
        bVar22 = 1;
      }
      else {
        uVar13 = uVar10 - 0x30;
        if ((uVar13 & 0xff) < 10) goto LAB_003aa2b4;
        if ((uVar10 - 0x61 & 0xff) < 6) {
          uVar13 = uVar10 - 0x57;
          goto LAB_003aa2b4;
        }
        if (5 < (uVar10 - 0x41 & 0xff)) goto LAB_003aa7d0;
        uVar13 = uVar10 - 0x37;
        if (local_44 < uVar19) goto LAB_003aa2c0;
LAB_003aa738:
        iVar21 = iVar21 + 1;
        uVar10 = uVar19 * uVar20 & 0xffff;
        uVar19 = uVar10 + uVar13 & 0xffff;
        bVar22 = bVar22 | (int)(0xffff - uVar13) < (int)uVar10;
      }
      sVar18 = (short)uVar19;
      if (local_30 != (long *)0x0) {
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 1;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
        }
        local_28 = 0xffffffff;
      }
                    /* try { // try from 003aa2f0 to 003aa427 has its CatchHandler @ 003aa97c */
      bVar7 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                         (istreambuf_iterator *)local_50);
      cVar16 = '\0';
      if (bVar7 != 0) goto LAB_003aa300;
                    /* try { // try from 003aa76c to 003aa76f has its CatchHandler @ 003aa97c */
      uVar10 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar10 = uVar10 & 0xff;
    } while( true );
  }
  bVar22 = 0;
  sVar18 = 0;
  cVar16 = '\0';
LAB_003aa300:
  if (*(long *)(local_8 + -0x18) == 0) {
    if (!(bool)(iVar21 == 0 & (bVar3 ^ 1U))) goto LAB_003aa320;
  }
  else {
    std::string::push_back((string *)&local_8,(char)iVar21);
    cVar8 = __verify_grouping(*(char **)(lVar14 + 0x10),*(ulong *)(lVar14 + 0x18),(string *)&local_8
                             );
    if (cVar8 == '\0') {
      *param_7 = 4;
    }
    if ((!(bool)(iVar21 == 0 & (bVar3 ^ 1U))) || (*(long *)(local_8 + -0x18) != 0)) {
LAB_003aa320:
      if (cVar16 == '\0') {
        if (bVar22 == 0) {
          sVar1 = -sVar18;
          if (!bVar5) {
            sVar1 = sVar18;
          }
          *param_8 = sVar1;
        }
        else {
          *param_8 = -1;
          *param_7 = 4;
        }
        goto LAB_003aa47c;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_003aa47c:
  if (bVar7 != 0) {
    *param_7 = *param_7 | 2;
  }
  auVar4._8_4_ = local_28;
  auVar4._0_8_ = local_30;
  auVar4._12_4_ = uStack_24;
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0039fc88(local_8 + -0x18,auStack_10);
  }
  return auVar4;
}

