// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_int<unsigned_long_long>
// address: 0x3cc420
// body: available
// range: 0x3cc420-0x3ccbf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int<unsigned long
   long>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, unsigned long long&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int<unsigned_long_long>
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          long param_6,uint *param_7,ulong *param_8)

{
  ulong uVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  bool bVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  byte bVar9;
  wchar_t __c;
  int iVar10;
  int iVar11;
  long lVar12;
  istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *piVar13;
  ulong uVar14;
  wchar_t *pwVar15;
  int *piVar16;
  byte bVar17;
  uint uVar18;
  byte bVar19;
  ulong uVar20;
  ulong uVar21;
  int iVar22;
  byte bVar23;
  ulong uVar24;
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
  lVar12 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                     (a_Stack_18,(locale *)(param_6 + 0xd0));
  uVar18 = *(uint *)(param_6 + 0x18) & 0x4a;
  if (uVar18 == 0x40) {
    iVar10 = 8;
    bVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                       (istreambuf_iterator *)&local_40);
    if (bVar6 == 0) goto LAB_003cc49c;
LAB_003ccae8:
    cVar8 = *(char *)(lVar12 + 0x20);
    __c = L'\0';
    iVar22 = 0;
    bVar2 = false;
    bVar4 = false;
    goto LAB_003cc50c;
  }
  iVar10 = 10;
  if (uVar18 != 8) {
    bVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                       (istreambuf_iterator *)&local_40);
    if (bVar6 != 0) goto LAB_003ccae8;
LAB_003cc49c:
    local_50 = &local_40;
    __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
    bVar4 = *(wchar_t *)(lVar12 + 0xe0) == __c;
    if (bVar4) {
      cVar8 = *(char *)(lVar12 + 0x20);
joined_r0x003ccb38:
      if (((cVar8 == '\0') || (*(wchar_t *)(lVar12 + 0x4c) != __c)) &&
         (*(wchar_t *)(lVar12 + 0x48) != __c)) {
        piVar13 = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
                  istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
        bVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          (piVar13,(istreambuf_iterator *)local_50);
        if (bVar6 == 0) {
          __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
          iVar22 = 0;
          bVar2 = false;
          cVar8 = *(char *)(lVar12 + 0x20);
          goto LAB_003cc648;
        }
        cVar8 = *(char *)(lVar12 + 0x20);
        iVar22 = 0;
        bVar2 = false;
        goto LAB_003cc500;
      }
    }
    else {
      cVar8 = *(char *)(lVar12 + 0x20);
      if (*(wchar_t *)(lVar12 + 0xe4) == __c) goto joined_r0x003ccb38;
    }
    iVar22 = 0;
    bVar2 = false;
LAB_003cc648:
    do {
      if (((cVar8 != '\0') && (*(wchar_t *)(lVar12 + 0x4c) == __c)) ||
         (*(wchar_t *)(lVar12 + 0x48) == __c)) {
LAB_003cc8f4:
        bVar6 = 0;
        goto LAB_003cc500;
      }
      if (*(wchar_t *)(lVar12 + 0xf0) == __c) {
        bVar2 = (bool)(iVar10 == 10 | bVar2 ^ 1U);
        if (!bVar2) goto LAB_003cc674;
        bVar5 = iVar10 == 8;
        if (uVar18 == 0 || bVar5) {
          iVar22 = 0;
          iVar10 = 8;
          bVar2 = uVar18 == 0 || bVar5;
        }
        else {
          iVar22 = iVar22 + 1;
        }
      }
      else {
        if (!bVar2) goto LAB_003cc8f4;
LAB_003cc674:
        if ((*(wchar_t *)(lVar12 + 0xe8) != __c) && (*(wchar_t *)(lVar12 + 0xec) != __c)) {
          bVar6 = 0;
          bVar2 = true;
          goto LAB_003cc500;
        }
        if (uVar18 != 0 && iVar10 != 0x10) {
          bVar2 = true;
          bVar6 = 0;
          goto LAB_003cc50c;
        }
        iVar22 = 0;
        iVar10 = 0x10;
        bVar2 = false;
      }
      if (local_30 != (long *)0x0) {
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 4;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
          local_28 = -1;
          if (local_30 == (long *)0x0) goto LAB_003cc7c8;
        }
        local_28 = -1;
        if ((int *)local_30[2] < (int *)local_30[3]) {
          iVar11 = *(int *)local_30[2];
        }
        else {
          iVar11 = (**(code **)(*local_30 + 0x48))();
        }
        if (iVar11 == -1) {
          local_30 = (long *)0x0;
          goto LAB_003cc7c8;
        }
        local_28 = iVar11;
        if (local_40 == (long *)0x0) goto LAB_003cc7dc;
        if ((int)local_38 == -1) {
          bVar5 = false;
          goto LAB_003cc82c;
        }
LAB_003cc6fc:
        cVar8 = *(char *)(lVar12 + 0x20);
        bVar6 = 1;
        goto LAB_003cc500;
      }
