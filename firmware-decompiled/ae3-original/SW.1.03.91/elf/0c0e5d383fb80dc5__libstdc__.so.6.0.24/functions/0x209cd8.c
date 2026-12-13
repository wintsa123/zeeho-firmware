// 功能：功能未能确认；可见对 memchr、std::string::push_back 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int<unsigned_int>
// address: 0x209cd8
// body: available
// range: 0x209cd8-0x20a4df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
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
  undefined8 uVar13;
  void *pvVar14;
  char cVar15;
  byte bVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  byte bVar21;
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
  lVar12 = FUN_00204cf0(auStack_18,param_6 + 0xd0);
  uVar19 = *(uint *)(param_6 + 0x18) & 0x4a;
  if (uVar19 == 0x40) {
    uVar18 = 8;
LAB_00209d38:
    bVar6 = FUN_001deb08(&local_30,&local_40);
    if (bVar6 == 0) {
LAB_00209d58:
      local_50 = &local_40;
      uVar9 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar9 = uVar9 & 0xff;
      bVar4 = *(byte *)(lVar12 + 0x6e) == uVar9;
      if (bVar4) {
        cVar15 = *(char *)(lVar12 + 0x20);
joined_r0x0020a3d0:
        if (((cVar15 == '\0') || (*(byte *)(lVar12 + 0x49) != uVar9)) &&
           (*(byte *)(lVar12 + 0x48) != uVar9)) {
          uVar13 = istreambuf_iterator<char,std::char_traits<char>>::operator++
                             ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
          bVar6 = FUN_001deb08(uVar13,local_50);
          if (bVar6 == 0) {
            uVar9 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
            cVar15 = *(char *)(lVar12 + 0x20);
            uVar9 = uVar9 & 0xff;
            iVar20 = 0;
            bVar2 = false;
            goto LAB_00209ee0;
          }
          cVar15 = *(char *)(lVar12 + 0x20);
          iVar20 = 0;
          bVar2 = false;
          goto LAB_00209dc0;
        }
      }
      else {
        cVar15 = *(char *)(lVar12 + 0x20);
        if (*(byte *)(lVar12 + 0x6f) == uVar9) goto joined_r0x0020a3d0;
      }
      iVar20 = 0;
      bVar2 = false;
LAB_00209ee0:
      do {
        if (((cVar15 != '\0') && (*(byte *)(lVar12 + 0x49) == uVar9)) ||
           (*(byte *)(lVar12 + 0x48) == uVar9)) {
LAB_0020a32c:
          bVar6 = 0;
          goto LAB_00209dc0;
        }
        if (*(byte *)(lVar12 + 0x72) == uVar9) {
          bVar2 = (bool)(uVar18 == 10 | bVar2 ^ 1U);
          if (!bVar2) goto LAB_00209f0c;
          bVar5 = uVar18 == 8;
          if (uVar19 == 0 || bVar5) {
            iVar20 = 0;
            uVar18 = 8;
            bVar2 = uVar19 == 0 || bVar5;
          }
          else {
            iVar20 = iVar20 + 1;
          }
        }
        else {
          if (!bVar2) goto LAB_0020a32c;
LAB_00209f0c:
          if ((*(byte *)(lVar12 + 0x70) != uVar9) && (*(byte *)(lVar12 + 0x71) != uVar9)) {
            bVar6 = 0;
            bVar2 = true;
            goto LAB_00209dc0;
          }
          if (uVar19 != 0 && uVar18 != 0x10) {
            bVar2 = true;
            bVar6 = 0;
            goto LAB_00209dcc;
          }
          iVar20 = 0;
          uVar18 = 0x10;
          bVar2 = false;
        }
        if (local_30 == (long *)0x0) {
LAB_0020a304:
          if (local_40 != (long *)0x0) {
            iVar17 = 1;
            if ((int)local_38 == -1) goto LAB_0020a200;
            goto LAB_0020a220;
          }
LAB_00209f8c:
          cVar15 = *(char *)(lVar12 + 0x20);
          bVar6 = 1;
          goto LAB_00209dc0;
        }
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 1;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
          local_28 = 0xffffffff;
          if (local_30 == (long *)0x0) goto LAB_0020a304;
        }
        local_28 = 0xffffffff;
        if ((byte *)local_30[2] < (byte *)local_30[3]) {
          uVar11 = (uint)*(byte *)local_30[2];
        }
        else {
          uVar11 = (**(code **)(*local_30 + 0x48))();
          if (uVar11 == 0xffffffff) {
            local_30 = (long *)0x0;
            goto LAB_0020a304;
          }
        }
        local_28 = uVar11;
        if (local_40 != (long *)0x0) {
          if ((int)local_38 != -1) goto LAB_00209f8c;
          iVar17 = 0;
LAB_0020a200:
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar11 = (uint)*(byte *)local_40[2];
LAB_0020a210:
            local_38 = CONCAT44(local_38._4_4_,uVar11);
            iVar10 = 0;
          }
          else {
            uVar11 = (**(code **)(*local_40 + 0x48))();
            if (uVar11 != 0xffffffff) goto LAB_0020a210;
            iVar10 = 1;
            local_40 = (long *)0x0;
          }
          if (iVar10 == iVar17) goto LAB_00209f8c;
        }
LAB_0020a220:
        uVar9 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
        uVar9 = uVar9 & 0xff;
        if (!bVar2) goto LAB_0020a488;
        cVar15 = *(char *)(lVar12 + 0x20);
      } while( true );
    }
    cVar15 = *(char *)(lVar12 + 0x20);
    uVar9 = 0;
    iVar20 = 0;
    bVar2 = false;
    bVar4 = false;
    goto LAB_00209dcc;
  }
  uVar18 = 10;
  if (uVar19 != 8) goto LAB_00209d38;
  bVar6 = FUN_001deb08(&local_30,&local_40);
  if (bVar6 == 0) {
    uVar18 = 0x10;
    goto LAB_00209d58;
  }
  bVar4 = false;
  uVar9 = 0;
  iVar20 = 0;
  bVar2 = false;
  uVar18 = 0x10;
  __n = 0x16;
  if (*(char *)(lVar12 + 0x20) != '\0') goto LAB_0020a0a0;
