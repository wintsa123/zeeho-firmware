// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int[abi:cxx11]<unsigned_long_long>
// address: 0x373348
// body: available
// range: 0x373348-0x374027 inclusive
// range: 0x374058-0x374077 inclusive
// range: 0x3740a0-0x3740b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int[abi:cxx11]<unsigned
   long long>(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   unsigned long long&) const */

undefined1  [16]
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int_abi_cxx11_<unsigned_long_long>
          (undefined8 param_1,long *param_2,ulong param_3,long *param_4,uint param_5,long param_6,
          uint *param_7,ulong *param_8)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  bool bVar7;
  byte bVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  byte *pbVar17;
  ulong uVar18;
  byte *pbVar19;
  void *pvVar20;
  __numpunct_cache<char> *this;
  long lVar21;
  byte bVar22;
  uint uVar23;
  int iVar24;
  byte bVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  undefined1 auVar29 [16];
  ulong local_30;
  undefined1 *local_20;
  ulong local_18;
  undefined1 local_10;
  undefined7 uStack_f;
  
  uVar26 = param_3 & 0xffffffff;
  uVar15 = locale::id::_M_id((id *)&__cxx11::numpunct<char>::id);
  lVar16 = *(long *)(*(long *)(param_6 + 0xd0) + 0x18);
  lVar21 = *(long *)(lVar16 + uVar15 * 8);
  if (lVar21 == 0) {
                    /* try { // try from 00373cb0 to 00373cb3 has its CatchHandler @ 00374040 */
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
                    /* try { // try from 00373ce8 to 00373ceb has its CatchHandler @ 00374028 */
    __numpunct_cache<char>::_M_cache(this,(locale *)(param_6 + 0xd0));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_6 + 0xd0),(facet *)this,uVar15);
    lVar21 = *(long *)(lVar16 + uVar15 * 8);
  }
  uVar23 = *(uint *)(param_6 + 0x18);
  iVar13 = 8;
  uVar14 = uVar23 & 0x4a;
  if ((uVar14 != 0x40) && (iVar13 = 10, uVar14 == 8)) {
    iVar13 = 0x10;
  }
  if (param_2 == (long *)0x0) {
LAB_00373f8c:
    param_2 = (long *)0x0;
    if (param_4 != (long *)0x0) {
      iVar24 = 1;
      goto LAB_003733ec;
    }
LAB_00373784:
    cVar9 = *(char *)(lVar21 + 0x20);
    bVar25 = 1;
    uVar14 = 0;
    iVar24 = 0;
    bVar4 = false;
    bVar7 = false;
  }
  else {
    if ((int)param_3 == -1) {
      if ((byte *)param_2[2] < (byte *)param_2[3]) {
        uVar26 = (ulong)*(byte *)param_2[2];
      }
      else {
        uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
        if (uVar14 == 0xffffffff) goto LAB_00373f8c;
        uVar26 = (ulong)uVar14;
      }
      if (param_4 != (long *)0x0) {
        iVar24 = 0;
        goto LAB_003733ec;
      }
LAB_0037340c:
      uVar14 = (uint)uVar26 & 0xff;
    }
    else {
      iVar24 = 0;
      if (param_4 == (long *)0x0) goto LAB_0037340c;
LAB_003733ec:
      iVar10 = 0;
      if (param_5 == 0xffffffff) {
        if ((byte *)param_4[2] < (byte *)param_4[3]) {
          param_5 = (uint)*(byte *)param_4[2];
        }
        else {
          param_5 = (**(code **)(*param_4 + 0x48))(param_4);
          if (param_5 == 0xffffffff) {
            iVar10 = 1;
            param_4 = (long *)0x0;
            goto LAB_003733f8;
          }
        }
        iVar10 = 0;
      }
LAB_003733f8:
      if (iVar10 == iVar24) goto LAB_00373784;
      if (param_2 != (long *)0x0) {
        if ((int)uVar26 == -1) {
          if ((byte *)param_2[2] < (byte *)param_2[3]) {
            uVar26 = (ulong)*(byte *)param_2[2];
          }
          else {
            uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
            uVar26 = (ulong)uVar14;
            if (uVar14 == 0xffffffff) {
              uVar14 = 0xff;
              param_2 = (long *)0x0;
              goto LAB_00373410;
            }
          }
        }
        goto LAB_0037340c;
      }
      uVar14 = 0xff;
    }
LAB_00373410:
    uVar23 = uVar23 & 0x4a;
    cVar9 = *(char *)(lVar21 + 0x20);
    bVar7 = *(byte *)(lVar21 + 0x6e) == uVar14;
    if ((bVar7) || (*(byte *)(lVar21 + 0x6f) == uVar14)) {
      if (((cVar9 != '\0') && (*(byte *)(lVar21 + 0x49) == uVar14)) ||
         (*(byte *)(lVar21 + 0x48) == uVar14)) goto LAB_0037349c;
      if (param_2 == (long *)0x0) {
LAB_00373de4:
        if (param_4 == (long *)0x0) {
          cVar9 = *(char *)(lVar21 + 0x20);
          param_2 = (long *)0x0;
          bVar25 = 1;
          iVar24 = 0;
          bVar4 = false;
          goto LAB_00373560;
        }
        param_2 = (long *)0x0;
        iVar24 = 1;
LAB_00373470:
        iVar10 = 0;
        if (param_5 == 0xffffffff) {
          if ((byte *)param_4[2] < (byte *)param_4[3]) {
            param_5 = (uint)*(byte *)param_4[2];
          }
          else {
            param_5 = (**(code **)(*param_4 + 0x48))(param_4);
            if (param_5 == 0xffffffff) {
              iVar10 = 1;
              param_4 = (long *)0x0;
              goto LAB_0037347c;
            }
          }
          if (iVar24 != 0) goto LAB_00373c48;
        }
        else {
LAB_0037347c:
          if (iVar10 != iVar24) {
LAB_00373c48:
            if (param_2 != (long *)0x0) {
              if ((int)uVar26 == -1) {
                if ((byte *)param_2[2] < (byte *)param_2[3]) {
                  uVar26 = (ulong)*(byte *)param_2[2];
                }
                else {
                  uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
                  uVar26 = (ulong)uVar14;
                  if (uVar14 == 0xffffffff) {
                    uVar14 = 0xff;
                    param_2 = (long *)0x0;
                    cVar9 = *(char *)(lVar21 + 0x20);
                    goto LAB_00373c6c;
                  }
                }
              }
LAB_00373c64:
              uVar12 = (uint)uVar26;
              goto LAB_00373c68;
            }
            uVar14 = 0xff;
            cVar9 = *(char *)(lVar21 + 0x20);
            goto LAB_00373c6c;
          }
        }
        cVar9 = *(char *)(lVar21 + 0x20);
        bVar25 = 1;
        iVar24 = 0;
        bVar4 = false;
        goto LAB_00373560;
      }
      pbVar19 = (byte *)param_2[3];
      if ((byte *)param_2[2] < pbVar19) {
        pbVar17 = (byte *)param_2[2] + 1;
        param_2[2] = (long)pbVar17;
      }
      else {
        (**(code **)(*param_2 + 0x50))(param_2);
        pbVar17 = (byte *)param_2[2];
        pbVar19 = (byte *)param_2[3];
      }
      if (pbVar17 < pbVar19) {
        uVar26 = (ulong)*pbVar17;
        iVar24 = 0;
        if (param_4 != (long *)0x0) goto LAB_00373470;
        goto LAB_00373c64;
      }
      uVar12 = (**(code **)(*param_2 + 0x48))(param_2);
      uVar26 = (ulong)uVar12;
      if (uVar12 == 0xffffffff) goto LAB_00373de4;
      iVar24 = 0;
      if (param_4 != (long *)0x0) goto LAB_00373470;
LAB_00373c68:
      uVar14 = uVar12 & 0xff;
      cVar9 = *(char *)(lVar21 + 0x20);
LAB_00373c6c:
      iVar24 = 0;
      bVar4 = false;
    }
    else {
      bVar7 = false;
LAB_0037349c:
      iVar24 = 0;
      bVar4 = false;
    }
    do {
      if (((cVar9 != '\0') && (*(byte *)(lVar21 + 0x49) == uVar14)) ||
         (*(byte *)(lVar21 + 0x48) == uVar14)) break;
      if (*(byte *)(lVar21 + 0x72) == uVar14) {
        bVar5 = (bool)(iVar13 == 10 | bVar4 ^ 1U);
        if (!bVar5) goto LAB_003734dc;
        bVar4 = iVar13 == 8 || uVar23 == 0;
        if (iVar13 != 8 && uVar23 != 0) {
          iVar24 = iVar24 + 1;
          goto LAB_00373514;
        }
        iVar24 = 0;
        iVar13 = 8;
        if (param_2 != (long *)0x0) goto LAB_00373518;
LAB_00373710:
        if (param_4 == (long *)0x0) {
          bVar25 = 1;
          param_2 = (long *)0x0;
          goto LAB_00373560;
        }
        iVar10 = 1;
LAB_00373540:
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
              goto LAB_0037354c;
            }
          }
          if (iVar10 == 0) goto LAB_00373554;
        }
        else {
LAB_0037354c:
          if (iVar11 == iVar10) {
LAB_00373554:
            cVar9 = *(char *)(lVar21 + 0x20);
            bVar25 = 1;
            goto LAB_00373560;
          }
        }
        if (param_2 != (long *)0x0) {
          if ((int)uVar26 == -1) {
            if ((byte *)param_2[2] < (byte *)param_2[3]) {
              uVar26 = (ulong)*(byte *)param_2[2];
            }
            else {
              uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
              uVar26 = (ulong)uVar14;
              if (uVar14 == 0xffffffff) {
                uVar14 = 0xff;
                param_2 = (long *)0x0;
                goto LAB_003736c8;
              }
            }
          }
          goto LAB_003736c4;
        }
        uVar14 = 0xff;
      }
      else {
        if (!bVar4) break;
LAB_003734dc:
        if ((*(byte *)(lVar21 + 0x70) != uVar14) && (*(byte *)(lVar21 + 0x71) != uVar14)) {
          bVar25 = 0;
          bVar4 = true;
          goto LAB_00373560;
        }
        if (uVar23 != 0 && iVar13 != 0x10) {
          bVar4 = true;
          bVar25 = 0;
          goto LAB_00373570;
        }
        iVar24 = 0;
        bVar5 = false;
        iVar13 = 0x10;
LAB_00373514:
        bVar4 = bVar5;
        if (param_2 == (long *)0x0) goto LAB_00373710;
LAB_00373518:
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          pbVar19 = (byte *)param_2[2] + 1;
          param_2[2] = (long)pbVar19;
          if ((byte *)param_2[3] <= pbVar19) goto LAB_00373750;
LAB_00373534:
          uVar26 = (ulong)*pbVar19;
          iVar10 = 0;
          if (param_4 == (long *)0x0) goto LAB_003736c4;
          goto LAB_00373540;
        }
        (**(code **)(*param_2 + 0x50))(param_2);
        pbVar19 = (byte *)param_2[2];
        if (pbVar19 < (byte *)param_2[3]) goto LAB_00373534;
