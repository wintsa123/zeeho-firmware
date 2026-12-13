// 功能：功能未能确认；可见对 std::string::reserve、equal 的调用。
// rea decompile_all
// name: std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract<true>
// address: 0x3ad3a8
// body: available
// range: 0x3ad3a8-0x3adc5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::istreambuf_iterator<char, std::char_traits<char> > std::money_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract<true>(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   std::string&) const */

undefined1  [16]
std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract<true>
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          long param_6,uint *param_7,string *param_8)

{
  undefined1 auVar1 [16];
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ctype *pcVar11;
  long lVar12;
  ulong uVar13;
  void *pvVar14;
  uint __c;
  int iVar15;
  ulong uVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  byte bVar20;
  int local_94;
  ulong local_68;
  long *local_50;
  undefined8 local_48;
  long *local_40;
  uint local_38;
  undefined4 uStack_34;
  __use_cache<std::__moneypunct_cache<char,true>> a_Stack_28 [8];
  undefined1 auStack_20 [8];
  undefined4 local_18;
  undefined1 *local_10;
  char *local_8;
  
  local_38 = (uint)param_3;
  uStack_34 = (undefined4)((ulong)param_3 >> 0x20);
  local_50 = param_4;
  local_48 = param_5;
  local_40 = param_2;
  pcVar11 = use_facet<std::ctype<char>>((locale *)(param_6 + 0xd0));
  lVar12 = __use_cache<std::__moneypunct_cache<char,true>>::operator()
                     (a_Stack_28,(locale *)(param_6 + 0xd0));
  bVar4 = false;
  if (*(long *)(lVar12 + 0x40) != 0) {
    bVar4 = *(long *)(lVar12 + 0x50) != 0;
  }
  local_10 = &DAT_00555b90;
  if (*(char *)(lVar12 + 0x20) != '\0') {
                    /* try { // try from 003ad438 to 003ad43b has its CatchHandler @ 003adc5c */
    std::string::reserve((string *)&local_10,0x20);
  }
  local_8 = &DAT_00555b90;
                    /* try { // try from 003ad45c to 003adc07 has its CatchHandler @ 003adc8c */
  std::string::reserve((string *)&local_8,0x20);
  lVar18 = 0;
  local_18 = *(uint *)(lVar12 + 0x60);
  local_94 = 0;
  bVar3 = false;
  local_68 = 0;
  bVar20 = 0;
  iVar15 = 0;
  uVar8 = local_18 & 0xff;
  bVar5 = false;
  if (uVar8 == 2) goto LAB_003ad554;
LAB_003ad4a8:
  if (uVar8 < 2 || bVar5) {
    if (uVar8 == 0) {
LAB_003ad8a8:
      bVar7 = 1;
    }
    else {
      if (uVar8 != 1) goto LAB_003ad858;
      cVar6 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                         (istreambuf_iterator *)&local_50);
      if ((cVar6 == '\0') &&
         (uVar16 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                             ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40),
         (*(ushort *)(*(long *)(pcVar11 + 0x30) + (uVar16 & 0xff) * 2) >> 0xd & 1) != 0)) {
        istreambuf_iterator<char,std::char_traits<char>>::operator++
                  ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
        goto LAB_003ad8a8;
      }
      bVar7 = 0;
    }
    if (lVar18 == 3) goto LAB_003ad8b4;
    while ((cVar6 = istreambuf_iterator<char,std::char_traits<char>>::equal
                              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                               (istreambuf_iterator *)&local_50), cVar6 == '\0' &&
           (uVar16 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                               ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40),
           (*(ushort *)(*(long *)(pcVar11 + 0x30) + (uVar16 & 0xff) * 2) >> 0xd & 1) != 0))) {
      istreambuf_iterator<char,std::char_traits<char>>::operator++
                ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
    }
  }
  else {
    if (uVar8 == 3) {
      if (*(long *)(lVar12 + 0x40) == 0) {
        if (*(long *)(lVar12 + 0x50) != 0) {
LAB_003ada40:
          cVar6 = istreambuf_iterator<char,std::char_traits<char>>::equal
                            ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                             (istreambuf_iterator *)&local_50);
          if ((cVar6 == '\0') &&
             (cVar6 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                                ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40),
             **(char **)(lVar12 + 0x48) == cVar6)) {
            local_68 = *(ulong *)(lVar12 + 0x50);
            istreambuf_iterator<char,std::char_traits<char>>::operator++
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
            bVar7 = 1;
            bVar3 = true;
            bVar2 = 0;
            goto LAB_003ad52c;
          }
          if ((*(long *)(lVar12 + 0x40) != 0) && (*(long *)(lVar12 + 0x50) == 0)) {
            bVar3 = true;
            bVar7 = 1;
            bVar2 = 0;
            goto LAB_003ad52c;
          }
        }
      }
      else {
        cVar6 = istreambuf_iterator<char,std::char_traits<char>>::equal
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                           (istreambuf_iterator *)&local_50);
        if ((cVar6 == '\0') &&
           (cVar6 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40),
           **(char **)(lVar12 + 0x38) == cVar6)) {
          local_68 = *(ulong *)(lVar12 + 0x40);
          istreambuf_iterator<char,std::char_traits<char>>::operator++
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
          bVar7 = 1;
          bVar2 = 0;
          goto LAB_003ad52c;
        }
        if (*(long *)(lVar12 + 0x50) != 0) goto LAB_003ada40;
        if (*(long *)(lVar12 + 0x40) != 0) {
          bVar3 = true;
          bVar7 = 1;
          bVar2 = 0;
          goto LAB_003ad52c;
        }
      }
      bVar7 = bVar4 ^ 1;
      bVar2 = bVar4;
      goto LAB_003ad52c;
    }
    if (uVar8 != 4) goto LAB_003ad858;
