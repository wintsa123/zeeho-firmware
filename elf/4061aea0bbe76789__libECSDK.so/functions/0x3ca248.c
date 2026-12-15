// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_int<unsigned_short>
// address: 0x3ca248
// body: available
// range: 0x3ca248-0x3caa73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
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
  istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *this;
  wchar_t *pwVar15;
  byte bVar16;
  uint uVar17;
  byte bVar18;
  short sVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  byte bVar23;
  ulong __n;
  long **local_50;
  long *local_40;
  undefined8 local_38;
  long *local_30;
  int local_28;
  undefined4 uStack_24;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 *local_8;
  
  local_28 = (int)param_3;
  uStack_24 = (undefined4)((ulong)param_3 >> 0x20);
  local_40 = param_4;
  local_38 = param_5;
  local_30 = param_2;
  lVar14 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                     (a_Stack_18,(locale *)(param_6 + 0xd0));
  uVar2 = *(uint *)(param_6 + 0x18) & 0x4a;
  if (uVar2 == 0x40) {
    uVar21 = 8;
    bVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                       (istreambuf_iterator *)&local_40);
    if (bVar8 == 0) goto LAB_003ca2c8;
LAB_003ca908:
    cVar10 = *(char *)(lVar14 + 0x20);
    __c = L'\0';
    iVar22 = 0;
    bVar4 = false;
    bVar6 = false;
    goto LAB_003ca33c;
  }
  uVar21 = 10;
  if (uVar2 != 8) {
    bVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                       (istreambuf_iterator *)&local_40);
    if (bVar8 != 0) goto LAB_003ca908;
LAB_003ca2c8:
    local_50 = &local_40;
    __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
    bVar6 = *(wchar_t *)(lVar14 + 0xe0) == __c;
    if (bVar6) {
      cVar10 = *(char *)(lVar14 + 0x20);
joined_r0x003ca9a0:
      if (((cVar10 == '\0') || (*(wchar_t *)(lVar14 + 0x4c) != __c)) &&
         (*(wchar_t *)(lVar14 + 0x48) != __c)) {
        this = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
               istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
        bVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          (this,(istreambuf_iterator *)local_50);
        if (bVar8 == 0) {
          __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
          iVar22 = 0;
          bVar4 = false;
          cVar10 = *(char *)(lVar14 + 0x20);
          goto LAB_003ca448;
        }
        cVar10 = *(char *)(lVar14 + 0x20);
        iVar22 = 0;
        bVar4 = false;
        goto LAB_003ca330;
      }
    }
    else {
      cVar10 = *(char *)(lVar14 + 0x20);
      if (*(wchar_t *)(lVar14 + 0xe4) == __c) goto joined_r0x003ca9a0;
    }
    iVar22 = 0;
    bVar4 = false;
LAB_003ca448:
    do {
      if (((cVar10 != '\0') && (*(wchar_t *)(lVar14 + 0x4c) == __c)) ||
         (*(wchar_t *)(lVar14 + 0x48) == __c)) {
LAB_003ca748:
        bVar8 = 0;
        goto LAB_003ca330;
      }
      if (*(wchar_t *)(lVar14 + 0xf0) == __c) {
        bVar4 = (bool)(uVar21 == 10 | bVar4 ^ 1U);
        if (!bVar4) goto LAB_003ca474;
        bVar7 = uVar21 == 8;
        if (uVar2 == 0 || bVar7) {
          iVar22 = 0;
          uVar21 = 8;
          bVar4 = uVar2 == 0 || bVar7;
        }
        else {
          iVar22 = iVar22 + 1;
        }
      }
      else {
        if (!bVar4) goto LAB_003ca748;
LAB_003ca474:
        if ((*(wchar_t *)(lVar14 + 0xe8) != __c) && (*(wchar_t *)(lVar14 + 0xec) != __c)) {
          bVar8 = 0;
          bVar4 = true;
          goto LAB_003ca330;
        }
        if (uVar2 != 0 && uVar21 != 0x10) {
          bVar4 = true;
          bVar8 = 0;
          goto LAB_003ca33c;
        }
        iVar22 = 0;
        uVar21 = 0x10;
        bVar4 = false;
      }
      if (local_30 != (long *)0x0) {
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 4;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
          local_28 = -1;
          if (local_30 == (long *)0x0) goto LAB_003ca61c;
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
          goto LAB_003ca61c;
        }
        local_28 = iVar13;
        if (local_40 == (long *)0x0) goto LAB_003ca630;
        if ((int)local_38 == -1) {
          bVar7 = false;
          goto LAB_003ca680;
        }
LAB_003ca4fc:
        cVar10 = *(char *)(lVar14 + 0x20);
        bVar8 = 1;
        goto LAB_003ca330;
      }
