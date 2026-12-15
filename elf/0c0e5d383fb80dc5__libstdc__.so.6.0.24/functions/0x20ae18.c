// 功能：功能未能确认；可见对 memchr、std::string::push_back 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<long_long>
// address: 0x20ae18
// body: available
// range: 0x20ae18-0x20b643 inclusive
// range: 0x20b670-0x20b697 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int<long
   long>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, long long&) const */

undefined1  [16]
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<long_long>
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          long param_6,uint *param_7,ulong *param_8)

{
  bool bVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  undefined8 uVar13;
  void *pvVar14;
  char cVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  int iVar19;
  size_t __n;
  ulong local_58;
  ulong local_50;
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
  lVar12 = FUN_00204cf0(auStack_18,param_6 + 0xd0);
  uVar11 = *(uint *)(param_6 + 0x18) & 0x4a;
  if (uVar11 == 0x40) {
    iVar8 = 8;
LAB_0020ae78:
    cVar5 = FUN_001deb08(&local_30,&local_40);
    if (cVar5 == '\0') {
LAB_0020ae94:
      uVar7 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar7 = uVar7 & 0xff;
      bVar3 = *(byte *)(lVar12 + 0x6e) == uVar7;
      if (bVar3) {
        cVar6 = *(char *)(lVar12 + 0x20);
joined_r0x0020b54c:
        if (((cVar6 == '\0') || (*(byte *)(lVar12 + 0x49) != uVar7)) &&
           (*(byte *)(lVar12 + 0x48) != uVar7)) {
          uVar13 = istreambuf_iterator<char,std::char_traits<char>>::operator++
                             ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
          cVar5 = FUN_001deb08(uVar13,&local_40);
          if (cVar5 == '\0') {
            uVar7 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
            cVar6 = *(char *)(lVar12 + 0x20);
            uVar7 = uVar7 & 0xff;
            iVar19 = 0;
            bVar1 = false;
            goto LAB_0020b080;
          }
          cVar6 = *(char *)(lVar12 + 0x20);
          iVar19 = 0;
          bVar1 = false;
          goto LAB_0020aef8;
        }
      }
      else {
        cVar6 = *(char *)(lVar12 + 0x20);
        if (*(byte *)(lVar12 + 0x6f) == uVar7) goto joined_r0x0020b54c;
      }
      iVar19 = 0;
      bVar1 = false;
LAB_0020b080:
      do {
        if (((cVar6 != '\0') && (*(byte *)(lVar12 + 0x49) == uVar7)) ||
           (*(byte *)(lVar12 + 0x48) == uVar7)) {
LAB_0020b42c:
          cVar5 = '\0';
          goto LAB_0020aef8;
        }
        if (*(byte *)(lVar12 + 0x72) == uVar7) {
          bVar1 = (bool)(iVar8 == 10 | bVar1 ^ 1U);
          if (!bVar1) goto LAB_0020b0ac;
          bVar4 = iVar8 == 8;
          if (uVar11 == 0 || bVar4) {
            iVar19 = 0;
            iVar8 = 8;
            bVar1 = uVar11 == 0 || bVar4;
          }
          else {
            iVar19 = iVar19 + 1;
          }
        }
        else {
          if (!bVar1) goto LAB_0020b42c;
LAB_0020b0ac:
          if ((*(byte *)(lVar12 + 0x70) != uVar7) && (*(byte *)(lVar12 + 0x71) != uVar7)) {
            cVar5 = '\0';
            bVar1 = true;
            goto LAB_0020aef8;
          }
          if (uVar11 != 0 && iVar8 != 0x10) {
            bVar1 = true;
            cVar5 = '\0';
            goto LAB_0020af04;
          }
          iVar19 = 0;
          iVar8 = 0x10;
          bVar1 = false;
        }
        if (local_30 == (long *)0x0) {
LAB_0020b404:
          if (local_40 != (long *)0x0) {
            iVar16 = 1;
            if ((int)local_38 == -1) goto LAB_0020b2f8;
            goto LAB_0020b318;
          }
LAB_0020b12c:
          cVar6 = *(char *)(lVar12 + 0x20);
          cVar5 = '\x01';
          goto LAB_0020aef8;
        }
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 1;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
          local_28 = 0xffffffff;
          if (local_30 == (long *)0x0) goto LAB_0020b404;
        }
        local_28 = 0xffffffff;
        if ((byte *)local_30[2] < (byte *)local_30[3]) {
          uVar10 = (uint)*(byte *)local_30[2];
        }
        else {
          uVar10 = (**(code **)(*local_30 + 0x48))();
          if (uVar10 == 0xffffffff) {
            local_30 = (long *)0x0;
            goto LAB_0020b404;
          }
        }
        local_28 = uVar10;
        if (local_40 != (long *)0x0) {
          if ((int)local_38 != -1) goto LAB_0020b12c;
          iVar16 = 0;
LAB_0020b2f8:
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar10 = (uint)*(byte *)local_40[2];
LAB_0020b308:
            local_38 = CONCAT44(local_38._4_4_,uVar10);
            iVar9 = 0;
          }
          else {
            uVar10 = (**(code **)(*local_40 + 0x48))();
            if (uVar10 != 0xffffffff) goto LAB_0020b308;
            iVar9 = 1;
            local_40 = (long *)0x0;
          }
          if (iVar9 == iVar16) goto LAB_0020b12c;
        }
LAB_0020b318:
        uVar7 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
        uVar7 = uVar7 & 0xff;
        if (!bVar1) goto LAB_0020b604;
        cVar6 = *(char *)(lVar12 + 0x20);
      } while( true );
    }
    cVar6 = *(char *)(lVar12 + 0x20);
    uVar7 = 0;
    iVar19 = 0;
    bVar1 = false;
    bVar3 = false;
    goto LAB_0020af04;
  }
  iVar8 = 10;
  if (uVar11 != 8) goto LAB_0020ae78;
  cVar6 = FUN_001deb08(&local_30,&local_40);
  if (cVar6 == '\0') {
    iVar8 = 0x10;
    goto LAB_0020ae94;
  }
  cVar5 = *(char *)(lVar12 + 0x20);
  local_8 = &DAT_00293bd0;
  if (cVar5 != '\0') {
    uVar7 = 0;
    iVar19 = 0;
    bVar1 = false;
    iVar8 = 0x10;
    __n = 0x16;
    bVar3 = false;
    goto LAB_0020b500;
  }
  cVar5 = *(char *)(lVar12 + 0x88);
  bVar1 = false;
  if (cVar5 == '\0') {
    bVar4 = false;
    uVar17 = 0;
    iVar19 = 0;
    bVar3 = false;
    cVar15 = '\0';
    goto LAB_0020afc8;
  }
  local_48 = 0x7ffffffffffffff;
  uVar7 = 0;
  local_58 = 0x7fffffffffffffff;
  iVar19 = 0;
  __n = 0x16;
  local_50 = 0x10;
  bVar3 = false;
