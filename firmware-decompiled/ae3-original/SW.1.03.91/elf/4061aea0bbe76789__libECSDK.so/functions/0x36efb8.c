// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int[abi:cxx11]<long>
// address: 0x36efb8
// body: available
// range: 0x36efb8-0x36fcbf inclusive
// range: 0x36fcf0-0x36fd0f inclusive
// range: 0x36fd38-0x36fd4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_int[abi:cxx11]<long>(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   long&) const */

undefined1  [16]
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int_abi_cxx11_<long>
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
                    /* try { // try from 0036f948 to 0036f94b has its CatchHandler @ 0036fcd8 */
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
                    /* try { // try from 0036f980 to 0036f983 has its CatchHandler @ 0036fcc0 */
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
LAB_0036fc24:
    param_2 = (long *)0x0;
    if (param_4 != (long *)0x0) {
      iVar25 = 1;
      goto LAB_0036f05c;
    }
LAB_0036f40c:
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
        if (uVar15 == 0xffffffff) goto LAB_0036fc24;
        uVar27 = (ulong)uVar15;
      }
      if (param_4 != (long *)0x0) {
        iVar25 = 0;
        goto LAB_0036f05c;
      }
LAB_0036f07c:
      uVar15 = (uint)uVar27 & 0xff;
    }
    else {
      iVar25 = 0;
      if (param_4 == (long *)0x0) goto LAB_0036f07c;
LAB_0036f05c:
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
            goto LAB_0036f068;
          }
        }
        iVar11 = 0;
      }
LAB_0036f068:
      if (iVar11 == iVar25) goto LAB_0036f40c;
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
              goto LAB_0036f080;
            }
          }
        }
        goto LAB_0036f07c;
      }
      uVar15 = 0xff;
    }
LAB_0036f080:
    uVar24 = uVar24 & 0x4a;
    cVar10 = *(char *)(lVar22 + 0x20);
    bVar8 = *(byte *)(lVar22 + 0x6e) == uVar15;
    if ((bVar8) || (*(byte *)(lVar22 + 0x6f) == uVar15)) {
      if (((cVar10 != '\0') && (*(byte *)(lVar22 + 0x49) == uVar15)) ||
         (*(byte *)(lVar22 + 0x48) == uVar15)) goto LAB_0036f10c;
      if (param_2 == (long *)0x0) {
LAB_0036fa7c:
        if (param_4 == (long *)0x0) {
          cVar10 = *(char *)(lVar22 + 0x20);
          param_2 = (long *)0x0;
          bVar26 = 1;
          iVar25 = 0;
          bVar5 = false;
          goto LAB_0036f1d0;
        }
        param_2 = (long *)0x0;
        iVar25 = 1;
LAB_0036f0e0:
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
              goto LAB_0036f0ec;
            }
          }
          if (iVar25 != 0) goto LAB_0036f8e0;
        }
        else {
LAB_0036f0ec:
          if (iVar11 != iVar25) {
LAB_0036f8e0:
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
                    goto LAB_0036f904;
                  }
                }
              }
LAB_0036f8fc:
              uVar13 = (uint)uVar27;
              goto LAB_0036f900;
            }
            uVar15 = 0xff;
            cVar10 = *(char *)(lVar22 + 0x20);
            goto LAB_0036f904;
          }
        }
        cVar10 = *(char *)(lVar22 + 0x20);
        bVar26 = 1;
        iVar25 = 0;
        bVar5 = false;
        goto LAB_0036f1d0;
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
        if (param_4 != (long *)0x0) goto LAB_0036f0e0;
        goto LAB_0036f8fc;
      }
      uVar13 = (**(code **)(*param_2 + 0x48))(param_2);
      uVar27 = (ulong)uVar13;
      if (uVar13 == 0xffffffff) goto LAB_0036fa7c;
      iVar25 = 0;
      if (param_4 != (long *)0x0) goto LAB_0036f0e0;
LAB_0036f900:
      uVar15 = uVar13 & 0xff;
      cVar10 = *(char *)(lVar22 + 0x20);
