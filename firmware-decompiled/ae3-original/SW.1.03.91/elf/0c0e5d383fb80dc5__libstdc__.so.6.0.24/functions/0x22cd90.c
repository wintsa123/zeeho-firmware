// 功能：功能未能确认；可见对 std::string::reserve、wmemchr 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_int<unsigned_short>
// address: 0x22cd90
// body: available
// range: 0x22cd90-0x22d5bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int<unsigned
   short>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, unsigned short&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int<unsigned_short>
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          long param_6,uint *param_7,short *param_8)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  bool bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  byte bVar11;
  wchar_t __c;
  int iVar12;
  int iVar13;
  long lVar14;
  undefined8 uVar15;
  wchar_t *pwVar16;
  byte bVar17;
  uint uVar18;
  byte bVar19;
  short sVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  byte bVar24;
  ulong __n;
  long **local_50;
  long *local_40;
  undefined8 local_38;
  long *local_30;
  int local_28;
  undefined4 uStack_24;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 *local_8;
  
  local_28 = (int)param_3;
  uStack_24 = (undefined4)((ulong)param_3 >> 0x20);
  local_40 = param_4;
  local_38 = param_5;
  local_30 = param_2;
  lVar14 = FUN_00228740(auStack_18,param_6 + 0xd0);
  uVar2 = *(uint *)(param_6 + 0x18) & 0x4a;
  if (uVar2 == 0x40) {
    uVar22 = 8;
    bVar8 = FUN_001e7ce8(&local_30,&local_40);
    if (bVar8 == 0) goto LAB_0022ce10;
LAB_0022d450:
    cVar10 = *(char *)(lVar14 + 0x20);
    __c = L'\0';
    iVar23 = 0;
    bVar4 = false;
    bVar6 = false;
    goto LAB_0022ce84;
  }
  uVar22 = 10;
  if (uVar2 != 8) {
    bVar8 = FUN_001e7ce8(&local_30,&local_40);
    if (bVar8 != 0) goto LAB_0022d450;
LAB_0022ce10:
    local_50 = &local_40;
    __c = FUN_001e7dc8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
    bVar6 = *(wchar_t *)(lVar14 + 0xe0) == __c;
    if (bVar6) {
      cVar10 = *(char *)(lVar14 + 0x20);
joined_r0x0022d4e8:
      if (((cVar10 == '\0') || (*(wchar_t *)(lVar14 + 0x4c) != __c)) &&
         (*(wchar_t *)(lVar14 + 0x48) != __c)) {
        uVar15 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                           ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
        bVar8 = FUN_001e7ce8(uVar15,local_50);
        if (bVar8 == 0) {
          __c = FUN_001e7dc8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
          iVar23 = 0;
          bVar4 = false;
          cVar10 = *(char *)(lVar14 + 0x20);
          goto LAB_0022cf90;
        }
        cVar10 = *(char *)(lVar14 + 0x20);
        iVar23 = 0;
        bVar4 = false;
        goto LAB_0022ce78;
      }
    }
    else {
      cVar10 = *(char *)(lVar14 + 0x20);
      if (*(wchar_t *)(lVar14 + 0xe4) == __c) goto joined_r0x0022d4e8;
    }
    iVar23 = 0;
    bVar4 = false;
LAB_0022cf90:
    do {
      if (((cVar10 != '\0') && (*(wchar_t *)(lVar14 + 0x4c) == __c)) ||
         (*(wchar_t *)(lVar14 + 0x48) == __c)) {
LAB_0022d290:
        bVar8 = 0;
        goto LAB_0022ce78;
      }
      if (*(wchar_t *)(lVar14 + 0xf0) == __c) {
        bVar4 = (bool)(uVar22 == 10 | bVar4 ^ 1U);
        if (!bVar4) goto LAB_0022cfbc;
        bVar7 = uVar22 == 8;
        if (uVar2 == 0 || bVar7) {
          iVar23 = 0;
          uVar22 = 8;
          bVar4 = uVar2 == 0 || bVar7;
        }
        else {
          iVar23 = iVar23 + 1;
        }
      }
      else {
        if (!bVar4) goto LAB_0022d290;
LAB_0022cfbc:
        if ((*(wchar_t *)(lVar14 + 0xe8) != __c) && (*(wchar_t *)(lVar14 + 0xec) != __c)) {
          bVar8 = 0;
          bVar4 = true;
          goto LAB_0022ce78;
        }
        if (uVar2 != 0 && uVar22 != 0x10) {
          bVar4 = true;
          bVar8 = 0;
          goto LAB_0022ce84;
        }
        iVar23 = 0;
        uVar22 = 0x10;
        bVar4 = false;
      }
      if (local_30 != (long *)0x0) {
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 4;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
          local_28 = -1;
          if (local_30 == (long *)0x0) goto LAB_0022d164;
        }
        local_28 = -1;
        if ((int *)local_30[2] < (int *)local_30[3]) {
          iVar13 = *(int *)local_30[2];
        }
        else {
          iVar13 = (**(code **)(*local_30 + 0x48))();
        }
        if (iVar13 == -1) {
          local_30 = (long *)0x0;
          goto LAB_0022d164;
        }
        local_28 = iVar13;
        if (local_40 == (long *)0x0) goto LAB_0022d178;
        if ((int)local_38 == -1) {
          bVar7 = false;
          goto LAB_0022d1c8;
        }
LAB_0022d044:
        cVar10 = *(char *)(lVar14 + 0x20);
        bVar8 = 1;
        goto LAB_0022ce78;
      }
LAB_0022d164:
      if (local_40 == (long *)0x0) goto LAB_0022d044;
      bVar7 = true;
      if ((int)local_38 == -1) {
LAB_0022d1c8:
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar13 = *(int *)local_40[2];
        }
        else {
          iVar13 = (**(code **)(*local_40 + 0x48))();
        }
        if (iVar13 == -1) {
          local_40 = (long *)0x0;
        }
        else {
          local_38 = CONCAT44(local_38._4_4_,iVar13);
        }
        if ((iVar13 == -1) == bVar7) goto LAB_0022d044;
      }
