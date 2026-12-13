// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::__cxx11::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract<true>
// address: 0x3bd508
// body: available
// range: 0x3bd508-0x3be3b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::__cxx11::money_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract<true>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, std::__cxx11::string&) const */

undefined1  [16]
std::__cxx11::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract<true>(undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,
                undefined8 param_5,long param_6,uint *param_7,string *param_8)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  wchar_t wVar15;
  ctype *pcVar16;
  ulong uVar17;
  wchar_t *pwVar18;
  __moneypunct_cache<wchar_t,true> *this;
  ulong uVar19;
  int *piVar20;
  long lVar21;
  long lVar22;
  byte bVar23;
  long lVar24;
  long lVar25;
  int local_ac;
  ulong local_90;
  long *local_70;
  undefined8 local_68;
  long *local_60;
  wchar_t local_58;
  undefined4 uStack_54;
  undefined4 local_48;
  undefined1 *local_40;
  ulong local_38;
  undefined1 local_30;
  undefined7 uStack_2f;
  char *local_20;
  ulong local_18;
  char local_10;
  undefined7 uStack_f;
  
  local_58 = (wchar_t)param_3;
  uStack_54 = (undefined4)((ulong)param_3 >> 0x20);
  local_70 = param_4;
  local_68 = param_5;
  local_60 = param_2;
  pcVar16 = use_facet<std::ctype<wchar_t>>((locale *)(param_6 + 0xd0));
  uVar17 = locale::id::_M_id((id *)&moneypunct<wchar_t,true>::id);
  lVar24 = *(long *)(*(long *)(param_6 + 0xd0) + 0x18);
  lVar21 = *(long *)(lVar24 + uVar17 * 8);
  if (lVar21 == 0) {
                    /* try { // try from 003be1ec to 003be1ef has its CatchHandler @ 003be418 */
    this = operator_new(0xa0);
    *(undefined4 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    this[0x20] = (__moneypunct_cache<wchar_t,true>)0x0;
    *(undefined ***)this = &PTR____moneypunct_cache_004b4d08;
    *(undefined8 *)(this + 0x24) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x40) = 0;
    *(undefined8 *)(this + 0x48) = 0;
    *(undefined8 *)(this + 0x50) = 0;
    *(undefined8 *)(this + 0x58) = 0;
    *(undefined8 *)(this + 0x60) = 0;
    *(undefined4 *)(this + 0x68) = 0;
    this[0x98] = (__moneypunct_cache<wchar_t,true>)0x0;
                    /* try { // try from 003be230 to 003be233 has its CatchHandler @ 003be3fc */
    __moneypunct_cache<wchar_t,true>::_M_cache(this,(locale *)(param_6 + 0xd0));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_6 + 0xd0),(facet *)this,uVar17);
    lVar21 = *(long *)(lVar24 + uVar17 * 8);
  }
  if (*(long *)(lVar21 + 0x48) == 0) {
    bVar6 = false;
  }
  else {
    bVar6 = *(long *)(lVar21 + 0x58) != 0;
  }
  local_40 = &local_30;
  local_38 = 0;
  local_30 = 0;
  if (*(char *)(lVar21 + 0x20) != '\0') {
                    /* try { // try from 003bd5a4 to 003bd5a7 has its CatchHandler @ 003be3b4 */
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  local_20 = &local_10;
  local_18 = 0;
  local_10 = '\0';
                    /* try { // try from 003bd5c8 to 003be1db has its CatchHandler @ 003be3dc */
  __cxx11::string::reserve((string *)&local_20,0x20);
  lVar24 = 0;
  local_48 = *(uint *)(lVar21 + 0x68);
  local_ac = 0;
  bVar3 = false;
  bVar4 = 0;
  iVar14 = 0;
  local_90 = 0;
  uVar10 = local_48 & 0xff;
  bVar5 = false;
  if (uVar10 == 2) goto LAB_003bd69c;
LAB_003bd60c:
  if (uVar10 < 2 || bVar5) {
    if (uVar10 == 0) {
      bVar7 = 1;
    }
    else {
      if (uVar10 != 1) goto LAB_003bdb44;
      cVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_60,
                         (istreambuf_iterator *)&local_70);
      if (cVar8 == '\0') {
        if (local_60 == (long *)0x0) {
          wVar15 = L'\xffffffff';
        }
        else {
          wVar15 = local_58;
          if (local_58 == L'\xffffffff') {
            if ((wchar_t *)local_60[2] < (wchar_t *)local_60[3]) {
              wVar15 = *(wchar_t *)local_60[2];
            }
            else {
              wVar15 = (**(code **)(*local_60 + 0x48))();
            }
            if (wVar15 == L'\xffffffff') {
              local_60 = (long *)0x0;
            }
            else {
              local_58 = wVar15;
            }
          }
        }
        bVar7 = (**(code **)(*(long *)pcVar16 + 0x10))(pcVar16,0x2000,wVar15);
        if (bVar7 != 0) {
          istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_60);
          goto LAB_003bd638;
        }
      }
      bVar7 = 0;
    }
