// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int[abi:cxx11]<unsigned_long>
// address: 0x371840
// body: available
// range: 0x371840-0x37251f inclusive
// range: 0x372550-0x37256f inclusive
// range: 0x372598-0x3725af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int[abi:cxx11]<unsigned
   long>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned long&) const */

undefined1  [16]
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int_abi_cxx11_<unsigned_long>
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
                    /* try { // try from 003721a8 to 003721ab has its CatchHandler @ 00372538 */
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
                    /* try { // try from 003721e0 to 003721e3 has its CatchHandler @ 00372520 */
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
LAB_00372484:
    param_2 = (long *)0x0;
    if (param_4 != (long *)0x0) {
      iVar24 = 1;
      goto LAB_003718e4;
    }
LAB_00371c7c:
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
        if (uVar14 == 0xffffffff) goto LAB_00372484;
        uVar26 = (ulong)uVar14;
      }
      if (param_4 != (long *)0x0) {
        iVar24 = 0;
        goto LAB_003718e4;
      }
LAB_00371904:
      uVar14 = (uint)uVar26 & 0xff;
    }
    else {
      iVar24 = 0;
      if (param_4 == (long *)0x0) goto LAB_00371904;
LAB_003718e4:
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
            goto LAB_003718f0;
          }
        }
        iVar10 = 0;
      }
LAB_003718f0:
      if (iVar10 == iVar24) goto LAB_00371c7c;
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
              goto LAB_00371908;
            }
          }
        }
        goto LAB_00371904;
      }
      uVar14 = 0xff;
    }
LAB_00371908:
    uVar23 = uVar23 & 0x4a;
    cVar9 = *(char *)(lVar21 + 0x20);
    bVar7 = *(byte *)(lVar21 + 0x6e) == uVar14;
    if ((bVar7) || (*(byte *)(lVar21 + 0x6f) == uVar14)) {
      if (((cVar9 != '\0') && (*(byte *)(lVar21 + 0x49) == uVar14)) ||
         (*(byte *)(lVar21 + 0x48) == uVar14)) goto LAB_00371994;
      if (param_2 == (long *)0x0) {
LAB_003722dc:
        if (param_4 == (long *)0x0) {
          cVar9 = *(char *)(lVar21 + 0x20);
          param_2 = (long *)0x0;
          bVar25 = 1;
          iVar24 = 0;
          bVar4 = false;
          goto LAB_00371a58;
        }
        param_2 = (long *)0x0;
        iVar24 = 1;
LAB_00371968:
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
              goto LAB_00371974;
            }
          }
          if (iVar24 != 0) goto LAB_00372140;
        }
        else {
LAB_00371974:
          if (iVar10 != iVar24) {
LAB_00372140:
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
                    goto LAB_00372164;
                  }
                }
              }
LAB_0037215c:
              uVar12 = (uint)uVar26;
              goto LAB_00372160;
            }
            uVar14 = 0xff;
            cVar9 = *(char *)(lVar21 + 0x20);
            goto LAB_00372164;
          }
        }
        cVar9 = *(char *)(lVar21 + 0x20);
        bVar25 = 1;
        iVar24 = 0;
        bVar4 = false;
        goto LAB_00371a58;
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
        if (param_4 != (long *)0x0) goto LAB_00371968;
        goto LAB_0037215c;
      }
      uVar12 = (**(code **)(*param_2 + 0x48))(param_2);
      uVar26 = (ulong)uVar12;
      if (uVar12 == 0xffffffff) goto LAB_003722dc;
      iVar24 = 0;
      if (param_4 != (long *)0x0) goto LAB_00371968;
LAB_00372160:
      uVar14 = uVar12 & 0xff;
      cVar9 = *(char *)(lVar21 + 0x20);