LAB_00373750:
        uVar12 = (**(code **)(*param_2 + 0x48))(param_2);
        uVar26 = (ulong)uVar12;
        if (uVar12 == 0xffffffff) {
          if (param_4 != (long *)0x0) {
            param_2 = (long *)0x0;
            iVar10 = 1;
            goto LAB_00373540;
          }
          uVar26 = 0xffffffff;
          param_2 = (long *)0x0;
          cVar9 = *(char *)(lVar21 + 0x20);
          bVar25 = 1;
          goto LAB_00373560;
        }
        iVar10 = 0;
        if (param_4 != (long *)0x0) goto LAB_00373540;
LAB_003736c4:
        uVar14 = (uint)uVar26 & 0xff;
      }
LAB_003736c8:
      cVar9 = *(char *)(lVar21 + 0x20);
    } while (bVar4);
    bVar25 = 0;
  }
LAB_00373560:
  local_30 = 0x16;
  if (iVar13 != 0x10) {
LAB_00373570:
    local_30 = (ulong)iVar13;
  }
  local_18 = 0;
  local_20 = &local_10;
  local_10 = 0;
  if (cVar9 != '\0') {
                    /* try { // try from 00373b74 to 00373c0f has its CatchHandler @ 00374078 */
    __cxx11::string::reserve((string *)&local_20,0x20);
  }
  uVar18 = (ulong)iVar13;
  bVar3 = *(byte *)(lVar21 + 0x88);
  uVar15 = 0;
  if (uVar18 != 0) {
    uVar15 = 0xffffffffffffffff / uVar18;
  }
  bVar8 = bVar25;
  if (bVar3 == 0) {
    if (bVar25 == 0) {
      uVar27 = 0;
      bVar6 = 0;
LAB_003735d4:
      while (10 < local_30) {
        uVar23 = uVar14 - 0x30;
        if ((uVar23 & 0xff) < 10) goto LAB_003735f8;
        if ((uVar14 - 0x61 & 0xff) < 6) {
          uVar23 = uVar14 - 0x57;
          goto LAB_003735f8;
        }
        if (5 < (uVar14 - 0x41 & 0xff)) goto LAB_00373af4;
        uVar23 = uVar14 - 0x37;
        if (uVar27 <= uVar15) goto LAB_00373a08;
LAB_00373604:
        bVar6 = 1;
        if (param_2 == (long *)0x0) goto LAB_00373a3c;
LAB_00373610:
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          pbVar19 = (byte *)param_2[2] + 1;
          param_2[2] = (long)pbVar19;
          if ((byte *)param_2[3] <= pbVar19) goto LAB_00373c00;
LAB_0037362c:
          uVar26 = (ulong)*pbVar19;
          iVar13 = 0;
          if (param_4 != (long *)0x0) goto LAB_00373638;
          goto LAB_00373a98;
        }
        (**(code **)(*param_2 + 0x50))(param_2);
        pbVar19 = (byte *)param_2[2];
        if (pbVar19 < (byte *)param_2[3]) goto LAB_0037362c;
LAB_00373c00:
        uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
        uVar26 = (ulong)uVar14;
        if (uVar14 == 0xffffffff) {
          if (param_4 != (long *)0x0) {
            param_2 = (long *)0x0;
            iVar13 = 1;
            goto LAB_00373638;
          }
          param_2 = (long *)0x0;
          bVar3 = 1;
          goto LAB_00373658;
        }
        iVar13 = 0;
        if (param_4 != (long *)0x0) goto LAB_00373638;
        uVar14 = uVar14 & 0xff;
      }
      if ((uVar14 < 0x30) || ((int)local_30 + 0x30U <= uVar14)) goto LAB_00373af4;
      uVar23 = uVar14 - 0x30;
LAB_003735f8:
      if (uVar15 < uVar27) goto LAB_00373604;
LAB_00373a08:
      iVar24 = iVar24 + 1;
      uVar28 = uVar18 * uVar27;
      uVar27 = (long)(int)uVar23 + uVar28;
      bVar6 = bVar6 | (ulong)~(long)(int)uVar23 < uVar28;
      if (param_2 != (long *)0x0) goto LAB_00373610;
LAB_00373a3c:
      if (param_4 != (long *)0x0) {
        iVar13 = 1;
LAB_00373638:
        iVar10 = 0;
        if (param_5 == 0xffffffff) {
          if ((byte *)param_4[2] < (byte *)param_4[3]) {
            param_5 = (uint)*(byte *)param_4[2];
          }
          else {
                    /* try { // try from 00373d94 to 00373dcb has its CatchHandler @ 00374078 */
            param_5 = (**(code **)(*param_4 + 0x48))(param_4);
            if (param_5 == 0xffffffff) {
              iVar10 = 1;
              param_4 = (long *)0x0;
              goto LAB_00373644;
            }
          }
          if (iVar13 == 0) goto LAB_0037364c;
        }
        else {
LAB_00373644:
          if (iVar10 == iVar13) goto LAB_0037364c;
        }
        if (param_2 != (long *)0x0) {
          if ((int)uVar26 == -1) {
            if ((byte *)param_2[2] < (byte *)param_2[3]) {
              uVar26 = (ulong)*(byte *)param_2[2];
            }
            else {
                    /* try { // try from 00373ea8 to 00373eab has its CatchHandler @ 00374078 */
              uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
              uVar26 = (ulong)uVar14;
              if (uVar14 == 0xffffffff) {
                uVar14 = 0xff;
                param_2 = (long *)0x0;
                goto LAB_003735d4;
              }
            }
          }
LAB_00373a98:
          uVar14 = (uint)uVar26 & 0xff;
          goto LAB_003735d4;
        }
        uVar14 = 0xff;
        goto LAB_003735d4;
      }
LAB_0037364c:
      bVar3 = 1;
    }
    else {
      uVar27 = 0;
      bVar6 = 0;
      bVar3 = bVar25;
      bVar8 = 0;
    }
    goto LAB_00373658;
  }
  if (bVar25 != 0) {
    uVar27 = 0;
    bVar6 = 0;
    bVar8 = 0;
    bVar3 = bVar25;
    goto LAB_00373658;
  }
  uVar27 = 0;
  bVar6 = 0;
