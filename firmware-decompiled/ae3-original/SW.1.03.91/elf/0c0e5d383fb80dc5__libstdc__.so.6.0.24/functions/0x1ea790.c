// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::__cxx11::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract<false>
// address: 0x1ea790
// body: available
// range: 0x1ea790-0x1eb697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::__cxx11::money_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract<false>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, std::__cxx11::string&) const */

undefined1  [16]
std::__cxx11::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract<false>(undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,
                 undefined8 param_5,long param_6,uint *param_7,string *param_8)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  byte bVar4;
  bool bVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  wchar_t wVar16;
  ctype *pcVar17;
  ulong uVar18;
  wchar_t *pwVar19;
  __moneypunct_cache<wchar_t,false> *this;
  ulong uVar20;
  int *piVar21;
  long lVar22;
  long lVar23;
  byte bVar24;
  long lVar25;
  long lVar26;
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
  pcVar17 = use_facet<std::ctype<wchar_t>>((locale *)(param_6 + 0xd0));
  uVar18 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  lVar25 = *(long *)(*(long *)(param_6 + 0xd0) + 0x18);
  lVar22 = *(long *)(lVar25 + uVar18 * 8);
  if (lVar22 == 0) {
                    /* try { // try from 001eb4fc to 001eb4ff has its CatchHandler @ 001eb6f0 */
    this = operator_new(0xa0);
    *(undefined4 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    this[0x20] = (__moneypunct_cache<wchar_t,false>)0x0;
    *(undefined ***)this = &PTR____moneypunct_cache_00287e98;
    *(undefined8 *)(this + 0x24) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x40) = 0;
    *(undefined8 *)(this + 0x48) = 0;
    *(undefined8 *)(this + 0x50) = 0;
    *(undefined8 *)(this + 0x58) = 0;
    *(undefined8 *)(this + 0x60) = 0;
    *(undefined4 *)(this + 0x68) = 0;
    this[0x98] = (__moneypunct_cache<wchar_t,false>)0x0;
                    /* try { // try from 001eb540 to 001eb543 has its CatchHandler @ 001eb6d4 */
    __moneypunct_cache<wchar_t,false>::_M_cache(this,(locale *)(param_6 + 0xd0));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_6 + 0xd0),(facet *)this,uVar18);
    lVar22 = *(long *)(lVar25 + uVar18 * 8);
  }
  if (*(long *)(lVar22 + 0x48) == 0) {
    bVar7 = false;
  }
  else {
    bVar7 = *(long *)(lVar22 + 0x58) != 0;
  }
  local_40 = &local_30;
  local_38 = 0;
  local_30 = 0;
  if (*(char *)(lVar22 + 0x20) != '\0') {
                    /* try { // try from 001ea82c to 001ea82f has its CatchHandler @ 001eb708 */
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  local_20 = &local_10;
  local_18 = 0;
  local_10 = '\0';
                    /* try { // try from 001ea850 to 001eb4eb has its CatchHandler @ 001eb698 */
  __cxx11::string::reserve((string *)&local_20,0x20);
  lVar25 = 0;
  local_48 = *(uint *)(lVar22 + 0x68);
  local_ac = 0;
  bVar3 = false;
  bVar4 = 0;
  iVar15 = 0;
  local_90 = 0;
  uVar10 = local_48 & 0xff;
  bVar5 = false;
  if (uVar10 == 2) goto LAB_001eaa54;
LAB_001ea894:
  if (uVar10 < 2 || bVar5) {
    if (uVar10 == 0) {
      bVar6 = 1;
    }
    else {
      if (uVar10 != 1) goto LAB_001ead14;
      if (local_60 == (long *)0x0) {
LAB_001eb120:
        if (local_70 != (long *)0x0) {
          bVar5 = true;
          if ((int)local_68 == -1) {
LAB_001eb43c:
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
            if ((iVar14 == -1) == bVar5) goto LAB_001ea8d0;
          }
LAB_001eb138:
          uVar13 = FUN_001e7dc8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_60)
          ;
          bVar6 = (**(code **)(*(long *)pcVar17 + 0x10))(pcVar17,0x2000,uVar13);
          if (bVar6 != 0) {
            istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_60);
            goto joined_r0x001ead5c;
          }
        }
      }
      else {
        wVar16 = local_58;
        if (local_58 == L'\xffffffff') {
          if ((wchar_t *)local_60[2] < (wchar_t *)local_60[3]) {
            wVar16 = *(wchar_t *)local_60[2];
          }
          else {
            wVar16 = (**(code **)(*local_60 + 0x48))();
          }
          if (wVar16 == L'\xffffffff') {
            local_60 = (long *)0x0;
            goto LAB_001eb120;
          }
        }
        local_58 = wVar16;
        if (local_70 == (long *)0x0) goto LAB_001eb138;
        if ((int)local_68 == -1) {
          bVar5 = false;
          goto LAB_001eb43c;
        }
      }
LAB_001ea8d0:
      bVar6 = 0;
    }
