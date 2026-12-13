// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int[abi:cxx11]<unsigned_short>
// address: 0x36fd50
// body: available
// range: 0x36fd50-0x370a4b inclusive
// range: 0x370a7c-0x370a9b inclusive
// range: 0x370ac4-0x370adb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int[abi:cxx11]<unsigned
   short>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned short&) const */

undefined1  [16]
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int_abi_cxx11_<unsigned_short>
          (undefined8 param_1,long *param_2,ulong param_3,long *param_4,uint param_5,long param_6,
          uint *param_7,short *param_8)

{
  ulong uVar1;
  short sVar2;
  ulong uVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  short sVar7;
  byte bVar8;
  bool bVar9;
  byte bVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  byte *pbVar19;
  byte *pbVar20;
  void *pvVar21;
  __numpunct_cache<char> *this;
  uint uVar22;
  long lVar23;
  byte bVar24;
  uint uVar25;
  int iVar26;
  byte bVar27;
  ulong uVar28;
  undefined1 auVar29 [16];
  ulong local_38;
  undefined1 *local_20;
  ulong local_18;
  undefined1 local_10;
  undefined7 uStack_f;
  
  uVar28 = param_3 & 0xffffffff;
  uVar17 = locale::id::_M_id((id *)&__cxx11::numpunct<char>::id);
  lVar18 = *(long *)(*(long *)(param_6 + 0xd0) + 0x18);
  lVar23 = *(long *)(lVar18 + uVar17 * 8);
  if (lVar23 == 0) {
                    /* try { // try from 003706dc to 003706df has its CatchHandler @ 00370a64 */
    this = operator_new(0x90);
    *(undefined4 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    this[0x20] = (__numpunct_cache<char>)0x0;
    *(undefined ***)this = &PTR____numpunct_cache_004afa20;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x40) = 0;
    *(undefined2 *)(this + 0x48) = 0;
    this[0x88] = (__numpunct_cache<char>)0x0;
                    /* try { // try from 00370714 to 00370717 has its CatchHandler @ 00370a4c */
    __numpunct_cache<char>::_M_cache(this,(locale *)(param_6 + 0xd0));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_6 + 0xd0),(facet *)this,uVar17);
    lVar23 = *(long *)(lVar18 + uVar17 * 8);
  }
  uVar22 = *(uint *)(param_6 + 0x18);
  uVar12 = 8;
  uVar16 = uVar22 & 0x4a;
  if ((uVar16 != 0x40) && (uVar12 = 10, uVar16 == 8)) {
    uVar12 = 0x10;
  }
  if (param_2 == (long *)0x0) {
LAB_003709b0:
    param_2 = (long *)0x0;
    if (param_4 != (long *)0x0) {
      iVar26 = 1;
      goto LAB_0036fdf4;
    }
LAB_00370184:
    cVar11 = *(char *)(lVar23 + 0x20);
    bVar27 = 1;
    uVar16 = 0;
    iVar26 = 0;
    bVar5 = false;
    bVar9 = false;
  }
  else {
    if ((int)param_3 == -1) {
      if ((byte *)param_2[2] < (byte *)param_2[3]) {
        uVar28 = (ulong)*(byte *)param_2[2];
      }
      else {
        uVar16 = (**(code **)(*param_2 + 0x48))(param_2);
        if (uVar16 == 0xffffffff) goto LAB_003709b0;
        uVar28 = (ulong)uVar16;
      }
      if (param_4 != (long *)0x0) {
        iVar26 = 0;
        goto LAB_0036fdf4;
      }
LAB_0036fe14:
      uVar16 = (uint)uVar28 & 0xff;
    }
    else {
      iVar26 = 0;
      if (param_4 == (long *)0x0) goto LAB_0036fe14;
LAB_0036fdf4:
      iVar15 = 0;
      if (param_5 == 0xffffffff) {
        if ((byte *)param_4[2] < (byte *)param_4[3]) {
          param_5 = (uint)*(byte *)param_4[2];
        }
        else {
          param_5 = (**(code **)(*param_4 + 0x48))(param_4);
          if (param_5 == 0xffffffff) {
            iVar15 = 1;
            param_4 = (long *)0x0;
            goto LAB_0036fe00;
          }
        }
        iVar15 = 0;
      }
LAB_0036fe00:
      if (iVar15 == iVar26) goto LAB_00370184;
      if (param_2 != (long *)0x0) {
        if ((int)uVar28 == -1) {
          if ((byte *)param_2[2] < (byte *)param_2[3]) {
            uVar28 = (ulong)*(byte *)param_2[2];
          }
          else {
            uVar16 = (**(code **)(*param_2 + 0x48))(param_2);
            uVar28 = (ulong)uVar16;
            if (uVar16 == 0xffffffff) {
              uVar16 = 0xff;
              param_2 = (long *)0x0;
              goto LAB_0036fe18;
            }
          }
        }
        goto LAB_0036fe14;
      }
      uVar16 = 0xff;
    }
LAB_0036fe18:
    uVar22 = uVar22 & 0x4a;
    cVar11 = *(char *)(lVar23 + 0x20);
    bVar9 = *(byte *)(lVar23 + 0x6e) == uVar16;
    if ((bVar9) || (*(byte *)(lVar23 + 0x6f) == uVar16)) {
      if (((cVar11 != '\0') && (*(byte *)(lVar23 + 0x49) == uVar16)) ||
         (*(byte *)(lVar23 + 0x48) == uVar16)) goto LAB_0036fea4;
      if (param_2 == (long *)0x0) {
LAB_00370810:
        if (param_4 == (long *)0x0) {
          cVar11 = *(char *)(lVar23 + 0x20);
          param_2 = (long *)0x0;
          bVar27 = 1;
          iVar26 = 0;
          bVar5 = false;
          goto LAB_0036ff68;
        }
        param_2 = (long *)0x0;
        iVar26 = 1;
LAB_0036fe78:
        iVar15 = 0;
        if (param_5 == 0xffffffff) {
          if ((byte *)param_4[2] < (byte *)param_4[3]) {
            param_5 = (uint)*(byte *)param_4[2];
          }
          else {
            param_5 = (**(code **)(*param_4 + 0x48))(param_4);
            if (param_5 == 0xffffffff) {
              iVar15 = 1;
              param_4 = (long *)0x0;
              goto LAB_0036fe84;
            }
          }
          if (iVar26 != 0) goto LAB_00370668;
        }
        else {
LAB_0036fe84:
          if (iVar15 != iVar26) {
LAB_00370668:
            if (param_2 != (long *)0x0) {
              if ((int)uVar28 == -1) {
                if ((byte *)param_2[2] < (byte *)param_2[3]) {
                  uVar28 = (ulong)*(byte *)param_2[2];
                }
                else {
                  uVar16 = (**(code **)(*param_2 + 0x48))(param_2);
                  uVar28 = (ulong)uVar16;
                  if (uVar16 == 0xffffffff) {
                    uVar16 = 0xff;
                    param_2 = (long *)0x0;
                    cVar11 = *(char *)(lVar23 + 0x20);
                    goto LAB_0037068c;
                  }
                }
              }
LAB_00370684:
              uVar14 = (uint)uVar28;
              goto LAB_00370688;
            }
            uVar16 = 0xff;
            cVar11 = *(char *)(lVar23 + 0x20);
            goto LAB_0037068c;
          }
        }
        cVar11 = *(char *)(lVar23 + 0x20);
        bVar27 = 1;
        iVar26 = 0;
        bVar5 = false;
        goto LAB_0036ff68;
      }
      pbVar20 = (byte *)param_2[3];
      if ((byte *)param_2[2] < pbVar20) {
        pbVar19 = (byte *)param_2[2] + 1;
        param_2[2] = (long)pbVar19;
      }
      else {
        (**(code **)(*param_2 + 0x50))(param_2);
        pbVar19 = (byte *)param_2[2];
        pbVar20 = (byte *)param_2[3];
      }
      if (pbVar19 < pbVar20) {
        uVar28 = (ulong)*pbVar19;
        iVar26 = 0;
        if (param_4 != (long *)0x0) goto LAB_0036fe78;
        goto LAB_00370684;
      }
      uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
      uVar28 = (ulong)uVar14;
      if (uVar14 == 0xffffffff) goto LAB_00370810;
      iVar26 = 0;
      if (param_4 != (long *)0x0) goto LAB_0036fe78;
LAB_00370688:
      uVar16 = uVar14 & 0xff;
      cVar11 = *(char *)(lVar23 + 0x20);
LAB_0037068c:
      iVar26 = 0;
      bVar5 = false;
    }
    else {
      bVar9 = false;
LAB_0036fea4:
      iVar26 = 0;
      bVar5 = false;
    }
    do {
      if (((cVar11 != '\0') && (*(byte *)(lVar23 + 0x49) == uVar16)) ||
         (*(byte *)(lVar23 + 0x48) == uVar16)) break;
      if (*(byte *)(lVar23 + 0x72) == uVar16) {
        bVar6 = (bool)(uVar12 == 10 | bVar5 ^ 1U);
        if (!bVar6) goto LAB_0036fee4;
        bVar5 = uVar12 == 8 || uVar22 == 0;
        if (uVar12 != 8 && uVar22 != 0) {
          iVar26 = iVar26 + 1;
          goto LAB_0036ff1c;
        }
        iVar26 = 0;
        uVar12 = 8;
        if (param_2 != (long *)0x0) goto LAB_0036ff20;
LAB_00370110:
        if (param_4 == (long *)0x0) {
          bVar27 = 1;
          param_2 = (long *)0x0;
          goto LAB_0036ff68;
        }
        iVar15 = 1;
LAB_0036ff48:
        iVar13 = 0;
        if (param_5 == 0xffffffff) {
          if ((byte *)param_4[2] < (byte *)param_4[3]) {
            param_5 = (uint)*(byte *)param_4[2];
          }
          else {
            param_5 = (**(code **)(*param_4 + 0x48))(param_4);
            if (param_5 == 0xffffffff) {
              iVar13 = 1;
              param_4 = (long *)0x0;
              goto LAB_0036ff54;
            }
          }
          if (iVar15 == 0) goto LAB_0036ff5c;
        }
        else {
LAB_0036ff54:
          if (iVar13 == iVar15) {
LAB_0036ff5c:
            cVar11 = *(char *)(lVar23 + 0x20);
            bVar27 = 1;
            goto LAB_0036ff68;
          }
        }
        if (param_2 != (long *)0x0) {
          if ((int)uVar28 == -1) {
            if ((byte *)param_2[2] < (byte *)param_2[3]) {
              uVar28 = (ulong)*(byte *)param_2[2];
            }
            else {
              uVar16 = (**(code **)(*param_2 + 0x48))(param_2);
              uVar28 = (ulong)uVar16;
              if (uVar16 == 0xffffffff) {
                uVar16 = 0xff;
                param_2 = (long *)0x0;
                goto LAB_003700c8;
              }
            }
          }
          goto LAB_003700c4;
        }
        uVar16 = 0xff;
      }
      else {
        if (!bVar5) break;
LAB_0036fee4:
        if ((*(byte *)(lVar23 + 0x70) != uVar16) && (*(byte *)(lVar23 + 0x71) != uVar16)) {
          bVar27 = 0;
          bVar5 = true;
          goto LAB_0036ff68;
        }
        if (uVar22 != 0 && uVar12 != 0x10) {
          bVar5 = true;
          bVar27 = 0;
          goto LAB_0036ff78;
        }
        iVar26 = 0;
        bVar6 = false;
        uVar12 = 0x10;
LAB_0036ff1c:
        bVar5 = bVar6;
        if (param_2 == (long *)0x0) goto LAB_00370110;
LAB_0036ff20:
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          pbVar20 = (byte *)param_2[2] + 1;
          param_2[2] = (long)pbVar20;
          if ((byte *)param_2[3] <= pbVar20) goto LAB_00370150;
LAB_0036ff3c:
          uVar28 = (ulong)*pbVar20;
          iVar15 = 0;
          if (param_4 == (long *)0x0) goto LAB_003700c4;
          goto LAB_0036ff48;
        }
        (**(code **)(*param_2 + 0x50))(param_2);
        pbVar20 = (byte *)param_2[2];
        if (pbVar20 < (byte *)param_2[3]) goto LAB_0036ff3c;
LAB_00370150:
        uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
        uVar28 = (ulong)uVar14;
        if (uVar14 == 0xffffffff) {
          if (param_4 != (long *)0x0) {
            param_2 = (long *)0x0;
            iVar15 = 1;
            goto LAB_0036ff48;
          }
          uVar28 = 0xffffffff;
          param_2 = (long *)0x0;
          cVar11 = *(char *)(lVar23 + 0x20);
          bVar27 = 1;
          goto LAB_0036ff68;
        }
        iVar15 = 0;
        if (param_4 != (long *)0x0) goto LAB_0036ff48;
LAB_003700c4:
        uVar16 = (uint)uVar28 & 0xff;
      }
LAB_003700c8:
      cVar11 = *(char *)(lVar23 + 0x20);
    } while (bVar5);
    bVar27 = 0;
  }