LAB_0022d178:
      __c = FUN_001e7dc8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      if (!bVar4) goto LAB_0022d57c;
      cVar10 = *(char *)(lVar14 + 0x20);
    } while( true );
  }
  uVar22 = 0x10;
  bVar8 = FUN_001e7ce8(&local_30,&local_40);
  if (bVar8 == 0) goto LAB_0022ce10;
  cVar10 = *(char *)(lVar14 + 0x20);
  __c = L'\0';
  iVar23 = 0;
  bVar4 = false;
  __n = 0x16;
  bVar6 = false;
  goto LAB_0022ce88;
LAB_0022d57c:
  cVar10 = *(char *)(lVar14 + 0x20);
  bVar8 = 0;
LAB_0022ce78:
  __n = 0x16;
  if (uVar22 != 0x10) {
LAB_0022ce84:
    __n = (ulong)(int)uVar22;
  }
LAB_0022ce88:
  local_50 = &local_40;
  local_8 = &DAT_00293bd0;
  if (cVar10 != '\0') {
                    /* try { // try from 0022d470 to 0022d4a7 has its CatchHandler @ 0022d5bc */
    std::string::reserve((string *)&local_8,0x20);
  }
  bVar9 = *(byte *)(lVar14 + 0x148);
  uVar2 = 0;
  if (uVar22 != 0) {
    uVar2 = 0xffff / uVar22;
  }
  if (bVar9 == 0) {
    if (bVar8 == 0) {
      bVar24 = 0;
      uVar21 = 0;
      do {
        sVar20 = (short)uVar21;
        if (__n < 0xb) {
          if (((uint)__c < 0x30) || ((uint)((int)__n + L'0') <= (uint)__c)) goto LAB_0022d41c;
          uVar18 = __c + L'\xffffffd0';
LAB_0022cee8:
          if (uVar2 < uVar21) goto LAB_0022cef4;
LAB_0022d228:
          iVar23 = iVar23 + 1;
          uVar1 = uVar21 * uVar22 & 0xffff;
          uVar21 = uVar1 + uVar18 & 0xffff;
          bVar24 = bVar24 | (int)(0xffff - uVar18) < (int)uVar1;
        }
        else {
          uVar18 = __c + L'\xffffffd0';
          if (uVar18 < 10) goto LAB_0022cee8;
          if ((uint)(__c + L'\xffffff9f') < 6) {
            uVar18 = __c + L'\xffffffa9';
            goto LAB_0022cee8;
          }
          if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_0022d41c;
          uVar18 = __c + L'\xffffffc9';
          if (uVar21 <= uVar2) goto LAB_0022d228;
LAB_0022cef4:
          bVar24 = 1;
        }
        sVar20 = (short)uVar21;
        if (local_30 != (long *)0x0) {
          if ((ulong)local_30[2] < (ulong)local_30[3]) {
            local_30[2] = local_30[2] + 4;
          }
          else {
                    /* try { // try from 0022d504 to 0022d507 has its CatchHandler @ 0022d5bc */
            (**(code **)(*local_30 + 0x50))();
          }
          local_28 = -1;
        }
                    /* try { // try from 0022cf24 to 0022d05f has its CatchHandler @ 0022d5bc */
        bVar9 = FUN_001e7ce8(&local_30,local_50);
        bVar19 = bVar8;
        if (bVar9 != 0) goto LAB_0022cf34;
                    /* try { // try from 0022d25c to 0022d3eb has its CatchHandler @ 0022d5bc */
        __c = FUN_001e7dc8(&local_30);
      } while( true );
    }
    bVar24 = 0;
    sVar20 = 0;
    bVar19 = 0;
    bVar9 = bVar8;
  }
  else if (bVar8 == 0) {
    bVar19 = *(byte *)(lVar14 + 0x20);
    bVar24 = 0;
    uVar21 = 0;
    if ((bVar19 != 0) && (*(wchar_t *)(lVar14 + 0x4c) == __c)) goto LAB_0022d3dc;
LAB_0022d2cc:
    sVar20 = (short)uVar21;
    if ((__c == *(wchar_t *)(lVar14 + 0x48)) ||
       (pwVar16 = wmemchr((wchar_t *)(lVar14 + 0xf0),__c,__n), pwVar16 == (wchar_t *)0x0)) {
LAB_0022d41c:
      bVar19 = bVar8;
      bVar9 = 0;
    }
    else {
      iVar13 = (int)((long)pwVar16 - (lVar14 + 0xf0) >> 2);
      if (0xf < iVar13) {
        iVar13 = iVar13 + -6;
      }
      if (uVar2 < uVar21) {
        bVar24 = bVar9;
      }
      else {
        iVar23 = iVar23 + 1;
        uVar18 = uVar21 * uVar22 & 0xffff;
        uVar21 = uVar18 + iVar13 & 0xffff;
        bVar24 = bVar24 | 0xffff - iVar13 < (int)uVar18;
      }
      if (local_30 == (long *)0x0) goto LAB_0022d3f8;
LAB_0022d344:
      sVar20 = (short)uVar21;
      if ((ulong)local_30[2] < (ulong)local_30[3]) {
        local_30[2] = local_30[2] + 4;
      }
      else {
        (**(code **)(*local_30 + 0x50))();
        local_28 = -1;
        if (local_30 == (long *)0x0) goto LAB_0022d3fc;
      }
      local_28 = -1;
      if ((int *)local_30[2] < (int *)local_30[3]) {
        iVar13 = local_28;
        local_28 = *(int *)local_30[2];
      }
      else {
        iVar12 = (**(code **)(*local_30 + 0x48))();
        iVar13 = local_28;
        local_28 = iVar12;
      }
      if (local_28 == -1) {
        local_30 = (long *)0x0;
        local_28 = iVar13;
        goto LAB_0022d3fc;
      }
      if (local_40 == (long *)0x0) goto LAB_0022d3bc;
      bVar19 = bVar8;
      if ((int)local_38 == -1) {
        bVar17 = 0;
        while( true ) {
          sVar20 = (short)uVar21;
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar13 = *(int *)local_40[2];
          }
          else {
                    /* try { // try from 0022d554 to 0022d557 has its CatchHandler @ 0022d5bc */
            iVar13 = (**(code **)(*local_40 + 0x48))();
          }
          if (iVar13 == -1) {
            local_40 = (long *)0x0;
            bVar11 = bVar9;
          }
          else {
            local_38 = CONCAT44(local_38._4_4_,iVar13);
            bVar11 = 0;
          }
          bVar19 = bVar8;
          if (bVar11 == bVar17) break;
LAB_0022d3bc:
          do {
            __c = FUN_001e7dc8(&local_30);
            bVar19 = *(byte *)(lVar14 + 0x20);
            if ((bVar19 == 0) || (*(wchar_t *)(lVar14 + 0x4c) != __c)) goto LAB_0022d2cc;
LAB_0022d3dc:
            sVar20 = (short)uVar21;
            if (iVar23 == 0) {
              iVar23 = 0;
              bVar9 = 0;
              goto LAB_0022cf34;
            }
            std::string::push_back((string *)&local_8,(char)iVar23);
            iVar23 = 0;
            if (local_30 != (long *)0x0) goto LAB_0022d344;
LAB_0022d3f8:
LAB_0022d3fc:
            sVar20 = (short)uVar21;
            bVar19 = bVar8;
            if (local_40 == (long *)0x0) goto LAB_0022cf34;
            bVar17 = bVar9;
          } while ((int)local_38 != -1);
        }
      }
    }
  }
  else {
    sVar20 = 0;
    bVar24 = 0;
    bVar19 = 0;
    bVar9 = bVar8;
  }