LAB_003ad658:
    if (local_40 == (long *)0x0) goto LAB_003ad7fc;
    if (local_38 == 0xffffffff) {
      if ((byte *)local_40[2] < (byte *)local_40[3]) {
        uVar8 = (uint)*(byte *)local_40[2];
      }
      else {
        uVar8 = (**(code **)(*local_40 + 0x48))();
        if (uVar8 == 0xffffffff) {
          local_40 = (long *)0x0;
          goto LAB_003ad7fc;
        }
      }
      local_38 = uVar8;
      if (local_50 == (long *)0x0) goto LAB_003ad748;
    }
    else if (local_50 == (long *)0x0) goto LAB_003ad75c;
    if ((int)local_48 == -1) {
      iVar17 = 0;
      do {
        if ((byte *)local_50[2] < (byte *)local_50[3]) {
          uVar8 = (uint)*(byte *)local_50[2];
LAB_003ad738:
          local_48 = CONCAT44(local_48._4_4_,uVar8);
          iVar9 = 0;
        }
        else {
          uVar8 = (**(code **)(*local_50 + 0x48))();
          if (uVar8 != 0xffffffff) goto LAB_003ad738;
          iVar9 = 1;
          local_50 = (long *)0x0;
        }
        if (iVar9 == iVar17) break;
LAB_003ad748:
        do {
          if (local_40 == (long *)0x0) {
            __c = 0xff;
            uVar8 = 0xff;
          }
          else if (local_38 == 0xffffffff) {
            if ((byte *)local_40[2] < (byte *)local_40[3]) {
              uVar10 = (uint)*(byte *)local_40[2];
            }
            else {
              uVar10 = (**(code **)(*local_40 + 0x48))();
              if (uVar10 == 0xffffffff) {
                __c = 0xff;
                local_40 = (long *)0x0;
                uVar8 = 0xff;
                goto LAB_003ad764;
              }
            }
            uVar8 = uVar10 & 0xff;
            __c = uVar10 & 0xff;
            local_38 = uVar10;
          }
          else {
LAB_003ad75c:
            uVar8 = local_38 & 0xff;
            __c = local_38 & 0xff;
          }
LAB_003ad764:
          pvVar14 = memchr((void *)(lVar12 + 0x65),__c,10);
          if (pvVar14 == (void *)0x0) {
            bVar7 = bVar20;
            if (*(byte *)(lVar12 + 0x21) != uVar8) {
              bVar7 = 1;
            }
            if (bVar7 == 0) {
              if (*(int *)(lVar12 + 0x58) < 1) {
                bVar20 = 0;
                goto LAB_003ad67c;
              }
              bVar20 = 1;
              iVar17 = 0;
              local_94 = iVar15;
            }
            else {
              if (((*(byte *)(lVar12 + 0x20) == 0) ||
                  (bVar7 = *(byte *)(lVar12 + 0x20), *(byte *)(lVar12 + 0x22) != uVar8)) ||
                 (bVar7 = bVar20, bVar20 != 0)) goto LAB_003ad680;
              if (iVar15 == 0) {
                bVar7 = 0;
                goto LAB_003ad680;
              }
              std::string::push_back((string *)&local_10,(char)iVar15);
              iVar17 = 0;
            }
          }
          else {
            std::string::push_back
                      ((string *)&local_8,money_base::_S_atoms[(long)pvVar14 - (lVar12 + 100)]);
            iVar17 = iVar15 + 1;
          }
          iVar15 = iVar17;
          if (local_40 != (long *)0x0) {
            if ((ulong)local_40[2] < (ulong)local_40[3]) {
              local_40[2] = local_40[2] + 1;
            }
            else {
              (**(code **)(*local_40 + 0x50))();
            }
            local_38 = 0xffffffff;
            goto LAB_003ad658;
          }
LAB_003ad7fc:
          if (local_50 == (long *)0x0) goto LAB_003ad67c;
          iVar17 = 1;
        } while ((int)local_48 != -1);
      } while( true );
    }
LAB_003ad67c:
    bVar7 = 1;
LAB_003ad680:
    if (*(long *)(local_8 + -0x18) == 0) goto LAB_003ad694;
  }
  bVar2 = bVar7 ^ 1;
