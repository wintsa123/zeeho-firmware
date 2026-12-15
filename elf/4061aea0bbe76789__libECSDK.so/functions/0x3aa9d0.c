// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<unsigned_int>
// address: 0x3aa9d0
// body: available
// range: 0x3aa9d0-0x3ab1d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int<unsigned
   int>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned int&) const */

undefined1  [16]
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int<unsigned_int>
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          long param_6,uint *param_7,uint *param_8)

{
  byte bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  bool bVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  istreambuf_iterator<char,std::char_traits<char>> *this;
  void *pvVar13;
  char cVar14;
  byte bVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  byte bVar20;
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
  lVar12 = __use_cache<std::__numpunct_cache<char>>::operator()
                     (a_Stack_18,(locale *)(param_6 + 0xd0));
  uVar18 = *(uint *)(param_6 + 0x18) & 0x4a;
  if (uVar18 == 0x40) {
    uVar17 = 8;
LAB_003aaa30:
    bVar6 = istreambuf_iterator<char,std::char_traits<char>>::equal
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                       (istreambuf_iterator *)&local_40);
    if (bVar6 == 0) {
LAB_003aaa50:
      local_50 = &local_40;
      uVar9 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar9 = uVar9 & 0xff;
      bVar4 = *(byte *)(lVar12 + 0x6e) == uVar9;
      if (bVar4) {
        cVar14 = *(char *)(lVar12 + 0x20);
joined_r0x003ab0c8:
        if (((cVar14 == '\0') || (*(byte *)(lVar12 + 0x49) != uVar9)) &&
           (*(byte *)(lVar12 + 0x48) != uVar9)) {
          this = (istreambuf_iterator<char,std::char_traits<char>> *)
                 istreambuf_iterator<char,std::char_traits<char>>::operator++
                           ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
          bVar6 = istreambuf_iterator<char,std::char_traits<char>>::equal
                            (this,(istreambuf_iterator *)local_50);
          if (bVar6 == 0) {
            uVar9 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
            cVar14 = *(char *)(lVar12 + 0x20);
            uVar9 = uVar9 & 0xff;
            iVar19 = 0;
            bVar2 = false;
            goto LAB_003aabd8;
          }
          cVar14 = *(char *)(lVar12 + 0x20);
          iVar19 = 0;
          bVar2 = false;
          goto LAB_003aaab8;
        }
      }
      else {
        cVar14 = *(char *)(lVar12 + 0x20);
        if (*(byte *)(lVar12 + 0x6f) == uVar9) goto joined_r0x003ab0c8;
      }
      iVar19 = 0;
      bVar2 = false;
LAB_003aabd8:
      do {
        if (((cVar14 != '\0') && (*(byte *)(lVar12 + 0x49) == uVar9)) ||
           (*(byte *)(lVar12 + 0x48) == uVar9)) {
LAB_003ab024:
          bVar6 = 0;
          goto LAB_003aaab8;
        }
        if (*(byte *)(lVar12 + 0x72) == uVar9) {
          bVar2 = (bool)(uVar17 == 10 | bVar2 ^ 1U);
          if (!bVar2) goto LAB_003aac04;
          bVar5 = uVar17 == 8;
          if (uVar18 == 0 || bVar5) {
            iVar19 = 0;
            uVar17 = 8;
            bVar2 = uVar18 == 0 || bVar5;
          }
          else {
            iVar19 = iVar19 + 1;
          }
        }
        else {
          if (!bVar2) goto LAB_003ab024;
LAB_003aac04:
          if ((*(byte *)(lVar12 + 0x70) != uVar9) && (*(byte *)(lVar12 + 0x71) != uVar9)) {
            bVar6 = 0;
            bVar2 = true;
            goto LAB_003aaab8;
          }
          if (uVar18 != 0 && uVar17 != 0x10) {
            bVar2 = true;
            bVar6 = 0;
            goto LAB_003aaac4;
          }
          iVar19 = 0;
          uVar17 = 0x10;
          bVar2 = false;
        }
        if (local_30 == (long *)0x0) {
LAB_003aaffc:
          if (local_40 != (long *)0x0) {
            iVar16 = 1;
            if ((int)local_38 == -1) goto LAB_003aaef8;
            goto LAB_003aaf18;
          }
LAB_003aac84:
          cVar14 = *(char *)(lVar12 + 0x20);
          bVar6 = 1;
          goto LAB_003aaab8;
        }
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 1;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
          local_28 = 0xffffffff;
          if (local_30 == (long *)0x0) goto LAB_003aaffc;
        }
        local_28 = 0xffffffff;
        if ((byte *)local_30[2] < (byte *)local_30[3]) {
          uVar11 = (uint)*(byte *)local_30[2];
        }
        else {
          uVar11 = (**(code **)(*local_30 + 0x48))();
          if (uVar11 == 0xffffffff) {
            local_30 = (long *)0x0;
            goto LAB_003aaffc;
          }
        }
        local_28 = uVar11;
        if (local_40 != (long *)0x0) {
          if ((int)local_38 != -1) goto LAB_003aac84;
          iVar16 = 0;
LAB_003aaef8:
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar11 = (uint)*(byte *)local_40[2];
LAB_003aaf08:
            local_38 = CONCAT44(local_38._4_4_,uVar11);
            iVar10 = 0;
          }
          else {
            uVar11 = (**(code **)(*local_40 + 0x48))();
            if (uVar11 != 0xffffffff) goto LAB_003aaf08;
            iVar10 = 1;
            local_40 = (long *)0x0;
          }
          if (iVar10 == iVar16) goto LAB_003aac84;
        }
LAB_003aaf18:
        uVar9 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
        uVar9 = uVar9 & 0xff;
        if (!bVar2) goto LAB_003ab180;
        cVar14 = *(char *)(lVar12 + 0x20);
      } while( true );
    }
    cVar14 = *(char *)(lVar12 + 0x20);
    uVar9 = 0;
    iVar19 = 0;
    bVar2 = false;
    bVar4 = false;
    goto LAB_003aaac4;
  }
  uVar17 = 10;
  if (uVar18 != 8) goto LAB_003aaa30;
  bVar6 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                     (istreambuf_iterator *)&local_40);
  if (bVar6 == 0) {
    uVar17 = 0x10;
    goto LAB_003aaa50;
  }
  bVar4 = false;
  uVar9 = 0;
  iVar19 = 0;
  bVar2 = false;
  uVar17 = 0x10;
  __n = 0x16;
  if (*(char *)(lVar12 + 0x20) != '\0') goto LAB_003aad98;
