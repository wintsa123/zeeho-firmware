// 功能：功能未能确认；可见对 std::string::reserve、equal 的调用。
// rea decompile_all
// name: std::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract<false>
// address: 0x3cdc48
// body: available
// range: 0x3cdc48-0x3ce53b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::money_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract<false>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, std::string&) const */

undefined1  [16]
std::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract<false>(undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,
                 undefined8 param_5,long param_6,uint *param_7,string *param_8)

{
  undefined1 auVar1 [16];
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  byte bVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  wchar_t wVar12;
  ctype *pcVar13;
  long lVar14;
  ulong uVar15;
  wchar_t *pwVar16;
  int *piVar17;
  ulong uVar18;
  int iVar19;
  int iVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  byte bVar24;
  int local_94;
  ulong local_70;
  long *local_50;
  undefined8 local_48;
  long *local_40;
  wchar_t local_38;
  undefined4 uStack_34;
  __use_cache<std::__moneypunct_cache<wchar_t,false>> a_Stack_28 [8];
  undefined1 auStack_20 [8];
  undefined4 local_18;
  undefined1 *local_10;
  char *local_8;
  
  local_38 = (wchar_t)param_3;
  uStack_34 = (undefined4)((ulong)param_3 >> 0x20);
  local_50 = param_4;
  local_48 = param_5;
  local_40 = param_2;
  pcVar13 = use_facet<std::ctype<wchar_t>>((locale *)(param_6 + 0xd0));
  lVar14 = __use_cache<std::__moneypunct_cache<wchar_t,false>>::operator()
                     (a_Stack_28,(locale *)(param_6 + 0xd0));
  bVar4 = false;
  if (*(long *)(lVar14 + 0x48) != 0) {
    bVar4 = *(long *)(lVar14 + 0x58) != 0;
  }
  local_10 = &DAT_00555b90;
  if (*(char *)(lVar14 + 0x20) != '\0') {
                    /* try { // try from 003cdcd8 to 003cdcdb has its CatchHandler @ 003ce53c */
    std::string::reserve((string *)&local_10,0x20);
  }
  local_8 = &DAT_00555b90;
                    /* try { // try from 003cdcfc to 003ce4f3 has its CatchHandler @ 003ce568 */
  std::string::reserve((string *)&local_8,0x20);
  lVar22 = 0;
  local_18 = *(uint *)(lVar14 + 0x68);
  local_94 = 0;
  bVar3 = false;
  local_70 = 0;
  bVar24 = 0;
  iVar20 = 0;
  uVar9 = local_18 & 0xff;
  bVar5 = false;
  if (uVar9 == 2) goto LAB_003cde00;
LAB_003cdd48:
  if (uVar9 < 2 || bVar5) {
    if (uVar9 == 0) {
      bVar7 = 1;
    }
    else {
      if (uVar9 != 1) goto LAB_003ce13c;
      cVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                         (istreambuf_iterator *)&local_50);
      if (cVar6 == '\0') {
        uVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
        bVar7 = (**(code **)(*(long *)pcVar13 + 0x10))(pcVar13,0x2000,uVar8);
        if (bVar7 != 0) {
          istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
          goto LAB_003cdd74;
        }
      }
      bVar7 = 0;
    }
LAB_003cdd74:
    if (lVar22 == 3) goto LAB_003ce1a0;
    while (cVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                             ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                              (istreambuf_iterator *)&local_50), iVar10 = iVar20, cVar6 == '\0') {
      uVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
      cVar6 = (**(code **)(*(long *)pcVar13 + 0x10))(pcVar13,0x2000,uVar8);
      if (cVar6 == '\0') break;
      istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
    }
  }
  else {
    if (uVar9 == 3) {
      if (*(long *)(lVar14 + 0x48) == 0) {
        if (*(long *)(lVar14 + 0x58) != 0) {
LAB_003ce33c:
          cVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                             (istreambuf_iterator *)&local_50);
          if ((cVar6 == '\0') &&
             (iVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                                 ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
                                  &local_40), **(int **)(lVar14 + 0x50) == iVar10)) {
            local_70 = *(ulong *)(lVar14 + 0x58);
            istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
            bVar7 = 1;
            bVar3 = true;
            bVar2 = 0;
            goto LAB_003cddd8;
          }
          if ((*(long *)(lVar14 + 0x48) != 0) && (*(long *)(lVar14 + 0x58) == 0)) {
            bVar3 = true;
            bVar7 = 1;
            bVar2 = 0;
            goto LAB_003cddd8;
          }
        }
      }
      else {
        cVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                           (istreambuf_iterator *)&local_50);
        if ((cVar6 == '\0') &&
           (iVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                               ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40)
           , **(int **)(lVar14 + 0x40) == iVar10)) {
          local_70 = *(ulong *)(lVar14 + 0x48);
          istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
          bVar7 = 1;
          bVar2 = 0;
          goto LAB_003cddd8;
        }
        if (*(long *)(lVar14 + 0x58) != 0) goto LAB_003ce33c;
        if (*(long *)(lVar14 + 0x48) != 0) {
          bVar3 = true;
          bVar7 = 1;
          bVar2 = 0;
          goto LAB_003cddd8;
        }
      }
      bVar7 = bVar4 ^ 1;
      bVar2 = bVar4;
      goto LAB_003cddd8;
    }
    if (uVar9 != 4) goto LAB_003ce13c;
    if (local_40 == (long *)0x0) goto LAB_003ce074;