LAB_0036ff68:
  local_38 = 0x16;
  if (uVar12 != 0x10) {
LAB_0036ff78:
    local_38 = (ulong)(int)uVar12;
  }
  local_18 = 0;
  local_20 = &local_10;
  local_10 = 0;
  if (cVar11 != '\0') {
                    /* try { // try from 00370590 to 0037062f has its CatchHandler @ 00370a9c */
    __cxx11::string::reserve((string *)&local_20,0x20);
  }
  bVar4 = *(byte *)(lVar23 + 0x88);
  uVar22 = 0;
  if (uVar12 != 0) {
    uVar22 = 0xffff / uVar12;
  }
  bVar10 = bVar27;
  if (bVar4 == 0) {
    if (bVar27 == 0) {
      bVar8 = 0;
      uVar14 = 0;
LAB_0036ffd0:
      while (sVar7 = (short)uVar14, 10 < local_38) {
        uVar25 = uVar16 - 0x30;
        if ((uVar25 & 0xff) < 10) goto LAB_0036fff4;
        if ((uVar16 - 0x61 & 0xff) < 6) {
          uVar25 = uVar16 - 0x57;
          goto LAB_0036fff4;
        }
        if (5 < (uVar16 - 0x41 & 0xff)) goto LAB_00370510;
        uVar25 = uVar16 - 0x37;
        if (uVar14 <= uVar22) goto LAB_00370418;
LAB_00370004:
        bVar8 = 1;
        if (param_2 == (long *)0x0) goto LAB_00370458;
LAB_00370010:
        sVar7 = (short)uVar14;
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          pbVar20 = (byte *)param_2[2] + 1;
          param_2[2] = (long)pbVar20;
          if ((byte *)param_2[3] <= pbVar20) goto LAB_00370620;
LAB_0037002c:
          uVar28 = (ulong)*pbVar20;
          iVar15 = 0;
          if (param_4 != (long *)0x0) goto LAB_00370038;
          goto LAB_003704b4;
        }
        (**(code **)(*param_2 + 0x50))(param_2);
        pbVar20 = (byte *)param_2[2];
        if (pbVar20 < (byte *)param_2[3]) goto LAB_0037002c;
LAB_00370620:
        uVar16 = (**(code **)(*param_2 + 0x48))(param_2);
        uVar28 = (ulong)uVar16;
        if (uVar16 == 0xffffffff) {
          if (param_4 != (long *)0x0) {
            param_2 = (long *)0x0;
            iVar15 = 1;
            goto LAB_00370038;
          }
          param_2 = (long *)0x0;
          bVar4 = 1;
          goto LAB_00370058;
        }
        iVar15 = 0;
        if (param_4 != (long *)0x0) goto LAB_00370038;
        uVar16 = uVar16 & 0xff;
      }
      if ((uVar16 < 0x30) || ((int)local_38 + 0x30U <= uVar16)) goto LAB_00370510;
      uVar25 = uVar16 - 0x30;
LAB_0036fff4:
      if (uVar22 < uVar14) goto LAB_00370004;
LAB_00370418:
      iVar26 = iVar26 + 1;
      uVar16 = uVar14 * uVar12 & 0xffff;
      uVar14 = uVar16 + uVar25 & 0xffff;
      bVar8 = bVar8 | (int)(0xffff - uVar25) < (int)uVar16;
      if (param_2 != (long *)0x0) goto LAB_00370010;
LAB_00370458:
      sVar7 = (short)uVar14;
      if (param_4 != (long *)0x0) {
        iVar15 = 1;
LAB_00370038:
        sVar7 = (short)uVar14;
        iVar13 = 0;
        if (param_5 == 0xffffffff) {
          if ((byte *)param_4[2] < (byte *)param_4[3]) {
            param_5 = (uint)*(byte *)param_4[2];
          }
          else {
                    /* try { // try from 003707c0 to 003707f7 has its CatchHandler @ 00370a9c */
            param_5 = (**(code **)(*param_4 + 0x48))(param_4);
            if (param_5 == 0xffffffff) {
              iVar13 = 1;
              param_4 = (long *)0x0;
              goto LAB_00370044;
            }
          }
          if (iVar15 == 0) goto LAB_0037004c;
        }
        else {
LAB_00370044:
          if (iVar13 == iVar15) goto LAB_0037004c;
        }
        if (param_2 != (long *)0x0) {
          if ((int)uVar28 == -1) {
            if ((byte *)param_2[2] < (byte *)param_2[3]) {
              uVar28 = (ulong)*(byte *)param_2[2];
            }
            else {
                    /* try { // try from 003708cc to 003708cf has its CatchHandler @ 00370a9c */
              uVar16 = (**(code **)(*param_2 + 0x48))(param_2);
              uVar28 = (ulong)uVar16;
              if (uVar16 == 0xffffffff) {
                uVar16 = 0xff;
                param_2 = (long *)0x0;
                goto LAB_0036ffd0;
              }
            }
          }
LAB_003704b4:
          uVar16 = (uint)uVar28 & 0xff;
          goto LAB_0036ffd0;
        }
        uVar16 = 0xff;
        goto LAB_0036ffd0;
      }
LAB_0037004c:
      bVar4 = 1;
    }
    else {
      bVar8 = 0;
      sVar7 = 0;
      bVar4 = bVar27;
      bVar10 = 0;
    }
    goto LAB_00370058;
  }
  if (bVar27 != 0) {
    bVar10 = 0;
    bVar8 = 0;
    sVar7 = 0;
    bVar4 = bVar27;
    goto LAB_00370058;
  }
  bVar8 = 0;
  uVar14 = 0;
