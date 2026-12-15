// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int[abi:cxx11]<long_long>
// address: 0x3725b0
// body: available
// range: 0x3725b0-0x3732b7 inclusive
// range: 0x3732e8-0x373307 inclusive
// range: 0x373330-0x373347 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int[abi:cxx11]<long
   long>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, long long&) const */

undefined1  [16]
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int_abi_cxx11_<long_long>
          (undefined8 param_1,long *param_2,ulong param_3,long *param_4,uint param_5,long param_6,
          uint *param_7,ulong *param_8)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  ulong uVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  bool bVar8;
  byte bVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  byte *pbVar18;
  byte *pbVar19;
  void *pvVar20;
  __numpunct_cache<char> *this;
  ulong uVar21;
  long lVar22;
  byte bVar23;
  uint uVar24;
  int iVar25;
  byte bVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  undefined1 auVar30 [16];
  ulong local_30;
  undefined1 *local_20;
  ulong local_18;
  undefined1 local_10;
  undefined7 uStack_f;
  
  uVar27 = param_3 & 0xffffffff;
  uVar16 = locale::id::_M_id((id *)&__cxx11::numpunct<char>::id);
  lVar17 = *(long *)(*(long *)(param_6 + 0xd0) + 0x18);
  lVar22 = *(long *)(lVar17 + uVar16 * 8);
  if (lVar22 == 0) {
                    /* try { // try from 00372f40 to 00372f43 has its CatchHandler @ 003732d0 */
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
                    /* try { // try from 00372f78 to 00372f7b has its CatchHandler @ 003732b8 */
    __numpunct_cache<char>::_M_cache(this,(locale *)(param_6 + 0xd0));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_6 + 0xd0),(facet *)this,uVar16);
    lVar22 = *(long *)(lVar17 + uVar16 * 8);
  }
  uVar24 = *(uint *)(param_6 + 0x18);
  iVar14 = 8;
  uVar15 = uVar24 & 0x4a;
  if ((uVar15 != 0x40) && (iVar14 = 10, uVar15 == 8)) {
    iVar14 = 0x10;
  }
  if (param_2 == (long *)0x0) {
LAB_0037321c:
    param_2 = (long *)0x0;
    if (param_4 != (long *)0x0) {
      iVar25 = 1;
      goto LAB_00372654;
    }
LAB_00372a04:
    cVar10 = *(char *)(lVar22 + 0x20);
    bVar26 = 1;
    uVar15 = 0;
    iVar25 = 0;
    bVar5 = false;
    bVar8 = false;
  }
  else {
    if ((int)param_3 == -1) {
      if ((byte *)param_2[2] < (byte *)param_2[3]) {
        uVar27 = (ulong)*(byte *)param_2[2];
      }
      else {
        uVar15 = (**(code **)(*param_2 + 0x48))(param_2);
        if (uVar15 == 0xffffffff) goto LAB_0037321c;
        uVar27 = (ulong)uVar15;
      }
      if (param_4 != (long *)0x0) {
        iVar25 = 0;
        goto LAB_00372654;
      }
LAB_00372674:
      uVar15 = (uint)uVar27 & 0xff;
    }
    else {
      iVar25 = 0;
      if (param_4 == (long *)0x0) goto LAB_00372674;
LAB_00372654:
      iVar11 = 0;
      if (param_5 == 0xffffffff) {
        if ((byte *)param_4[2] < (byte *)param_4[3]) {
          param_5 = (uint)*(byte *)param_4[2];
        }
        else {
          param_5 = (**(code **)(*param_4 + 0x48))(param_4);
          if (param_5 == 0xffffffff) {
            iVar11 = 1;
            param_4 = (long *)0x0;
            goto LAB_00372660;
          }
        }
        iVar11 = 0;
      }
LAB_00372660:
      if (iVar11 == iVar25) goto LAB_00372a04;
      if (param_2 != (long *)0x0) {
        if ((int)uVar27 == -1) {
          if ((byte *)param_2[2] < (byte *)param_2[3]) {
            uVar27 = (ulong)*(byte *)param_2[2];
          }
          else {
            uVar15 = (**(code **)(*param_2 + 0x48))(param_2);
            uVar27 = (ulong)uVar15;
            if (uVar15 == 0xffffffff) {
              uVar15 = 0xff;
              param_2 = (long *)0x0;
              goto LAB_00372678;
            }
          }
        }
        goto LAB_00372674;
      }
      uVar15 = 0xff;
    }
LAB_00372678:
    uVar24 = uVar24 & 0x4a;
    cVar10 = *(char *)(lVar22 + 0x20);
    bVar8 = *(byte *)(lVar22 + 0x6e) == uVar15;
    if ((bVar8) || (*(byte *)(lVar22 + 0x6f) == uVar15)) {
      if (((cVar10 != '\0') && (*(byte *)(lVar22 + 0x49) == uVar15)) ||
         (*(byte *)(lVar22 + 0x48) == uVar15)) goto LAB_00372704;
      if (param_2 == (long *)0x0) {
LAB_00373074:
        if (param_4 == (long *)0x0) {
          cVar10 = *(char *)(lVar22 + 0x20);
          param_2 = (long *)0x0;
          bVar26 = 1;
          iVar25 = 0;
          bVar5 = false;
          goto LAB_003727c8;
        }
        param_2 = (long *)0x0;
        iVar25 = 1;
LAB_003726d8:
        iVar11 = 0;
        if (param_5 == 0xffffffff) {
          if ((byte *)param_4[2] < (byte *)param_4[3]) {
            param_5 = (uint)*(byte *)param_4[2];
          }
          else {
            param_5 = (**(code **)(*param_4 + 0x48))(param_4);
            if (param_5 == 0xffffffff) {
              iVar11 = 1;
              param_4 = (long *)0x0;
              goto LAB_003726e4;
            }
          }
          if (iVar25 != 0) goto LAB_00372ed8;
        }
        else {
LAB_003726e4:
          if (iVar11 != iVar25) {
LAB_00372ed8:
            if (param_2 != (long *)0x0) {
              if ((int)uVar27 == -1) {
                if ((byte *)param_2[2] < (byte *)param_2[3]) {
                  uVar27 = (ulong)*(byte *)param_2[2];
                }
                else {
                  uVar15 = (**(code **)(*param_2 + 0x48))(param_2);
                  uVar27 = (ulong)uVar15;
                  if (uVar15 == 0xffffffff) {
                    uVar15 = 0xff;
                    param_2 = (long *)0x0;
                    cVar10 = *(char *)(lVar22 + 0x20);
                    goto LAB_00372efc;
                  }
                }
              }
LAB_00372ef4:
              uVar13 = (uint)uVar27;
              goto LAB_00372ef8;
            }
            uVar15 = 0xff;
            cVar10 = *(char *)(lVar22 + 0x20);
            goto LAB_00372efc;
          }
        }
        cVar10 = *(char *)(lVar22 + 0x20);
        bVar26 = 1;
        iVar25 = 0;
        bVar5 = false;
        goto LAB_003727c8;
      }
      pbVar19 = (byte *)param_2[3];
      if ((byte *)param_2[2] < pbVar19) {
        pbVar18 = (byte *)param_2[2] + 1;
        param_2[2] = (long)pbVar18;
      }
      else {
        (**(code **)(*param_2 + 0x50))(param_2);
        pbVar18 = (byte *)param_2[2];
        pbVar19 = (byte *)param_2[3];
      }
      if (pbVar18 < pbVar19) {
        uVar27 = (ulong)*pbVar18;
        iVar25 = 0;
        if (param_4 != (long *)0x0) goto LAB_003726d8;
        goto LAB_00372ef4;
      }
      uVar13 = (**(code **)(*param_2 + 0x48))(param_2);
      uVar27 = (ulong)uVar13;
      if (uVar13 == 0xffffffff) goto LAB_00373074;
      iVar25 = 0;
      if (param_4 != (long *)0x0) goto LAB_003726d8;
LAB_00372ef8:
      uVar15 = uVar13 & 0xff;
      cVar10 = *(char *)(lVar22 + 0x20);
LAB_00372efc:
      iVar25 = 0;
      bVar5 = false;
    }
    else {
      bVar8 = false;
LAB_00372704:
      iVar25 = 0;
      bVar5 = false;
    }
    do {
      if (((cVar10 != '\0') && (*(byte *)(lVar22 + 0x49) == uVar15)) ||
         (*(byte *)(lVar22 + 0x48) == uVar15)) break;
      if (*(byte *)(lVar22 + 0x72) == uVar15) {
        bVar6 = (bool)(iVar14 == 10 | bVar5 ^ 1U);
        if (!bVar6) goto LAB_00372744;
        bVar5 = iVar14 == 8 || uVar24 == 0;
        if (iVar14 != 8 && uVar24 != 0) {
          iVar25 = iVar25 + 1;
          goto LAB_0037277c;
        }
        iVar25 = 0;
        iVar14 = 8;
        if (param_2 != (long *)0x0) goto LAB_00372780;
LAB_00372990:
        if (param_4 == (long *)0x0) {
          bVar26 = 1;
          param_2 = (long *)0x0;
          goto LAB_003727c8;
        }
        iVar11 = 1;
LAB_003727a8:
        iVar12 = 0;
        if (param_5 == 0xffffffff) {
          if ((byte *)param_4[2] < (byte *)param_4[3]) {
            param_5 = (uint)*(byte *)param_4[2];
          }
          else {
            param_5 = (**(code **)(*param_4 + 0x48))(param_4);
            if (param_5 == 0xffffffff) {
              iVar12 = 1;
              param_4 = (long *)0x0;
              goto LAB_003727b4;
            }
          }
          if (iVar11 == 0) goto LAB_003727bc;
        }
        else {
LAB_003727b4:
          if (iVar12 == iVar11) {
LAB_003727bc:
            cVar10 = *(char *)(lVar22 + 0x20);
            bVar26 = 1;
            goto LAB_003727c8;
          }
        }
        if (param_2 != (long *)0x0) {
          if ((int)uVar27 == -1) {
            if ((byte *)param_2[2] < (byte *)param_2[3]) {
              uVar27 = (ulong)*(byte *)param_2[2];
            }
            else {
              uVar15 = (**(code **)(*param_2 + 0x48))(param_2);
              uVar27 = (ulong)uVar15;
              if (uVar15 == 0xffffffff) {
                uVar15 = 0xff;
                param_2 = (long *)0x0;
                goto LAB_00372948;
              }
            }
          }
          goto LAB_00372944;
        }
        uVar15 = 0xff;
      }
      else {
        if (!bVar5) break;
LAB_00372744:
        if ((*(byte *)(lVar22 + 0x70) != uVar15) && (*(byte *)(lVar22 + 0x71) != uVar15)) {
          bVar26 = 0;
          bVar5 = true;
          goto LAB_003727c8;
        }
        if (uVar24 != 0 && iVar14 != 0x10) {
          bVar5 = true;
          bVar26 = 0;
          goto LAB_003727d8;
        }
        iVar25 = 0;
        bVar6 = false;
        iVar14 = 0x10;
LAB_0037277c:
        bVar5 = bVar6;
        if (param_2 == (long *)0x0) goto LAB_00372990;
LAB_00372780:
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          pbVar19 = (byte *)param_2[2] + 1;
          param_2[2] = (long)pbVar19;
          if ((byte *)param_2[3] <= pbVar19) goto LAB_003729d0;
LAB_0037279c:
          uVar27 = (ulong)*pbVar19;
          iVar11 = 0;
          if (param_4 == (long *)0x0) goto LAB_00372944;
          goto LAB_003727a8;
        }
        (**(code **)(*param_2 + 0x50))(param_2);
        pbVar19 = (byte *)param_2[2];
        if (pbVar19 < (byte *)param_2[3]) goto LAB_0037279c;
LAB_003729d0:
        uVar13 = (**(code **)(*param_2 + 0x48))(param_2);
        uVar27 = (ulong)uVar13;
        if (uVar13 == 0xffffffff) {
          if (param_4 != (long *)0x0) {
            param_2 = (long *)0x0;
            iVar11 = 1;
            goto LAB_003727a8;
          }
          uVar27 = 0xffffffff;
          param_2 = (long *)0x0;
          cVar10 = *(char *)(lVar22 + 0x20);
          bVar26 = 1;
          goto LAB_003727c8;
        }
        iVar11 = 0;
        if (param_4 != (long *)0x0) goto LAB_003727a8;
LAB_00372944:
        uVar15 = (uint)uVar27 & 0xff;
      }
LAB_00372948:
      cVar10 = *(char *)(lVar22 + 0x20);
    } while (bVar5);
    bVar26 = 0;
  }