LAB_003cdf08:
    iVar10 = iVar20;
    if (local_38 == L'\xffffffff') {
      if ((wchar_t *)local_40[2] < (wchar_t *)local_40[3]) {
        wVar12 = *(wchar_t *)local_40[2];
      }
      else {
        wVar12 = (**(code **)(*local_40 + 0x48))();
      }
      if (wVar12 == L'\xffffffff') {
        local_40 = (long *)0x0;
        goto LAB_003ce074;
      }
      local_38 = wVar12;
      if (local_50 == (long *)0x0) goto LAB_003cdff8;
    }
    else {
      wVar12 = local_38;
      if (local_50 == (long *)0x0) goto LAB_003ce010;
    }
    if ((int)local_48 == -1) {
      piVar17 = (int *)local_50[2];
      iVar19 = 0;
      if ((int *)local_50[3] <= piVar17) goto LAB_003ce094;
LAB_003cdfdc:
      iVar10 = *piVar17;
      if (iVar10 == -1) goto LAB_003ce0a8;
      do {
        local_48 = CONCAT44(local_48._4_4_,iVar10);
        iVar11 = 0;
        while( true ) {
          iVar10 = iVar20;
          if (iVar19 == iVar11) goto LAB_003cdf28;
LAB_003cdff8:
          do {
            wVar12 = L'\xffffffff';
            iVar10 = iVar20;
            if ((local_40 != (long *)0x0) && (wVar12 = local_38, local_38 == L'\xffffffff')) {
              if ((wchar_t *)local_40[2] < (wchar_t *)local_40[3]) {
                wVar12 = *(wchar_t *)local_40[2];
              }
              else {
                wVar12 = (**(code **)(*local_40 + 0x48))();
              }
              if (wVar12 == L'\xffffffff') {
                local_40 = (long *)0x0;
              }
              else {
                local_38 = wVar12;
              }
            }
LAB_003ce010:
            pwVar16 = wmemchr((wchar_t *)(lVar14 + 0x70),wVar12,10);
            if (pwVar16 == (wchar_t *)0x0) {
              bVar7 = bVar24;
              if (*(wchar_t *)(lVar14 + 0x24) != wVar12) {
                bVar7 = 1;
              }
              if (bVar7 == 0) {
                if (*(int *)(lVar14 + 0x60) < 1) {
                  bVar24 = 0;
                  goto LAB_003cdf28;
                }
                bVar24 = 1;
                iVar20 = 0;
                local_94 = iVar10;
              }
              else {
                if (((*(byte *)(lVar14 + 0x20) == 0) ||
                    (bVar7 = *(byte *)(lVar14 + 0x20), *(wchar_t *)(lVar14 + 0x28) != wVar12)) ||
                   (bVar7 = bVar24, bVar24 != 0)) goto LAB_003cdf2c;
                if (iVar10 == 0) {
                  bVar7 = 0;
                  goto LAB_003cdf2c;
                }
                std::string::push_back((string *)&local_10,(char)iVar10);
                iVar20 = 0;
              }
            }
            else {
              std::string::push_back
                        ((string *)&local_8,
                         money_base::_S_atoms[(long)pwVar16 - (lVar14 + 0x6c) >> 2]);
              iVar20 = iVar10 + 1;
            }
            if (local_40 != (long *)0x0) {
              if ((ulong)local_40[2] < (ulong)local_40[3]) {
                local_40[2] = local_40[2] + 4;
              }
              else {
                (**(code **)(*local_40 + 0x50))();
              }
              local_38 = L'\xffffffff';
              if (local_40 != (long *)0x0) goto LAB_003cdf08;
            }
LAB_003ce074:
            iVar10 = iVar20;
            if (local_50 == (long *)0x0) goto LAB_003cdf28;
            iVar19 = 1;
          } while ((int)local_48 != -1);
          piVar17 = (int *)local_50[2];
          if (piVar17 < (int *)local_50[3]) goto LAB_003cdfdc;
LAB_003ce094:
          iVar10 = (**(code **)(*local_50 + 0x48))();
          if (iVar10 != -1) break;
LAB_003ce0a8:
          iVar11 = 1;
          local_50 = (long *)0x0;
        }
      } while( true );
    }
LAB_003cdf28:
    bVar7 = 1;
LAB_003cdf2c:
    if (*(long *)(local_8 + -0x18) == 0) goto LAB_003cdf40;
  }
  iVar20 = iVar10;
  bVar2 = bVar7 ^ 1;