LAB_003cc7c8:
      if (local_40 == (long *)0x0) goto LAB_003cc6fc;
      bVar5 = true;
      if ((int)local_38 == -1) {
LAB_003cc82c:
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar11 = *(int *)local_40[2];
        }
        else {
          iVar11 = (**(code **)(*local_40 + 0x48))();
        }
        if (iVar11 == -1) {
          local_40 = (long *)0x0;
        }
        else {
          local_38 = CONCAT44(local_38._4_4_,iVar11);
        }
        if ((iVar11 == -1) == bVar5) goto LAB_003cc6fc;
      }
LAB_003cc7dc:
      __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      if (!bVar2) goto LAB_003ccbb4;
      cVar8 = *(char *)(lVar12 + 0x20);
    } while( true );
  }
  iVar10 = 0x10;
  bVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                     (istreambuf_iterator *)&local_40);
  if (bVar6 == 0) goto LAB_003cc49c;
  cVar8 = *(char *)(lVar12 + 0x20);
  __c = L'\0';
  iVar22 = 0;
  bVar2 = false;
  uVar24 = 0x16;
  bVar4 = false;
  goto LAB_003cc510;
LAB_003ccab4:
  bVar19 = bVar6;
  bVar7 = 0;
  goto LAB_003cc5a0;
LAB_003ccbb4:
  cVar8 = *(char *)(lVar12 + 0x20);
  bVar6 = 0;
LAB_003cc500:
  uVar24 = 0x16;
  if (iVar10 != 0x10) {
LAB_003cc50c:
    uVar24 = (ulong)iVar10;
  }