LAB_0022cf34:
  if (*(long *)(local_8 + -0x18) == 0) {
    if (!(bool)(iVar23 == 0 & (bVar4 ^ 1U))) goto LAB_0022cf54;
  }
  else {
    std::string::push_back((string *)&local_8,(char)iVar23);
    cVar10 = __verify_grouping(*(char **)(lVar14 + 0x10),*(ulong *)(lVar14 + 0x18),
                               (string *)&local_8);
    if (cVar10 == '\0') {
      *param_7 = 4;
    }
    if ((!(bool)(iVar23 == 0 & (bVar4 ^ 1U))) || (*(long *)(local_8 + -0x18) != 0)) {
LAB_0022cf54:
      if (bVar19 == 0) {
        if (bVar24 == 0) {
          sVar3 = -sVar20;
          if (!bVar6) {
            sVar3 = sVar20;
          }
          *param_8 = sVar3;
        }
        else {
          *param_8 = -1;
          *param_7 = 4;
        }
        goto LAB_0022d0b4;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_0022d0b4:
  if (bVar9 != 0) {
    *param_7 = *param_7 | 2;
  }
  auVar5._8_4_ = local_28;
  auVar5._0_8_ = local_30;
  auVar5._12_4_ = uStack_24;
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00223060(local_8 + -0x18,auStack_10);
  }
  return auVar5;
}

