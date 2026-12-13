// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_int[abi:cxx11]<unsigned_int>
// address: 0x370ae0
// body: available
// range: 0x370ae0-0x3717ab inclusive
// range: 0x3717dc-0x3717fb inclusive
// range: 0x371824-0x37183b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<char, std::char_traits<char> > std::num_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> > >::_M_extract_int[abi:cxx11]<unsigned
   int>(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, unsigned int&) const */

undefined1  [16]
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_int_abi_cxx11_<unsigned_int>
          (undefined8 param_1,long *param_2,ulong param_3,long *param_4,uint param_5,long param_6,
          uint *param_7,uint *param_8)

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
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  byte *pbVar17;
  byte *pbVar18;
  void *pvVar19;
  __numpunct_cache<char> *this;
  uint uVar20;
  long lVar21;
  byte bVar22;
  uint uVar23;
  int iVar24;
  byte bVar25;
  ulong uVar26;
  undefined1 auVar27 [16];
  ulong local_38;
  undefined1 *local_20;
  ulong local_18;
  undefined1 local_10;
  undefined7 uStack_f;
  
  uVar26 = param_3 & 0xffffffff;
  uVar15 = locale::id::_M_id((id *)&__cxx11::numpunct<char>::id);
  lVar16 = *(long *)(*(long *)(param_6 + 0xd0) + 0x18);
  lVar21 = *(long *)(lVar16 + uVar15 * 8);
  if (lVar21 == 0) {
                    /* try { // try from 0037143c to 0037143f has its CatchHandler @ 003717c4 */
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
                    /* try { // try from 00371474 to 00371477 has its CatchHandler @ 003717ac */
    __numpunct_cache<char>::_M_cache(this,(locale *)(param_6 + 0xd0));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_6 + 0xd0),(facet *)this,uVar15);
    lVar21 = *(long *)(lVar16 + uVar15 * 8);
  }
  uVar20 = *(uint *)(param_6 + 0x18);
  uVar10 = 8;
  uVar14 = uVar20 & 0x4a;
  if ((uVar14 != 0x40) && (uVar10 = 10, uVar14 == 8)) {
    uVar10 = 0x10;
  }
  if (param_2 == (long *)0x0) {
LAB_00371710:
    param_2 = (long *)0x0;
    if (param_4 != (long *)0x0) {
      iVar24 = 1;
      goto LAB_00370b84;
    }
LAB_00370f0c:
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
        if (uVar14 == 0xffffffff) goto LAB_00371710;
        uVar26 = (ulong)uVar14;
      }
      if (param_4 != (long *)0x0) {
        iVar24 = 0;
        goto LAB_00370b84;
      }
LAB_00370ba4:
      uVar14 = (uint)uVar26 & 0xff;
    }
    else {
      iVar24 = 0;
      if (param_4 == (long *)0x0) goto LAB_00370ba4;
LAB_00370b84:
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
            goto LAB_00370b90;
          }
        }
        iVar11 = 0;
      }
LAB_00370b90:
      if (iVar11 == iVar24) goto LAB_00370f0c;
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
              goto LAB_00370ba8;
            }
          }
        }
        goto LAB_00370ba4;
      }
      uVar14 = 0xff;
    }
LAB_00370ba8:
    uVar20 = uVar20 & 0x4a;
    cVar9 = *(char *)(lVar21 + 0x20);
    bVar7 = *(byte *)(lVar21 + 0x6e) == uVar14;
    if ((bVar7) || (*(byte *)(lVar21 + 0x6f) == uVar14)) {
      if (((cVar9 != '\0') && (*(byte *)(lVar21 + 0x49) == uVar14)) ||
         (*(byte *)(lVar21 + 0x48) == uVar14)) goto LAB_00370c34;
      if (param_2 == (long *)0x0) {
LAB_00371570:
        if (param_4 == (long *)0x0) {
          cVar9 = *(char *)(lVar21 + 0x20);
          param_2 = (long *)0x0;
          bVar25 = 1;
          iVar24 = 0;
          bVar4 = false;
          goto LAB_00370cf8;
        }
        param_2 = (long *)0x0;
        iVar24 = 1;
LAB_00370c08:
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
              goto LAB_00370c14;
            }
          }
          if (iVar24 != 0) goto LAB_003713d0;
        }
        else {
LAB_00370c14:
          if (iVar11 != iVar24) {
LAB_003713d0:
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
                    goto LAB_003713f4;
                  }
                }
              }