LAB_00372164:
      iVar24 = 0;
      bVar4 = false;
    }
    else {
      bVar7 = false;
LAB_00371994:
      iVar24 = 0;
      bVar4 = false;
    }
    do {
      if (((cVar9 != '\0') && (*(byte *)(lVar21 + 0x49) == uVar14)) ||
         (*(byte *)(lVar21 + 0x48) == uVar14)) break;
      if (*(byte *)(lVar21 + 0x72) == uVar14) {
        bVar5 = (bool)(iVar13 == 10 | bVar4 ^ 1U);
        if (!bVar5) goto LAB_003719d4;
        bVar4 = iVar13 == 8 || uVar23 == 0;
        if (iVar13 != 8 && uVar23 != 0) {
          iVar24 = iVar24 + 1;
          goto LAB_00371a0c;
        }
        iVar24 = 0;
        iVar13 = 8;
        if (param_2 != (long *)0x0) goto LAB_00371a10;
LAB_00371c08:
        if (param_4 == (long *)0x0) {
          bVar25 = 1;
          param_2 = (long *)0x0;
          goto LAB_00371a58;
        }
        iVar10 = 1;
LAB_00371a38:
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
              goto LAB_00371a44;
            }
          }
          if (iVar10 == 0) goto LAB_00371a4c;
        }
        else {
LAB_00371a44:
          if (iVar11 == iVar10) {
LAB_00371a4c:
            cVar9 = *(char *)(lVar21 + 0x20);
            bVar25 = 1;
            goto LAB_00371a58;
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
                goto LAB_00371bc0;
              }
            }
          }
          goto LAB_00371bbc;
        }
        uVar14 = 0xff;
      }
      else {
        if (!bVar4) break;
LAB_003719d4:
        if ((*(byte *)(lVar21 + 0x70) != uVar14) && (*(byte *)(lVar21 + 0x71) != uVar14)) {
          bVar25 = 0;
          bVar4 = true;
          goto LAB_00371a58;
        }
        if (uVar23 != 0 && iVar13 != 0x10) {
          bVar4 = true;
          bVar25 = 0;
          goto LAB_00371a68;
        }
        iVar24 = 0;
        bVar5 = false;
        iVar13 = 0x10;
LAB_00371a0c:
        bVar4 = bVar5;
        if (param_2 == (long *)0x0) goto LAB_00371c08;
LAB_00371a10:
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          pbVar19 = (byte *)param_2[2] + 1;
          param_2[2] = (long)pbVar19;
          if ((byte *)param_2[3] <= pbVar19) goto LAB_00371c48;
LAB_00371a2c:
          uVar26 = (ulong)*pbVar19;
          iVar10 = 0;
          if (param_4 == (long *)0x0) goto LAB_00371bbc;
          goto LAB_00371a38;
        }
        (**(code **)(*param_2 + 0x50))(param_2);
        pbVar19 = (byte *)param_2[2];
        if (pbVar19 < (byte *)param_2[3]) goto LAB_00371a2c;
LAB_00371c48:
        uVar12 = (**(code **)(*param_2 + 0x48))(param_2);
        uVar26 = (ulong)uVar12;
        if (uVar12 == 0xffffffff) {
          if (param_4 != (long *)0x0) {
            param_2 = (long *)0x0;
            iVar10 = 1;
            goto LAB_00371a38;
          }
          uVar26 = 0xffffffff;
          param_2 = (long *)0x0;
          cVar9 = *(char *)(lVar21 + 0x20);
          bVar25 = 1;
          goto LAB_00371a58;
        }
        iVar10 = 0;
        if (param_4 != (long *)0x0) goto LAB_00371a38;
LAB_00371bbc:
        uVar14 = (uint)uVar26 & 0xff;
      }
LAB_00371bc0:
      cVar9 = *(char *)(lVar21 + 0x20);
    } while (bVar4);
    bVar25 = 0;
  }