LAB_003737c0:
  while( true ) {
    uVar28 = local_18;
    bVar8 = *(byte *)(lVar21 + 0x20);
    bVar22 = bVar3;
    if ((bVar8 == 0) || (*(byte *)(lVar21 + 0x49) != uVar14)) break;
    if (iVar24 == 0) {
      bVar3 = 0;
      goto LAB_00373658;
    }
    uVar2 = CONCAT71(uStack_f,local_10);
    if (local_20 == &local_10) {
      uVar2 = 0xf;
    }
    uVar1 = local_18 + 1;
    if (uVar2 < uVar1) {
      __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
    }
    local_20[uVar28] = (char)iVar24;
    iVar24 = 0;
    local_20[uVar1] = 0;
    local_18 = uVar1;
LAB_00373844:
    if (param_2 == (long *)0x0) goto LAB_003739bc;
LAB_00373848:
    if ((byte *)param_2[2] < (byte *)param_2[3]) {
      pbVar19 = (byte *)param_2[2] + 1;
      param_2[2] = (long)pbVar19;
      if ((byte *)param_2[3] <= pbVar19) goto LAB_00373b98;
LAB_00373864:
      uVar26 = (ulong)*pbVar19;
      bVar22 = 0;
      if (param_4 != (long *)0x0) goto LAB_00373870;
      goto LAB_0037396c;
    }
    (**(code **)(*param_2 + 0x50))(param_2);
    pbVar19 = (byte *)param_2[2];
    if (pbVar19 < (byte *)param_2[3]) goto LAB_00373864;
LAB_00373b98:
    uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
    uVar26 = (ulong)uVar14;
    if (uVar14 == 0xffffffff) {
      if (param_4 != (long *)0x0) {
        param_2 = (long *)0x0;
        goto LAB_00373870;
      }
      param_2 = (long *)0x0;
      bVar8 = bVar25;
      goto LAB_00373658;
    }
    bVar22 = 0;
    if (param_4 != (long *)0x0) goto LAB_00373870;
    uVar14 = uVar14 & 0xff;
  }
  if ((*(byte *)(lVar21 + 0x48) == uVar14) ||
     (pvVar20 = memchr((void *)(lVar21 + 0x72),uVar14,local_30), pvVar20 == (void *)0x0))
  goto LAB_00373af4;
  iVar13 = (int)pvVar20 - (int)(void *)(lVar21 + 0x72);
  if (0xf < iVar13) {
    iVar13 = iVar13 + -6;
  }
  if (uVar27 <= uVar15) {
    iVar24 = iVar24 + 1;
    uVar28 = uVar18 * uVar27;
    uVar27 = (long)iVar13 + uVar28;
    bVar6 = bVar6 | (ulong)~(long)iVar13 < uVar28;
    goto LAB_00373844;
  }
  bVar6 = bVar3;
  if (param_2 != (long *)0x0) goto LAB_00373848;