LAB_003713ec:
              uVar13 = (uint)uVar26;
              goto LAB_003713f0;
            }
            uVar14 = 0xff;
            cVar9 = *(char *)(lVar21 + 0x20);
            goto LAB_003713f4;
          }
        }
        cVar9 = *(char *)(lVar21 + 0x20);
        bVar25 = 1;
        iVar24 = 0;
        bVar4 = false;
        goto LAB_00370cf8;
      }
      pbVar18 = (byte *)param_2[3];
      if ((byte *)param_2[2] < pbVar18) {
        pbVar17 = (byte *)param_2[2] + 1;
        param_2[2] = (long)pbVar17;
      }
      else {
        (**(code **)(*param_2 + 0x50))(param_2);
        pbVar17 = (byte *)param_2[2];
        pbVar18 = (byte *)param_2[3];
      }
      if (pbVar17 < pbVar18) {
        uVar26 = (ulong)*pbVar17;
        iVar24 = 0;
        if (param_4 != (long *)0x0) goto LAB_00370c08;
        goto LAB_003713ec;
      }
      uVar13 = (**(code **)(*param_2 + 0x48))(param_2);
      uVar26 = (ulong)uVar13;
      if (uVar13 == 0xffffffff) goto LAB_00371570;
      iVar24 = 0;
      if (param_4 != (long *)0x0) goto LAB_00370c08;
LAB_003713f0:
      uVar14 = uVar13 & 0xff;
      cVar9 = *(char *)(lVar21 + 0x20);
LAB_003713f4:
      iVar24 = 0;
      bVar4 = false;
    }
    else {
      bVar7 = false;
LAB_00370c34:
      iVar24 = 0;
      bVar4 = false;
    }
    do {
      if (((cVar9 != '\0') && (*(byte *)(lVar21 + 0x49) == uVar14)) ||
         (*(byte *)(lVar21 + 0x48) == uVar14)) break;
      if (*(byte *)(lVar21 + 0x72) == uVar14) {
        bVar5 = (bool)(uVar10 == 10 | bVar4 ^ 1U);
        if (!bVar5) goto LAB_00370c74;
        bVar4 = uVar10 == 8 || uVar20 == 0;
        if (uVar10 != 8 && uVar20 != 0) {
          iVar24 = iVar24 + 1;
          goto LAB_00370cac;
        }
        iVar24 = 0;
        uVar10 = 8;
        if (param_2 != (long *)0x0) goto LAB_00370cb0;
LAB_00370e98:
        if (param_4 == (long *)0x0) {
          bVar25 = 1;
          param_2 = (long *)0x0;
          goto LAB_00370cf8;
        }
        iVar11 = 1;
LAB_00370cd8:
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
              goto LAB_00370ce4;
            }
          }
          if (iVar11 == 0) goto LAB_00370cec;
        }
        else {
LAB_00370ce4:
          if (iVar12 == iVar11) {
LAB_00370cec:
            cVar9 = *(char *)(lVar21 + 0x20);
            bVar25 = 1;
            goto LAB_00370cf8;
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
                goto LAB_00370e50;
              }
            }
          }
          goto LAB_00370e4c;
        }
        uVar14 = 0xff;
      }
      else {
        if (!bVar4) break;
LAB_00370c74:
        if ((*(byte *)(lVar21 + 0x70) != uVar14) && (*(byte *)(lVar21 + 0x71) != uVar14)) {
          bVar25 = 0;
          bVar4 = true;
          goto LAB_00370cf8;
        }
        if (uVar20 != 0 && uVar10 != 0x10) {
          bVar4 = true;
          bVar25 = 0;
          goto LAB_00370d08;
        }
        iVar24 = 0;
        bVar5 = false;
        uVar10 = 0x10;
LAB_00370cac:
        bVar4 = bVar5;
        if (param_2 == (long *)0x0) goto LAB_00370e98;
LAB_00370cb0:
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          pbVar18 = (byte *)param_2[2] + 1;
          param_2[2] = (long)pbVar18;
          if ((byte *)param_2[3] <= pbVar18) goto LAB_00370ed8;
LAB_00370ccc:
          uVar26 = (ulong)*pbVar18;
          iVar11 = 0;
          if (param_4 == (long *)0x0) goto LAB_00370e4c;
          goto LAB_00370cd8;
        }
        (**(code **)(*param_2 + 0x50))(param_2);
        pbVar18 = (byte *)param_2[2];
        if (pbVar18 < (byte *)param_2[3]) goto LAB_00370ccc;