LAB_003bd638:
    if (lVar24 == 3) goto LAB_003bdba8;
    iVar13 = iVar14;
    if (local_60 == (long *)0x0) goto LAB_003bd874;
LAB_003bd650:
    if (local_58 == L'\xffffffff') {
      if ((wchar_t *)local_60[2] < (wchar_t *)local_60[3]) {
        wVar15 = *(wchar_t *)local_60[2];
      }
      else {
                    /* try { // try from 003be294 to 003be3ab has its CatchHandler @ 003be3dc */
        wVar15 = (**(code **)(*local_60 + 0x48))();
      }
      if (wVar15 == L'\xffffffff') {
        local_60 = (long *)0x0;
        goto LAB_003bd874;
      }
      local_58 = wVar15;
      if (local_70 == (long *)0x0) goto LAB_003bd7fc;
    }
    else {
      wVar15 = local_58;
      if (local_70 == (long *)0x0) goto LAB_003bd830;
    }
    if ((int)local_68 == -1) {
      piVar20 = (int *)local_70[2];
      iVar14 = 0;
      if ((int *)local_70[3] <= piVar20) goto LAB_003bd898;
LAB_003bd7e0:
      iVar12 = *piVar20;
      if (iVar12 == -1) goto LAB_003bd8b0;
      do {
        local_68 = CONCAT44(local_68._4_4_,iVar12);
        iVar12 = 0;
        while( true ) {
          if (iVar14 == iVar12) goto LAB_003bd670;
LAB_003bd7fc:
          do {
            wVar15 = L'\xffffffff';
            if ((local_60 != (long *)0x0) && (wVar15 = local_58, local_58 == L'\xffffffff')) {
              if ((wchar_t *)local_60[2] < (wchar_t *)local_60[3]) {
                wVar15 = *(wchar_t *)local_60[2];
              }
              else {
                wVar15 = (**(code **)(*local_60 + 0x48))();
              }
              if (wVar15 == L'\xffffffff') {
                local_60 = (long *)0x0;
              }
              else {
                local_58 = wVar15;
              }
            }
LAB_003bd830:
            cVar8 = (**(code **)(*(long *)pcVar16 + 0x10))(pcVar16,0x2000,wVar15);
            if (cVar8 == '\0') goto LAB_003bd670;
            if (local_60 != (long *)0x0) {
              if ((ulong)local_60[2] < (ulong)local_60[3]) {
                local_60[2] = local_60[2] + 4;
              }
              else {
                (**(code **)(*local_60 + 0x50))();
              }
              local_58 = L'\xffffffff';
              if (local_60 != (long *)0x0) goto LAB_003bd650;
            }
LAB_003bd874:
            if (local_70 == (long *)0x0) goto LAB_003bd670;
            iVar14 = 1;
          } while ((int)local_68 != -1);
          piVar20 = (int *)local_70[2];
          if (piVar20 < (int *)local_70[3]) goto LAB_003bd7e0;
LAB_003bd898:
          iVar12 = (**(code **)(*local_70 + 0x48))();
          if (iVar12 != -1) break;
LAB_003bd8b0:
          iVar12 = 1;
          local_70 = (long *)0x0;
        }
      } while( true );
    }
  }
  else {
    if (uVar10 == 3) {
      if (*(long *)(lVar21 + 0x48) == 0) {
        if (*(long *)(lVar21 + 0x58) != 0) {
LAB_003bde78:
          cVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_60,
                             (istreambuf_iterator *)&local_70);
          if ((cVar8 == '\0') &&
             (iVar13 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                                 ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
                                  &local_60), **(int **)(lVar21 + 0x50) == iVar13)) {
            local_90 = *(ulong *)(lVar21 + 0x58);
            istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_60);
            bVar7 = 1;
            bVar3 = true;
            bVar23 = 0;
            goto LAB_003bd678;
          }
          if ((*(long *)(lVar21 + 0x48) != 0) && (*(long *)(lVar21 + 0x58) == 0)) {
            bVar23 = 0;
            bVar7 = 1;
            bVar3 = true;
            goto LAB_003bd678;
          }
        }
      }
      else {
        cVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_60,
                           (istreambuf_iterator *)&local_70);
        if ((cVar8 == '\0') &&
           (iVar13 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                               ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_60)
           , **(int **)(lVar21 + 0x40) == iVar13)) {
          local_90 = *(ulong *)(lVar21 + 0x48);
          istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_60);
          bVar7 = 1;
          bVar23 = 0;
          goto LAB_003bd678;
        }
        if (*(long *)(lVar21 + 0x58) != 0) goto LAB_003bde78;
        if (*(long *)(lVar21 + 0x48) != 0) {
          bVar23 = 0;
          bVar7 = 1;
          bVar3 = true;
          goto LAB_003bd678;
        }
      }
      bVar7 = bVar6 ^ 1;
      bVar23 = bVar6;
      goto LAB_003bd678;
    }
    if (uVar10 != 4) goto LAB_003bdb44;
    if (local_60 == (long *)0x0) goto LAB_003bd9dc;