joined_r0x001ead5c:
    if (lVar25 == 3) goto LAB_001ea8d8;
    iVar14 = iVar15;
    if (local_60 == (long *)0x0) goto LAB_001eae1c;
LAB_001ead70:
    if (local_58 == L'\xffffffff') {
      if ((wchar_t *)local_60[2] < (wchar_t *)local_60[3]) {
        wVar16 = *(wchar_t *)local_60[2];
      }
      else {
                    /* try { // try from 001eb590 to 001eb68b has its CatchHandler @ 001eb698 */
        wVar16 = (**(code **)(*local_60 + 0x48))();
      }
      if (wVar16 == L'\xffffffff') {
        local_60 = (long *)0x0;
        goto LAB_001eae1c;
      }
      local_58 = wVar16;
      if (local_70 == (long *)0x0) goto LAB_001eadbc;
    }
    else {
      wVar16 = local_58;
      if (local_70 == (long *)0x0) goto LAB_001eadd4;
    }
    if ((int)local_68 == -1) {
      piVar21 = (int *)local_70[2];
      iVar15 = 0;
      if ((int *)local_70[3] <= piVar21) goto LAB_001eae3c;
LAB_001eada0:
      iVar12 = *piVar21;
      if (iVar12 == -1) goto LAB_001eae50;
      do {
        local_68 = CONCAT44(local_68._4_4_,iVar12);
        iVar12 = 0;
        while( true ) {
          if (iVar15 == iVar12) goto LAB_001eaa28;
LAB_001eadbc:
          do {
            wVar16 = L'\xffffffff';
            if ((local_60 != (long *)0x0) && (wVar16 = local_58, local_58 == L'\xffffffff')) {
              if ((wchar_t *)local_60[2] < (wchar_t *)local_60[3]) {
                wVar16 = *(wchar_t *)local_60[2];
              }
              else {
                wVar16 = (**(code **)(*local_60 + 0x48))();
              }
              if (wVar16 == L'\xffffffff') {
                local_60 = (long *)0x0;
              }
              else {
                local_58 = wVar16;
              }
            }
LAB_001eadd4:
            cVar8 = (**(code **)(*(long *)pcVar17 + 0x10))(pcVar17,0x2000,wVar16);
            if (cVar8 == '\0') goto LAB_001eaa28;
            if (local_60 != (long *)0x0) {
              if ((ulong)local_60[2] < (ulong)local_60[3]) {
                local_60[2] = local_60[2] + 4;
              }
              else {
                (**(code **)(*local_60 + 0x50))();
              }
              local_58 = L'\xffffffff';
              if (local_60 != (long *)0x0) goto LAB_001ead70;
            }
LAB_001eae1c:
            if (local_70 == (long *)0x0) goto LAB_001eaa28;
            iVar15 = 1;
          } while ((int)local_68 != -1);
          piVar21 = (int *)local_70[2];
          if (piVar21 < (int *)local_70[3]) goto LAB_001eada0;
LAB_001eae3c:
          iVar12 = (**(code **)(*local_70 + 0x48))();
          if (iVar12 != -1) break;
LAB_001eae50:
          iVar12 = 1;
          local_70 = (long *)0x0;
        }
      } while( true );
    }
  }
  else {
    if (uVar10 == 3) {
      if (*(long *)(lVar22 + 0x48) == 0) {
        if (*(long *)(lVar22 + 0x58) != 0) {
LAB_001eb170:
          cVar8 = FUN_001e7ce8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_60,
                               &local_70);
          if ((cVar8 == '\0') &&
             (iVar14 = FUN_001e7dc8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
                                    &local_60), **(int **)(lVar22 + 0x50) == iVar14)) {
            local_90 = *(ulong *)(lVar22 + 0x58);
            istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_60);
            bVar6 = 1;
            bVar3 = true;
            bVar24 = 0;
            goto LAB_001eaa30;
          }
          if ((*(long *)(lVar22 + 0x48) != 0) && (*(long *)(lVar22 + 0x58) == 0)) {
            bVar24 = 0;
            bVar6 = 1;
            bVar3 = true;
            goto LAB_001eaa30;
          }
        }
      }
      else {
        cVar8 = FUN_001e7ce8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_60,
                             &local_70);
        if ((cVar8 == '\0') &&
           (iVar14 = FUN_001e7dc8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
                                  &local_60), **(int **)(lVar22 + 0x40) == iVar14)) {
          local_90 = *(ulong *)(lVar22 + 0x48);
          istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_60);
          bVar6 = 1;
          bVar24 = 0;
          goto LAB_001eaa30;
        }
        if (*(long *)(lVar22 + 0x58) != 0) goto LAB_001eb170;
        if (*(long *)(lVar22 + 0x48) != 0) {
          bVar24 = 0;
          bVar6 = 1;
          bVar3 = true;
          goto LAB_001eaa30;
        }
      }
      bVar6 = bVar7 ^ 1;
      bVar24 = bVar7;
      goto LAB_001eaa30;
    }
    if (uVar10 != 4) goto LAB_001ead14;
    if (local_60 == (long *)0x0) goto LAB_001eabd4;