LAB_00370ed8:
        uVar13 = (**(code **)(*param_2 + 0x48))(param_2);
        uVar26 = (ulong)uVar13;
        if (uVar13 == 0xffffffff) {
          if (param_4 != (long *)0x0) {
            param_2 = (long *)0x0;
            iVar11 = 1;
            goto LAB_00370cd8;
          }
          uVar26 = 0xffffffff;
          param_2 = (long *)0x0;
          cVar9 = *(char *)(lVar21 + 0x20);
          bVar25 = 1;
          goto LAB_00370cf8;
        }
        iVar11 = 0;
        if (param_4 != (long *)0x0) goto LAB_00370cd8;
LAB_00370e4c:
        uVar14 = (uint)uVar26 & 0xff;
      }
LAB_00370e50:
      cVar9 = *(char *)(lVar21 + 0x20);
    } while (bVar4);
    bVar25 = 0;
  }
LAB_00370cf8:
  local_38 = 0x16;
  if (uVar10 != 0x10) {
LAB_00370d08:
    local_38 = (ulong)(int)uVar10;
  }
  local_18 = 0;
  local_20 = &local_10;
  local_10 = 0;
  if (cVar9 != '\0') {
                    /* try { // try from 003712fc to 00371397 has its CatchHandler @ 003717fc */
    __cxx11::string::reserve((string *)&local_20,0x20);
  }
  bVar3 = *(byte *)(lVar21 + 0x88);
  uVar20 = 0;
  if (uVar10 != 0) {
    uVar20 = 0xffffffff / uVar10;
  }
  bVar8 = bVar25;
  if (bVar3 == 0) {
    if (bVar25 == 0) {
      bVar6 = 0;
      uVar13 = 0;
LAB_00370d5c:
      while (10 < local_38) {
        uVar23 = uVar14 - 0x30;
        if ((uVar23 & 0xff) < 10) goto LAB_00370d80;
        if ((uVar14 - 0x61 & 0xff) < 6) {
          uVar23 = uVar14 - 0x57;
          goto LAB_00370d80;
        }
        if (5 < (uVar14 - 0x41 & 0xff)) goto LAB_0037127c;
        uVar23 = uVar14 - 0x37;
        if (uVar13 <= uVar20) goto LAB_00371190;
LAB_00370d90:
        bVar6 = 1;
        if (param_2 == (long *)0x0) goto LAB_003711c4;
LAB_00370d9c:
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          pbVar18 = (byte *)param_2[2] + 1;
          param_2[2] = (long)pbVar18;
          if ((byte *)param_2[3] <= pbVar18) goto LAB_00371388;
LAB_00370db8:
          uVar26 = (ulong)*pbVar18;
          iVar11 = 0;
          if (param_4 != (long *)0x0) goto LAB_00370dc4;
          goto LAB_00371220;
        }
        (**(code **)(*param_2 + 0x50))(param_2);
        pbVar18 = (byte *)param_2[2];
        if (pbVar18 < (byte *)param_2[3]) goto LAB_00370db8;
LAB_00371388:
        uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
        uVar26 = (ulong)uVar14;
        if (uVar14 == 0xffffffff) {
          if (param_4 != (long *)0x0) {
            param_2 = (long *)0x0;
            iVar11 = 1;
            goto LAB_00370dc4;
          }
          param_2 = (long *)0x0;
          bVar3 = 1;
          goto LAB_00370de4;
        }
        iVar11 = 0;
        if (param_4 != (long *)0x0) goto LAB_00370dc4;
        uVar14 = uVar14 & 0xff;
      }
      if ((uVar14 < 0x30) || ((int)local_38 + 0x30U <= uVar14)) goto LAB_0037127c;
      uVar23 = uVar14 - 0x30;
LAB_00370d80:
      if (uVar20 < uVar13) goto LAB_00370d90;
LAB_00371190:
      iVar24 = iVar24 + 1;
      uVar14 = uVar10 * uVar13;
      uVar13 = uVar23 + uVar14;
      bVar6 = bVar6 | ~uVar23 < uVar14;
      if (param_2 != (long *)0x0) goto LAB_00370d9c;
LAB_003711c4:
      if (param_4 != (long *)0x0) {
        iVar11 = 1;
LAB_00370dc4:
        iVar12 = 0;
        if (param_5 == 0xffffffff) {
          if ((byte *)param_4[2] < (byte *)param_4[3]) {
            param_5 = (uint)*(byte *)param_4[2];
          }
          else {
                    /* try { // try from 00371520 to 00371557 has its CatchHandler @ 003717fc */
            param_5 = (**(code **)(*param_4 + 0x48))(param_4);
            if (param_5 == 0xffffffff) {
              iVar12 = 1;
              param_4 = (long *)0x0;
              goto LAB_00370dd0;
            }
          }
          if (iVar11 == 0) goto LAB_00370dd8;
        }
        else {
LAB_00370dd0:
          if (iVar12 == iVar11) goto LAB_00370dd8;
        }
        if (param_2 != (long *)0x0) {
          if ((int)uVar26 == -1) {
            if ((byte *)param_2[2] < (byte *)param_2[3]) {
              uVar26 = (ulong)*(byte *)param_2[2];
            }
            else {
                    /* try { // try from 0037162c to 0037162f has its CatchHandler @ 003717fc */
              uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
              uVar26 = (ulong)uVar14;
              if (uVar14 == 0xffffffff) {
                uVar14 = 0xff;
                param_2 = (long *)0x0;
                goto LAB_00370d5c;
              }
            }
          }
LAB_00371220:
          uVar14 = (uint)uVar26 & 0xff;
          goto LAB_00370d5c;
        }
        uVar14 = 0xff;
        goto LAB_00370d5c;
      }
LAB_00370dd8:
      bVar3 = 1;
    }
    else {
      bVar6 = 0;
      uVar13 = 0;
      bVar3 = bVar25;
      bVar8 = 0;
    }
    goto LAB_00370de4;
  }
  if (bVar25 != 0) {
    bVar8 = 0;
    bVar6 = 0;
    uVar13 = 0;
    bVar3 = bVar25;
    goto LAB_00370de4;
  }
  bVar6 = 0;
  uVar13 = 0;
