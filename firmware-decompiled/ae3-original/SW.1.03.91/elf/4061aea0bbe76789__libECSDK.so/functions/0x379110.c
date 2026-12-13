// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::__cxx11::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract<false>
// address: 0x379110
// body: available
// range: 0x379110-0x37a0a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<char, std::char_traits<char> > std::__cxx11::money_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract<false>(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   std::__cxx11::string&) const */

undefined1  [16]
std::__cxx11::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract<false>(undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,
                 undefined8 param_5,long param_6,uint *param_7,string *param_8)

{
  ulong uVar1;
  undefined1 uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  bool bVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ctype *pcVar13;
  ulong uVar14;
  void *pvVar15;
  long *plVar16;
  __moneypunct_cache<char,false> *this;
  uint __c;
  ulong uVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  byte bVar21;
  long lVar22;
  long lVar23;
  int iVar24;
  byte bVar25;
  int local_b4;
  int local_9c;
  ulong local_88;
  long *local_70;
  undefined8 local_68;
  long *local_60;
  uint local_58;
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
  
  local_58 = (uint)param_3;
  uStack_54 = (undefined4)((ulong)param_3 >> 0x20);
  local_70 = param_4;
  local_68 = param_5;
  local_60 = param_2;
  pcVar13 = use_facet<std::ctype<char>>((locale *)(param_6 + 0xd0));
  uVar14 = locale::id::_M_id((id *)&moneypunct<char,false>::id);
  lVar22 = *(long *)(*(long *)(param_6 + 0xd0) + 0x18);
  lVar19 = *(long *)(lVar22 + uVar14 * 8);
  if (lVar19 == 0) {
                    /* try { // try from 00379d48 to 00379d4b has its CatchHandler @ 0037a0e8 */
    this = operator_new(0x70);
    *(undefined4 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    this[0x20] = (__moneypunct_cache<char,false>)0x0;
    *(undefined ***)this = &PTR____moneypunct_cache_004b3790;
    *(undefined2 *)(this + 0x21) = 0;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x40) = 0;
    *(undefined8 *)(this + 0x48) = 0;
    *(undefined8 *)(this + 0x50) = 0;
    *(undefined8 *)(this + 0x58) = 0;
    *(undefined4 *)(this + 0x60) = 0;
    this[0x6f] = (__moneypunct_cache<char,false>)0x0;
                    /* try { // try from 00379d8c to 00379d8f has its CatchHandler @ 0037a0cc */
    __moneypunct_cache<char,false>::_M_cache(this,(locale *)(param_6 + 0xd0));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_6 + 0xd0),(facet *)this,uVar14);
    lVar19 = *(long *)(lVar22 + uVar14 * 8);
  }
  if (*(long *)(lVar19 + 0x40) == 0) {
    bVar7 = false;
  }
  else {
    bVar7 = *(long *)(lVar19 + 0x50) != 0;
  }
  local_40 = &local_30;
  local_38 = 0;
  local_30 = 0;
  if (*(char *)(lVar19 + 0x20) != '\0') {
                    /* try { // try from 003791ac to 003791af has its CatchHandler @ 0037a0a4 */
    __cxx11::string::reserve((string *)&local_40,0x20);
  }
  local_20 = &local_10;
  local_18 = 0;
  local_10 = '\0';
                    /* try { // try from 003791d0 to 00379d37 has its CatchHandler @ 0037a100 */
  __cxx11::string::reserve((string *)&local_20,0x20);
  lVar22 = 0;
  local_48 = *(uint *)(lVar19 + 0x60);
  local_b4 = 0;
  bVar4 = false;
  bVar25 = 0;
  local_88 = 0;
  iVar18 = 0;
  uVar12 = local_48 & 0xff;
  bVar5 = false;
  if (uVar12 == 2) goto LAB_003793d4;