LAB_003ad52c:
  do {
    lVar19 = lVar18;
    if (bVar2 != 0 || 3 < (int)lVar18 + 1) break;
    while( true ) {
      lVar18 = lVar19 + 1;
      uVar8 = (uint)(byte)auStack_20[lVar19 + 9];
      bVar5 = uVar8 == 2;
      if (!bVar5) goto LAB_003ad4a8;
LAB_003ad554:
      if (((*(uint *)(param_6 + 0x18) >> 9 & 1) != 0) ||
         (iVar17 = (int)lVar18, iVar17 == 0 || 1 < local_68)) break;
      lVar19 = lVar18;
      if (iVar17 == 1) {
        if ((bVar4 != false) || (((char)local_18 == '\x03' || (local_18._2_1_ == '\x01')))) break;
      }
      else {
        bVar7 = 1;
        bVar2 = 0;
        if (iVar17 != 2) goto LAB_003ad52c;
        if ((local_18._3_1_ == '\x04') || (bVar4 != false && local_18._3_1_ == '\x03')) break;
      }
    }
    uVar13 = *(ulong *)(lVar12 + 0x30);
    for (uVar16 = 0;
        (bVar7 = istreambuf_iterator<char,std::char_traits<char>>::equal
                           ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                            (istreambuf_iterator *)&local_50), (uVar16 < uVar13 & (bVar7 ^ 1)) != 0
        && (cVar6 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40),
           *(char *)(*(long *)(lVar12 + 0x28) + uVar16) == cVar6)); uVar16 = uVar16 + 1) {
      istreambuf_iterator<char,std::char_traits<char>>::operator++
                ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
    }
    if (uVar16 == uVar13) {
LAB_003ad858:
      bVar7 = 1;
      bVar2 = 0;
    }
    else {
      if (uVar16 != 0) goto LAB_003ad694;
      uVar8 = *(uint *)(param_6 + 0x18) & 0x200;
      bVar7 = uVar8 == 0;
      bVar2 = uVar8 != 0;
    }
  } while( true );
LAB_003ad8b4:
  if ((bVar7 & 1 < local_68) == 0) {
    if (bVar7 != 0) {
      uVar16 = *(ulong *)(local_8 + -0x18);
      goto joined_r0x003adbc8;
    }
  }
  else {
    if (bVar3) {
      lVar18 = *(long *)(lVar12 + 0x48);
    }
    else {
      lVar18 = *(long *)(lVar12 + 0x38);
    }
    for (uVar16 = 1;
        (bVar7 = istreambuf_iterator<char,std::char_traits<char>>::equal
                           ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                            (istreambuf_iterator *)&local_50),
        (uVar16 < local_68 & (bVar7 ^ 1)) != 0 &&
        (cVar6 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                           ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40),
        *(char *)(lVar18 + uVar16) == cVar6)); uVar16 = uVar16 + 1) {
      istreambuf_iterator<char,std::char_traits<char>>::operator++
                ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
    }
    if (uVar16 == local_68) {
      uVar16 = *(ulong *)(local_8 + -0x18);
joined_r0x003adbc8:
      if ((1 < uVar16) &&
         (uVar16 = std::string::find_first_not_of((string *)&local_8,'0',0), uVar16 != 0)) {
        if (uVar16 == 0xffffffffffffffff) {
          uVar16 = *(long *)(local_8 + -0x18) - 1;
        }
        std::string::erase((string *)&local_8,0,uVar16);
      }
      if ((bVar3) && (std::string::_M_leak((string *)&local_8), *local_8 != '0')) {
        std::string::_M_leak((string *)&local_8);
        std::string::_M_replace_aux((string *)&local_8,0,0,1,'-');
        local_8[-8] = -1;
        local_8[-7] = -1;
        local_8[-6] = -1;
        local_8[-5] = -1;
      }
      if (*(long *)(local_10 + -0x18) != 0) {
        cVar6 = (char)iVar15;
        if (bVar20 != 0) {
          cVar6 = (char)local_94;
        }
        std::string::push_back((string *)&local_10,cVar6);
        cVar6 = __verify_grouping(*(char **)(lVar12 + 0x10),*(ulong *)(lVar12 + 0x18),
                                  (string *)&local_10);
        if (cVar6 == '\0') {
          *param_7 = *param_7 | 4;
        }
      }
      if ((bVar20 == 0) || (*(int *)(lVar12 + 0x58) == iVar15)) {
        std::string::swap(param_8,(string *)&local_8);
        goto LAB_003ad6a4;
      }
    }
  }
LAB_003ad694:
  *param_7 = *param_7 | 4;
LAB_003ad6a4:
  cVar6 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                     (istreambuf_iterator *)&local_50);
  if (cVar6 != '\0') {
    *param_7 = *param_7 | 2;
  }
  auVar1._8_4_ = local_38;
  auVar1._0_8_ = local_40;
  auVar1._12_4_ = uStack_34;
  if (local_8 + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_0039fc88(local_8 + -0x18,auStack_20);
  }
  if ((undefined8 *)(local_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0039fc88(local_10 + -0x18,auStack_20);
  }
  return auVar1;
}