LAB_003701c0:
  while( true ) {
    uVar17 = local_18;
    sVar7 = (short)uVar14;
    bVar10 = *(byte *)(lVar23 + 0x20);
    bVar24 = bVar4;
    if ((bVar10 == 0) || (*(byte *)(lVar23 + 0x49) != uVar16)) break;
    if (iVar26 == 0) {
      bVar4 = 0;
      goto LAB_00370058;
    }
    uVar3 = CONCAT71(uStack_f,local_10);
    if (local_20 == &local_10) {
      uVar3 = 0xf;
    }
    uVar1 = local_18 + 1;
    if (uVar3 < uVar1) {
      __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
    }
    local_20[uVar17] = (char)iVar26;
    iVar26 = 0;
    local_20[uVar1] = 0;
    local_18 = uVar1;
LAB_0037024c:
    if (param_2 == (long *)0x0) goto LAB_003703c4;
LAB_00370250:
    sVar7 = (short)uVar14;
    if ((byte *)param_2[2] < (byte *)param_2[3]) {
      pbVar20 = (byte *)param_2[2] + 1;
      param_2[2] = (long)pbVar20;
      if ((byte *)param_2[3] <= pbVar20) goto LAB_003705b8;
LAB_0037026c:
      uVar28 = (ulong)*pbVar20;
      bVar24 = 0;
      if (param_4 != (long *)0x0) goto LAB_00370278;
      goto LAB_00370374;
    }
    (**(code **)(*param_2 + 0x50))(param_2);
    pbVar20 = (byte *)param_2[2];
    if (pbVar20 < (byte *)param_2[3]) goto LAB_0037026c;
LAB_003705b8:
    uVar16 = (**(code **)(*param_2 + 0x48))(param_2);
    uVar28 = (ulong)uVar16;
    if (uVar16 == 0xffffffff) {
      if (param_4 != (long *)0x0) {
        param_2 = (long *)0x0;
        goto LAB_00370278;
      }
      param_2 = (long *)0x0;
      bVar10 = bVar27;
      goto LAB_00370058;
    }
    bVar24 = 0;
    if (param_4 != (long *)0x0) goto LAB_00370278;
    uVar16 = uVar16 & 0xff;
  }
  if ((*(byte *)(lVar23 + 0x48) == uVar16) ||
     (pvVar21 = memchr((void *)(lVar23 + 0x72),uVar16,local_38), pvVar21 == (void *)0x0))
  goto LAB_00370510;
  iVar15 = (int)pvVar21 - (int)(void *)(lVar23 + 0x72);
  if (0xf < iVar15) {
    iVar15 = iVar15 + -6;
  }
  if (uVar14 <= uVar22) {
    iVar26 = iVar26 + 1;
    uVar16 = uVar14 * uVar12 & 0xffff;
    uVar14 = uVar16 + iVar15 & 0xffff;
    bVar8 = bVar8 | 0xffff - iVar15 < (int)uVar16;
    goto LAB_0037024c;
  }
  bVar8 = bVar4;
  if (param_2 != (long *)0x0) goto LAB_00370250;