LAB_0037921c:
  if (uVar12 < 2 || bVar5) {
    if (uVar12 == 0) {
LAB_00379694:
      bVar6 = 1;
    }
    else {
      if (uVar12 != 1) goto LAB_00379654;
      if (local_60 == (long *)0x0) {
LAB_0037a028:
        if (local_70 != (long *)0x0) {
          iVar24 = 1;
          if ((int)local_68 == -1) {
LAB_0037980c:
            if ((byte *)local_70[2] < (byte *)local_70[3]) {
              uVar12 = (uint)*(byte *)local_70[2];
LAB_0037981c:
              local_68 = CONCAT44(local_68._4_4_,uVar12);
              iVar10 = 0;
            }
            else {
              uVar12 = (**(code **)(*local_70 + 0x48))(local_70);
              if (uVar12 != 0xffffffff) goto LAB_0037981c;
              iVar10 = 1;
              local_70 = (long *)0x0;
            }
            if (iVar10 == iVar24) goto LAB_00379258;
          }
LAB_0037982c:
          if (local_60 == (long *)0x0) {
LAB_0037a088:
            if ((*(ushort *)(*(long *)(pcVar13 + 0x30) + 0x1fe) >> 0xd & 1) != 0) goto LAB_00379694;
          }
          else {
            if (local_58 != 0xffffffff) goto LAB_00379840;
            if ((byte *)local_60[2] < (byte *)local_60[3]) {
              uVar14 = (ulong)*(byte *)local_60[2];
            }
            else {
              uVar14 = (**(code **)(*local_60 + 0x48))();
              if ((int)uVar14 == -1) {
                local_60 = (long *)0x0;
                goto LAB_0037a088;
              }
            }
            local_58 = (uint)uVar14;
            if ((*(ushort *)(*(long *)(pcVar13 + 0x30) + (uVar14 & 0xff) * 2) >> 0xd & 1) != 0) {
              if (local_60 == (long *)0x0) goto LAB_00379694;
              goto LAB_00379854;
            }
          }
        }
      }
      else {
        if (local_58 == 0xffffffff) {
          if ((byte *)local_60[2] < (byte *)local_60[3]) {
            uVar12 = (uint)*(byte *)local_60[2];
          }
          else {
            uVar12 = (**(code **)(*local_60 + 0x48))();
            if (uVar12 == 0xffffffff) {
              local_60 = (long *)0x0;
              goto LAB_0037a028;
            }
          }
          local_58 = uVar12;
          if (local_70 == (long *)0x0) goto LAB_0037982c;
joined_r0x00379804:
          if ((int)local_68 == -1) {
            iVar24 = 0;
            goto LAB_0037980c;
          }
          goto LAB_00379258;
        }
        if (local_70 != (long *)0x0) {
          goto joined_r0x00379804;
        }
LAB_00379840:
        if ((*(ushort *)(*(long *)(pcVar13 + 0x30) + ((ulong)local_58 & 0xff) * 2) >> 0xd & 1) != 0)
        {
LAB_00379854:
          if ((ulong)local_60[2] < (ulong)local_60[3]) {
            local_60[2] = local_60[2] + 1;
          }
          else {
            (**(code **)(*local_60 + 0x50))();
          }
          local_58 = 0xffffffff;
          goto LAB_00379694;
        }
      }
LAB_00379258:
      bVar6 = 0;
    }
    if (lVar22 != 3) {
      plVar16 = local_60;
LAB_003796a8:
      if (plVar16 == (long *)0x0) goto LAB_00379784;
      if (local_58 == 0xffffffff) {
        if ((byte *)plVar16[2] < (byte *)plVar16[3]) {
          uVar12 = (uint)*(byte *)plVar16[2];
        }
        else {
                    /* try { // try from 00379db4 to 0037a07b has its CatchHandler @ 0037a100 */
          uVar12 = (**(code **)(*plVar16 + 0x48))();
          if (uVar12 == 0xffffffff) {
            local_60 = (long *)0x0;
            goto LAB_00379784;
          }
        }
        local_58 = uVar12;
        if (local_70 == (long *)0x0) goto LAB_003796f0;
      }
      else if (local_70 == (long *)0x0) {
LAB_00379704:
        if ((*(ushort *)(*(long *)(pcVar13 + 0x30) + ((ulong)local_58 & 0xff) * 2) >> 0xd & 1) == 0)
        goto LAB_003793a8;
LAB_00379718:
        if ((ulong)plVar16[2] < (ulong)plVar16[3]) {
          local_58 = 0xffffffff;
          plVar16[2] = plVar16[2] + 1;
        }
        else {
          (**(code **)(*plVar16 + 0x50))();
          local_58 = 0xffffffff;
          plVar16 = local_60;
        }
        goto LAB_003796a8;
      }
      if ((int)local_68 == -1) {
        iVar24 = 0;
        do {
          if ((byte *)local_70[2] < (byte *)local_70[3]) {
            uVar12 = (uint)*(byte *)local_70[2];
LAB_003796e0:
            local_68 = CONCAT44(local_68._4_4_,uVar12);
            iVar10 = 0;
          }
          else {
            uVar12 = (**(code **)(*local_70 + 0x48))(local_70);
            if (uVar12 != 0xffffffff) goto LAB_003796e0;
            iVar10 = 1;
            local_70 = (long *)0x0;
          }
          if (iVar24 == iVar10) break;
LAB_003796f0:
          do {
            if (local_60 == (long *)0x0) {
LAB_00379e04:
              if ((*(ushort *)(*(long *)(pcVar13 + 0x30) + 0x1fe) >> 0xd & 1) == 0)
              goto LAB_003793a8;
              plVar16 = local_60;
              goto LAB_003796a8;
            }
            plVar16 = local_60;
            if (local_58 != 0xffffffff) goto LAB_00379704;
            if ((byte *)local_60[2] < (byte *)local_60[3]) {
              uVar14 = (ulong)*(byte *)local_60[2];
            }
            else {
              uVar14 = (**(code **)(*local_60 + 0x48))();
              if ((int)uVar14 == -1) {
                local_60 = (long *)0x0;
                goto LAB_00379e04;
              }
            }
            local_58 = (uint)uVar14;
            if ((*(ushort *)(*(long *)(pcVar13 + 0x30) + (uVar14 & 0xff) * 2) >> 0xd & 1) == 0)
            goto LAB_003793a8;
            plVar16 = local_60;
            if (local_60 != (long *)0x0) goto LAB_00379718;
LAB_00379784:
            if (local_70 == (long *)0x0) goto LAB_003793a8;
            iVar24 = 1;
          } while ((int)local_68 != -1);
        } while( true );
      }
      goto LAB_003793a8;
    }
LAB_00379260:
    bVar21 = bVar6 & 1 < local_88;
    if (bVar21 == 0) {
      if (bVar6 != 0) goto LAB_003798bc;
LAB_003792c0:
LAB_003792c4:
      *param_7 = *param_7 | 4;
    }
    else {
      if (bVar4) {
        lVar22 = *(long *)(lVar19 + 0x48);
      }
      else {
        lVar22 = *(long *)(lVar19 + 0x38);
      }
      uVar14 = 1;
LAB_00379290:
      if (local_60 == (long *)0x0) goto LAB_00379ee4;
      if (local_58 == 0xffffffff) {
        if ((byte *)local_60[2] < (byte *)local_60[3]) {
          uVar12 = (uint)*(byte *)local_60[2];
LAB_00379ac0:
          local_58 = uVar12;
          goto LAB_003792a4;
        }
        uVar12 = (**(code **)(*local_60 + 0x48))();
        if (uVar12 != 0xffffffff) goto LAB_00379ac0;
        local_60 = (long *)0x0;
        if (local_70 != (long *)0x0) goto LAB_00379e60;
      }
      else {
LAB_003792a4:
        if (local_70 == (long *)0x0) goto LAB_003799b4;
        if ((int)local_68 == -1) {
          bVar6 = 0;
          do {
            if ((byte *)local_70[2] < (byte *)local_70[3]) {
              uVar12 = (uint)*(byte *)local_70[2];
LAB_003799a4:
              local_68 = CONCAT44(local_68._4_4_,uVar12);
              bVar9 = 0;
            }
            else {
              uVar12 = (**(code **)(*local_70 + 0x48))();
              if (uVar12 != 0xffffffff) goto LAB_003799a4;
              local_70 = (long *)0x0;
              bVar9 = bVar21;
            }
            if (bVar9 == bVar6) break;
LAB_003799b4:
            do {
              if (local_88 <= uVar14) goto LAB_003792b4;
              if (local_60 == (long *)0x0) {
                if (*(char *)(lVar22 + uVar14) != -1) goto LAB_003792c4;
              }
              else {
                if (local_58 != 0xffffffff) {
                  if ((uint)*(byte *)(lVar22 + uVar14) != (local_58 & 0xff)) goto LAB_003792c4;
LAB_003799e0:
                  uVar17 = local_60[2];
                  if (uVar17 < (ulong)local_60[3]) {
LAB_003799ec:
                    local_60[2] = uVar17 + 1;
                  }
                  else {
LAB_00379b10:
                    (**(code **)(*local_60 + 0x50))();
                  }
                  uVar14 = uVar14 + 1;
                  local_58 = 0xffffffff;
                  goto LAB_00379290;
                }
                if ((byte *)local_60[2] < (byte *)local_60[3]) {
                  local_58 = (uint)*(byte *)local_60[2];
                  if (*(byte *)(lVar22 + uVar14) == local_58) {
                    uVar17 = local_60[2];
                    if (uVar17 < (ulong)local_60[3]) goto LAB_003799ec;
                    goto LAB_00379b10;
                  }
                  goto LAB_003792c4;
                }
                uVar12 = (**(code **)(*local_60 + 0x48))();
                if (uVar12 == 0xffffffff) {
                  local_60 = (long *)0x0;
                  if (*(char *)(lVar22 + uVar14) != -1) goto LAB_003792c0;
                }
                else {
                  local_58 = uVar12;
                  if ((uint)*(byte *)(lVar22 + uVar14) != (uVar12 & 0xff)) goto LAB_003792c4;
                  if (local_60 != (long *)0x0) goto LAB_003799e0;
                }
              }
              uVar14 = uVar14 + 1;
LAB_00379ee4:
              if (local_70 == (long *)0x0) goto LAB_003792b4;
LAB_00379e60:
              bVar6 = bVar21;
            } while ((int)local_68 != -1);
          } while( true );
        }
      }
LAB_003792b4:
      if (local_88 != uVar14) goto LAB_003792c0;
LAB_003798bc:
      if ((1 < local_18) &&
         (uVar14 = __cxx11::string::find_first_not_of((string *)&local_20,'0',0), uVar14 != 0)) {
        if (uVar14 == 0xffffffffffffffff) {
          uVar14 = local_18 - 1;
          if (local_18 == 0) {
            local_18 = 0;
            *local_20 = '\0';
          }
          else if (uVar14 != 0) goto LAB_00379c68;
        }
        else {
LAB_00379c68:
          uVar17 = local_18;
          if (uVar14 < local_18) {
            uVar17 = uVar14;
          }
          __cxx11::string::_M_erase((string *)&local_20,0,uVar17);
        }
      }
      if ((bVar4) && (*local_20 != '0')) {
        __cxx11::string::_M_replace_aux((string *)&local_20,0,0,1,'-');
      }
      uVar14 = local_38;
      if (local_38 != 0) {
        uVar17 = CONCAT71(uStack_2f,local_30);
        uVar2 = (char)iVar18;
        if (bVar25 != 0) {
          uVar2 = (undefined1)local_b4;
        }
        uVar1 = local_38 + 1;
        if (local_40 == &local_30) {
          uVar17 = 0xf;
        }
        if (uVar17 < uVar1) {
          __cxx11::string::_M_mutate((string *)&local_40,local_38,0,(char *)0x0,1);
        }
        local_40[uVar14] = uVar2;
        local_40[uVar1] = 0;
        local_38 = uVar1;
        cVar8 = __verify_grouping(*(char **)(lVar19 + 0x10),*(ulong *)(lVar19 + 0x18),
                                  (string *)&local_40);
        if (cVar8 == '\0') {
          *param_7 = *param_7 | 4;
        }
      }
      if ((bVar25 != 0) && (*(int *)(lVar19 + 0x58) != iVar18)) goto LAB_003792c0;
      __cxx11::string::swap(param_8,(string *)&local_20);
    }
    if (local_60 == (long *)0x0) {
LAB_00379fb0:
      if (local_70 != (long *)0x0) {
        iVar18 = 1;
        if ((int)local_68 != -1) goto LAB_00379308;
LAB_00379bf4:
        if ((byte *)local_70[2] < (byte *)local_70[3]) {
          uVar12 = (uint)*(byte *)local_70[2];
LAB_00379c04:
          local_68 = CONCAT44(local_68._4_4_,uVar12);
          iVar24 = 0;
        }
        else {
          uVar12 = (**(code **)(*local_70 + 0x48))();
          if (uVar12 != 0xffffffff) goto LAB_00379c04;
          iVar24 = 1;
          local_70 = (long *)0x0;
        }
        if (iVar18 != iVar24) goto LAB_00379308;
      }
    }
    else {
      if (local_58 == 0xffffffff) {
        if ((byte *)local_60[2] < (byte *)local_60[3]) {
          uVar12 = (uint)*(byte *)local_60[2];
        }
        else {
          uVar12 = (**(code **)(*local_60 + 0x48))();
          if (uVar12 == 0xffffffff) {
            local_60 = (long *)0x0;
            goto LAB_00379fb0;
          }
        }
        local_58 = uVar12;
      }
      if (local_70 == (long *)0x0) goto LAB_00379308;
      if ((int)local_68 == -1) {
        iVar18 = 0;
        goto LAB_00379bf4;
      }
    }
    *param_7 = *param_7 | 2;
LAB_00379308:
    auVar3._8_4_ = local_58;
    auVar3._0_8_ = local_60;
    auVar3._12_4_ = uStack_54;
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
    if (local_40 != &local_30) {
      operator_delete(local_40);
    }
    return auVar3;
  }
  if (uVar12 == 3) {
    if (*(long *)(lVar19 + 0x40) == 0) {
      if (*(long *)(lVar19 + 0x50) != 0) {
LAB_00379a74:
        cVar8 = istreambuf_iterator<char,std::char_traits<char>>::equal
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_60,
                           (istreambuf_iterator *)&local_70);
        if ((cVar8 == '\0') &&
           (cVar8 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_60),
           **(char **)(lVar19 + 0x48) == cVar8)) {
          local_88 = *(ulong *)(lVar19 + 0x50);
          istreambuf_iterator<char,std::char_traits<char>>::operator++
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_60);
          bVar6 = 1;
          bVar4 = true;
          bVar21 = 0;
          goto LAB_003793b0;
        }
        if ((*(long *)(lVar19 + 0x40) != 0) && (*(long *)(lVar19 + 0x50) == 0)) {
          bVar21 = 0;
          bVar6 = 1;
          bVar4 = true;
          goto LAB_003793b0;
        }
      }
    }
    else {
      cVar8 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_60,
                         (istreambuf_iterator *)&local_70);
      if ((cVar8 == '\0') &&
         (cVar8 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                            ((istreambuf_iterator<char,std::char_traits<char>> *)&local_60),
         **(char **)(lVar19 + 0x38) == cVar8)) {
        local_88 = *(ulong *)(lVar19 + 0x40);
        istreambuf_iterator<char,std::char_traits<char>>::operator++
                  ((istreambuf_iterator<char,std::char_traits<char>> *)&local_60);
        bVar6 = 1;
        bVar21 = 0;
        goto LAB_003793b0;
      }
      if (*(long *)(lVar19 + 0x50) != 0) goto LAB_00379a74;
      if (*(long *)(lVar19 + 0x40) != 0) {
        bVar21 = 0;
        bVar6 = 1;
        bVar4 = true;
        goto LAB_003793b0;
      }
    }
    bVar6 = bVar7 ^ 1;
    bVar21 = bVar7;