LAB_00371a58:
  local_30 = 0x16;
  if (iVar13 != 0x10) {
LAB_00371a68:
    local_30 = (ulong)iVar13;
  }
  local_18 = 0;
  local_20 = &local_10;
  local_10 = 0;
  if (cVar9 != '\0') {
                    /* try { // try from 0037206c to 00372107 has its CatchHandler @ 00372570 */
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
LAB_00371acc:
      while (10 < local_30) {
        uVar23 = uVar14 - 0x30;
        if ((uVar23 & 0xff) < 10) goto LAB_00371af0;
        if ((uVar14 - 0x61 & 0xff) < 6) {
          uVar23 = uVar14 - 0x57;
          goto LAB_00371af0;
        }
        if (5 < (uVar14 - 0x41 & 0xff)) goto LAB_00371fec;
        uVar23 = uVar14 - 0x37;
        if (uVar27 <= uVar15) goto LAB_00371f00;
LAB_00371afc:
        bVar6 = 1;
        if (param_2 == (long *)0x0) goto LAB_00371f34;
LAB_00371b08:
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          pbVar19 = (byte *)param_2[2] + 1;
          param_2[2] = (long)pbVar19;
          if ((byte *)param_2[3] <= pbVar19) goto LAB_003720f8;
LAB_00371b24:
          uVar26 = (ulong)*pbVar19;
          iVar13 = 0;
          if (param_4 != (long *)0x0) goto LAB_00371b30;
          goto LAB_00371f90;
        }
        (**(code **)(*param_2 + 0x50))(param_2);
        pbVar19 = (byte *)param_2[2];
        if (pbVar19 < (byte *)param_2[3]) goto LAB_00371b24;
LAB_003720f8:
        uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
        uVar26 = (ulong)uVar14;
        if (uVar14 == 0xffffffff) {
          if (param_4 != (long *)0x0) {
            param_2 = (long *)0x0;
            iVar13 = 1;
            goto LAB_00371b30;
          }
          param_2 = (long *)0x0;
          bVar3 = 1;
          goto LAB_00371b50;
        }
        iVar13 = 0;
        if (param_4 != (long *)0x0) goto LAB_00371b30;
        uVar14 = uVar14 & 0xff;
      }
      if ((uVar14 < 0x30) || ((int)local_30 + 0x30U <= uVar14)) goto LAB_00371fec;
      uVar23 = uVar14 - 0x30;
LAB_00371af0:
      if (uVar15 < uVar27) goto LAB_00371afc;
LAB_00371f00:
      iVar24 = iVar24 + 1;
      uVar28 = uVar18 * uVar27;
      uVar27 = (long)(int)uVar23 + uVar28;
      bVar6 = bVar6 | (ulong)~(long)(int)uVar23 < uVar28;
      if (param_2 != (long *)0x0) goto LAB_00371b08;
LAB_00371f34:
      if (param_4 != (long *)0x0) {
        iVar13 = 1;
LAB_00371b30:
        iVar10 = 0;
        if (param_5 == 0xffffffff) {
          if ((byte *)param_4[2] < (byte *)param_4[3]) {
            param_5 = (uint)*(byte *)param_4[2];
          }
          else {
                    /* try { // try from 0037228c to 003722c3 has its CatchHandler @ 00372570 */
            param_5 = (**(code **)(*param_4 + 0x48))(param_4);
            if (param_5 == 0xffffffff) {
              iVar10 = 1;
              param_4 = (long *)0x0;
              goto LAB_00371b3c;
            }
          }
          if (iVar13 == 0) goto LAB_00371b44;
        }
        else {
LAB_00371b3c:
          if (iVar10 == iVar13) goto LAB_00371b44;
        }
        if (param_2 != (long *)0x0) {
          if ((int)uVar26 == -1) {
            if ((byte *)param_2[2] < (byte *)param_2[3]) {
              uVar26 = (ulong)*(byte *)param_2[2];
            }
            else {
                    /* try { // try from 003723a0 to 003723a3 has its CatchHandler @ 00372570 */
              uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
              uVar26 = (ulong)uVar14;
              if (uVar14 == 0xffffffff) {
                uVar14 = 0xff;
                param_2 = (long *)0x0;
                goto LAB_00371acc;
              }
            }
          }
LAB_00371f90:
          uVar14 = (uint)uVar26 & 0xff;
          goto LAB_00371acc;
        }
        uVar14 = 0xff;
        goto LAB_00371acc;
      }
LAB_00371b44:
      bVar3 = 1;
    }
    else {
      uVar27 = 0;
      bVar6 = 0;
      bVar3 = bVar25;
      bVar8 = 0;
    }
    goto LAB_00371b50;
  }
  if (bVar25 != 0) {
    uVar27 = 0;
    bVar6 = 0;
    bVar8 = 0;
    bVar3 = bVar25;
    goto LAB_00371b50;
  }
  uVar27 = 0;
  bVar6 = 0;
