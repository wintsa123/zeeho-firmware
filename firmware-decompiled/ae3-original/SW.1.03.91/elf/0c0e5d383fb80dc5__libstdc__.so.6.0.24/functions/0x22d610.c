// 功能：功能未能确认；可见对 std::string::reserve、wmemchr 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_int<unsigned_int>
// address: 0x22d610
// body: available
// range: 0x22d610-0x22dddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_extract_int<unsigned
   int>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, unsigned int&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_int<unsigned_int>
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          long param_6,uint *param_7,uint *param_8)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  bool bVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  byte bVar10;
  wchar_t __c;
  uint uVar11;
  int iVar12;
  long lVar13;
  undefined8 uVar14;
  wchar_t *pwVar15;
  int *piVar16;
  byte bVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  byte bVar22;
  long **local_58;
  ulong local_48;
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
  lVar13 = FUN_00228740(auStack_18,param_6 + 0xd0);
  uVar1 = *(uint *)(param_6 + 0x18) & 0x4a;
  if (uVar1 == 0x40) {
    uVar19 = 8;
    bVar7 = FUN_001e7ce8(&local_30,&local_40);
    if (bVar7 == 0) goto LAB_0022d68c;
LAB_0022dcd0:
    cVar9 = *(char *)(lVar13 + 0x20);
    __c = L'\0';
    iVar21 = 0;
    bVar3 = false;
    bVar5 = false;
    goto LAB_0022d700;
  }
  uVar19 = 10;
  if (uVar1 != 8) {
    bVar7 = FUN_001e7ce8(&local_30,&local_40);
    if (bVar7 != 0) goto LAB_0022dcd0;
LAB_0022d68c:
    local_58 = &local_40;
    __c = FUN_001e7dc8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
    bVar5 = *(wchar_t *)(lVar13 + 0xe0) == __c;
    if (bVar5) {
      cVar9 = *(char *)(lVar13 + 0x20);
joined_r0x0022dd20:
      if (((cVar9 == '\0') || (*(wchar_t *)(lVar13 + 0x4c) != __c)) &&
         (*(wchar_t *)(lVar13 + 0x48) != __c)) {
        uVar14 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                           ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
        bVar7 = FUN_001e7ce8(uVar14,local_58);
        if (bVar7 == 0) {
          __c = FUN_001e7dc8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
          iVar21 = 0;
          bVar3 = false;
          cVar9 = *(char *)(lVar13 + 0x20);
          goto LAB_0022d840;
        }
        cVar9 = *(char *)(lVar13 + 0x20);
        iVar21 = 0;
        bVar3 = false;
        goto LAB_0022d6f0;
      }
    }
    else {
      cVar9 = *(char *)(lVar13 + 0x20);
      if (*(wchar_t *)(lVar13 + 0xe4) == __c) goto joined_r0x0022dd20;
    }
    iVar21 = 0;
    bVar3 = false;
LAB_0022d840:
    do {
      if (((cVar9 != '\0') && (*(wchar_t *)(lVar13 + 0x4c) == __c)) ||
         (*(wchar_t *)(lVar13 + 0x48) == __c)) {
LAB_0022dae4:
        bVar7 = 0;
        goto LAB_0022d6f0;
      }
      if (*(wchar_t *)(lVar13 + 0xf0) == __c) {
        bVar3 = (bool)(uVar19 == 10 | bVar3 ^ 1U);
        if (!bVar3) goto LAB_0022d86c;
        bVar6 = uVar19 == 8;
        if (uVar1 == 0 || bVar6) {
          iVar21 = 0;
          uVar19 = 8;
          bVar3 = uVar1 == 0 || bVar6;
        }
        else {
          iVar21 = iVar21 + 1;
        }
      }
      else {
        if (!bVar3) goto LAB_0022dae4;
LAB_0022d86c:
        if ((*(wchar_t *)(lVar13 + 0xe8) != __c) && (*(wchar_t *)(lVar13 + 0xec) != __c)) {
          bVar7 = 0;
          bVar3 = true;
          goto LAB_0022d6f0;
        }
        if (uVar1 != 0 && uVar19 != 0x10) {
          bVar3 = true;
          bVar7 = 0;
          goto LAB_0022d700;
        }
        iVar21 = 0;
        uVar19 = 0x10;
        bVar3 = false;
      }
      if (local_30 != (long *)0x0) {
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 4;
        }
        else {
          (**(code **)(*local_30 + 0x50))();
          local_28 = -1;
          if (local_30 == (long *)0x0) goto LAB_0022d9c4;
        }
        local_28 = -1;
        if ((int *)local_30[2] < (int *)local_30[3]) {
          iVar12 = *(int *)local_30[2];
        }
        else {
          iVar12 = (**(code **)(*local_30 + 0x48))();
        }
        if (iVar12 == -1) {
          local_30 = (long *)0x0;
          goto LAB_0022d9c4;
        }
        local_28 = iVar12;
        if (local_40 == (long *)0x0) goto LAB_0022d9d8;
        if ((int)local_38 == -1) {
          bVar6 = false;
          goto LAB_0022da28;
        }
LAB_0022d8f4:
        cVar9 = *(char *)(lVar13 + 0x20);
        bVar7 = 1;
        goto LAB_0022d6f0;
      }
LAB_0022d9c4:
      if (local_40 == (long *)0x0) goto LAB_0022d8f4;
      bVar6 = true;
      if ((int)local_38 == -1) {
LAB_0022da28:
        if ((int *)local_40[2] < (int *)local_40[3]) {
          iVar12 = *(int *)local_40[2];
        }
        else {
          iVar12 = (**(code **)(*local_40 + 0x48))();
        }
        if (iVar12 == -1) {
          local_40 = (long *)0x0;
        }
        else {
          local_38 = CONCAT44(local_38._4_4_,iVar12);
        }
        if ((iVar12 == -1) == bVar6) goto LAB_0022d8f4;
      }
LAB_0022d9d8:
      __c = FUN_001e7dc8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      if (!bVar3) goto LAB_0022dd9c;
      cVar9 = *(char *)(lVar13 + 0x20);
    } while( true );
  }
  uVar19 = 0x10;
  bVar7 = FUN_001e7ce8(&local_30,&local_40);
  if (bVar7 == 0) goto LAB_0022d68c;
  cVar9 = *(char *)(lVar13 + 0x20);
  __c = L'\0';
  iVar21 = 0;
  bVar3 = false;
  bVar5 = false;
  local_48 = 0x16;
  goto LAB_0022d708;