LAB_003793b0:
    do {
      lVar20 = lVar22;
      if (bVar21 != 0 || 3 < (int)lVar22 + 1) goto LAB_00379260;
      while( true ) {
        lVar22 = lVar20 + 1;
        uVar12 = (uint)*(byte *)((long)&local_48 + lVar20 + 1);
        bVar5 = uVar12 == 2;
        if (!bVar5) goto LAB_0037921c;
LAB_003793d4:
        if (((*(uint *)(param_6 + 0x18) >> 9 & 1) != 0) ||
           (iVar24 = (int)lVar22, iVar24 == 0 || 1 < local_88)) break;
        lVar20 = lVar22;
        if (iVar24 == 1) {
          if ((bVar7 != false) || (((char)local_48 == '\x03' || (local_48._2_1_ == '\x01')))) break;
        }
        else {
          bVar6 = 1;
          bVar21 = 0;
          if (iVar24 != 2) goto LAB_003793b0;
          if ((local_48._3_1_ == '\x04') || (bVar7 != false && local_48._3_1_ == '\x03')) break;
        }
      }
      lVar23 = *(long *)(lVar19 + 0x30);
      lVar20 = 0;
LAB_00379438:
      if (local_60 == (long *)0x0) goto LAB_00379b54;
      if (local_58 == 0xffffffff) {
        if ((byte *)local_60[2] < (byte *)local_60[3]) {
          uVar12 = (uint)*(byte *)local_60[2];
        }
        else {
          uVar12 = (**(code **)(*local_60 + 0x48))();
          if (uVar12 == 0xffffffff) {
            local_60 = (long *)0x0;
            goto LAB_00379b54;
          }
        }
        local_58 = uVar12;
      }
      if (local_70 == (long *)0x0) goto LAB_00379a28;
      if ((int)local_68 == -1) {
        local_9c = 0;
        do {
          if ((byte *)local_70[2] < (byte *)local_70[3]) {
            uVar12 = (uint)*(byte *)local_70[2];
LAB_00379a14:
            local_68 = CONCAT44(local_68._4_4_,uVar12);
            iVar24 = 0;
          }
          else {
            uVar12 = (**(code **)(*local_70 + 0x48))();
            if (uVar12 != 0xffffffff) goto LAB_00379a14;
            iVar24 = 1;
            local_70 = (long *)0x0;
          }
          if (local_9c == iVar24) break;
LAB_00379a28:
          do {
            if (lVar23 == lVar20) goto LAB_00379654;
            if (local_60 == (long *)0x0) {
LAB_00379f08:
              if (*(char *)(*(long *)(lVar19 + 0x28) + lVar20) != -1) goto LAB_00379464;
              lVar20 = lVar20 + 1;
              goto LAB_00379438;
            }
            if (local_58 != 0xffffffff) {
              if ((uint)*(byte *)(*(long *)(lVar19 + 0x28) + lVar20) != (local_58 & 0xff))
              goto LAB_00379464;
LAB_00379a54:
              if ((ulong)local_60[2] < (ulong)local_60[3]) {
                local_60[2] = local_60[2] + 1;
              }
              else {
                (**(code **)(*local_60 + 0x50))();
              }
              local_58 = 0xffffffff;
              lVar20 = lVar20 + 1;
              goto LAB_00379438;
            }
            if ((byte *)local_60[2] < (byte *)local_60[3]) {
              uVar12 = (uint)*(byte *)local_60[2];
            }
            else {
              uVar12 = (**(code **)(*local_60 + 0x48))();
              if (uVar12 == 0xffffffff) {
                local_60 = (long *)0x0;
                goto LAB_00379f08;
              }
            }
            local_58 = uVar12;
            if ((uint)*(byte *)(*(long *)(lVar19 + 0x28) + lVar20) != (uVar12 & 0xff))
            goto LAB_00379464;
            if (local_60 != (long *)0x0) goto LAB_00379a54;
            lVar20 = lVar20 + 1;
LAB_00379b54:
            if (local_70 == (long *)0x0) goto LAB_0037945c;
            local_9c = 1;
          } while ((int)local_68 != -1);
        } while( true );
      }
LAB_0037945c:
      if (lVar23 == lVar20) {
LAB_00379654:
        bVar6 = 1;
        bVar21 = 0;
      }
      else {
LAB_00379464:
        if (lVar20 != 0) goto LAB_003792c0;
        uVar12 = *(uint *)(param_6 + 0x18) & 0x200;
        bVar6 = uVar12 == 0;
        bVar21 = uVar12 != 0;
      }
    } while( true );
  }
  if (uVar12 != 4) goto LAB_00379654;