LAB_00209de4:
  local_8 = &DAT_00293bd0;
  bVar1 = *(byte *)(lVar12 + 0x88);
  local_44 = 0;
  if (uVar18 != 0) {
    local_44 = 0xffffffff / uVar18;
  }
  if (bVar1 == 0) goto LAB_00209df8;
LAB_0020a0c0:
  if (bVar6 == 0) {
    cVar7 = *(char *)(lVar12 + 0x20);
    bVar21 = 0;
    uVar19 = 0;
    cVar15 = '\0';
    if ((cVar7 != '\0') && (*(byte *)(lVar12 + 0x49) == uVar9)) goto LAB_0020a1e4;
LAB_0020a0f4:
    if ((*(byte *)(lVar12 + 0x48) != uVar9) &&
       (pvVar14 = memchr((void *)(lVar12 + 0x72),uVar9,__n), pvVar14 != (void *)0x0)) {
      uVar9 = (int)pvVar14 - (int)(void *)(lVar12 + 0x72);
      if (0xf < (int)uVar9) {
        uVar9 = uVar9 - 6;
      }
      if (local_44 < uVar19) {
        bVar21 = bVar1;
      }
      else {
        uVar11 = uVar18 * uVar19;
        iVar20 = iVar20 + 1;
        uVar19 = uVar9 + uVar11;
        bVar21 = bVar21 | ~uVar9 < uVar11;
      }
      do {
        bVar6 = bVar1;
        if (local_30 == (long *)0x0) {
LAB_0020a3b0:
          if (local_40 == (long *)0x0) goto LAB_00209e80;
          bVar16 = bVar1;
          if ((int)local_38 == -1) goto LAB_0020a1a4;
        }
        else {
          if ((ulong)local_30[2] < (ulong)local_30[3]) {
            local_30[2] = local_30[2] + 1;
          }
          else {
                    /* try { // try from 0020a39c to 0020a3e3 has its CatchHandler @ 0020a4e0 */
            (**(code **)(*local_30 + 0x50))();
            local_28 = 0xffffffff;
            if (local_30 == (long *)0x0) goto LAB_0020a3b0;
          }
          local_28 = 0xffffffff;
          if ((byte *)local_30[2] < (byte *)local_30[3]) {
            uVar9 = (uint)*(byte *)local_30[2];
          }
          else {
            uVar9 = (**(code **)(*local_30 + 0x48))();
            if (uVar9 == 0xffffffff) {
              local_30 = (long *)0x0;
              goto LAB_0020a3b0;
            }
          }
          local_28 = uVar9;
          if (local_40 != (long *)0x0) {
            if ((int)local_38 != -1) goto LAB_00209e80;
            bVar16 = 0;
LAB_0020a1a4:
            if ((byte *)local_40[2] < (byte *)local_40[3]) {
              uVar9 = (uint)*(byte *)local_40[2];
LAB_0020a1b4:
              local_38 = CONCAT44(local_38._4_4_,uVar9);
              bVar8 = 0;
            }
            else {
                    /* try { // try from 0020a430 to 0020a453 has its CatchHandler @ 0020a4e0 */
              uVar9 = (**(code **)(*local_40 + 0x48))();
              if (uVar9 != 0xffffffff) goto LAB_0020a1b4;
              local_40 = (long *)0x0;
              bVar8 = bVar1;
            }
            if (bVar8 == bVar16) goto LAB_00209e80;
          }
        }
        uVar9 = FUN_001debe0(&local_30);
        uVar9 = uVar9 & 0xff;
        cVar7 = *(char *)(lVar12 + 0x20);
        if ((cVar7 == '\0') || (*(byte *)(lVar12 + 0x49) != uVar9)) goto LAB_0020a0f4;
LAB_0020a1e4:
        if (iVar20 == 0) {
          iVar20 = 0;
          cVar15 = cVar7;
          bVar6 = 0;
          goto LAB_00209e80;
        }
        std::string::push_back((string *)&local_8,(char)iVar20);
        iVar20 = 0;
      } while( true );
    }
LAB_0020a33c:
    cVar15 = '\0';
    bVar6 = 0;
  }
  else {
    uVar19 = 0;
    bVar21 = 0;
    cVar15 = '\0';
  }
  goto LAB_00209e80;