LAB_00371cb8:
  while( true ) {
    uVar28 = local_18;
    bVar8 = *(byte *)(lVar21 + 0x20);
    bVar22 = bVar3;
    if ((bVar8 == 0) || (*(byte *)(lVar21 + 0x49) != uVar14)) break;
    if (iVar24 == 0) {
      bVar3 = 0;
      goto LAB_00371b50;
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
LAB_00371d3c:
    if (param_2 == (long *)0x0) goto LAB_00371eb4;
LAB_00371d40:
    if ((byte *)param_2[2] < (byte *)param_2[3]) {
      pbVar19 = (byte *)param_2[2] + 1;
      param_2[2] = (long)pbVar19;
      if ((byte *)param_2[3] <= pbVar19) goto LAB_00372090;
LAB_00371d5c:
      uVar26 = (ulong)*pbVar19;
      bVar22 = 0;
      if (param_4 != (long *)0x0) goto LAB_00371d68;
      goto LAB_00371e64;
    }
    (**(code **)(*param_2 + 0x50))(param_2);
    pbVar19 = (byte *)param_2[2];
    if (pbVar19 < (byte *)param_2[3]) goto LAB_00371d5c;
LAB_00372090:
    uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
    uVar26 = (ulong)uVar14;
    if (uVar14 == 0xffffffff) {
      if (param_4 != (long *)0x0) {
        param_2 = (long *)0x0;
        goto LAB_00371d68;
      }
      param_2 = (long *)0x0;
      bVar8 = bVar25;
      goto LAB_00371b50;
    }
    bVar22 = 0;
    if (param_4 != (long *)0x0) goto LAB_00371d68;
    uVar14 = uVar14 & 0xff;
  }
  if ((*(byte *)(lVar21 + 0x48) == uVar14) ||
     (pvVar20 = memchr((void *)(lVar21 + 0x72),uVar14,local_30), pvVar20 == (void *)0x0))
  goto LAB_00371fec;
  iVar13 = (int)pvVar20 - (int)(void *)(lVar21 + 0x72);
  if (0xf < iVar13) {
    iVar13 = iVar13 + -6;
  }
  if (uVar27 <= uVar15) {
    iVar24 = iVar24 + 1;
    uVar28 = uVar18 * uVar27;
    uVar27 = (long)iVar13 + uVar28;
    bVar6 = bVar6 | (ulong)~(long)iVar13 < uVar28;
    goto LAB_00371d3c;
  }
  bVar6 = bVar3;
  if (param_2 != (long *)0x0) goto LAB_00371d40;
LAB_00371eb4:
  if (param_4 != (long *)0x0) {
LAB_00371d68:
    bVar8 = 0;
    if (param_5 == 0xffffffff) {
      if ((byte *)param_4[2] < (byte *)param_4[3]) {
        param_5 = (uint)*(byte *)param_4[2];
      }
      else {
                    /* try { // try from 0037220c to 0037223f has its CatchHandler @ 00372570 */
        param_5 = (**(code **)(*param_4 + 0x48))(param_4);
        if (param_5 == 0xffffffff) {
          param_4 = (long *)0x0;
          bVar8 = bVar3;
          goto LAB_00371d74;
        }
      }
      bVar8 = 0;
    }
LAB_00371d74:
    if (bVar8 == bVar22) goto LAB_00371d7c;
    if (param_2 != (long *)0x0) {
      if ((int)uVar26 == -1) {
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          bVar8 = *(byte *)param_2[2];
          uVar26 = (ulong)bVar8;
          uVar14 = (uint)bVar8;
          goto LAB_00371cb8;
        }
        uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
        uVar26 = (ulong)uVar14;
        if (uVar14 == 0xffffffff) {
          uVar14 = 0xff;
          param_2 = (long *)0x0;
          goto LAB_00371cb8;
        }
      }
LAB_00371e64:
      uVar14 = (uint)uVar26 & 0xff;
      goto LAB_00371cb8;
    }
    uVar14 = 0xff;
    goto LAB_00371cb8;
  }
LAB_00371d7c:
  if (local_18 != 0) goto LAB_00371d84;
LAB_00371b58:
  if (!(bool)(iVar24 == 0 & (bVar4 ^ 1U))) {
LAB_00371b6c:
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
      goto LAB_00371e00;
    }
  }
LAB_00371df0:
  *param_8 = 0;
  *param_7 = 4;
LAB_00371e00:
  if (bVar3 != 0) {
    *param_7 = *param_7 | 2;
  }
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  auVar29._8_8_ = param_3 & 0xffffffff00000000 | uVar26;
  auVar29._0_8_ = param_2;
  return auVar29;
LAB_00371fec:
  bVar3 = 0;
  bVar8 = bVar25;
LAB_00371b50:
  bVar25 = bVar8;
  if (local_18 == 0) goto LAB_00371b58;
LAB_00371d84:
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
  if ((!(bool)(iVar24 == 0 & (bVar4 ^ 1U))) || (local_18 != 0)) goto LAB_00371b6c;
  goto LAB_00371df0;
}