LAB_001ea9f8:
    iVar14 = iVar15;
    if (local_58 == L'\xffffffff') {
      if ((wchar_t *)local_60[2] < (wchar_t *)local_60[3]) {
        wVar16 = *(wchar_t *)local_60[2];
      }
      else {
        wVar16 = (**(code **)(*local_60 + 0x48))();
      }
      if (wVar16 == L'\xffffffff') {
        local_60 = (long *)0x0;
        goto LAB_001eabd4;
      }
      local_58 = wVar16;
      if (local_70 == (long *)0x0) goto LAB_001eab2c;
    }
    else {
      wVar16 = local_58;
      if (local_70 == (long *)0x0) goto LAB_001eab44;
    }
    if ((int)local_68 == -1) {
      piVar21 = (int *)local_70[2];
      iVar12 = 0;
      if ((int *)local_70[3] <= piVar21) goto LAB_001eabf4;
LAB_001eab10:
      iVar14 = *piVar21;
      if (iVar14 == -1) goto LAB_001eac08;
      do {
        local_68 = CONCAT44(local_68._4_4_,iVar14);
        iVar11 = 0;
        while( true ) {
          iVar14 = iVar15;
          if (iVar12 == iVar11) goto LAB_001eaa18;
LAB_001eab2c:
          do {
            wVar16 = L'\xffffffff';
            iVar14 = iVar15;
            if ((local_60 != (long *)0x0) && (wVar16 = local_58, local_58 == L'\xffffffff')) {
              if ((wchar_t *)local_60[2] < (wchar_t *)local_60[3]) {
                wVar16 = *(wchar_t *)local_60[2];
              }
              else {
                wVar16 = (**(code **)(*local_60 + 0x48))();
              }
              if (wVar16 == L'\xffffffff') {
                local_60 = (long *)0x0;
              }
              else {
                local_58 = wVar16;
              }
            }
LAB_001eab44:
            pwVar19 = wmemchr((wchar_t *)(lVar22 + 0x70),wVar16,10);
            uVar20 = local_18;
            uVar18 = local_38;
            if (pwVar19 == (wchar_t *)0x0) {
              bVar6 = bVar4;
              if (*(wchar_t *)(lVar22 + 0x24) != wVar16) {
                bVar6 = 1;
              }
              if (bVar6 == 0) {
                if (*(int *)(lVar22 + 0x60) < 1) {
                  bVar4 = 0;
                  goto LAB_001eaa18;
                }
                bVar4 = 1;
                iVar15 = 0;
                local_ac = iVar14;
              }
              else {
                if (((*(byte *)(lVar22 + 0x20) == 0) ||
                    (bVar6 = *(byte *)(lVar22 + 0x20), *(wchar_t *)(lVar22 + 0x28) != wVar16)) ||
                   (bVar6 = bVar4, bVar4 != 0)) goto LAB_001eaa1c;
                if (iVar14 == 0) {
                  bVar6 = 0;
                  goto LAB_001eaa1c;
                }
                uVar1 = CONCAT71(uStack_2f,local_30);
                uVar20 = local_38 + 1;
                if (local_40 == &local_30) {
                  uVar1 = 0xf;
                }
                if (uVar1 < uVar20) {
                  __cxx11::string::_M_mutate((string *)&local_40,local_38,0,(char *)0x0,1);
                }
                local_40[uVar18] = (char)iVar14;
                iVar15 = 0;
                local_40[uVar20] = 0;
                local_38 = uVar20;
              }
            }
            else {
              uVar1 = CONCAT71(uStack_f,local_10);
              uVar18 = local_18 + 1;
              if (local_20 == &local_10) {
                uVar1 = 0xf;
              }
              cVar8 = money_base::_S_atoms[(long)pwVar19 - (lVar22 + 0x6c) >> 2];
              if (uVar1 < uVar18) {
                __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
              }
              local_20[uVar20] = cVar8;
              iVar15 = iVar14 + 1;
              local_20[uVar18] = '\0';
              local_18 = uVar18;
            }
            if (local_60 != (long *)0x0) {
              if ((ulong)local_60[2] < (ulong)local_60[3]) {
                local_60[2] = local_60[2] + 4;
              }
              else {
                (**(code **)(*local_60 + 0x50))();
              }
              local_58 = L'\xffffffff';
              if (local_60 != (long *)0x0) goto LAB_001ea9f8;
            }
LAB_001eabd4:
            iVar14 = iVar15;
            if (local_70 == (long *)0x0) goto LAB_001eaa18;
            iVar12 = 1;
          } while ((int)local_68 != -1);
          piVar21 = (int *)local_70[2];
          if (piVar21 < (int *)local_70[3]) goto LAB_001eab10;
LAB_001eabf4:
          iVar14 = (**(code **)(*local_70 + 0x48))();
          if (iVar14 != -1) break;
LAB_001eac08:
          iVar11 = 1;
          local_70 = (long *)0x0;
        }
      } while( true );
    }