LAB_003739bc:
  if (param_4 != (long *)0x0) {
LAB_00373870:
    bVar8 = 0;
    if (param_5 == 0xffffffff) {
      if ((byte *)param_4[2] < (byte *)param_4[3]) {
        param_5 = (uint)*(byte *)param_4[2];
      }
      else {
                    /* try { // try from 00373d14 to 00373d47 has its CatchHandler @ 00374078 */
        param_5 = (**(code **)(*param_4 + 0x48))(param_4);
        if (param_5 == 0xffffffff) {
          param_4 = (long *)0x0;
          bVar8 = bVar3;
          goto LAB_0037387c;
        }
      }
      bVar8 = 0;
    }
LAB_0037387c:
    if (bVar8 == bVar22) goto LAB_00373884;
    if (param_2 != (long *)0x0) {
      if ((int)uVar26 == -1) {
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          bVar8 = *(byte *)param_2[2];
          uVar26 = (ulong)bVar8;
          uVar14 = (uint)bVar8;
          goto LAB_003737c0;
        }
        uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
        uVar26 = (ulong)uVar14;
        if (uVar14 == 0xffffffff) {
          uVar14 = 0xff;
          param_2 = (long *)0x0;
          goto LAB_003737c0;
        }
      }
LAB_0037396c:
      uVar14 = (uint)uVar26 & 0xff;
      goto LAB_003737c0;
    }
    uVar14 = 0xff;
    goto LAB_003737c0;
  }