LAB_003727c8:
  local_30 = 0x16;
  if (iVar14 != 0x10) {
LAB_003727d8:
    local_30 = (ulong)iVar14;
  }
  local_18 = 0;
  local_20 = &local_10;
  local_10 = 0;
  if (cVar10 != '\0') {
                    /* try { // try from 00372e00 to 00372e9f has its CatchHandler @ 00373308 */
    __cxx11::string::reserve((string *)&local_20,0x20);
  }
  uVar21 = (ulong)iVar14;
  bVar3 = *(byte *)(lVar22 + 0x88);
  uVar16 = 0x8000000000000000;
  if (!bVar8) {
    uVar16 = 0x7fffffffffffffff;
  }
  uVar4 = 0;
  if (uVar21 != 0) {
    uVar4 = uVar16 / uVar21;
  }
  bVar9 = bVar26;
  if (bVar3 == 0) {
    if (bVar26 == 0) {
      uVar28 = 0;
      bVar7 = 0;
LAB_00372844:
      while (10 < local_30) {
        uVar24 = uVar15 - 0x30;
        if ((uVar24 & 0xff) < 10) goto LAB_00372868;
        if ((uVar15 - 0x61 & 0xff) < 6) {
          uVar24 = uVar15 - 0x57;
          goto LAB_00372868;
        }
        if (5 < (uVar15 - 0x41 & 0xff)) goto LAB_00372d80;
        uVar24 = uVar15 - 0x37;
        if (uVar28 <= uVar4) goto LAB_00372c90;
LAB_00372874:
        bVar7 = 1;
        if (param_2 == (long *)0x0) goto LAB_00372cc8;
LAB_00372880:
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          pbVar19 = (byte *)param_2[2] + 1;
          param_2[2] = (long)pbVar19;
          if ((byte *)param_2[3] <= pbVar19) goto LAB_00372e90;
LAB_0037289c:
          uVar27 = (ulong)*pbVar19;
          iVar14 = 0;
          if (param_4 != (long *)0x0) goto LAB_003728a8;
          goto LAB_00372d24;
        }
        (**(code **)(*param_2 + 0x50))(param_2);
        pbVar19 = (byte *)param_2[2];
        if (pbVar19 < (byte *)param_2[3]) goto LAB_0037289c;
LAB_00372e90:
        uVar15 = (**(code **)(*param_2 + 0x48))(param_2);
        uVar27 = (ulong)uVar15;
        if (uVar15 == 0xffffffff) {
          if (param_4 != (long *)0x0) {
            param_2 = (long *)0x0;
            iVar14 = 1;
            goto LAB_003728a8;
          }
          param_2 = (long *)0x0;
          bVar3 = 1;
          goto LAB_003728c8;
        }
        iVar14 = 0;
        if (param_4 != (long *)0x0) goto LAB_003728a8;
        uVar15 = uVar15 & 0xff;
      }
      if ((uVar15 < 0x30) || ((int)local_30 + 0x30U <= uVar15)) goto LAB_00372d80;
      uVar24 = uVar15 - 0x30;
LAB_00372868:
      if (uVar4 < uVar28) goto LAB_00372874;
LAB_00372c90:
      iVar25 = iVar25 + 1;
      uVar29 = uVar21 * uVar28;
      uVar28 = (long)(int)uVar24 + uVar29;
      bVar7 = bVar7 | uVar16 - (long)(int)uVar24 < uVar29;
      if (param_2 != (long *)0x0) goto LAB_00372880;
LAB_00372cc8:
      if (param_4 != (long *)0x0) {
        iVar14 = 1;
LAB_003728a8:
        iVar11 = 0;
        if (param_5 == 0xffffffff) {
          if ((byte *)param_4[2] < (byte *)param_4[3]) {
            param_5 = (uint)*(byte *)param_4[2];
          }
          else {
                    /* try { // try from 00373024 to 0037305b has its CatchHandler @ 00373308 */
            param_5 = (**(code **)(*param_4 + 0x48))(param_4);
            if (param_5 == 0xffffffff) {
              iVar11 = 1;
              param_4 = (long *)0x0;
              goto LAB_003728b4;
            }
          }
          if (iVar14 == 0) goto LAB_003728bc;
        }
        else {
LAB_003728b4:
          if (iVar11 == iVar14) goto LAB_003728bc;
        }
        if (param_2 != (long *)0x0) {
          if ((int)uVar27 == -1) {
            if ((byte *)param_2[2] < (byte *)param_2[3]) {
              uVar27 = (ulong)*(byte *)param_2[2];
            }
            else {
                    /* try { // try from 00373138 to 0037313b has its CatchHandler @ 00373308 */
              uVar15 = (**(code **)(*param_2 + 0x48))(param_2);
              uVar27 = (ulong)uVar15;
              if (uVar15 == 0xffffffff) {
                uVar15 = 0xff;
                param_2 = (long *)0x0;
                goto LAB_00372844;
              }
            }
          }
LAB_00372d24:
          uVar15 = (uint)uVar27 & 0xff;
          goto LAB_00372844;
        }
        uVar15 = 0xff;
        goto LAB_00372844;
      }
LAB_003728bc:
      bVar3 = 1;
    }
    else {
      uVar28 = 0;
      bVar7 = 0;
      bVar3 = bVar26;
      bVar9 = 0;
    }
    goto LAB_003728c8;
  }
  if (bVar26 != 0) {
    uVar28 = 0;
    bVar7 = 0;
    bVar9 = 0;
    bVar3 = bVar26;
    goto LAB_003728c8;
  }
  uVar28 = 0;
  bVar7 = 0;