LAB_003bd8d8:
    iVar13 = iVar14;
    if (local_58 == L'\xffffffff') {
      if ((wchar_t *)local_60[2] < (wchar_t *)local_60[3]) {
        wVar15 = *(wchar_t *)local_60[2];
      }
      else {
        wVar15 = (**(code **)(*local_60 + 0x48))();
      }
      if (wVar15 == L'\xffffffff') {
        local_60 = (long *)0x0;
        goto LAB_003bd9dc;
      }
      local_58 = wVar15;
      if (local_70 == (long *)0x0) goto LAB_003bd934;
    }
    else {
      wVar15 = local_58;
      if (local_70 == (long *)0x0) goto LAB_003bd94c;
    }
    if ((int)local_68 == -1) {
      piVar20 = (int *)local_70[2];
      iVar12 = 0;
      if ((int *)local_70[3] <= piVar20) goto LAB_003bd9fc;
LAB_003bd918:
      iVar13 = *piVar20;
      if (iVar13 == -1) goto LAB_003bda10;
      do {
        local_68 = CONCAT44(local_68._4_4_,iVar13);
        iVar11 = 0;
        while( true ) {
          iVar13 = iVar14;
          if (iVar11 == iVar12) goto LAB_003bd8f8;
LAB_003bd934:
          do {
            wVar15 = L'\xffffffff';
            iVar13 = iVar14;
            if ((local_60 != (long *)0x0) && (wVar15 = local_58, local_58 == L'\xffffffff')) {
              if ((wchar_t *)local_60[2] < (wchar_t *)local_60[3]) {
                wVar15 = *(wchar_t *)local_60[2];
              }
              else {
                wVar15 = (**(code **)(*local_60 + 0x48))();
              }
              if (wVar15 == L'\xffffffff') {
                local_60 = (long *)0x0;
              }
              else {
                local_58 = wVar15;
              }
            }
LAB_003bd94c:
            pwVar18 = wmemchr((wchar_t *)(lVar21 + 0x70),wVar15,10);
            uVar19 = local_18;
            uVar17 = local_38;
            if (pwVar18 == (wchar_t *)0x0) {
              bVar7 = bVar4;
              if (*(wchar_t *)(lVar21 + 0x24) != wVar15) {
                bVar7 = 1;
              }
              if (bVar7 == 0) {
                if (*(int *)(lVar21 + 0x60) < 1) {
                  bVar4 = 0;
                  goto LAB_003bd8f8;
                }
                bVar4 = 1;
                iVar14 = 0;
                local_ac = iVar13;
              }
              else {
                if (((*(byte *)(lVar21 + 0x20) == 0) ||
                    (bVar7 = *(byte *)(lVar21 + 0x20), *(wchar_t *)(lVar21 + 0x28) != wVar15)) ||
                   (bVar7 = bVar4, bVar4 != 0)) goto LAB_003bd8fc;
                if (iVar13 == 0) {
                  bVar7 = 0;
                  goto LAB_003bd8fc;
                }
                uVar1 = CONCAT71(uStack_2f,local_30);
                uVar19 = local_38 + 1;
                if (local_40 == &local_30) {
                  uVar1 = 0xf;
                }
                if (uVar1 < uVar19) {
                  __cxx11::string::_M_mutate((string *)&local_40,local_38,0,(char *)0x0,1);
                }
                local_40[uVar17] = (char)iVar13;
                iVar14 = 0;
                local_40[uVar19] = 0;
                local_38 = uVar19;
              }
            }
            else {
              uVar1 = CONCAT71(uStack_f,local_10);
              uVar17 = local_18 + 1;
              if (local_20 == &local_10) {
                uVar1 = 0xf;
              }
              cVar8 = money_base::_S_atoms[(long)pwVar18 - (lVar21 + 0x6c) >> 2];
              if (uVar1 < uVar17) {
                __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
              }
              local_20[uVar19] = cVar8;
              iVar14 = iVar13 + 1;
              local_20[uVar17] = '\0';
              local_18 = uVar17;
            }
            if (local_60 != (long *)0x0) {
              if ((ulong)local_60[2] < (ulong)local_60[3]) {
                local_60[2] = local_60[2] + 4;
              }
              else {
                (**(code **)(*local_60 + 0x50))();
              }
              local_58 = L'\xffffffff';
              if (local_60 != (long *)0x0) goto LAB_003bd8d8;
            }
LAB_003bd9dc:
            iVar13 = iVar14;
            if (local_70 == (long *)0x0) goto LAB_003bd8f8;
            iVar12 = 1;
          } while ((int)local_68 != -1);
          piVar20 = (int *)local_70[2];
          if (piVar20 < (int *)local_70[3]) goto LAB_003bd918;
LAB_003bd9fc:
          iVar13 = (**(code **)(*local_70 + 0x48))();
          if (iVar13 != -1) break;
LAB_003bda10:
          iVar11 = 1;
          local_70 = (long *)0x0;
        }
      } while( true );
    }