LAB_00373884:
  if (local_18 != 0) goto LAB_0037388c;
LAB_00373660:
  if (!(bool)(iVar24 == 0 & (bVar4 ^ 1U))) {
LAB_00373674:
    if (bVar25 == 0) {
      if (bVar6 == 0) {
        uVar15 = -uVar27;
        if (!bVar7) {
          uVar15 = uVar27;
        }
        *param_8 = uVar15;
      }
      else {
        *param_8 = 0xffffffffffffffff;
        *param_7 = 4;
      }
      goto LAB_00373908;
    }
  }
LAB_003738f8:
  *param_8 = 0;
  *param_7 = 4;
LAB_00373908:
  if (bVar3 != 0) {
    *param_7 = *param_7 | 2;
  }
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  auVar29._8_8_ = param_3 & 0xffffffff00000000 | uVar26;
  auVar29._0_8_ = param_2;
  return auVar29;
LAB_00373af4:
  bVar3 = 0;
  bVar8 = bVar25;
LAB_00373658:
  bVar25 = bVar8;
  if (local_18 == 0) goto LAB_00373660;
LAB_0037388c:
  uVar28 = local_18;
  uVar15 = local_18 + 1;
  uVar18 = CONCAT71(uStack_f,local_10);
  if (local_20 == &local_10) {
    uVar18 = 0xf;
  }
  if (uVar18 < uVar15) {
    __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
  }
  local_20[uVar28] = (char)iVar24;
  local_20[uVar15] = 0;
  local_18 = uVar15;
  cVar9 = __verify_grouping(*(char **)(lVar21 + 0x10),*(ulong *)(lVar21 + 0x18),(string *)&local_20)
  ;
  if (cVar9 == '\0') {
    *param_7 = 4;
  }
  if ((!(bool)(iVar24 == 0 & (bVar4 ^ 1U))) || (local_18 != 0)) goto LAB_00373674;
  goto LAB_003738f8;
}