LAB_00372a40:
  while( true ) {
    uVar29 = local_18;
    bVar9 = *(byte *)(lVar22 + 0x20);
    bVar23 = bVar3;
    if ((bVar9 == 0) || (*(byte *)(lVar22 + 0x49) != uVar15)) break;
    if (iVar25 == 0) {
      bVar3 = 0;
      goto LAB_003728c8;
    }
    uVar2 = CONCAT71(uStack_f,local_10);
    if (local_20 == &local_10) {
      uVar2 = 0xf;
    }
    uVar1 = local_18 + 1;
    if (uVar2 < uVar1) {
      __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
    }
    local_20[uVar29] = (char)iVar25;
    iVar25 = 0;
    local_20[uVar1] = 0;
    local_18 = uVar1;
LAB_00372ac8:
    if (param_2 == (long *)0x0) goto LAB_00372c44;
LAB_00372acc:
    if ((byte *)param_2[2] < (byte *)param_2[3]) {
      pbVar19 = (byte *)param_2[2] + 1;
      param_2[2] = (long)pbVar19;
      if ((byte *)param_2[3] <= pbVar19) goto LAB_00372e28;
LAB_00372ae8:
      uVar27 = (ulong)*pbVar19;
      bVar23 = 0;
      if (param_4 != (long *)0x0) goto LAB_00372af4;
      goto LAB_00372bf4;
    }
    (**(code **)(*param_2 + 0x50))(param_2);
    pbVar19 = (byte *)param_2[2];
    if (pbVar19 < (byte *)param_2[3]) goto LAB_00372ae8;
LAB_00372e28:
    uVar15 = (**(code **)(*param_2 + 0x48))(param_2);
    uVar27 = (ulong)uVar15;
    if (uVar15 == 0xffffffff) {
      if (param_4 != (long *)0x0) {
        param_2 = (long *)0x0;
        goto LAB_00372af4;
      }
      param_2 = (long *)0x0;
      bVar9 = bVar26;
      goto LAB_003728c8;
    }
    bVar23 = 0;
    if (param_4 != (long *)0x0) goto LAB_00372af4;
    uVar15 = uVar15 & 0xff;
  }
  if ((*(byte *)(lVar22 + 0x48) == uVar15) ||
     (pvVar20 = memchr((void *)(lVar22 + 0x72),uVar15,local_30), pvVar20 == (void *)0x0))
  goto LAB_00372d80;
  iVar14 = (int)pvVar20 - (int)(void *)(lVar22 + 0x72);
  if (0xf < iVar14) {
    iVar14 = iVar14 + -6;
  }
  if (uVar28 <= uVar4) {
    iVar25 = iVar25 + 1;
    uVar29 = uVar21 * uVar28;
    uVar28 = (long)iVar14 + uVar29;
    bVar7 = bVar7 | uVar16 - (long)iVar14 < uVar29;
    goto LAB_00372ac8;
  }
  bVar7 = bVar3;
  if (param_2 != (long *)0x0) goto LAB_00372acc;