LAB_003bd8f8:
    bVar7 = 1;
LAB_003bd8fc:
    if (local_18 == 0) goto LAB_003bd730;
  }
LAB_003bd670:
  iVar14 = iVar13;
  bVar23 = bVar7 ^ 1;
LAB_003bd678:
  do {
    lVar22 = lVar24;
    if (bVar23 != 0 || 3 < (int)lVar24 + 1) break;
    while( true ) {
      lVar24 = lVar22 + 1;
      uVar10 = (uint)*(byte *)((long)&local_48 + lVar22 + 1);
      bVar5 = uVar10 == 2;
      if (!bVar5) goto LAB_003bd60c;
LAB_003bd69c:
      if (((*(uint *)(param_6 + 0x18) >> 9 & 1) != 0) ||
         (iVar13 = (int)lVar24, iVar13 == 0 || 1 < local_90)) break;
      lVar22 = lVar24;
      if (iVar13 == 1) {
        if ((bVar6 != false) || (((char)local_48 == '\x03' || (local_48._2_1_ == '\x01')))) break;
      }
      else {
        bVar7 = 1;
        bVar23 = 0;
        if (iVar13 != 2) goto LAB_003bd678;
        if ((local_48._3_1_ == '\x04') || (bVar6 != false && local_48._3_1_ == '\x03')) break;
      }
    }
    lVar22 = 0;
    lVar25 = *(long *)(lVar21 + 0x38);
    if (local_60 == (long *)0x0) goto LAB_003bddb8;
LAB_003bd700:
    if (local_58 == L'\xffffffff') {
      if ((wchar_t *)local_60[2] < (wchar_t *)local_60[3]) {
        wVar15 = *(wchar_t *)local_60[2];
      }
      else {
        wVar15 = (**(code **)(*local_60 + 0x48))();
      }
      if (wVar15 == L'\xffffffff') {
        local_60 = (long *)0x0;
        goto LAB_003bddb8;
      }
      local_58 = wVar15;
    }
    if (local_70 == (long *)0x0) goto LAB_003bdd68;
    if ((int)local_68 == -1) {
      piVar20 = (int *)local_70[2];
      iVar13 = 0;
      if ((int *)local_70[3] <= piVar20) goto LAB_003bdddc;
LAB_003bdd4c:
      iVar12 = *piVar20;
      if (iVar12 == -1) goto LAB_003bddf0;
LAB_003bdd58:
      local_68 = CONCAT44(local_68._4_4_,iVar12);
      iVar12 = 0;
      do {
        if (iVar13 == iVar12) break;
LAB_003bdd68:
        do {
          if (lVar25 == lVar22) goto LAB_003bdb44;
          if (local_60 == (long *)0x0) {
            piVar20 = (int *)(*(long *)(lVar21 + 0x30) + lVar22 * 4);
LAB_003be060:
            if (*piVar20 != -1) goto LAB_003bd728;
LAB_003bddb4:
            lVar22 = lVar22 + 1;
            if (local_60 != (long *)0x0) goto LAB_003bd700;
          }
          else {
            if (local_58 != L'\xffffffff') {
              if (*(wchar_t *)(*(long *)(lVar21 + 0x30) + lVar22 * 4) == local_58) {
LAB_003bdd94:
                if ((ulong)local_60[2] < (ulong)local_60[3]) {
                  local_60[2] = local_60[2] + 4;
                }
                else {
                  (**(code **)(*local_60 + 0x50))();
                }
                local_58 = L'\xffffffff';
                goto LAB_003bddb4;
              }
              goto LAB_003bd728;
            }
            if ((wchar_t *)local_60[2] < (wchar_t *)local_60[3]) {
              wVar15 = *(wchar_t *)local_60[2];
            }
            else {
              wVar15 = (**(code **)(*local_60 + 0x48))();
            }
            piVar20 = (int *)(*(long *)(lVar21 + 0x30) + lVar22 * 4);
            if (wVar15 == L'\xffffffff') {
              local_60 = (long *)0x0;
              goto LAB_003be060;
            }
            local_58 = wVar15;
            if (*(wchar_t *)(*(long *)(lVar21 + 0x30) + lVar22 * 4) != wVar15) goto LAB_003bd728;
            if (local_60 != (long *)0x0) goto LAB_003bdd94;
            lVar22 = lVar22 + 1;
          }
LAB_003bddb8:
          if (local_70 == (long *)0x0) goto LAB_003bd720;
          iVar13 = 1;
        } while ((int)local_68 != -1);
        piVar20 = (int *)local_70[2];
        if (piVar20 < (int *)local_70[3]) goto LAB_003bdd4c;
LAB_003bdddc:
        iVar12 = (**(code **)(*local_70 + 0x48))();
        if (iVar12 != -1) goto LAB_003bdd58;
LAB_003bddf0:
        iVar12 = 1;
        local_70 = (long *)0x0;
      } while( true );
    }
LAB_003bd720:
    if (lVar25 == lVar22) {
LAB_003bdb44:
      bVar7 = 1;
      bVar23 = 0;
    }
    else {
LAB_003bd728:
      if (lVar22 != 0) goto LAB_003bd730;
      uVar10 = *(uint *)(param_6 + 0x18) & 0x200;
      bVar7 = uVar10 == 0;
      bVar23 = uVar10 != 0;
    }
  } while( true );