LAB_0020b210:
  if (cVar5 == '\0') {
    bVar4 = false;
    uVar17 = 0;
    do {
      cVar15 = *(char *)(lVar12 + 0x20);
      if ((cVar15 == '\0') || (*(byte *)(lVar12 + 0x49) != uVar7)) {
        if ((*(byte *)(lVar12 + 0x48) == uVar7) ||
           (pvVar14 = memchr((void *)(lVar12 + 0x72),uVar7,__n), pvVar14 == (void *)0x0))
        goto LAB_0020b488;
        iVar8 = (int)pvVar14 - (int)(void *)(lVar12 + 0x72);
        if (0xf < iVar8) {
          iVar8 = iVar8 + -6;
        }
        if (local_48 < uVar17) {
          bVar4 = true;
        }
        else {
          iVar19 = iVar19 + 1;
          uVar18 = uVar17 * local_50;
          uVar17 = (long)iVar8 + uVar18;
          bVar4 = (bool)(bVar4 | local_58 - (long)iVar8 < uVar18);
        }
      }
      else {
        if (iVar19 == 0) {
          cVar6 = '\0';
          goto LAB_0020afc8;
        }
        std::string::push_back((string *)&local_8,(char)iVar19);
        iVar19 = 0;
      }
      if (local_30 == (long *)0x0) {
LAB_0020b52c:
        if (local_40 == (long *)0x0) goto LAB_0020b2ec;
        iVar8 = 1;
        if ((int)local_38 == -1) goto LAB_0020b438;
      }
      else {
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 1;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
          local_28 = 0xffffffff;
          if (local_30 == (long *)0x0) goto LAB_0020b52c;
        }
        local_28 = 0xffffffff;
        if ((byte *)local_30[2] < (byte *)local_30[3]) {
          uVar11 = (uint)*(byte *)local_30[2];
        }
        else {
          uVar11 = (**(code **)(*local_30 + 0x48))();
          if (uVar11 == 0xffffffff) {
            local_30 = (long *)0x0;
            goto LAB_0020b52c;
          }
        }
        local_28 = uVar11;
        if (local_40 != (long *)0x0) {
          if ((int)local_38 != -1) goto LAB_0020b2ec;
          iVar8 = 0;
LAB_0020b438:
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar11 = (uint)*(byte *)local_40[2];
LAB_0020b448:
            local_38 = CONCAT44(local_38._4_4_,uVar11);
            iVar16 = 0;
          }
          else {
                    /* try { // try from 0020b5ac to 0020b5cf has its CatchHandler @ 0020b644 */
            uVar11 = (**(code **)(*local_40 + 0x48))();
            if (uVar11 != 0xffffffff) goto LAB_0020b448;
            iVar16 = 1;
            local_40 = (long *)0x0;
          }
          if (iVar16 == iVar8) goto LAB_0020b2ec;
        }
      }
                    /* try { // try from 0020b45c to 0020b47f has its CatchHandler @ 0020b644 */
      uVar7 = FUN_001debe0(&local_30);
      uVar7 = uVar7 & 0xff;
    } while( true );
  }
  uVar17 = 0;
  bVar4 = false;
  cVar15 = '\0';
  cVar6 = cVar5;
  goto LAB_0020afc8;