LAB_003703c4:
  sVar7 = (short)uVar14;
  if (param_4 != (long *)0x0) {
LAB_00370278:
    sVar7 = (short)uVar14;
    bVar10 = 0;
    if (param_5 == 0xffffffff) {
      if ((byte *)param_4[2] < (byte *)param_4[3]) {
        param_5 = (uint)*(byte *)param_4[2];
      }
      else {
                    /* try { // try from 00370740 to 00370773 has its CatchHandler @ 00370a9c */
        param_5 = (**(code **)(*param_4 + 0x48))(param_4);
        if (param_5 == 0xffffffff) {
          param_4 = (long *)0x0;
          bVar10 = bVar4;
          goto LAB_00370284;
        }
      }
      bVar10 = 0;
    }
LAB_00370284:
    if (bVar10 == bVar24) goto LAB_0037028c;
    if (param_2 != (long *)0x0) {
      if ((int)uVar28 == -1) {
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          bVar10 = *(byte *)param_2[2];
          uVar28 = (ulong)bVar10;
          uVar16 = (uint)bVar10;
          goto LAB_003701c0;
        }
        uVar16 = (**(code **)(*param_2 + 0x48))(param_2);
        uVar28 = (ulong)uVar16;
        if (uVar16 == 0xffffffff) {
          uVar16 = 0xff;
          param_2 = (long *)0x0;
          goto LAB_003701c0;
        }
      }
LAB_00370374:
      uVar16 = (uint)uVar28 & 0xff;
      goto LAB_003701c0;
    }
    uVar16 = 0xff;
    goto LAB_003701c0;
  }