LAB_00370f44:
  while( true ) {
    uVar15 = local_18;
    bVar8 = *(byte *)(lVar21 + 0x20);
    bVar22 = bVar3;
    if ((bVar8 == 0) || (*(byte *)(lVar21 + 0x49) != uVar14)) break;
    if (iVar24 == 0) {
      bVar3 = 0;
      goto LAB_00370de4;
    }
    uVar2 = CONCAT71(uStack_f,local_10);
    if (local_20 == &local_10) {
      uVar2 = 0xf;
    }
    uVar1 = local_18 + 1;
    if (uVar2 < uVar1) {
      __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
    }
    local_20[uVar15] = (char)iVar24;
    iVar24 = 0;
    local_20[uVar1] = 0;
    local_18 = uVar1;
LAB_00370fc4:
    if (param_2 == (long *)0x0) goto LAB_0037113c;
LAB_00370fc8:
    if ((byte *)param_2[2] < (byte *)param_2[3]) {
      pbVar18 = (byte *)param_2[2] + 1;
      param_2[2] = (long)pbVar18;
      if ((byte *)param_2[3] <= pbVar18) goto LAB_00371320;
LAB_00370fe4:
      uVar26 = (ulong)*pbVar18;
      bVar22 = 0;
      if (param_4 != (long *)0x0) goto LAB_00370ff0;
      goto LAB_003710ec;
    }
    (**(code **)(*param_2 + 0x50))(param_2);
    pbVar18 = (byte *)param_2[2];
    if (pbVar18 < (byte *)param_2[3]) goto LAB_00370fe4;
LAB_00371320:
    uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
    uVar26 = (ulong)uVar14;
    if (uVar14 == 0xffffffff) {
      if (param_4 != (long *)0x0) {
        param_2 = (long *)0x0;
        goto LAB_00370ff0;
      }
      param_2 = (long *)0x0;
      bVar8 = bVar25;
      goto LAB_00370de4;
    }
    bVar22 = 0;
    if (param_4 != (long *)0x0) goto LAB_00370ff0;
    uVar14 = uVar14 & 0xff;
  }
  if ((*(byte *)(lVar21 + 0x48) == uVar14) ||
     (pvVar19 = memchr((void *)(lVar21 + 0x72),uVar14,local_38), pvVar19 == (void *)0x0))
  goto LAB_0037127c;
  uVar14 = (int)pvVar19 - (int)(void *)(lVar21 + 0x72);
  if (0xf < (int)uVar14) {
    uVar14 = uVar14 - 6;
  }
  if (uVar13 <= uVar20) {
    uVar23 = uVar10 * uVar13;
    iVar24 = iVar24 + 1;
    uVar13 = uVar14 + uVar23;
    bVar6 = bVar6 | ~uVar14 < uVar23;
    goto LAB_00370fc4;
  }
  bVar6 = bVar3;
  if (param_2 != (long *)0x0) goto LAB_00370fc8;