LAB_003ca61c:
      if (local_40 == (long *)0x0) goto LAB_003ca4fc;
      bVar7 = true;
      if ((int)local_38 == -1) {
LAB_003ca680:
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
        if ((iVar13 == -1) == bVar7) goto LAB_003ca4fc;
      }
LAB_003ca630:
      __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      if (!bVar4) goto LAB_003caa34;
      cVar10 = *(char *)(lVar14 + 0x20);
    } while( true );
  }
  uVar21 = 0x10;
  bVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                     (istreambuf_iterator *)&local_40);
  if (bVar8 == 0) goto LAB_003ca2c8;
  cVar10 = *(char *)(lVar14 + 0x20);
  __c = L'\0';
  iVar22 = 0;
  bVar4 = false;
  __n = 0x16;
  bVar6 = false;
  goto LAB_003ca340;
LAB_003caa34:
  cVar10 = *(char *)(lVar14 + 0x20);
  bVar8 = 0;
LAB_003ca330:
  __n = 0x16;
  if (uVar21 != 0x10) {
LAB_003ca33c:
    __n = (ulong)(int)uVar21;
  }
LAB_003ca340:
  local_50 = &local_40;
  local_8 = &DAT_00555b90;
  if (cVar10 != '\0') {
                    /* try { // try from 003ca928 to 003ca95f has its CatchHandler @ 003caa74 */
    std::string::reserve((string *)&local_8,0x20);
  }
  bVar9 = *(byte *)(lVar14 + 0x148);
  uVar2 = 0;
  if (uVar21 != 0) {
    uVar2 = 0xffff / uVar21;
  }
  if (bVar9 == 0) {
    if (bVar8 == 0) {
      bVar23 = 0;
      uVar20 = 0;
      do {
        sVar19 = (short)uVar20;
        if (__n < 0xb) {
          if (((uint)__c < 0x30) || ((uint)((int)__n + L'0') <= (uint)__c)) goto LAB_003ca8d4;
          uVar17 = __c + L'\xffffffd0';
LAB_003ca3a0:
          if (uVar2 < uVar20) goto LAB_003ca3ac;
LAB_003ca6e0:
          iVar22 = iVar22 + 1;
          uVar1 = uVar20 * uVar21 & 0xffff;
          uVar20 = uVar1 + uVar17 & 0xffff;
          bVar23 = bVar23 | (int)(0xffff - uVar17) < (int)uVar1;
        }
        else {
          uVar17 = __c + L'\xffffffd0';
          if (uVar17 < 10) goto LAB_003ca3a0;
          if ((uint)(__c + L'\xffffff9f') < 6) {
            uVar17 = __c + L'\xffffffa9';
            goto LAB_003ca3a0;
          }
          if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_003ca8d4;
          uVar17 = __c + L'\xffffffc9';
          if (uVar20 <= uVar2) goto LAB_003ca6e0;
LAB_003ca3ac:
          bVar23 = 1;
        }
        sVar19 = (short)uVar20;
        if (local_30 != (long *)0x0) {
          if ((ulong)local_30[2] < (ulong)local_30[3]) {
            local_30[2] = local_30[2] + 4;
          }
          else {
                    /* try { // try from 003ca9bc to 003ca9bf has its CatchHandler @ 003caa74 */
            (**(code **)(*local_30 + 0x50))();
          }
          local_28 = -1;
        }
                    /* try { // try from 003ca3dc to 003ca517 has its CatchHandler @ 003caa74 */
        bVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                           (istreambuf_iterator *)local_50);
        bVar18 = bVar8;
        if (bVar9 != 0) goto LAB_003ca3ec;
                    /* try { // try from 003ca714 to 003ca8a3 has its CatchHandler @ 003caa74 */
        __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      } while( true );
    }
    bVar23 = 0;
    sVar19 = 0;
    bVar18 = 0;
    bVar9 = bVar8;
  }
  else if (bVar8 == 0) {
    bVar18 = *(byte *)(lVar14 + 0x20);
    bVar23 = 0;
    uVar20 = 0;
    if ((bVar18 != 0) && (*(wchar_t *)(lVar14 + 0x4c) == __c)) goto LAB_003ca894;
LAB_003ca784:
    sVar19 = (short)uVar20;
    if ((__c == *(wchar_t *)(lVar14 + 0x48)) ||
       (pwVar15 = wmemchr((wchar_t *)(lVar14 + 0xf0),__c,__n), pwVar15 == (wchar_t *)0x0)) {
LAB_003ca8d4:
      bVar18 = bVar8;
      bVar9 = 0;
    }
    else {
      iVar13 = (int)((long)pwVar15 - (lVar14 + 0xf0) >> 2);
      if (0xf < iVar13) {
        iVar13 = iVar13 + -6;
      }
      if (uVar2 < uVar20) {
        bVar23 = bVar9;
      }
      else {
        iVar22 = iVar22 + 1;
        uVar17 = uVar20 * uVar21 & 0xffff;
        uVar20 = uVar17 + iVar13 & 0xffff;
        bVar23 = bVar23 | 0xffff - iVar13 < (int)uVar17;
      }
      if (local_30 == (long *)0x0) goto LAB_003ca8b0;
LAB_003ca7fc:
      sVar19 = (short)uVar20;
      if ((ulong)local_30[2] < (ulong)local_30[3]) {
        local_30[2] = local_30[2] + 4;
      }
      else {
        (**(code **)(*local_30 + 0x50))();
        local_28 = -1;
        if (local_30 == (long *)0x0) goto LAB_003ca8b4;
      }
      local_28 = -1;
      if ((int *)local_30[2] < (int *)local_30[3]) {
        iVar12 = *(int *)local_30[2];
        iVar13 = local_28;
      }
      else {
        iVar12 = (**(code **)(*local_30 + 0x48))();
        iVar13 = local_28;
      }
      local_28 = iVar12;
      if (local_28 == -1) {
        local_30 = (long *)0x0;
        local_28 = iVar13;
        goto LAB_003ca8b4;
      }
      if (local_40 == (long *)0x0) goto LAB_003ca874;
      bVar18 = bVar8;
      if ((int)local_38 == -1) {
        bVar16 = 0;
        while( true ) {
          sVar19 = (short)uVar20;
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar13 = *(int *)local_40[2];
          }
          else {
                    /* try { // try from 003caa0c to 003caa0f has its CatchHandler @ 003caa74 */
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
          bVar18 = bVar8;
          if (bVar11 == bVar16) break;
LAB_003ca874:
          do {
            __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
            bVar18 = *(byte *)(lVar14 + 0x20);
            if ((bVar18 == 0) || (*(wchar_t *)(lVar14 + 0x4c) != __c)) goto LAB_003ca784;
LAB_003ca894:
            sVar19 = (short)uVar20;
            if (iVar22 == 0) {
              iVar22 = 0;
              bVar9 = 0;
              goto LAB_003ca3ec;
            }
            std::string::push_back((string *)&local_8,(char)iVar22);
            iVar22 = 0;
            if (local_30 != (long *)0x0) goto LAB_003ca7fc;
LAB_003ca8b0:
LAB_003ca8b4:
            sVar19 = (short)uVar20;
            bVar18 = bVar8;
            if (local_40 == (long *)0x0) goto LAB_003ca3ec;
            bVar16 = bVar9;
          } while ((int)local_38 != -1);
        }
      }
    }
  }
  else {
    sVar19 = 0;
    bVar23 = 0;
    bVar18 = 0;
    bVar9 = bVar8;
  }