LAB_00372c44:
  if (param_4 != (long *)0x0) {
LAB_00372af4:
    bVar9 = 0;
    if (param_5 == 0xffffffff) {
      if ((byte *)param_4[2] < (byte *)param_4[3]) {
        param_5 = (uint)*(byte *)param_4[2];
      }
      else {
                    /* try { // try from 00372fa4 to 00372fd7 has its CatchHandler @ 00373308 */
        param_5 = (**(code **)(*param_4 + 0x48))(param_4);
        if (param_5 == 0xffffffff) {
          param_4 = (long *)0x0;
          bVar9 = bVar3;
          goto LAB_00372b00;
        }
      }
      bVar9 = 0;
    }
LAB_00372b00:
    if (bVar9 == bVar23) goto LAB_00372b08;
    if (param_2 != (long *)0x0) {
      if ((int)uVar27 == -1) {
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          bVar9 = *(byte *)param_2[2];
          uVar27 = (ulong)bVar9;
          uVar15 = (uint)bVar9;
          goto LAB_00372a40;
        }
        uVar15 = (**(code **)(*param_2 + 0x48))(param_2);
        uVar27 = (ulong)uVar15;
        if (uVar15 == 0xffffffff) {
          uVar15 = 0xff;
          param_2 = (long *)0x0;
          goto LAB_00372a40;
        }
      }
LAB_00372bf4:
      uVar15 = (uint)uVar27 & 0xff;
      goto LAB_00372a40;
    }
    uVar15 = 0xff;
    goto LAB_00372a40;
  }