LAB_0036f904:
      iVar25 = 0;
      bVar5 = false;
    }
    else {
      bVar8 = false;
LAB_0036f10c:
      iVar25 = 0;
      bVar5 = false;
    }
    do {
      if (((cVar10 != '\0') && (*(byte *)(lVar22 + 0x49) == uVar15)) ||
         (*(byte *)(lVar22 + 0x48) == uVar15)) break;
      if (*(byte *)(lVar22 + 0x72) == uVar15) {
        bVar6 = (bool)(iVar14 == 10 | bVar5 ^ 1U);
        if (!bVar6) goto LAB_0036f14c;
        bVar5 = iVar14 == 8 || uVar24 == 0;
        if (iVar14 != 8 && uVar24 != 0) {
          iVar25 = iVar25 + 1;
          goto LAB_0036f184;
        }
        iVar25 = 0;
        iVar14 = 8;
        if (param_2 != (long *)0x0) goto LAB_0036f188;
LAB_0036f398:
        if (param_4 == (long *)0x0) {
          bVar26 = 1;
          param_2 = (long *)0x0;
          goto LAB_0036f1d0;
        }
        iVar11 = 1;
LAB_0036f1b0:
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
              goto LAB_0036f1bc;
            }
          }
          if (iVar11 == 0) goto LAB_0036f1c4;
        }
        else {
LAB_0036f1bc:
          if (iVar12 == iVar11) {
LAB_0036f1c4:
            cVar10 = *(char *)(lVar22 + 0x20);
            bVar26 = 1;
            goto LAB_0036f1d0;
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
                goto LAB_0036f350;
              }
            }
          }
          goto LAB_0036f34c;
        }
        uVar15 = 0xff;
      }
      else {
        if (!bVar5) break;
LAB_0036f14c:
        if ((*(byte *)(lVar22 + 0x70) != uVar15) && (*(byte *)(lVar22 + 0x71) != uVar15)) {
          bVar26 = 0;
          bVar5 = true;
          goto LAB_0036f1d0;
        }
        if (uVar24 != 0 && iVar14 != 0x10) {
          bVar5 = true;
          bVar26 = 0;
          goto LAB_0036f1e0;
        }
        iVar25 = 0;
        bVar6 = false;
        iVar14 = 0x10;
LAB_0036f184:
        bVar5 = bVar6;
        if (param_2 == (long *)0x0) goto LAB_0036f398;
LAB_0036f188:
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          pbVar19 = (byte *)param_2[2] + 1;
          param_2[2] = (long)pbVar19;
          if ((byte *)param_2[3] <= pbVar19) goto LAB_0036f3d8;
LAB_0036f1a4:
          uVar27 = (ulong)*pbVar19;
          iVar11 = 0;
          if (param_4 == (long *)0x0) goto LAB_0036f34c;
          goto LAB_0036f1b0;
        }
        (**(code **)(*param_2 + 0x50))(param_2);
        pbVar19 = (byte *)param_2[2];
        if (pbVar19 < (byte *)param_2[3]) goto LAB_0036f1a4;
LAB_0036f3d8:
        uVar13 = (**(code **)(*param_2 + 0x48))(param_2);
        uVar27 = (ulong)uVar13;
        if (uVar13 == 0xffffffff) {
          if (param_4 != (long *)0x0) {
            param_2 = (long *)0x0;
            iVar11 = 1;
            goto LAB_0036f1b0;
          }
          uVar27 = 0xffffffff;
          param_2 = (long *)0x0;
          cVar10 = *(char *)(lVar22 + 0x20);
          bVar26 = 1;
          goto LAB_0036f1d0;
        }
        iVar11 = 0;
        if (param_4 != (long *)0x0) goto LAB_0036f1b0;
LAB_0036f34c:
        uVar15 = (uint)uVar27 & 0xff;
      }
LAB_0036f350:
      cVar10 = *(char *)(lVar22 + 0x20);
    } while (bVar5);
    bVar26 = 0;
  }