LAB_0037028c:
  if (local_18 == 0) goto LAB_00370060;
LAB_00370294:
  uVar1 = local_18;
  uVar17 = local_18 + 1;
  uVar3 = CONCAT71(uStack_f,local_10);
  if (local_20 == &local_10) {
    uVar3 = 0xf;
  }
  if (uVar3 < uVar17) {
    __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
  }
  local_20[uVar1] = (char)iVar26;
  local_20[uVar17] = 0;
  local_18 = uVar17;
  cVar11 = __verify_grouping(*(char **)(lVar23 + 0x10),*(ulong *)(lVar23 + 0x18),(string *)&local_20
                            );
  if (cVar11 == '\0') {
    *param_7 = 4;
  }
  if ((!(bool)(iVar26 == 0 & (bVar5 ^ 1U))) || (local_18 != 0)) {
LAB_00370074:
    if (bVar27 == 0) {
      if (bVar8 == 0) {
        sVar2 = -sVar7;
        if (!bVar9) {
          sVar2 = sVar7;
        }
        *param_8 = sVar2;
      }
      else {
        *param_8 = -1;
        *param_7 = 4;
      }
      goto LAB_00370310;
    }
  }
LAB_00370300:
  *param_8 = 0;
  *param_7 = 4;
LAB_00370310:
  if (bVar4 != 0) {
    *param_7 = *param_7 | 2;
  }
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  auVar29._8_8_ = param_3 & 0xffffffff00000000 | uVar28;
  auVar29._0_8_ = param_2;
  return auVar29;
LAB_00370510:
  bVar4 = 0;
  bVar10 = bVar27;
LAB_00370058:
  bVar27 = bVar10;
  if (local_18 != 0) goto LAB_00370294;
LAB_00370060:
  if (!(bool)(iVar26 == 0 & (bVar5 ^ 1U))) goto LAB_00370074;
  goto LAB_00370300;
}