LAB_0022dc9c:
  bVar18 = bVar7;
  bVar8 = 0;
  goto LAB_0022d794;
LAB_0022dd9c:
  cVar9 = *(char *)(lVar13 + 0x20);
  bVar7 = 0;
LAB_0022d6f0:
  local_48 = 0x16;
  if (uVar19 != 0x10) {
LAB_0022d700:
    local_48 = (ulong)(int)uVar19;
  }
LAB_0022d708:
  local_58 = &local_40;
  local_8 = &DAT_00293bd0;
  if (cVar9 != '\0') {
                    /* try { // try from 0022dcf0 to 0022dcf3 has its CatchHandler @ 0022dddc */
    std::string::reserve((string *)&local_8,0x20);
  }
  bVar8 = *(byte *)(lVar13 + 0x148);
  uVar1 = 0;
  if (uVar19 != 0) {
    uVar1 = 0xffffffff / uVar19;
  }
  if (bVar8 == 0) {
    if (bVar7 == 0) {
      bVar22 = 0;
      uVar20 = 0;
      do {
        if (local_48 < 0xb) {
          if (((uint)__c < 0x30) || ((uint)((int)local_48 + L'0') <= (uint)__c)) goto LAB_0022dc9c;
          uVar11 = __c + L'\xffffffd0';
LAB_0022d76c:
          if (uVar20 <= uVar1) goto LAB_0022da88;
LAB_0022d778:
          bVar22 = 1;
        }
        else {
          uVar11 = __c + L'\xffffffd0';
          if (uVar11 < 10) goto LAB_0022d76c;
          if ((uint)(__c + L'\xffffff9f') < 6) {
            uVar11 = __c + L'\xffffffa9';
            goto LAB_0022d76c;
          }
          if (5 < (uint)(__c + L'\xffffffbf')) goto LAB_0022dc9c;
          uVar11 = __c + L'\xffffffc9';
          if (uVar1 < uVar20) goto LAB_0022d778;
LAB_0022da88:
          uVar2 = uVar19 * uVar20;
          iVar21 = iVar21 + 1;
          uVar20 = uVar11 + uVar2;
          bVar22 = bVar22 | ~uVar11 < uVar2;
        }
                    /* try { // try from 0022d780 to 0022d90f has its CatchHandler @ 0022dddc */
        uVar14 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                           ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
        bVar8 = FUN_001e7ce8(uVar14,local_58);
        bVar18 = bVar7;
        if (bVar8 != 0) goto LAB_0022d794;
                    /* try { // try from 0022dab0 to 0022dc93 has its CatchHandler @ 0022dddc */
        __c = FUN_001e7dc8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      } while( true );
    }
    bVar22 = 0;
    uVar20 = 0;
    bVar18 = 0;
    bVar8 = bVar7;
  }
  else {
    if (bVar7 == 0) {
      bVar22 = 0;
      uVar20 = 0;
      do {
        bVar18 = *(byte *)(lVar13 + 0x20);
        if ((bVar18 == 0) || (*(wchar_t *)(lVar13 + 0x4c) != __c)) {
          if ((__c == *(wchar_t *)(lVar13 + 0x48)) ||
             (pwVar15 = wmemchr((wchar_t *)(lVar13 + 0xf0),__c,local_48), pwVar15 == (wchar_t *)0x0)
             ) goto LAB_0022dc9c;
          uVar11 = (uint)((long)pwVar15 - (lVar13 + 0xf0) >> 2);
          if (0xf < (int)uVar11) {
            uVar11 = uVar11 - 6;
          }
          if (uVar1 < uVar20) {
            bVar22 = bVar8;
          }
          else {
            uVar2 = uVar19 * uVar20;
            iVar21 = iVar21 + 1;
            uVar20 = uVar11 + uVar2;
            bVar22 = bVar22 | ~uVar11 < uVar2;
          }
        }
        else {
          if (iVar21 == 0) {
            bVar8 = 0;
            goto LAB_0022d794;
          }
          std::string::push_back((string *)&local_8,(char)iVar21);
          iVar21 = 0;
        }
        if (local_30 == (long *)0x0) {
LAB_0022dc38:
          bVar18 = bVar7;
          if (local_40 == (long *)0x0) goto LAB_0022d794;
          if ((int)local_38 == -1) {
            piVar16 = (int *)local_40[2];
            bVar17 = bVar8;
            bVar18 = bVar8;
            if (piVar16 < (int *)local_40[3]) goto LAB_0022dbe8;
LAB_0022dc58:
            iVar12 = (**(code **)(*local_40 + 0x48))();
            if (iVar12 == -1) goto LAB_0022dc70;
LAB_0022dbf4:
            local_38 = CONCAT44(local_38._4_4_,iVar12);
            bVar10 = 0;
LAB_0022dbfc:
            bVar18 = bVar7;
            if (bVar10 == bVar17) goto LAB_0022d794;
          }
        }
        else {
          if ((ulong)local_30[2] < (ulong)local_30[3]) {
            local_30[2] = local_30[2] + 4;
          }
          else {
            (**(code **)(*local_30 + 0x50))();
            local_28 = -1;
            if (local_30 == (long *)0x0) goto LAB_0022dc38;
          }
          local_28 = -1;
          if ((int *)local_30[2] < (int *)local_30[3]) {
            iVar12 = *(int *)local_30[2];
          }
          else {
                    /* try { // try from 0022dd70 to 0022dd73 has its CatchHandler @ 0022dddc */
            iVar12 = (**(code **)(*local_30 + 0x48))();
          }
          if (iVar12 == -1) {
            local_30 = (long *)0x0;
            goto LAB_0022dc38;
          }
          local_28 = iVar12;
          if (local_40 != (long *)0x0) {
            bVar18 = bVar7;
            if ((int)local_38 == -1) {
              piVar16 = (int *)local_40[2];
              bVar17 = 0;
              bVar18 = 0;
              if ((int *)local_40[3] <= piVar16) goto LAB_0022dc58;
LAB_0022dbe8:
              iVar12 = *piVar16;
              bVar17 = bVar18;
              if (iVar12 != -1) goto LAB_0022dbf4;
LAB_0022dc70:
              local_40 = (long *)0x0;
              bVar10 = bVar8;
              goto LAB_0022dbfc;
            }
            goto LAB_0022d794;
          }
        }
        __c = FUN_001e7dc8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      } while( true );
    }
    uVar20 = 0;
    bVar22 = 0;
    bVar18 = 0;
    bVar8 = bVar7;
  }