LAB_0020b604:
  cVar6 = *(char *)(lVar12 + 0x20);
  cVar5 = '\0';
LAB_0020aef8:
  __n = 0x16;
  if (iVar8 != 0x10) {
LAB_0020af04:
    __n = (size_t)iVar8;
  }
  local_8 = &DAT_00293bd0;
  if (cVar6 != '\0') {
LAB_0020b500:
    local_8 = &DAT_00293bd0;
                    /* try { // try from 0020b508 to 0020b55f has its CatchHandler @ 0020b644 */
    std::string::reserve((string *)&local_8,0x20);
  }
  local_50 = (ulong)iVar8;
  local_58 = 0x8000000000000000;
  if (!bVar3) {
    local_58 = 0x7fffffffffffffff;
  }
  local_48 = 0;
  if (local_50 != 0) {
    local_48 = local_58 / local_50;
  }
  if (*(char *)(lVar12 + 0x88) != '\0') goto LAB_0020b210;
  if (cVar5 == '\0') {
    uVar17 = 0;
    bVar4 = false;
    do {
      if (__n < 0xb) {
        if ((uVar7 < 0x30) || ((int)__n + 0x30U <= uVar7)) goto LAB_0020b488;
        uVar11 = uVar7 - 0x30;
LAB_0020af80:
        if (uVar17 <= local_48) goto LAB_0020b3a8;
LAB_0020af8c:
        bVar4 = true;
      }
      else {
        uVar11 = uVar7 - 0x30;
        if ((uVar11 & 0xff) < 10) goto LAB_0020af80;
        if ((uVar7 - 0x61 & 0xff) < 6) {
          uVar11 = uVar7 - 0x57;
          goto LAB_0020af80;
        }
        if (5 < (uVar7 - 0x41 & 0xff)) goto LAB_0020b488;
        uVar11 = uVar7 - 0x37;
        if (local_48 < uVar17) goto LAB_0020af8c;
LAB_0020b3a8:
        iVar19 = iVar19 + 1;
        uVar18 = local_50 * uVar17;
        uVar17 = (long)(int)uVar11 + uVar18;
        bVar4 = (bool)(bVar4 | local_58 - (long)(int)uVar11 < uVar18);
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
                    /* try { // try from 0020afbc to 0020b147 has its CatchHandler @ 0020b644 */
      cVar6 = FUN_001deb08(&local_30,&local_40);
      cVar15 = '\0';
      if (cVar6 != '\0') goto LAB_0020afc8;
                    /* try { // try from 0020b3d8 to 0020b3db has its CatchHandler @ 0020b644 */
      uVar7 = FUN_001debe0(&local_30);
      uVar7 = uVar7 & 0xff;
    } while( true );
  }
  uVar17 = 0;
  bVar4 = false;
  cVar15 = '\0';
  cVar6 = cVar5;
  goto LAB_0020afc8;
LAB_0020b488:
  cVar15 = '\0';
  cVar6 = '\0';
  goto LAB_0020afc8;
LAB_0020b2ec:
  cVar15 = '\0';
  cVar6 = '\x01';
LAB_0020afc8:
  if (*(long *)(local_8 + -0x18) == 0) {
    if (!(bool)(iVar19 == 0 & (bVar1 ^ 1U))) goto LAB_0020afe8;
  }
  else {
    std::string::push_back((string *)&local_8,(char)iVar19);
    cVar5 = __verify_grouping(*(char **)(lVar12 + 0x10),*(ulong *)(lVar12 + 0x18),(string *)&local_8
                             );
    if (cVar5 == '\0') {
      *param_7 = 4;
    }
    if ((!(bool)(iVar19 == 0 & (bVar1 ^ 1U))) || (*(long *)(local_8 + -0x18) != 0)) {
LAB_0020afe8:
      if (cVar15 == '\0') {
        if (bVar4) {
          uVar17 = 0x8000000000000000;
          if (!bVar3) {
            uVar17 = 0x7fffffffffffffff;
          }
          *param_8 = uVar17;
          *param_7 = 4;
        }
        else {
          uVar18 = -uVar17;
          if (!bVar3) {
            uVar18 = uVar17;
          }
          *param_8 = uVar18;
        }
        goto LAB_0020b018;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_0020b018:
  if (cVar6 != '\0') {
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