LAB_0036f1d0:
  local_30 = 0x16;
  if (iVar14 != 0x10) {
LAB_0036f1e0:
    local_30 = (ulong)iVar14;
  }
  local_18 = 0;
  local_20 = &local_10;
  local_10 = 0;
  if (cVar10 != '\0') {
                    /* try { // try from 0036f808 to 0036f8a7 has its CatchHandler @ 0036fd10 */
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
LAB_0036f24c:
      while (10 < local_30) {
        uVar24 = uVar15 - 0x30;
        if ((uVar24 & 0xff) < 10) goto LAB_0036f270;
        if ((uVar15 - 0x61 & 0xff) < 6) {
          uVar24 = uVar15 - 0x57;
          goto LAB_0036f270;
        }
        if (5 < (uVar15 - 0x41 & 0xff)) goto LAB_0036f788;
        uVar24 = uVar15 - 0x37;
        if (uVar28 <= uVar4) goto LAB_0036f698;
LAB_0036f27c:
        bVar7 = 1;
        if (param_2 == (long *)0x0) goto LAB_0036f6d0;
LAB_0036f288:
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          pbVar19 = (byte *)param_2[2] + 1;
          param_2[2] = (long)pbVar19;
          if ((byte *)param_2[3] <= pbVar19) goto LAB_0036f898;
LAB_0036f2a4:
          uVar27 = (ulong)*pbVar19;
          iVar14 = 0;
          if (param_4 != (long *)0x0) goto LAB_0036f2b0;
          goto LAB_0036f72c;
        }
        (**(code **)(*param_2 + 0x50))(param_2);
        pbVar19 = (byte *)param_2[2];
        if (pbVar19 < (byte *)param_2[3]) goto LAB_0036f2a4;
LAB_0036f898:
        uVar15 = (**(code **)(*param_2 + 0x48))(param_2);
        uVar27 = (ulong)uVar15;
        if (uVar15 == 0xffffffff) {
          if (param_4 != (long *)0x0) {
            param_2 = (long *)0x0;
            iVar14 = 1;
            goto LAB_0036f2b0;
          }
          param_2 = (long *)0x0;
          bVar3 = 1;
          goto LAB_0036f2d0;
        }
        iVar14 = 0;
        if (param_4 != (long *)0x0) goto LAB_0036f2b0;
        uVar15 = uVar15 & 0xff;
      }
      if ((uVar15 < 0x30) || ((int)local_30 + 0x30U <= uVar15)) goto LAB_0036f788;
      uVar24 = uVar15 - 0x30;
LAB_0036f270:
      if (uVar4 < uVar28) goto LAB_0036f27c;
LAB_0036f698:
      iVar25 = iVar25 + 1;
      uVar29 = uVar21 * uVar28;
      uVar28 = (long)(int)uVar24 + uVar29;
      bVar7 = bVar7 | uVar16 - (long)(int)uVar24 < uVar29;
      if (param_2 != (long *)0x0) goto LAB_0036f288;
LAB_0036f6d0:
      if (param_4 != (long *)0x0) {
        iVar14 = 1;
LAB_0036f2b0:
        iVar11 = 0;
        if (param_5 == 0xffffffff) {
          if ((byte *)param_4[2] < (byte *)param_4[3]) {
            param_5 = (uint)*(byte *)param_4[2];
          }
          else {
                    /* try { // try from 0036fa2c to 0036fa63 has its CatchHandler @ 0036fd10 */
            param_5 = (**(code **)(*param_4 + 0x48))(param_4);
            if (param_5 == 0xffffffff) {
              iVar11 = 1;
              param_4 = (long *)0x0;
              goto LAB_0036f2bc;
            }
          }
          if (iVar14 == 0) goto LAB_0036f2c4;
        }
        else {
LAB_0036f2bc:
          if (iVar11 == iVar14) goto LAB_0036f2c4;
        }
        if (param_2 != (long *)0x0) {
          if ((int)uVar27 == -1) {
            if ((byte *)param_2[2] < (byte *)param_2[3]) {
              uVar27 = (ulong)*(byte *)param_2[2];
            }
            else {
                    /* try { // try from 0036fb40 to 0036fb43 has its CatchHandler @ 0036fd10 */
              uVar15 = (**(code **)(*param_2 + 0x48))(param_2);
              uVar27 = (ulong)uVar15;
              if (uVar15 == 0xffffffff) {
                uVar15 = 0xff;
                param_2 = (long *)0x0;
                goto LAB_0036f24c;
              }
            }
          }
LAB_0036f72c:
          uVar15 = (uint)uVar27 & 0xff;
          goto LAB_0036f24c;
        }
        uVar15 = 0xff;
        goto LAB_0036f24c;
      }
LAB_0036f2c4:
      bVar3 = 1;
    }
    else {
      uVar28 = 0;
      bVar7 = 0;
      bVar3 = bVar26;
      bVar9 = 0;
    }
    goto LAB_0036f2d0;
  }
  if (bVar26 != 0) {
    uVar28 = 0;
    bVar7 = 0;
    bVar9 = 0;
    bVar3 = bVar26;
    goto LAB_0036f2d0;
  }
  uVar28 = 0;
  bVar7 = 0;