LAB_003bdba8:
  bVar23 = bVar7 & 1 < local_90;
  if (bVar23 == 0) {
    if (bVar7 != 0) goto joined_r0x003be284;
LAB_003bd730:
LAB_003bd734:
    *param_7 = *param_7 | 4;
    if (local_60 == (long *)0x0) goto LAB_003bdcbc;
LAB_003bd748:
    if (local_58 == L'\xffffffff') {
      if ((wchar_t *)local_60[2] < (wchar_t *)local_60[3]) {
        wVar15 = *(wchar_t *)local_60[2];
      }
      else {
        wVar15 = (**(code **)(*local_60 + 0x48))();
      }
      if (wVar15 == L'\xffffffff') {
        local_60 = (long *)0x0;
        goto LAB_003bdcbc;
      }
      local_58 = wVar15;
    }
    if (local_70 == (long *)0x0) goto LAB_003bd778;
    if ((int)local_68 == -1) {
      bVar6 = false;
      goto LAB_003bdd10;
    }
  }
  else {
    if (bVar3) {
      lVar24 = *(long *)(lVar21 + 0x50);
    }
    else {
      lVar24 = *(long *)(lVar21 + 0x40);
    }
    pwVar18 = (wchar_t *)(lVar24 + 4);
    uVar17 = 1;
    if (local_60 == (long *)0x0) goto LAB_003bdf2c;
LAB_003bdbe0:
    if (local_58 == L'\xffffffff') {
      if ((wchar_t *)local_60[2] < (wchar_t *)local_60[3]) {
        wVar15 = *(wchar_t *)local_60[2];
      }
      else {
        wVar15 = (**(code **)(*local_60 + 0x48))();
      }
      if (wVar15 != L'\xffffffff') {
        local_58 = wVar15;
        goto LAB_003bdbf0;
      }
      local_60 = (long *)0x0;
      if (local_70 != (long *)0x0) goto LAB_003bdf34;
    }
    else {
LAB_003bdbf0:
      if (local_70 == (long *)0x0) goto LAB_003bdedc;
      if ((int)local_68 == -1) {
        piVar20 = (int *)local_70[2];
        bVar7 = 0;
        if ((int *)local_70[3] <= piVar20) goto LAB_003bdf50;
LAB_003bdec0:
        iVar13 = *piVar20;
        if (iVar13 == -1) goto LAB_003bdf68;
LAB_003bdecc:
        local_68 = CONCAT44(local_68._4_4_,iVar13);
        bVar9 = 0;
        do {
          if (bVar9 == bVar7) break;
LAB_003bdedc:
          do {
            if (local_90 <= uVar17) goto LAB_003bdc00;
            if (local_60 == (long *)0x0) {
              if (*pwVar18 != L'\xffffffff') goto LAB_003bd734;
            }
            else if (local_58 == L'\xffffffff') {
              if ((wchar_t *)local_60[2] < (wchar_t *)local_60[3]) {
                wVar15 = *(wchar_t *)local_60[2];
              }
              else {
                wVar15 = (**(code **)(*local_60 + 0x48))();
              }
              if (wVar15 == L'\xffffffff') {
                local_60 = (long *)0x0;
                if (*pwVar18 != L'\xffffffff') goto LAB_003bd730;
              }
              else {
                local_58 = wVar15;
                if (*pwVar18 != wVar15) goto LAB_003bd734;
                if (local_60 != (long *)0x0) {
                  uVar19 = local_60[2];
                  if ((ulong)local_60[3] <= uVar19) goto LAB_003bdff4;
                  goto LAB_003bdf14;
                }
              }
            }
            else {
              if (*pwVar18 != local_58) goto LAB_003bd734;
              uVar19 = local_60[2];
              if (uVar19 < (ulong)local_60[3]) {
LAB_003bdf14:
                local_60[2] = uVar19 + 4;
              }
              else {
LAB_003bdff4:
                (**(code **)(*local_60 + 0x50))();
              }
              local_58 = L'\xffffffff';
            }
            uVar17 = uVar17 + 1;
            pwVar18 = pwVar18 + 1;
            if (local_60 != (long *)0x0) goto LAB_003bdbe0;
LAB_003bdf2c:
            if (local_70 == (long *)0x0) goto LAB_003bdc00;
LAB_003bdf34:
          } while ((int)local_68 != -1);
          piVar20 = (int *)local_70[2];
          bVar7 = bVar23;
          if (piVar20 < (int *)local_70[3]) goto LAB_003bdec0;
LAB_003bdf50:
          iVar13 = (**(code **)(*local_70 + 0x48))();
          if (iVar13 != -1) goto LAB_003bdecc;
LAB_003bdf68:
          local_70 = (long *)0x0;
          bVar9 = bVar23;
        } while( true );
      }
    }
LAB_003bdc00:
    if (uVar17 != local_90) goto LAB_003bd730;
joined_r0x003be284:
    if ((1 < local_18) &&
       (uVar17 = __cxx11::string::find_first_not_of((string *)&local_20,'0',0), uVar17 != 0)) {
      if (uVar17 == 0xffffffffffffffff) {
        uVar17 = local_18 - 1;
        if (local_18 == 0) {
          local_18 = 0;
          *local_20 = '\0';
        }
        else if (uVar17 != 0) goto LAB_003be128;
      }
      else {
LAB_003be128:
        uVar19 = local_18;
        if (uVar17 < local_18) {
          uVar19 = uVar17;
        }
        __cxx11::string::_M_erase((string *)&local_20,0,uVar19);
      }
    }
    if ((bVar3) && (*local_20 != '0')) {
      __cxx11::string::_M_replace_aux((string *)&local_20,0,0,1,'-');
    }
    if (local_38 != 0) {
      cVar8 = (char)iVar14;
      if (bVar4 != 0) {
        cVar8 = (char)local_ac;
      }
      __cxx11::string::push_back((string *)&local_40,cVar8);
      cVar8 = __verify_grouping(*(char **)(lVar21 + 0x10),*(ulong *)(lVar21 + 0x18),
                                (string *)&local_40);
      if (cVar8 == '\0') {
        *param_7 = *param_7 | 4;
      }
    }
    if ((bVar4 != 0) && (*(int *)(lVar21 + 0x60) != iVar14)) goto LAB_003bd730;
    __cxx11::string::swap(param_8,(string *)&local_20);
    if (local_60 != (long *)0x0) goto LAB_003bd748;
LAB_003bdcbc:
    if (local_70 != (long *)0x0) {
      bVar6 = true;
      if ((int)local_68 != -1) goto LAB_003bd778;
LAB_003bdd10:
      if ((int *)local_70[2] < (int *)local_70[3]) {
        iVar14 = *(int *)local_70[2];
      }
      else {
        iVar14 = (**(code **)(*local_70 + 0x48))();
      }
      if (iVar14 == -1) {
        local_70 = (long *)0x0;
      }
      else {
        local_68 = CONCAT44(local_68._4_4_,iVar14);
      }
      if (bVar6 != (iVar14 == -1)) goto LAB_003bd778;
    }
  }
  *param_7 = *param_7 | 2;
LAB_003bd778:
  auVar2._8_4_ = local_58;
  auVar2._0_8_ = local_60;
  auVar2._12_4_ = uStack_54;
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (local_40 != &local_30) {
    operator_delete(local_40);
  }
  return auVar2;
}