LAB_003aaadc:
  local_8 = &DAT_00555b90;
  bVar1 = *(byte *)(lVar12 + 0x88);
  local_44 = 0;
  if (uVar17 != 0) {
    local_44 = 0xffffffff / uVar17;
  }
  if (bVar1 == 0) goto LAB_003aaaf0;
LAB_003aadb8:
  if (bVar6 == 0) {
    cVar7 = *(char *)(lVar12 + 0x20);
    bVar20 = 0;
    uVar18 = 0;
    cVar14 = '\0';
    if ((cVar7 != '\0') && (*(byte *)(lVar12 + 0x49) == uVar9)) goto LAB_003aaedc;
LAB_003aadec:
    if ((*(byte *)(lVar12 + 0x48) != uVar9) &&
       (pvVar13 = memchr((void *)(lVar12 + 0x72),uVar9,__n), pvVar13 != (void *)0x0)) {
      uVar9 = (int)pvVar13 - (int)(void *)(lVar12 + 0x72);
      if (0xf < (int)uVar9) {
        uVar9 = uVar9 - 6;
      }
      if (local_44 < uVar18) {
        bVar20 = bVar1;
      }
      else {
        uVar11 = uVar17 * uVar18;
        iVar19 = iVar19 + 1;
        uVar18 = uVar9 + uVar11;
        bVar20 = bVar20 | ~uVar9 < uVar11;
      }
      do {
        bVar6 = bVar1;
        if (local_30 == (long *)0x0) {
LAB_003ab0a8:
          if (local_40 == (long *)0x0) goto LAB_003aab78;
          bVar15 = bVar1;
          if ((int)local_38 == -1) goto LAB_003aae9c;
        }
        else {
          if ((ulong)local_30[2] < (ulong)local_30[3]) {
            local_30[2] = local_30[2] + 1;
          }
          else {
                    /* try { // try from 003ab094 to 003ab0db has its CatchHandler @ 003ab1d8 */
            (**(code **)(*local_30 + 0x50))();
            local_28 = 0xffffffff;
            if (local_30 == (long *)0x0) goto LAB_003ab0a8;
          }
          local_28 = 0xffffffff;
          if ((byte *)local_30[2] < (byte *)local_30[3]) {
            uVar9 = (uint)*(byte *)local_30[2];
          }
          else {
            uVar9 = (**(code **)(*local_30 + 0x48))();
            if (uVar9 == 0xffffffff) {
              local_30 = (long *)0x0;
              goto LAB_003ab0a8;
            }
          }
          local_28 = uVar9;
          if (local_40 != (long *)0x0) {
            if ((int)local_38 != -1) goto LAB_003aab78;
            bVar15 = 0;
LAB_003aae9c:
            if ((byte *)local_40[2] < (byte *)local_40[3]) {
              uVar9 = (uint)*(byte *)local_40[2];
LAB_003aaeac:
              local_38 = CONCAT44(local_38._4_4_,uVar9);
              bVar8 = 0;
            }
            else {
                    /* try { // try from 003ab128 to 003ab14b has its CatchHandler @ 003ab1d8 */
              uVar9 = (**(code **)(*local_40 + 0x48))();
              if (uVar9 != 0xffffffff) goto LAB_003aaeac;
              local_40 = (long *)0x0;
              bVar8 = bVar1;
            }
            if (bVar8 == bVar15) goto LAB_003aab78;
          }
        }
        uVar9 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
        uVar9 = uVar9 & 0xff;
        cVar7 = *(char *)(lVar12 + 0x20);
        if ((cVar7 == '\0') || (*(byte *)(lVar12 + 0x49) != uVar9)) goto LAB_003aadec;
LAB_003aaedc:
        if (iVar19 == 0) {
          iVar19 = 0;
          cVar14 = cVar7;
          bVar6 = 0;
          goto LAB_003aab78;
        }
        std::string::push_back((string *)&local_8,(char)iVar19);
        iVar19 = 0;
      } while( true );
    }
LAB_003ab034:
    cVar14 = '\0';
    bVar6 = 0;
  }
  else {
    uVar18 = 0;
    bVar20 = 0;
    cVar14 = '\0';
  }
  goto LAB_003aab78;