LAB_001eaa18:
    bVar6 = 1;
LAB_001eaa1c:
    if (local_18 == 0) goto LAB_001ea93c;
  }
LAB_001eaa28:
  iVar15 = iVar14;
  bVar24 = bVar6 ^ 1;
LAB_001eaa30:
  do {
    lVar23 = lVar25;
    if (bVar24 != 0 || 3 < (int)lVar25 + 1) break;
    while( true ) {
      lVar25 = lVar23 + 1;
      uVar10 = (uint)*(byte *)((long)&local_48 + lVar23 + 1);
      bVar5 = uVar10 == 2;
      if (!bVar5) goto LAB_001ea894;
LAB_001eaa54:
      if (((*(uint *)(param_6 + 0x18) >> 9 & 1) != 0) ||
         (iVar14 = (int)lVar25, iVar14 == 0 || 1 < local_90)) break;
      lVar23 = lVar25;
      if (iVar14 == 1) {
        if ((bVar7 != false) || (((char)local_48 == '\x03' || (local_48._2_1_ == '\x01')))) break;
      }
      else {
        bVar6 = 1;
        bVar24 = 0;
        if (iVar14 != 2) goto LAB_001eaa30;
        if ((local_48._3_1_ == '\x04') || (bVar7 != false && local_48._3_1_ == '\x03')) break;
      }
    }
    lVar23 = 0;
    lVar26 = *(long *)(lVar22 + 0x38);
    if (local_60 == (long *)0x0) goto LAB_001eafa0;
LAB_001eaab8:
    if (local_58 == L'\xffffffff') {
      if ((wchar_t *)local_60[2] < (wchar_t *)local_60[3]) {
        wVar16 = *(wchar_t *)local_60[2];
      }
      else {
        wVar16 = (**(code **)(*local_60 + 0x48))();
      }
      if (wVar16 == L'\xffffffff') {
        local_60 = (long *)0x0;
        goto LAB_001eafa0;
      }
      local_58 = wVar16;
    }
    if (local_70 == (long *)0x0) goto LAB_001eaf50;
    if ((int)local_68 == -1) {
      piVar21 = (int *)local_70[2];
      iVar14 = 0;
      if ((int *)local_70[3] <= piVar21) goto LAB_001eafc4;
LAB_001eaf34:
      iVar12 = *piVar21;
      if (iVar12 == -1) goto LAB_001eafd8;
LAB_001eaf40:
      local_68 = CONCAT44(local_68._4_4_,iVar12);
      iVar12 = 0;
      do {
        if (iVar12 == iVar14) break;
LAB_001eaf50:
        do {
          if (lVar26 == lVar23) goto LAB_001ead14;
          if (local_60 == (long *)0x0) {
            piVar21 = (int *)(*(long *)(lVar22 + 0x30) + lVar23 * 4);
LAB_001eb358:
            if (*piVar21 != -1) goto LAB_001eaae0;
LAB_001eaf9c:
            lVar23 = lVar23 + 1;
            if (local_60 != (long *)0x0) goto LAB_001eaab8;
          }
          else {
            if (local_58 != L'\xffffffff') {
              if (*(wchar_t *)(*(long *)(lVar22 + 0x30) + lVar23 * 4) == local_58) {
LAB_001eaf7c:
                if ((ulong)local_60[2] < (ulong)local_60[3]) {
                  local_60[2] = local_60[2] + 4;
                }
                else {
                  (**(code **)(*local_60 + 0x50))();
                }
                local_58 = L'\xffffffff';
                goto LAB_001eaf9c;
              }
              goto LAB_001eaae0;
            }
            if ((wchar_t *)local_60[2] < (wchar_t *)local_60[3]) {
              wVar16 = *(wchar_t *)local_60[2];
            }
            else {
              wVar16 = (**(code **)(*local_60 + 0x48))();
            }
            piVar21 = (int *)(*(long *)(lVar22 + 0x30) + lVar23 * 4);
            if (wVar16 == L'\xffffffff') {
              local_60 = (long *)0x0;
              goto LAB_001eb358;
            }
            local_58 = wVar16;
            if (*(wchar_t *)(*(long *)(lVar22 + 0x30) + lVar23 * 4) != wVar16) goto LAB_001eaae0;
            if (local_60 != (long *)0x0) goto LAB_001eaf7c;
            lVar23 = lVar23 + 1;
          }
LAB_001eafa0:
          if (local_70 == (long *)0x0) goto LAB_001eaad8;
          iVar14 = 1;
        } while ((int)local_68 != -1);
        piVar21 = (int *)local_70[2];
        if (piVar21 < (int *)local_70[3]) goto LAB_001eaf34;
LAB_001eafc4:
        iVar12 = (**(code **)(*local_70 + 0x48))();
        if (iVar12 != -1) goto LAB_001eaf40;
LAB_001eafd8:
        iVar12 = 1;
        local_70 = (long *)0x0;
      } while( true );
    }
LAB_001eaad8:
    if (lVar26 == lVar23) {
LAB_001ead14:
      bVar6 = 1;
      bVar24 = 0;
    }
    else {
LAB_001eaae0:
      if (lVar23 != 0) goto LAB_001ea93c;
      uVar10 = *(uint *)(param_6 + 0x18) & 0x200;
      bVar6 = uVar10 == 0;
      bVar24 = uVar10 != 0;
    }
  } while( true );