LAB_0036f448:
  while( true ) {
    uVar29 = local_18;
    bVar9 = *(byte *)(lVar22 + 0x20);
    bVar23 = bVar3;
    if ((bVar9 == 0) || (*(byte *)(lVar22 + 0x49) != uVar15)) break;
    if (iVar25 == 0) {
      bVar3 = 0;
      goto LAB_0036f2d0;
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
LAB_0036f4d0:
    if (param_2 == (long *)0x0) goto LAB_0036f64c;
LAB_0036f4d4:
    if ((byte *)param_2[2] < (byte *)param_2[3]) {
      pbVar19 = (byte *)param_2[2] + 1;
      param_2[2] = (long)pbVar19;
      if ((byte *)param_2[3] <= pbVar19) goto LAB_0036f830;
LAB_0036f4f0:
      uVar27 = (ulong)*pbVar19;
      bVar23 = 0;
      if (param_4 != (long *)0x0) goto LAB_0036f4fc;
      goto LAB_0036f5fc;
    }
    (**(code **)(*param_2 + 0x50))(param_2);
    pbVar19 = (byte *)param_2[2];
    if (pbVar19 < (byte *)param_2[3]) goto LAB_0036f4f0;
LAB_0036f830:
    uVar15 = (**(code **)(*param_2 + 0x48))(param_2);
    uVar27 = (ulong)uVar15;
    if (uVar15 == 0xffffffff) {
      if (param_4 != (long *)0x0) {
        param_2 = (long *)0x0;
        goto LAB_0036f4fc;
      }
      param_2 = (long *)0x0;
      bVar9 = bVar26;
      goto LAB_0036f2d0;
    }
    bVar23 = 0;
    if (param_4 != (long *)0x0) goto LAB_0036f4fc;
    uVar15 = uVar15 & 0xff;
  }
  if ((*(byte *)(lVar22 + 0x48) == uVar15) ||
     (pvVar20 = memchr((void *)(lVar22 + 0x72),uVar15,local_30), pvVar20 == (void *)0x0))
  goto LAB_0036f788;
  iVar14 = (int)pvVar20 - (int)(void *)(lVar22 + 0x72);
  if (0xf < iVar14) {
    iVar14 = iVar14 + -6;
  }
  if (uVar28 <= uVar4) {
    iVar25 = iVar25 + 1;
    uVar29 = uVar21 * uVar28;
    uVar28 = (long)iVar14 + uVar29;
    bVar7 = bVar7 | uVar16 - (long)iVar14 < uVar29;
    goto LAB_0036f4d0;
  }
  bVar7 = bVar3;
  if (param_2 != (long *)0x0) goto LAB_0036f4d4;
LAB_0036f64c:
  if (param_4 != (long *)0x0) {
LAB_0036f4fc:
    bVar9 = 0;
    if (param_5 == 0xffffffff) {
      if ((byte *)param_4[2] < (byte *)param_4[3]) {
        param_5 = (uint)*(byte *)param_4[2];
      }
      else {
                    /* try { // try from 0036f9ac to 0036f9df has its CatchHandler @ 0036fd10 */
        param_5 = (**(code **)(*param_4 + 0x48))(param_4);
        if (param_5 == 0xffffffff) {
          param_4 = (long *)0x0;
          bVar9 = bVar3;
          goto LAB_0036f508;
        }
      }
      bVar9 = 0;
    }
LAB_0036f508:
    if (bVar9 == bVar23) goto LAB_0036f510;
    if (param_2 != (long *)0x0) {
      if ((int)uVar27 == -1) {
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          bVar9 = *(byte *)param_2[2];
          uVar27 = (ulong)bVar9;
          uVar15 = (uint)bVar9;
          goto LAB_0036f448;
        }
        uVar15 = (**(code **)(*param_2 + 0x48))(param_2);
        uVar27 = (ulong)uVar15;
        if (uVar15 == 0xffffffff) {
          uVar15 = 0xff;
          param_2 = (long *)0x0;
          goto LAB_0036f448;
        }
      }
LAB_0036f5fc:
      uVar15 = (uint)uVar27 & 0xff;
      goto LAB_0036f448;
    }
    uVar15 = 0xff;
    goto LAB_0036f448;
  }
LAB_0036f510:
  if (local_18 != 0) goto LAB_0036f518;
LAB_0036f2d8:
  if (!(bool)(iVar25 == 0 & (bVar5 ^ 1U))) {
LAB_0036f2ec:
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
      goto LAB_0036f598;
    }
  }
LAB_0036f588:
  *param_8 = 0;
  *param_7 = 4;
LAB_0036f598:
  if (bVar3 != 0) {
    *param_7 = *param_7 | 2;
  }
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  auVar30._8_8_ = param_3 & 0xffffffff00000000 | uVar27;
  auVar30._0_8_ = param_2;
  return auVar30;
LAB_0036f788:
  bVar3 = 0;
  bVar9 = bVar26;
LAB_0036f2d0:
  bVar26 = bVar9;
  if (local_18 == 0) goto LAB_0036f2d8;
LAB_0036f518:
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
  if ((!(bool)(iVar25 == 0 & (bVar5 ^ 1U))) || (local_18 != 0)) goto LAB_0036f2ec;
  goto LAB_0036f588;
}