LAB_0022d794:
  if (*(long *)(local_8 + -0x18) == 0) {
    if (!(bool)(iVar21 == 0 & (bVar3 ^ 1U))) goto LAB_0022d7b4;
  }
  else {
    std::string::push_back((string *)&local_8,(char)iVar21);
    cVar9 = __verify_grouping(*(char **)(lVar13 + 0x10),*(ulong *)(lVar13 + 0x18),(string *)&local_8
                             );
    if (cVar9 == '\0') {
      *param_7 = 4;
    }
    if ((!(bool)(iVar21 == 0 & (bVar3 ^ 1U))) || (*(long *)(local_8 + -0x18) != 0)) {
LAB_0022d7b4:
      if (bVar18 == 0) {
        if (bVar22 == 0) {
          uVar1 = -uVar20;
          if (!bVar5) {
            uVar1 = uVar20;
          }
          *param_8 = uVar1;
        }
        else {
          *param_8 = 0xffffffff;
          *param_7 = 4;
        }
        goto LAB_0022d7d8;
      }
    }
  }
  *param_8 = 0;
  *param_7 = 4;
LAB_0022d7d8:
  if (bVar8 != 0) {
    *param_7 = *param_7 | 2;
  }
  auVar4._8_4_ = local_28;
  auVar4._0_8_ = local_30;
  auVar4._12_4_ = uStack_24;
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00223060(local_8 + -0x18,auStack_10);
  }
  return auVar4;
}