LAB_0037113c:
  if (param_4 != (long *)0x0) {
LAB_00370ff0:
    bVar8 = 0;
    if (param_5 == 0xffffffff) {
      if ((byte *)param_4[2] < (byte *)param_4[3]) {
        param_5 = (uint)*(byte *)param_4[2];
      }
      else {
                    /* try { // try from 003714a0 to 003714d3 has its CatchHandler @ 003717fc */
        param_5 = (**(code **)(*param_4 + 0x48))(param_4);
        if (param_5 == 0xffffffff) {
          param_4 = (long *)0x0;
          bVar8 = bVar3;
          goto LAB_00370ffc;
        }
      }
      bVar8 = 0;
    }
LAB_00370ffc:
    if (bVar8 == bVar22) goto LAB_00371004;
    if (param_2 != (long *)0x0) {
      if ((int)uVar26 == -1) {
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          bVar8 = *(byte *)param_2[2];
          uVar26 = (ulong)bVar8;
          uVar14 = (uint)bVar8;
          goto LAB_00370f44;
        }
        uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
        uVar26 = (ulong)uVar14;
        if (uVar14 == 0xffffffff) {
          uVar14 = 0xff;
          param_2 = (long *)0x0;
          goto LAB_00370f44;
        }
      }
LAB_003710ec:
      uVar14 = (uint)uVar26 & 0xff;
      goto LAB_00370f44;
    }
    uVar14 = 0xff;
    goto LAB_00370f44;
  }
LAB_00371004:
  if (local_18 != 0) goto LAB_0037100c;
LAB_00370de8:
  if (!(bool)(iVar24 == 0 & (bVar4 ^ 1U))) {
LAB_00370dfc:
    if (bVar25 == 0) {
      if (bVar6 == 0) {
        uVar14 = -uVar13;
        if (!bVar7) {
          uVar14 = uVar13;
        }
        *param_8 = uVar14;
      }
      else {
        *param_8 = 0xffffffff;
        *param_7 = 4;
      }
      goto LAB_00371088;
    }
  }
LAB_00371078:
  *param_8 = 0;
  *param_7 = 4;
LAB_00371088:
  if (bVar3 != 0) {
    *param_7 = *param_7 | 2;
  }
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  auVar27._8_8_ = param_3 & 0xffffffff00000000 | uVar26;
  auVar27._0_8_ = param_2;
  return auVar27;
LAB_0037127c:
  bVar3 = 0;
  bVar8 = bVar25;
LAB_00370de4:
  bVar25 = bVar8;
  if (local_18 == 0) goto LAB_00370de8;
LAB_0037100c:
  uVar1 = local_18;
  uVar15 = local_18 + 1;
  uVar2 = CONCAT71(uStack_f,local_10);
  if (local_20 == &local_10) {
    uVar2 = 0xf;
  }
  if (uVar2 < uVar15) {
    __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
  }
  local_20[uVar1] = (char)iVar24;
  local_20[uVar15] = 0;
  local_18 = uVar15;
  cVar9 = __verify_grouping(*(char **)(lVar21 + 0x10),*(ulong *)(lVar21 + 0x18),(string *)&local_20)
  ;
  if (cVar9 == '\0') {
    *param_7 = 4;
  }
  if ((!(bool)(iVar24 == 0 & (bVar4 ^ 1U))) || (local_18 != 0)) goto LAB_00370dfc;
  goto LAB_00371078;
}