LAB_0020a488:
  cVar15 = *(char *)(lVar12 + 0x20);
  bVar6 = 0;
LAB_00209dc0:
  __n = 0x16;
  if (uVar18 != 0x10) {
LAB_00209dcc:
    __n = (ulong)(int)uVar18;
  }
  if (cVar15 == '\0') goto LAB_00209de4;
LAB_0020a0a0:
  local_8 = &DAT_00293bd0;
                    /* try { // try from 0020a0a8 to 0020a1f3 has its CatchHandler @ 0020a4e0 */
  std::string::reserve((string *)&local_8,0x20);
  bVar1 = *(byte *)(lVar12 + 0x88);
  local_44 = 0;
  if (uVar18 != 0) {
    local_44 = 0xffffffff / uVar18;
  }
  if (bVar1 != 0) goto LAB_0020a0c0;
LAB_00209df8:
  local_50 = &local_40;
  if (bVar6 == 0) {
    bVar21 = 0;
    uVar19 = 0;
    do {
      if (__n < 0xb) {
        if ((uVar9 < 0x30) || ((int)__n + 0x30U <= uVar9)) goto LAB_0020a33c;
        uVar11 = uVar9 - 0x30;
LAB_00209e34:
        if (uVar19 <= local_44) goto LAB_0020a2b0;
LAB_00209e40:
        bVar21 = 1;
      }
      else {
        uVar11 = uVar9 - 0x30;
        if ((uVar11 & 0xff) < 10) goto LAB_00209e34;
        if ((uVar9 - 0x61 & 0xff) < 6) {
          uVar11 = uVar9 - 0x57;
          goto LAB_00209e34;
        }
        if (5 < (uVar9 - 0x41 & 0xff)) goto LAB_0020a33c;
        uVar11 = uVar9 - 0x37;
        if (local_44 < uVar19) goto LAB_00209e40;
LAB_0020a2b0:
        uVar9 = uVar18 * uVar19;
        iVar20 = iVar20 + 1;
        uVar19 = uVar11 + uVar9;
        bVar21 = bVar21 | ~uVar11 < uVar9;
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
                    /* try { // try from 00209e70 to 00209fa7 has its CatchHandler @ 0020a4e0 */
      bVar6 = FUN_001deb08(&local_30,local_50);
      cVar15 = '\0';
      if (bVar6 != 0) goto LAB_00209e80;
                    /* try { // try from 0020a2d8 to 0020a2db has its CatchHandler @ 0020a4e0 */
      uVar9 = FUN_001debe0(&local_30);
      uVar9 = uVar9 & 0xff;
    } while( true );
  }
  bVar21 = 0;
  uVar19 = 0;
  cVar15 = '\0';
LAB_00209e80:
  if (*(long *)(local_8 + -0x18) == 0) {
    if (!(bool)(iVar20 == 0 & (bVar2 ^ 1U))) goto LAB_00209ea0;
  }
  else {
    std::string::push_back((string *)&local_8,(char)iVar20);
    cVar7 = __verify_grouping(*(char **)(lVar12 + 0x10),*(ulong *)(lVar12 + 0x18),(string *)&local_8
                             );
    if (cVar7 == '\0') {
      *param_7 = 4;
    }
    if ((!(bool)(iVar20 == 0 & (bVar2 ^ 1U))) || (*(long *)(local_8 + -0x18) != 0)) {
LAB_00209ea0:
      if (cVar15 == '\0') {
        if (bVar21 == 0) {
          uVar18 = -uVar19;
          if (!bVar4) {
            uVar18 = uVar19;
          }
          *param_8 = uVar18;
        }
        else {
          *param_8 = 0xffffffff;
          *param_7 = 4;
        }
        goto LAB_00209ffc;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_00209ffc:
  if (bVar6 != 0) {
    *param_7 = *param_7 | 2;
  }
  auVar3._8_4_ = local_28;
  auVar3._0_8_ = local_30;
  auVar3._12_4_ = uStack_24;
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_001ff270(local_8 + -0x18,auStack_10);
  }
  return auVar3;
}