LAB_00379378:
  if (local_60 == (long *)0x0) goto LAB_003795b8;
  if (local_58 == 0xffffffff) {
    if ((byte *)local_60[2] < (byte *)local_60[3]) {
      uVar12 = (uint)*(byte *)local_60[2];
    }
    else {
      uVar12 = (**(code **)(*local_60 + 0x48))();
      if (uVar12 == 0xffffffff) {
        local_60 = (long *)0x0;
        goto LAB_003795b8;
      }
    }
    local_58 = uVar12;
    if (local_70 == (long *)0x0) goto LAB_003794a8;
  }
  else if (local_70 == (long *)0x0) goto LAB_003794bc;
  if ((int)local_68 == -1) {
    iVar24 = 0;
    do {
      if ((byte *)local_70[2] < (byte *)local_70[3]) {
        uVar12 = (uint)*(byte *)local_70[2];
LAB_00379498:
        local_68 = CONCAT44(local_68._4_4_,uVar12);
        iVar10 = 0;
      }
      else {
        uVar12 = (**(code **)(*local_70 + 0x48))();
        if (uVar12 != 0xffffffff) goto LAB_00379498;
        iVar10 = 1;
        local_70 = (long *)0x0;
      }
      if (iVar10 == iVar24) break;
LAB_003794a8:
      do {
        if (local_60 == (long *)0x0) {
          __c = 0xff;
          uVar12 = 0xff;
        }
        else if (local_58 == 0xffffffff) {
          if ((byte *)local_60[2] < (byte *)local_60[3]) {
            uVar11 = (uint)*(byte *)local_60[2];
          }
          else {
            uVar11 = (**(code **)(*local_60 + 0x48))();
            if (uVar11 == 0xffffffff) {
              __c = 0xff;
              local_60 = (long *)0x0;
              uVar12 = 0xff;
              goto LAB_003794c4;
            }
          }
          uVar12 = uVar11 & 0xff;
          __c = uVar11 & 0xff;
          local_58 = uVar11;
        }
        else {
LAB_003794bc:
          uVar12 = local_58 & 0xff;
          __c = local_58 & 0xff;
        }
LAB_003794c4:
        pvVar15 = memchr((void *)(lVar19 + 0x65),__c,10);
        uVar17 = local_18;
        uVar14 = local_38;
        if (pvVar15 == (void *)0x0) {
          bVar6 = bVar25;
          if (*(byte *)(lVar19 + 0x21) != uVar12) {
            bVar6 = 1;
          }
          if (bVar6 == 0) {
            if (*(int *)(lVar19 + 0x58) < 1) {
              bVar25 = 0;
              goto LAB_0037939c;
            }
            bVar25 = 1;
            iVar24 = 0;
            local_b4 = iVar18;
          }
          else {
            if (((*(byte *)(lVar19 + 0x20) == 0) ||
                (bVar6 = *(byte *)(lVar19 + 0x20), *(byte *)(lVar19 + 0x22) != uVar12)) ||
               (bVar6 = bVar25, bVar25 != 0)) goto LAB_003793a0;
            if (iVar18 == 0) {
              bVar6 = 0;
              goto LAB_003793a0;
            }
            uVar1 = CONCAT71(uStack_2f,local_30);
            uVar17 = local_38 + 1;
            if (local_40 == &local_30) {
              uVar1 = 0xf;
            }
            if (uVar1 < uVar17) {
              __cxx11::string::_M_mutate((string *)&local_40,local_38,0,(char *)0x0,1);
            }
            local_40[uVar14] = (char)iVar18;
            local_40[uVar17] = 0;
            local_38 = uVar17;
            iVar24 = 0;
          }
        }
        else {
          uVar1 = CONCAT71(uStack_f,local_10);
          uVar14 = local_18 + 1;
          if (local_20 == &local_10) {
            uVar1 = 0xf;
          }
          cVar8 = money_base::_S_atoms[(long)pvVar15 - (lVar19 + 100)];
          if (uVar1 < uVar14) {
            __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
          }
          local_20[uVar17] = cVar8;
          local_20[uVar14] = '\0';
          iVar24 = iVar18 + 1;
          local_18 = uVar14;
        }
        iVar18 = iVar24;
        if (local_60 != (long *)0x0) {
          if ((ulong)local_60[2] < (ulong)local_60[3]) {
            local_60[2] = local_60[2] + 1;
          }
          else {
            (**(code **)(*local_60 + 0x50))();
          }
          local_58 = 0xffffffff;
          goto LAB_00379378;
        }
LAB_003795b8:
        if (local_70 == (long *)0x0) goto LAB_0037939c;
        iVar24 = 1;
      } while ((int)local_68 != -1);
    } while( true );
  }
LAB_0037939c:
  bVar6 = 1;
LAB_003793a0:
  if (local_18 != 0) {
LAB_003793a8:
    bVar21 = bVar6 ^ 1;
    goto LAB_003793b0;
  }
  goto LAB_003792c0;
}