LAB_00372b08:
  if (local_18 != 0) goto LAB_00372b10;
LAB_003728d0:
  if (!(bool)(iVar25 == 0 & (bVar5 ^ 1U))) {
LAB_003728e4:
    if (bVar26 == 0) {
      if (bVar7 == 0) {
        uVar16 = -uVar28;
        if (!bVar8) {
          uVar16 = uVar28;
        }
        *param_8 = uVar16;
      }
      else {
        uVar16 = 0x8000000000000000;
        if (!bVar8) {
          uVar16 = 0x7fffffffffffffff;
        }
        *param_8 = uVar16;
        *param_7 = 4;
      }
      goto LAB_00372b90;
    }
  }
LAB_00372b80:
  *param_8 = 0;
  *param_7 = 4;
LAB_00372b90:
  if (bVar3 != 0) {
    *param_7 = *param_7 | 2;
  }
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  auVar30._8_8_ = param_3 & 0xffffffff00000000 | uVar27;
  auVar30._0_8_ = param_2;
  return auVar30;
LAB_00372d80:
  bVar3 = 0;
  bVar9 = bVar26;
LAB_003728c8:
  bVar26 = bVar9;
  if (local_18 == 0) goto LAB_003728d0;
LAB_00372b10:
  uVar4 = local_18;
  uVar16 = local_18 + 1;
  uVar21 = CONCAT71(uStack_f,local_10);
  if (local_20 == &local_10) {
    uVar21 = 0xf;
  }
  if (uVar21 < uVar16) {
    __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
  }
  local_20[uVar4] = (char)iVar25;
  local_20[uVar16] = 0;
  local_18 = uVar16;
  cVar10 = __verify_grouping(*(char **)(lVar22 + 0x10),*(ulong *)(lVar22 + 0x18),(string *)&local_20
                            );
  if (cVar10 == '\0') {
    *param_7 = 4;
  }
  if ((!(bool)(iVar25 == 0 & (bVar5 ^ 1U))) || (local_18 != 0)) goto LAB_003728e4;
  goto LAB_00372b80;
}