LAB_001ea8d8:
  bVar24 = bVar6 & 1 < local_90;
  if (bVar24 == 0) {
    if (bVar6 != 0) goto LAB_001eb050;
LAB_001ea93c:
LAB_001ea940:
    *param_7 = *param_7 | 4;
    if (local_60 == (long *)0x0) goto LAB_001eb100;
LAB_001ea954:
    if (local_58 == L'\xffffffff') {
      if ((wchar_t *)local_60[2] < (wchar_t *)local_60[3]) {
        wVar16 = *(wchar_t *)local_60[2];
      }
      else {
        wVar16 = (**(code **)(*local_60 + 0x48))();
      }
      if (wVar16 == L'\xffffffff') {
        local_60 = (long *)0x0;
        goto LAB_001eb100;
      }
      local_58 = wVar16;
    }
    if (local_70 == (long *)0x0) goto LAB_001ea984;
    if ((int)local_68 == -1) {
      bVar7 = false;
      goto LAB_001eaef8;
    }
  }
  else {
    if (bVar3) {
      lVar25 = *(long *)(lVar22 + 0x50);
    }
    else {
      lVar25 = *(long *)(lVar22 + 0x40);
    }
    pwVar19 = (wchar_t *)(lVar25 + 4);
    uVar18 = 1;
    if (local_60 == (long *)0x0) goto LAB_001eb224;
LAB_001ea910:
    if (local_58 == L'\xffffffff') {
      if ((wchar_t *)local_60[2] < (wchar_t *)local_60[3]) {
        wVar16 = *(wchar_t *)local_60[2];
      }
      else {
        wVar16 = (**(code **)(*local_60 + 0x48))();
      }
      if (wVar16 != L'\xffffffff') {
        local_58 = wVar16;
        goto LAB_001ea920;
      }
      local_60 = (long *)0x0;
      if (local_70 != (long *)0x0) goto LAB_001eb22c;
    }
    else {
LAB_001ea920:
      if (local_70 == (long *)0x0) goto LAB_001eb1d4;
      if ((int)local_68 == -1) {
        piVar21 = (int *)local_70[2];
        bVar6 = 0;
        if ((int *)local_70[3] <= piVar21) goto LAB_001eb248;
LAB_001eb1b8:
        iVar14 = *piVar21;
        if (iVar14 == -1) goto LAB_001eb260;
LAB_001eb1c4:
        local_68 = CONCAT44(local_68._4_4_,iVar14);
        bVar9 = 0;
        do {
          if (bVar9 == bVar6) break;
LAB_001eb1d4:
          do {
            if (local_90 <= uVar18) goto LAB_001ea930;
            if (local_60 == (long *)0x0) {
              if (*pwVar19 != L'\xffffffff') goto LAB_001ea940;
            }
            else if (local_58 == L'\xffffffff') {
              if ((wchar_t *)local_60[2] < (wchar_t *)local_60[3]) {
                wVar16 = *(wchar_t *)local_60[2];
              }
              else {
                wVar16 = (**(code **)(*local_60 + 0x48))();
              }
              if (wVar16 == L'\xffffffff') {
                local_60 = (long *)0x0;
                if (*pwVar19 != L'\xffffffff') goto LAB_001ea93c;
              }
              else {
                local_58 = wVar16;
                if (*pwVar19 != wVar16) goto LAB_001ea940;
                if (local_60 != (long *)0x0) {
                  uVar20 = local_60[2];
                  if ((ulong)local_60[3] <= uVar20) goto LAB_001eb2ec;
                  goto LAB_001eb20c;
                }
              }
            }
            else {
              if (*pwVar19 != local_58) goto LAB_001ea940;
              uVar20 = local_60[2];
              if (uVar20 < (ulong)local_60[3]) {
LAB_001eb20c:
                local_60[2] = uVar20 + 4;
              }
              else {
LAB_001eb2ec:
                (**(code **)(*local_60 + 0x50))();
              }
              local_58 = L'\xffffffff';
            }
            uVar18 = uVar18 + 1;
            pwVar19 = pwVar19 + 1;
            if (local_60 != (long *)0x0) goto LAB_001ea910;
LAB_001eb224:
            if (local_70 == (long *)0x0) goto LAB_001ea930;
LAB_001eb22c:
          } while ((int)local_68 != -1);
          piVar21 = (int *)local_70[2];
          bVar6 = bVar24;
          if (piVar21 < (int *)local_70[3]) goto LAB_001eb1b8;
LAB_001eb248:
          iVar14 = (**(code **)(*local_70 + 0x48))();
          if (iVar14 != -1) goto LAB_001eb1c4;
LAB_001eb260:
          local_70 = (long *)0x0;
          bVar9 = bVar24;
        } while( true );
      }
    }
LAB_001ea930:
    if (uVar18 != local_90) goto LAB_001ea93c;
LAB_001eb050:
    if ((1 < local_18) &&
       (uVar18 = __cxx11::string::find_first_not_of((string *)&local_20,'0',0), uVar18 != 0)) {
      if (uVar18 == 0xffffffffffffffff) {
        uVar18 = local_18 - 1;
        if (local_18 == 0) {
          local_18 = 0;
          *local_20 = '\0';
        }
        else if (uVar18 != 0) goto LAB_001eb420;
      }
      else {
LAB_001eb420:
        if (local_18 < uVar18) {
          uVar18 = local_18;
        }
        __cxx11::string::_M_erase((string *)&local_20,0,uVar18);
      }
    }
    if ((bVar3) && (*local_20 != '0')) {
      __cxx11::string::_M_replace_aux((string *)&local_20,0,0,1,'-');
    }
    if (local_38 != 0) {
      cVar8 = (char)iVar15;
      if (bVar4 != 0) {
        cVar8 = (char)local_ac;
      }
      __cxx11::string::push_back((string *)&local_40,cVar8);
      cVar8 = __verify_grouping(*(char **)(lVar22 + 0x10),*(ulong *)(lVar22 + 0x18),
                                (string *)&local_40);
      if (cVar8 == '\0') {
        *param_7 = *param_7 | 4;
      }
    }
    if ((bVar4 != 0) && (*(int *)(lVar22 + 0x60) != iVar15)) goto LAB_001ea93c;
    __cxx11::string::swap(param_8,(string *)&local_20);
    if (local_60 != (long *)0x0) goto LAB_001ea954;
LAB_001eb100:
    if (local_70 != (long *)0x0) {
      bVar7 = true;
      if ((int)local_68 != -1) goto LAB_001ea984;
LAB_001eaef8:
      if ((int *)local_70[2] < (int *)local_70[3]) {
        iVar15 = *(int *)local_70[2];
      }
      else {
        iVar15 = (**(code **)(*local_70 + 0x48))();
      }
      if (iVar15 == -1) {
        local_70 = (long *)0x0;
      }
      else {
        local_68 = CONCAT44(local_68._4_4_,iVar15);
      }
      if (bVar7 != (iVar15 == -1)) goto LAB_001ea984;
    }
  }
  *param_7 = *param_7 | 2;
LAB_001ea984:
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