LAB_003cddd8:
  do {
    lVar23 = lVar22;
    if (bVar2 != 0 || 3 < (int)lVar22 + 1) break;
    while( true ) {
      lVar22 = lVar23 + 1;
      uVar9 = (uint)(byte)auStack_20[lVar23 + 9];
      bVar5 = uVar9 == 2;
      if (!bVar5) goto LAB_003cdd48;
LAB_003cde00:
      if (((*(uint *)(param_6 + 0x18) >> 9 & 1) != 0) ||
         (iVar10 = (int)lVar22, iVar10 == 0 || 1 < local_70)) break;
      lVar23 = lVar22;
      if (iVar10 == 1) {
        if ((bVar4 != false) || (((char)local_18 == '\x03' || (local_18._2_1_ == '\x01')))) break;
      }
      else {
        bVar7 = 1;
        bVar2 = 0;
        if (iVar10 != 2) goto LAB_003cddd8;
        if ((local_18._3_1_ == '\x04') || (bVar4 != false && local_18._3_1_ == '\x03')) break;
      }
    }
    uVar15 = *(ulong *)(lVar14 + 0x38);
    for (uVar21 = 0;
        (bVar7 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                           ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                            (istreambuf_iterator *)&local_50), (uVar21 < uVar15 & (bVar7 ^ 1)) != 0
        && (iVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                               ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40)
           , *(int *)(*(long *)(lVar14 + 0x30) + uVar21 * 4) == iVar10)); uVar21 = uVar21 + 1) {
      istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
    }
    if (uVar21 == uVar15) {
LAB_003ce13c:
      bVar7 = 1;
      bVar2 = 0;
    }
    else {
      if (uVar21 != 0) goto LAB_003cdf40;
      uVar9 = *(uint *)(param_6 + 0x18) & 0x200;
      bVar7 = uVar9 == 0;
      bVar2 = uVar9 != 0;
    }
  } while( true );
LAB_003ce1a0:
  if ((bVar7 & 1 < local_70) == 0) {
    if (bVar7 != 0) {
      uVar21 = *(ulong *)(local_8 + -0x18);
      goto joined_r0x003ce498;
    }
  }
  else {
    if (bVar3) {
      lVar22 = *(long *)(lVar14 + 0x50);
    }
    else {
      lVar22 = *(long *)(lVar14 + 0x40);
    }
    for (uVar21 = 1;
        (bVar7 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                           ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                            (istreambuf_iterator *)&local_50),
        (uVar21 < local_70 & (bVar7 ^ 1)) != 0 &&
        (iVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40),
        *(int *)(lVar22 + uVar21 * 4) == iVar10)); uVar21 = uVar21 + 1) {
      istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
    }
    if (uVar21 == local_70) {
      uVar21 = *(ulong *)(local_8 + -0x18);
joined_r0x003ce498:
      if ((1 < uVar21) &&
         (uVar21 = std::string::find_first_not_of((string *)&local_8,'0',0), uVar21 != 0)) {
        uVar18 = *(ulong *)(local_8 + -0x18);
        uVar15 = uVar18 - 1;
        if (uVar21 != 0xffffffffffffffff) {
          uVar15 = uVar21;
        }
        if (uVar18 < uVar15) {
          uVar15 = uVar18;
        }
        std::string::_M_mutate((string *)&local_8,0,uVar15,0);
      }
      if (bVar3) {
        if (-1 < *(int *)(local_8 + -8)) {
          std::string::_M_leak_hard((string *)&local_8);
        }
        if (*local_8 != '0') {
          if (-1 < *(int *)(local_8 + -8)) {
            std::string::_M_leak_hard((string *)&local_8);
          }
          std::string::_M_replace_aux((string *)&local_8,0,0,1,'-');
          local_8[-8] = -1;
          local_8[-7] = -1;
          local_8[-6] = -1;
          local_8[-5] = -1;
        }
      }
      if (*(long *)(local_10 + -0x18) != 0) {
        cVar6 = (char)iVar20;
        if (bVar24 != 0) {
          cVar6 = (char)local_94;
        }
        std::string::push_back((string *)&local_10,cVar6);
        cVar6 = __verify_grouping(*(char **)(lVar14 + 0x10),*(ulong *)(lVar14 + 0x18),
                                  (string *)&local_10);
        if (cVar6 == '\0') {
          *param_7 = *param_7 | 4;
        }
      }
      if ((bVar24 == 0) || (*(int *)(lVar14 + 0x60) == iVar20)) {
        std::string::swap(param_8,(string *)&local_8);
        goto LAB_003cdf50;
      }
    }
  }
LAB_003cdf40:
  *param_7 = *param_7 | 4;
LAB_003cdf50:
  cVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                     (istreambuf_iterator *)&local_50);
  if (cVar6 != '\0') {
    *param_7 = *param_7 | 2;
  }
  auVar1._8_4_ = local_38;
  auVar1._0_8_ = local_40;
  auVar1._12_4_ = uStack_34;
  if (local_8 + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_003c0278(local_8 + -0x18,auStack_20);
  }
  if ((undefined8 *)(local_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_003c0278(local_10 + -0x18,auStack_20);
  }
  return auVar1;
}