LAB_003ca3ec:
  if (*(long *)(local_8 + -0x18) == 0) {
    if (!(bool)(iVar22 == 0 & (bVar4 ^ 1U))) goto LAB_003ca40c;
  }
  else {
    std::string::push_back((string *)&local_8,(char)iVar22);
    cVar10 = __verify_grouping(*(char **)(lVar14 + 0x10),*(ulong *)(lVar14 + 0x18),
                               (string *)&local_8);
    if (cVar10 == '\0') {
      *param_7 = 4;
    }
    if ((!(bool)(iVar22 == 0 & (bVar4 ^ 1U))) || (*(long *)(local_8 + -0x18) != 0)) {
LAB_003ca40c:
      if (bVar18 == 0) {
        if (bVar23 == 0) {
          sVar3 = -sVar19;
          if (!bVar6) {
            sVar3 = sVar19;
          }
          *param_8 = sVar3;
        }
        else {
          *param_8 = -1;
          *param_7 = 4;
        }
        goto LAB_003ca56c;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_003ca56c:
  if (bVar9 != 0) {
    *param_7 = *param_7 | 2;
  }
  auVar5._8_4_ = local_28;
  auVar5._0_8_ = local_30;
  auVar5._12_4_ = uStack_24;
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_003c0278(local_8 + -0x18,auStack_10);
  }
  return auVar5;
}