LAB_003cc510:
  local_50 = &local_40;
  local_8 = &DAT_00555b90;
  if (cVar8 != '\0') {
                    /* try { // try from 003ccb08 to 003ccb0b has its CatchHandler @ 003ccbf4 */
    std::string::reserve((string *)&local_8,0x20);
  }
  uVar14 = (ulong)iVar10;
  bVar7 = *(byte *)(lVar12 + 0x148);
  uVar1 = 0;
  if (uVar14 != 0) {
    uVar1 = 0xffffffffffffffff / uVar14;
  }
  if (bVar7 == 0) {
    if (bVar6 == 0) {
      bVar23 = 0;
      uVar20 = 0;
      do {
        if (uVar24 < 0xb) {
          if (((uint)__c < 0x30) || ((uint)((int)uVar24 + L'0') <= (uint)__c)) goto LAB_003ccab4;
          uVar18 = __c + L'\xffffffd0';
LAB_003cc578:
          if (uVar20 <= uVar1) goto LAB_003cc890;
LAB_003cc584:
          bVar23 = 1;
        }
        else {
          uVar18 = __c + L'\xffffffd0';
          if (uVar18 < 10) goto LAB_003cc578;
          if ((uint)(__c + L'\xffffff9f') < 6) {
            uVar18 = __c + L'\xffffffa9';
            goto LAB_003cc578;
          }
          if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_003ccab4;
          uVar18 = __c + L'\xffffffc9';
          if (uVar1 < uVar20) goto LAB_003cc584;
LAB_003cc890:
          iVar22 = iVar22 + 1;
          uVar21 = uVar14 * uVar20;
          uVar20 = (long)(int)uVar18 + uVar21;
          bVar23 = bVar23 | (ulong)~(long)(int)uVar18 < uVar21;
        }
                    /* try { // try from 003cc58c to 003cc717 has its CatchHandler @ 003ccbf4 */
        piVar13 = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
                  istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
        bVar7 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          (piVar13,(istreambuf_iterator *)local_50);
        bVar19 = bVar6;
        if (bVar7 != 0) goto LAB_003cc5a0;
                    /* try { // try from 003cc8c0 to 003ccaab has its CatchHandler @ 003ccbf4 */
        __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      } while( true );
    }
    bVar23 = 0;
    uVar20 = 0;
    bVar19 = 0;
    bVar7 = bVar6;
  }
  else {
    if (bVar6 == 0) {
      bVar23 = 0;
      uVar20 = 0;
      do {
        bVar19 = *(byte *)(lVar12 + 0x20);
        if ((bVar19 == 0) || (*(wchar_t *)(lVar12 + 0x4c) != __c)) {
          if ((__c == *(wchar_t *)(lVar12 + 0x48)) ||
             (pwVar15 = wmemchr((wchar_t *)(lVar12 + 0xf0),__c,uVar24), pwVar15 == (wchar_t *)0x0))
          goto LAB_003ccab4;
          iVar10 = (int)((long)pwVar15 - (lVar12 + 0xf0) >> 2);
          if (0xf < iVar10) {
            iVar10 = iVar10 + -6;
          }
          if (uVar1 < uVar20) {
            bVar23 = bVar7;
          }
          else {
            iVar22 = iVar22 + 1;
            uVar21 = uVar14 * uVar20;
            uVar20 = (long)iVar10 + uVar21;
            bVar23 = bVar23 | (ulong)~(long)iVar10 < uVar21;
          }
        }
        else {
          if (iVar22 == 0) {
            bVar7 = 0;
            goto LAB_003cc5a0;
          }
          std::string::push_back((string *)&local_8,(char)iVar22);
          iVar22 = 0;
        }
        if (local_30 == (long *)0x0) {
LAB_003cca50:
          bVar19 = bVar6;
          if (local_40 == (long *)0x0) goto LAB_003cc5a0;
          if ((int)local_38 == -1) {
            piVar16 = (int *)local_40[2];
            bVar17 = bVar7;
            bVar19 = bVar7;
            if (piVar16 < (int *)local_40[3]) goto LAB_003cca00;
LAB_003cca70:
            iVar10 = (**(code **)(*local_40 + 0x48))();
            if (iVar10 == -1) goto LAB_003cca88;
LAB_003cca0c:
            local_38 = CONCAT44(local_38._4_4_,iVar10);
            bVar9 = 0;
LAB_003cca14:
            bVar19 = bVar6;
            if (bVar9 == bVar17) goto LAB_003cc5a0;
          }
        }
        else {
          if ((ulong)local_30[2] < (ulong)local_30[3]) {
            local_30[2] = local_30[2] + 4;
          }
          else {
            (**(code **)(*local_30 + 0x50))();
            local_28 = -1;
            if (local_30 == (long *)0x0) goto LAB_003cca50;
          }
          local_28 = -1;
          if ((int *)local_30[2] < (int *)local_30[3]) {
            iVar10 = *(int *)local_30[2];
          }
          else {
                    /* try { // try from 003ccb88 to 003ccb8b has its CatchHandler @ 003ccbf4 */
            iVar10 = (**(code **)(*local_30 + 0x48))();
          }
          if (iVar10 == -1) {
            local_30 = (long *)0x0;
            goto LAB_003cca50;
          }
          local_28 = iVar10;
          if (local_40 != (long *)0x0) {
            bVar19 = bVar6;
            if ((int)local_38 == -1) {
              piVar16 = (int *)local_40[2];
              bVar17 = 0;
              bVar19 = 0;
              if ((int *)local_40[3] <= piVar16) goto LAB_003cca70;
LAB_003cca00:
              iVar10 = *piVar16;
              bVar17 = bVar19;
              if (iVar10 != -1) goto LAB_003cca0c;
LAB_003cca88:
              local_40 = (long *)0x0;
              bVar9 = bVar7;
              goto LAB_003cca14;
            }
            goto LAB_003cc5a0;
          }
        }
        __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      } while( true );
    }
    uVar20 = 0;
    bVar23 = 0;
    bVar19 = 0;
    bVar7 = bVar6;
  }
LAB_003cc5a0:
  if (*(long *)(local_8 + -0x18) == 0) {
    if (!(bool)(iVar22 == 0 & (bVar2 ^ 1U))) goto LAB_003cc5c0;
  }
  else {
    std::string::push_back((string *)&local_8,(char)iVar22);
    cVar8 = __verify_grouping(*(char **)(lVar12 + 0x10),*(ulong *)(lVar12 + 0x18),(string *)&local_8
                             );
    if (cVar8 == '\0') {
      *param_7 = 4;
    }
    if ((!(bool)(iVar22 == 0 & (bVar2 ^ 1U))) || (*(long *)(local_8 + -0x18) != 0)) {
LAB_003cc5c0:
      if (bVar19 == 0) {
        if (bVar23 == 0) {
          uVar24 = -uVar20;
          if (!bVar4) {
            uVar24 = uVar20;
          }
          *param_8 = uVar24;
        }
        else {
          *param_8 = 0xffffffffffffffff;
          *param_7 = 4;
        }
        goto LAB_003cc5e0;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_003cc5e0:
  if (bVar7 != 0) {
    *param_7 = *param_7 | 2;
  }
  auVar3._8_4_ = local_28;
  auVar3._0_8_ = local_30;
  auVar3._12_4_ = uStack_24;
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_003c0278(local_8 + -0x18,auStack_10);
  }
  return auVar3;
}