LAB_003ab180:
  cVar14 = *(char *)(lVar12 + 0x20);
  bVar6 = 0;
LAB_003aaab8:
  __n = 0x16;
  if (uVar17 != 0x10) {
LAB_003aaac4:
    __n = (ulong)(int)uVar17;
  }
  if (cVar14 == '\0') goto LAB_003aaadc;
LAB_003aad98:
  local_8 = &DAT_00555b90;
                    /* try { // try from 003aada0 to 003aaeeb has its CatchHandler @ 003ab1d8 */
  std::string::reserve((string *)&local_8,0x20);
  bVar1 = *(byte *)(lVar12 + 0x88);
  local_44 = 0;
  if (uVar17 != 0) {
    local_44 = 0xffffffff / uVar17;
  }
  if (bVar1 != 0) goto LAB_003aadb8;
LAB_003aaaf0:
  local_50 = &local_40;
  if (bVar6 == 0) {
    bVar20 = 0;
    uVar18 = 0;
    do {
      if (__n < 0xb) {
        if ((uVar9 < 0x30) || ((int)__n + 0x30U <= uVar9)) goto LAB_003ab034;
        uVar11 = uVar9 - 0x30;
LAB_003aab2c:
        if (uVar18 <= local_44) goto LAB_003aafa8;
LAB_003aab38:
        bVar20 = 1;
      }
      else {
        uVar11 = uVar9 - 0x30;
        if ((uVar11 & 0xff) < 10) goto LAB_003aab2c;
        if ((uVar9 - 0x61 & 0xff) < 6) {
          uVar11 = uVar9 - 0x57;
          goto LAB_003aab2c;
        }
        if (5 < (uVar9 - 0x41 & 0xff)) goto LAB_003ab034;
        uVar11 = uVar9 - 0x37;
        if (local_44 < uVar18) goto LAB_003aab38;
LAB_003aafa8:
        uVar9 = uVar17 * uVar18;
        iVar19 = iVar19 + 1;
        uVar18 = uVar11 + uVar9;
        bVar20 = bVar20 | ~uVar11 < uVar9;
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
                    /* try { // try from 003aab68 to 003aac9f has its CatchHandler @ 003ab1d8 */
      bVar6 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                         (istreambuf_iterator *)local_50);
      cVar14 = '\0';
      if (bVar6 != 0) goto LAB_003aab78;
                    /* try { // try from 003aafd0 to 003aafd3 has its CatchHandler @ 003ab1d8 */
      uVar9 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar9 = uVar9 & 0xff;
    } while( true );
  }
  bVar20 = 0;
  uVar18 = 0;
  cVar14 = '\0';
LAB_003aab78:
  if (*(long *)(local_8 + -0x18) == 0) {
    if (!(bool)(iVar19 == 0 & (bVar2 ^ 1U))) goto LAB_003aab98;
  }
  else {
    std::string::push_back((string *)&local_8,(char)iVar19);
    cVar7 = __verify_grouping(*(char **)(lVar12 + 0x10),*(ulong *)(lVar12 + 0x18),(string *)&local_8
                             );
    if (cVar7 == '\0') {
      *param_7 = 4;
    }
    if ((!(bool)(iVar19 == 0 & (bVar2 ^ 1U))) || (*(long *)(local_8 + -0x18) != 0)) {
LAB_003aab98:
      if (cVar14 == '\0') {
        if (bVar20 == 0) {
          uVar17 = -uVar18;
          if (!bVar4) {
            uVar17 = uVar18;
          }
          *param_8 = uVar17;
        }
        else {
          *param_8 = 0xffffffff;
          *param_7 = 4;
        }
        goto LAB_003aacf4;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_003aacf4:
  if (bVar6 != 0) {
    *param_7 = *param_7 | 2;
  }
  auVar3._8_4_ = local_28;
  auVar3._0_8_ = local_30;
  auVar3._12_4_ = uStack_24;
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0039fc88(local_8 + -0x18,auStack_10);
  }
  return auVar3;
}

