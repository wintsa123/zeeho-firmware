// 功能：功能未能确认；可见对 _IO_padn、__overflow 的调用。
// rea decompile_all
// name: FUN_00147748
// address: 0x147748
// body: available
// range: 0x147748-0x1496a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246f08 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x149684 to 0x132450 abort (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_00147748(_IO_FILE *param_1,long *param_2,uint *param_3,undefined8 *param_4)

{
  size_t __size;
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  byte *pbVar5;
  double dVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  bool bVar10;
  undefined *puVar11;
  undefined1 *puVar12;
  wchar_t *pwVar13;
  bool bVar14;
  int iVar15;
  int iVar16;
  wchar_t wVar17;
  uint uVar18;
  uint uVar19;
  wchar_t wVar20;
  long lVar21;
  double *pdVar22;
  void *pvVar23;
  size_t __n;
  wchar_t *pwVar24;
  wchar_t *pwVar25;
  wchar_t *pwVar26;
  long lVar27;
  ulong *puVar28;
  ulong *puVar29;
  ulong *puVar30;
  uint uVar31;
  long lVar32;
  long lVar33;
  ulong uVar34;
  code *pcVar35;
  uint uVar36;
  ulong uVar37;
  int iVar38;
  byte *pbVar39;
  int *piVar40;
  long lVar41;
  size_t __n_00;
  long lVar42;
  wchar_t *__s1;
  long lVar43;
  uint uVar44;
  ulong uVar45;
  long *plVar47;
  long *plVar46;
  double dVar48;
  ulong auStack_550 [128];
  uint local_e0;
  wchar_t *local_d0;
  int local_c4;
  uint local_c0;
  int local_bc;
  char *local_b8;
  wchar_t local_b0;
  uint local_ac;
  char *local_a0;
  ulong local_98;
  uint local_64;
  ulong auStack_60 [4];
  int local_40;
  wchar_t local_3c;
  uint local_38 [2];
  ulong *local_30;
  long local_28;
  ulong *local_20;
  long local_18;
  ulong *local_10;
  long local_8;
  
  bVar7 = *(byte *)((long)param_3 + 0xd);
  bVar8 = (byte)param_3[3];
  uVar18 = (uint)bVar8;
  bVar9 = bVar7 >> 2;
  local_64 = 0;
  local_40 = 0;
  if ((bVar7 & 1) == 0) {
    lVar21 = param_2[1];
    local_a0 = *(char **)(lVar21 + 0x40);
    wVar20 = *(wchar_t *)(lVar21 + 0x58);
    if ((char)bVar8 < '\0') {
      pbVar39 = *(byte **)(lVar21 + 0x50);
      goto LAB_0014797c;
    }
LAB_001477b0:
    pbVar39 = (byte *)0x0;
    local_b8 = (char *)0x0;
    local_b0 = L'\0';
  }
  else {
    lVar21 = param_2[4];
    local_a0 = *(char **)(lVar21 + 0x50);
    if (*local_a0 == '\0') {
      local_a0 = *(char **)(param_2[1] + 0x40);
    }
    wVar20 = *(wchar_t *)(lVar21 + 0x198);
    if (wVar20 == L'\0') {
      wVar20 = *(wchar_t *)(param_2[1] + 0x58);
    }
    if (-1 < (char)bVar8) goto LAB_001477b0;
    pbVar39 = *(byte **)(lVar21 + 0x60);
LAB_0014797c:
    if (0xfd < (byte)(*pbVar39 - 1)) goto LAB_001477b0;
    if ((bVar9 & 1) == 0) {
      if ((bVar7 & 1) == 0) {
        local_b8 = *(char **)(param_2[1] + 0x48);
      }
      else {
        local_b8 = *(char **)(param_2[4] + 0x58);
      }
      local_b0 = L'\xfffffffe';
      if (*local_b8 == '\0') {
        local_b0 = L'\0';
        pbVar39 = (byte *)0x0;
      }
    }
    else if ((bVar7 & 1) == 0) {
      local_b8 = (char *)0x0;
      local_b0 = *(wchar_t *)(param_2[1] + 0x60);
      if (local_b0 == L'\0') {
        pbVar39 = (byte *)0x0;
      }
    }
    else {
      local_b8 = (char *)0x0;
      local_b0 = *(wchar_t *)(param_2[4] + 0x1a0);
      if (local_b0 == L'\0') {
        pbVar39 = (byte *)0x0;
      }
    }
  }
  pdVar22 = (double *)*param_4;
  if ((bVar8 & 1) != 0) {
    dVar48 = *pdVar22;
    dVar6 = pdVar22[1];
    iVar15 = FUN_00203fa0(dVar48,dVar48);
    uVar31 = (uint)((ulong)dVar6 >> 0x20);
    if (iVar15 == 0) {
      iVar15 = FUN_00203fa0(dVar48,0xffffffffffffffff);
      if ((iVar15 != 0) || (iVar15 = FUN_00202a78(dVar48,0xffffffffffffffff), iVar15 < 1)) {
        lVar21 = FUN_00141f28(dVar48,auStack_60,2,local_38,&local_64);
        iVar15 = (int)lVar21 * 0x40 + -0x70;
        local_28 = lVar21;
        goto LAB_00147c70;
      }
      puVar11 = PTR_00246dc8;
      lVar21 = tpidr_el0;
      uVar45 = (ulong)dVar6 >> 0x3f;
      local_64 = uVar31 >> 0x1f;
      if ((*(ushort *)(*(long *)(puVar11 + lVar21) + (long)(int)param_3[2] * 2) >> 8 & 1) == 0)
      goto LAB_0014784c;
LAB_00147a04:
      piVar40 = (int *)&UNK_00221e10;
      pbVar39 = &UNK_0021b428;
      uVar19 = (bVar8 ^ 0x20) >> 5 & 1;
      uVar31 = param_3[1];
      if ((int)uVar45 != 0) goto LAB_0014786c;
LAB_00147a24:
      if ((bVar8 & 0x50) == 0) {
        uVar31 = uVar31 - 3;
        bVar14 = 0 < (int)uVar31;
        if (!(!bVar14 || uVar19 == 0)) goto LAB_00147a48;
      }
      else {
        uVar31 = uVar31 - 4;
        bVar14 = 0 < (int)uVar31;
        if (bVar14 && uVar19 != 0) {
LAB_00147a48:
          uVar45 = (ulong)uVar31;
          if ((bVar9 & 1) == 0) {
            lVar21 = _IO_padn(param_1,0x20,(long)(int)uVar31);
          }
          else {
            lVar21 = FUN_001632a0(param_1);
          }
          if (lVar21 != (int)uVar31) {
            return 0xffffffff;
          }
          if (local_64 != 0) {
            bVar14 = true;
            uVar19 = uVar31;
            goto LAB_00147888;
          }
          uVar18 = (uint)(byte)param_3[3];
          bVar14 = true;
        }
        else {
          uVar45 = 0;
        }
      }
      uVar19 = (uint)uVar45;
      if ((uVar18 >> 6 & 1) == 0) {
        if ((uVar18 >> 4 & 1) == 0) goto LAB_001478b8;
        if ((bVar9 & 1) == 0) {
          pcVar4 = param_1->_IO_write_ptr;
          if (param_1->_IO_write_end <= pcVar4) {
            iVar15 = __overflow(param_1,0x20);
            goto joined_r0x00149574;
          }
          param_1->_IO_write_ptr = pcVar4 + 1;
          *pcVar4 = ' ';
        }
        else {
          pvVar23 = param_1->__pad2;
          if ((pvVar23 == (void *)0x0) ||
             (puVar2 = *(undefined4 **)((long)pvVar23 + 0x20),
             *(undefined4 **)((long)pvVar23 + 0x28) <= puVar2)) {
            iVar15 = __woverflow(param_1,0x20);
            goto joined_r0x00149574;
          }
          *(undefined4 **)((long)pvVar23 + 0x20) = puVar2 + 1;
          *puVar2 = 0x20;
        }
      }
      else if ((bVar9 & 1) == 0) {
        pcVar4 = param_1->_IO_write_ptr;
        if (param_1->_IO_write_end <= pcVar4) {
          iVar15 = __overflow(param_1,0x2b);
          goto joined_r0x00149574;
        }
        param_1->_IO_write_ptr = pcVar4 + 1;
        *pcVar4 = '+';
      }
      else {
        pvVar23 = param_1->__pad2;
        if ((pvVar23 == (void *)0x0) ||
           (puVar2 = *(undefined4 **)((long)pvVar23 + 0x20),
           *(undefined4 **)((long)pvVar23 + 0x28) <= puVar2)) {
          iVar15 = __woverflow(param_1,0x2b);
          goto joined_r0x00149574;
        }
        *(undefined4 **)((long)pvVar23 + 0x20) = puVar2 + 1;
        *puVar2 = 0x2b;
      }
    }
    else {
      puVar11 = PTR_00246dc8;
      lVar21 = tpidr_el0;
      uVar45 = (ulong)dVar6 >> 0x3f;
      local_64 = uVar31 >> 0x1f;
      if ((*(ushort *)(*(long *)(puVar11 + lVar21) + (long)(int)param_3[2] * 2) >> 8 & 1) == 0)
      goto LAB_00147b5c;
LAB_00147b20:
      piVar40 = (int *)&UNK_00221e00;
      pbVar39 = &UNK_0021b420;
LAB_0014785c:
      uVar31 = param_3[1];
      uVar19 = (bVar8 ^ 0x20) >> 5 & 1;
      if ((int)uVar45 == 0) goto LAB_00147a24;
LAB_0014786c:
      uVar31 = uVar31 - 4;
      bVar14 = 0 < (int)uVar31;
      if (bVar14 && uVar19 != 0) goto LAB_00147a48;
      uVar19 = 0;
LAB_00147888:
      if ((bVar9 & 1) == 0) {
        pcVar4 = param_1->_IO_write_ptr;
        if (param_1->_IO_write_end <= pcVar4) {
          iVar15 = __overflow(param_1,0x2d);
          goto joined_r0x00149574;
        }
        param_1->_IO_write_ptr = pcVar4 + 1;
        *pcVar4 = '-';
      }
      else {
        pvVar23 = param_1->__pad2;
        if ((pvVar23 == (void *)0x0) ||
           (puVar2 = *(undefined4 **)((long)pvVar23 + 0x20),
           *(undefined4 **)((long)pvVar23 + 0x28) <= puVar2)) {
          iVar15 = __woverflow(param_1,0x2d);
joined_r0x00149574:
          if (iVar15 == -1) {
            return 0xffffffff;
          }
        }
        else {
          *(undefined4 **)((long)pvVar23 + 0x20) = puVar2 + 1;
          *puVar2 = 0x2d;
        }
      }
    }
    uVar45 = (ulong)(uVar19 + 1);
LAB_001478b8:
    iVar15 = (int)uVar45;
    if ((bVar9 & 1) == 0) {
      do {
        pbVar5 = (byte *)param_1->_IO_write_ptr;
        bVar7 = *pbVar39;
        if (pbVar5 < param_1->_IO_write_end) {
          param_1->_IO_write_ptr = (char *)(pbVar5 + 1);
          *pbVar5 = bVar7;
        }
        else {
          iVar16 = __overflow(param_1,(uint)bVar7);
          if (iVar16 == -1) {
            return 0xffffffff;
          }
        }
        uVar18 = (int)uVar45 + 1;
        uVar45 = (ulong)uVar18;
        pbVar39 = pbVar39 + 1;
      } while (uVar18 != iVar15 + 3U);
      if ((param_3[3] & 0x20) == 0 || !bVar14) {
        return uVar45;
      }
      lVar21 = _IO_padn(param_1,0x20,(long)(int)uVar31);
    }
    else {
      do {
        pvVar23 = param_1->__pad2;
        iVar16 = *piVar40;
        if ((pvVar23 == (void *)0x0) ||
           (piVar3 = *(int **)((long)pvVar23 + 0x20), *(int **)((long)pvVar23 + 0x28) <= piVar3)) {
          iVar16 = __woverflow(param_1);
        }
        else {
          *(int **)((long)pvVar23 + 0x20) = piVar3 + 1;
          *piVar3 = iVar16;
        }
        if (iVar16 == -1) {
          return 0xffffffff;
        }
        uVar18 = (int)uVar45 + 1;
        uVar45 = (ulong)uVar18;
        piVar40 = piVar40 + 1;
      } while (uVar18 != iVar15 + 3U);
      if ((param_3[3] & 0x20) == 0 || !bVar14) {
        return uVar45;
      }
      lVar21 = FUN_001632a0(param_1,0x20,(long)(int)uVar31);
    }
    if (lVar21 == (int)uVar31) {
      return (ulong)(uVar18 + uVar31);
    }
    return 0xffffffff;
  }
  dVar48 = *pdVar22;
  uVar31 = (uint)((ulong)dVar48 >> 0x20);
  if (NAN(dVar48)) {
    puVar11 = PTR_00246dc8;
    lVar21 = tpidr_el0;
    uVar45 = (ulong)dVar48 >> 0x3f;
    local_64 = uVar31 >> 0x1f;
    if ((*(ushort *)(*(long *)(puVar11 + lVar21) + (long)(int)param_3[2] * 2) >> 8 & 1) != 0)
    goto LAB_00147b20;
LAB_00147b5c:
    piVar40 = (int *)&DAT_00221e20;
    pbVar39 = &DAT_0021ad48;
    goto LAB_0014785c;
  }
  if (1.79769313486232e+308 < ABS(dVar48)) {
    puVar11 = PTR_00246dc8;
    lVar21 = tpidr_el0;
    uVar45 = (ulong)dVar48 >> 0x3f;
    local_64 = uVar31 >> 0x1f;
    if ((*(ushort *)(*(long *)(puVar11 + lVar21) + (long)(int)param_3[2] * 2) >> 8 & 1) != 0)
    goto LAB_00147a04;
LAB_0014784c:
    piVar40 = &DAT_00221e30;
    pbVar39 = &DAT_0021ad38;
    goto LAB_0014785c;
  }
  lVar21 = FUN_00141eb8(auStack_60,2,local_38,&local_64);
  iVar15 = (int)lVar21 * 0x40 + -0x34;
  local_28 = lVar21;
LAB_00147c70:
  uVar31 = local_38[0];
  uVar18 = -local_38[0];
  if (-1 < (int)local_38[0]) {
    uVar18 = local_38[0];
  }
  uVar18 = ((int)(uVar18 + 0x3f) >> 6) + 4;
  uVar45 = (-(ulong)(uVar18 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar18 << 3) + 0x1e &
           0xfffffffffffffff0;
  lVar41 = -uVar45;
  puVar12 = (undefined1 *)((long)auStack_550 + uVar45 * -3 + 0x400);
  local_30 = (ulong *)((long)auStack_550 + lVar41 + 0x400);
  local_20 = (ulong *)((long)auStack_550 + uVar45 * -3 + 0x400);
  local_18 = 0;
  local_10 = (ulong *)((long)auStack_550 + uVar45 * -2 + 0x400);
  local_28 = lVar21;
  if (2 < (int)local_38[0]) {
    uVar18 = local_38[0] + iVar15;
    uVar19 = uVar18 + 0x3f;
    if (-1 < (int)uVar18) {
      uVar19 = uVar18;
    }
    uVar36 = uVar18 & 0x3f;
    if (uVar36 == 0) {
      lVar27 = (long)((int)uVar19 >> 6);
      if (-1 < lVar21 + -1) {
        lVar33 = lVar21 + -1;
        do {
          *(ulong *)((long)auStack_550 + lVar33 * 8 + lVar27 * 8 + lVar41 + 0x400) =
               auStack_60[lVar33];
          bVar14 = lVar33 != 0;
          lVar33 = lVar33 + -1;
        } while (bVar14);
      }
      local_28 = lVar27 + lVar21;
    }
    else {
      if (-1 < (int)-uVar18) {
        uVar36 = -(-uVar18 & 0x3f);
      }
      uVar37 = FUN_00140da8((long)auStack_550 + (long)((int)uVar19 >> 6) * 8 + lVar41 + 0x400,
                            auStack_60,lVar21,uVar36);
      iVar15 = local_38[0] + iVar15;
      iVar16 = iVar15 + 0x3f;
      if (-1 < iVar15) {
        iVar16 = iVar15;
      }
      lVar27 = (long)(iVar16 >> 6);
      lVar21 = lVar27 + local_28;
      uVar31 = local_38[0];
      local_28 = lVar21;
      if (uVar37 != 0) {
        local_30[lVar21] = uVar37;
        local_28 = lVar21 + 1;
      }
    }
    if (0 < lVar27) {
      puVar29 = local_30;
      do {
        puVar30 = puVar29 + 1;
        *puVar29 = 0;
        puVar29 = puVar30;
      } while (local_30 + lVar27 != puVar30);
    }
    uVar18 = 0;
    uVar19 = 0xc;
    iVar15 = 0;
    lVar21 = local_18;
    plVar46 = (long *)&UNK_002126e8;
    do {
      plVar47 = plVar46 + -3;
      bVar14 = iVar15 + (int)plVar46[-1] + -1 <= (int)uVar31;
      uVar31 = local_38[0];
      puVar29 = local_30;
      lVar41 = local_28;
      puVar30 = local_20;
      lVar27 = local_18;
      if (bVar14) {
        if (lVar21 == 0) {
          if ((param_3[3] & 1) == 0) {
            local_8 = plVar46[-2];
            memcpy(local_10,&DAT_00212718 + *plVar47 * 8,local_8 << 3);
          }
          else {
            local_8 = plVar46[-2] + 1;
            memcpy(local_10 + 1,&DAT_00212718 + *plVar47 * 8,local_8 * 8);
            *local_10 = 0;
            local_38[0] = local_38[0] + 0x40;
          }
        }
        else {
          lVar21 = FUN_001410c8(local_10,local_20,lVar21,&DAT_00212718 + (*plVar47 + 1) * 8,
                                plVar46[-2] + -1);
          if (lVar21 == 0) {
            local_8 = local_18 + plVar46[-2] + -2;
          }
          else {
            local_8 = local_18 + plVar46[-2] + -1;
          }
        }
        if (local_28 != local_8 && local_8 <= local_28) {
LAB_00147dcc:
          local_18 = local_8;
          memcpy(local_20,local_10,local_8 << 3);
          uVar18 = uVar18 | 1 << (ulong)(uVar19 & 0x1f);
          iVar15 = ((int)local_18 * 0x40 + -0x81) - (int)LZCOUNT(local_20[local_18 + -1]);
          lVar21 = local_18;
          uVar31 = local_38[0];
          puVar29 = local_30;
          lVar41 = local_28;
          puVar30 = local_20;
          lVar27 = local_18;
        }
        else {
          lVar21 = local_18;
          uVar31 = local_38[0];
          puVar29 = local_30;
          lVar41 = local_28;
          puVar30 = local_20;
          lVar27 = local_18;
          if (local_28 == local_8) {
            iVar16 = FUN_00140460(local_30,local_10);
            lVar21 = local_18;
            uVar31 = local_38[0];
            puVar29 = local_30;
            lVar41 = local_28;
            puVar30 = local_20;
            lVar27 = local_18;
            if (-1 < iVar16) goto LAB_00147dcc;
          }
        }
      }
      local_28 = lVar41;
      local_30 = puVar29;
      local_20 = puVar30;
      local_18 = lVar27;
      if (plVar47 < (long *)((long)&DAT_002125b0 + 1)) goto LAB_00147e14;
      uVar19 = uVar19 - 1;
      plVar46 = plVar47;
      local_38[0] = uVar31;
    } while( true );
  }
  if ((int)local_38[0] < 0) {
    uVar37 = FUN_00140da8((long)auStack_550 + lVar41 + 0x400,auStack_60,lVar21,iVar15);
    local_30[local_28] = uVar37;
    local_38[0] = -local_38[0];
    uVar18 = 0;
    uVar31 = 0xc;
    local_40 = 1;
    plVar46 = (long *)&UNK_002126e8;
    local_28 = local_28 + 1;
    uVar19 = local_38[0];
    do {
      plVar47 = plVar46 + -3;
      if (*(int *)((long)plVar46 + -4) <= (int)uVar19) {
        lVar21 = plVar46[-2] + -1;
        if (local_28 < lVar21) {
          lVar21 = FUN_001410c8(local_10,&DAT_00212718 + (*plVar47 + 1) * 8,lVar21,local_30,local_28
                               );
        }
        else {
          lVar21 = FUN_001410c8(local_10,local_30,local_28,&DAT_00212718 + (*plVar47 + 1) * 8,lVar21
                               );
        }
        if (lVar21 == 0) {
          local_8 = local_28 + plVar46[-2] + -2;
        }
        else {
          local_8 = local_28 + plVar46[-2] + -1;
        }
        puVar29 = local_10 + local_8 + -1;
        uVar36 = (uint)LZCOUNT(local_10[local_8 + -1]);
        iVar15 = ~uVar36 + (((int)local_8 - (int)local_28) + 1) * 0x40;
        if (local_38[0] + 3 == iVar15) {
          if (uVar36 < 0x3d) {
            auStack_60[3] = 10L << ((ulong)(0x3c - uVar36) & 0x3f);
            auStack_60[2] = 0;
          }
          else {
            auStack_60[2] = 0xa000000000000000;
            auStack_60[3] = 0;
            FUN_00140da8(auStack_60 + 2,auStack_60 + 2,2,0x40 - uVar36);
            if (iVar15 <= (int)(local_38[0] + 2)) goto LAB_00148890;
            uVar19 = local_38[0];
            if (iVar15 != local_38[0] + 3) goto LAB_00148824;
            puVar29 = local_10 + local_8 + -1;
          }
          if ((*puVar29 < auStack_60[3]) ||
             ((uVar19 = local_38[0], *puVar29 == auStack_60[3] &&
              (local_10[local_8 + -2] < auStack_60[2])))) goto LAB_00148890;
        }
        else {
          uVar19 = local_38[0];
          if (iVar15 <= (int)(local_38[0] + 2)) {
LAB_00148890:
            local_38[0] = local_38[0] - iVar15;
            uVar37 = *local_10;
            uVar19 = uVar36 - local_38[0];
            if (-1 < (int)local_38[0]) {
              uVar19 = uVar36;
            }
            uVar18 = uVar18 | 1 << (ulong)(uVar31 & 0x1f);
            puVar29 = local_10;
            if (uVar37 == 0) {
              lVar21 = 1;
              iVar38 = 0;
              while( true ) {
                puVar29 = puVar29 + 1;
                uVar37 = *puVar29;
                iVar15 = iVar38 + 1;
                if (uVar37 != 0) break;
                lVar21 = lVar21 + 1;
                iVar38 = iVar15;
              }
              if (uVar19 == 0x3f) {
                lVar41 = (long)iVar15;
                local_28 = local_8 - lVar41;
                goto LAB_0014928c;
              }
              uVar37 = (uVar37 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar37 & 0x5555555555555555) << 1;
              uVar37 = (uVar37 & 0xcccccccccccccccc) >> 2 | (uVar37 & 0x3333333333333333) << 2;
              uVar37 = (uVar37 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar37 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar37 = (uVar37 & 0xff00ff00ff00ff00) >> 8 | (uVar37 & 0xff00ff00ff00ff) << 8;
              uVar37 = (uVar37 & 0xffff0000ffff0000) >> 0x10 | (uVar37 & 0xffff0000ffff) << 0x10;
              iVar16 = 0x3f - uVar19;
              if (iVar16 <= (int)LZCOUNT(uVar37 >> 0x20 | uVar37 << 0x20)) {
                goto LAB_00148e24;
              }
              FUN_00140e28(local_30,local_10 + lVar21 + -1,local_8 - iVar38,iVar16);
              local_28 = local_8 - iVar38;
              uVar19 = local_38[0];
            }
            else if (uVar19 == 0x3f) {
              lVar41 = 0;
              lVar21 = 0;
              local_28 = local_8;
LAB_0014928c:
              if (0 < local_28) {
                lVar27 = 0;
                do {
                  local_30[lVar27] = local_10[lVar21 + lVar27];
                  lVar27 = lVar27 + 1;
                  local_28 = local_8 - lVar41;
                } while (lVar27 < local_28);
              }
              uVar19 = local_38[0];
            }
            else {
              uVar37 = (uVar37 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar37 & 0x5555555555555555) << 1;
              uVar37 = (uVar37 & 0xcccccccccccccccc) >> 2 | (uVar37 & 0x3333333333333333) << 2;
              uVar37 = (uVar37 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar37 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar37 = (uVar37 & 0xff00ff00ff00ff00) >> 8 | (uVar37 & 0xff00ff00ff00ff) << 8;
              uVar37 = (uVar37 & 0xffff0000ffff0000) >> 0x10 | (uVar37 & 0xffff0000ffff) << 0x10;
              iVar16 = 0x3f - uVar19;
              iVar15 = 0;
              if ((int)LZCOUNT(uVar37 >> 0x20 | uVar37 << 0x20) < iVar16) {
                uVar37 = FUN_00140da8(local_30,local_10,local_8,uVar19 + 1);
                local_30[local_8] = uVar37;
                local_28 = local_8 + 1;
                uVar19 = local_38[0];
              }
              else {
LAB_00148e24:
                FUN_00140e28(local_30,puVar29,local_8 - iVar15,iVar16);
                local_28 = local_8 - iVar15;
                uVar19 = local_38[0];
              }
            }
          }
        }
      }
LAB_00148824:
      uVar31 = uVar31 - 1;
      if (plVar47 == &DAT_002125c8) {
        if (0 < (int)uVar19) {
          FUN_001413d0(local_10,local_30,local_28,10);
          local_8 = local_28;
          uVar31 = local_38[0];
          if (4 < (int)local_38[0]) {
            uVar31 = 4;
          }
          uVar37 = (*local_10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (*local_10 & 0x5555555555555555) << 1;
          uVar37 = (uVar37 & 0xcccccccccccccccc) >> 2 | (uVar37 & 0x3333333333333333) << 2;
          uVar37 = (uVar37 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar37 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar37 = (uVar37 & 0xff00ff00ff00ff00) >> 8 | (uVar37 & 0xff00ff00ff00ff) << 8;
          uVar37 = (uVar37 & 0xffff0000ffff0000) >> 0x10 | (uVar37 & 0xffff0000ffff) << 0x10;
          if ((int)LZCOUNT(uVar37 >> 0x20 | uVar37 << 0x20) < (int)uVar31) {
            uVar37 = FUN_00140da8();
            if (uVar37 != 0) {
              local_30[local_8] = uVar37;
              local_8 = local_8 + 1;
            }
          }
          else {
            FUN_00140e28(local_30);
          }
          uVar18 = uVar18 | 1;
          local_28 = local_8;
        }
        local_38[0] = uVar18;
        goto LAB_00147f18;
      }
      plVar46 = plVar47;
    } while (0 < (int)uVar19);
    local_38[0] = uVar18;
  }
  else {
    uVar37 = FUN_00140da8((long)auStack_550 + lVar41 + 0x400,auStack_60,lVar21,local_38[0] + iVar15)
    ;
    local_30[local_28] = uVar37;
    local_38[0] = 0;
    local_28 = local_28 + 1;
  }
  goto LAB_00147f18;
LAB_00147e14:
  local_38[0] = uVar18;
  if (0 < lVar21) {
    uVar37 = *puVar30;
    puVar28 = puVar30;
    if (uVar37 == 0) {
      uVar37 = *puVar29;
      if (uVar37 == 0) {
        lVar33 = 1;
        do {
          lVar32 = lVar33;
          puVar28 = puVar28 + 1;
          uVar37 = *puVar28;
          lVar43 = lVar32 * 8;
          iVar15 = (int)lVar32;
          lVar42 = (long)iVar15;
          if (uVar37 != 0) {
            lVar33 = LZCOUNT(puVar30[lVar21 + -1]);
            if (lVar33 == 0) goto LAB_0014907c;
            goto LAB_00147e80;
          }
          uVar34 = puVar29[lVar32];
          lVar33 = lVar32 + 1;
        } while (uVar34 == 0);
        if (LZCOUNT(puVar30[lVar21 + -1]) != 0) {
          uVar37 = (uVar34 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar34 & 0x5555555555555555) << 1;
          uVar37 = (uVar37 & 0xcccccccccccccccc) >> 2 | (uVar37 & 0x3333333333333333) << 2;
          uVar37 = (uVar37 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar37 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar37 = (uVar37 & 0xff00ff00ff00ff00) >> 8 | (uVar37 & 0xff00ff00ff00ff) << 8;
          uVar37 = (uVar37 & 0xffff0000ffff0000) >> 0x10 | (uVar37 & 0xffff0000ffff) << 0x10;
          uVar18 = (uint)LZCOUNT(uVar37 >> 0x20 | uVar37 << 0x20);
          iVar16 = 0x40 - (int)LZCOUNT(puVar30[lVar21 + -1]);
          goto LAB_00148fac;
        }
LAB_0014907c:
        local_18 = lVar21 - lVar42;
        lVar21 = 0;
        if (0 < local_18) {
          while( true ) {
            puVar30[lVar21] = uVar37;
            lVar21 = lVar21 + 1;
            local_18 = lVar27 - lVar42;
            if (local_18 <= lVar21) break;
            uVar37 = puVar30[lVar32 + lVar21];
          }
        }
        local_28 = lVar41 - lVar42;
        if (0 < local_28) {
          lVar21 = 0;
          do {
            puVar29[lVar21] = puVar29[lVar32 + lVar21];
            lVar21 = lVar21 + 1;
            local_28 = lVar41 - lVar42;
          } while (lVar21 < local_28);
        }
      }
      else {
        lVar33 = LZCOUNT(puVar30[lVar21 + -1]);
        if (lVar33 != 0) {
          uVar37 = (uVar37 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar37 & 0x5555555555555555) << 1;
          uVar37 = (uVar37 & 0xcccccccccccccccc) >> 2 | (uVar37 & 0x3333333333333333) << 2;
          uVar37 = (uVar37 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar37 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar37 = (uVar37 & 0xff00ff00ff00ff00) >> 8 | (uVar37 & 0xff00ff00ff00ff) << 8;
          uVar37 = (uVar37 & 0xffff0000ffff0000) >> 0x10 | (uVar37 & 0xffff0000ffff) << 0x10;
          uVar18 = (uint)LZCOUNT(uVar37 >> 0x20 | uVar37 << 0x20);
          iVar16 = 0x40 - (int)lVar33;
          lVar43 = 0;
          goto LAB_00147eb0;
        }
      }
    }
    else {
      lVar33 = LZCOUNT(puVar30[lVar21 + -1]);
      if (lVar33 != 0) {
        iVar15 = 0;
        lVar43 = 0;
LAB_00147e80:
        uVar34 = *(ulong *)((long)puVar29 + lVar43);
        uVar37 = (uVar37 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar37 & 0x5555555555555555) << 1;
        uVar37 = (uVar37 & 0xcccccccccccccccc) >> 2 | (uVar37 & 0x3333333333333333) << 2;
        uVar37 = (uVar37 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar37 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar37 = (uVar37 & 0xff00ff00ff00ff00) >> 8 | (uVar37 & 0xff00ff00ff00ff) << 8;
        uVar37 = (uVar37 & 0xffff0000ffff0000) >> 0x10 | (uVar37 & 0xffff0000ffff) << 0x10;
        uVar18 = (uint)LZCOUNT(uVar37 >> 0x20 | uVar37 << 0x20);
        if (uVar34 != 0) {
          uVar37 = (uVar34 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar34 & 0x5555555555555555) << 1;
          uVar37 = (uVar37 & 0xcccccccccccccccc) >> 2 | (uVar37 & 0x3333333333333333) << 2;
          uVar37 = (uVar37 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar37 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar37 = (uVar37 & 0xff00ff00ff00ff00) >> 8 | (uVar37 & 0xff00ff00ff00ff) << 8;
          uVar37 = (uVar37 & 0xffff0000ffff0000) >> 0x10 | (uVar37 & 0xffff0000ffff) << 0x10;
          uVar31 = (uint)LZCOUNT(uVar37 >> 0x20 | uVar37 << 0x20);
          if (uVar31 < uVar18) {
            uVar18 = uVar31;
          }
        }
        iVar16 = 0x40 - (int)lVar33;
        if (iVar15 == 0) {
LAB_00147eb0:
          iVar15 = 0;
          lVar41 = 0;
          if (iVar16 <= (int)uVar18) goto LAB_00147ec0;
          FUN_00140da8(puVar30,puVar30,lVar21,lVar33);
          uVar37 = FUN_00140da8(local_30,local_30,local_28,lVar33);
          if (uVar37 != 0) {
            local_30[local_28] = uVar37;
            local_28 = local_28 + 1;
          }
        }
        else {
LAB_00148fac:
          lVar41 = (long)iVar15;
          if ((int)uVar18 < iVar16) {
            lVar27 = (long)(iVar15 + -1);
            FUN_00140e28(puVar30,(undefined1 *)((long)puVar30 + lVar43 + -8),lVar21 - lVar27,iVar16)
            ;
            local_18 = local_18 - lVar41;
            FUN_00140e28(local_30,(long)local_30 + lVar43 + -8,local_28 - lVar27,iVar16);
            lVar21 = local_28 - lVar41;
            if (local_30[(local_28 - lVar27) + -1] != 0) {
              lVar21 = local_28 - lVar27;
            }
            local_28 = lVar21;
          }
          else {
LAB_00147ec0:
            FUN_00140e28(puVar30,puVar28,lVar21 - lVar41,iVar16);
            local_18 = local_18 - (iVar15 + 1);
            FUN_00140e28(local_30,(long)local_30 + lVar43,local_28 - lVar41,iVar16);
            lVar21 = local_28 - (iVar15 + 1);
            if (local_30[(local_28 - lVar41) + -1] != 0) {
              lVar21 = local_28 - lVar41;
            }
            local_28 = lVar21;
          }
        }
      }
    }
  }
LAB_00147f18:
  puVar11 = PTR_00246f08;
  lVar21 = tpidr_el0;
  local_3c = param_3[2];
  local_ac = *param_3;
  local_c0 = param_3[1];
  uVar31 = *(uint *)(*(long *)(puVar11 + lVar21) + (long)local_3c * 4) & 0xff;
  uVar18 = local_ac;
  if (uVar31 == 0x65) {
    if ((int)local_ac < 0) {
      uVar18 = 6;
      local_98 = 0xe;
    }
    else {
      local_98 = (long)(int)local_ac + 8;
    }
    bVar7 = 1;
    local_ac = 0x7fffffff;
    uVar19 = 1;
    uVar36 = uVar18;
  }
  else if (uVar31 == 0x66) {
    if ((int)local_ac < 0) {
      lVar41 = 6;
      uVar18 = 6;
    }
    else {
      lVar41 = (long)(int)local_ac;
    }
    local_3c = L'f';
    uVar36 = uVar18;
    if (local_40 == 0) {
      bVar7 = 1;
      local_ac = 0x7fffffff;
      uVar19 = local_38[0] + 1;
      local_98 = (long)(int)local_38[0] + 2 + lVar41;
    }
    else {
      local_98 = lVar41 + 2;
      bVar7 = 1;
      uVar19 = 1;
      local_ac = 0x7fffffff;
    }
  }
  else {
    bVar14 = (int)local_ac < 0;
    if (local_ac == 0) {
      local_ac = 1;
    }
    if (bVar14) {
      local_ac = 6;
    }
    if (local_40 == 0) {
      if ((int)local_ac <= (int)local_38[0]) goto LAB_00147f8c;
      uVar19 = local_38[0] + 1;
      uVar18 = local_ac - uVar19;
LAB_0014857c:
      local_3c = L'f';
      local_98 = (long)(int)local_ac + 5;
    }
    else {
      if ((int)local_38[0] < 5) {
        uVar19 = 0;
        uVar18 = local_ac;
        goto LAB_0014857c;
      }
LAB_00147f8c:
      local_3c = local_3c + L'\xfffffffe';
      uVar18 = local_ac - 1;
      uVar19 = 1;
      local_98 = (long)(int)uVar18 + 8;
    }
    bVar7 = 0;
    uVar36 = uVar18;
    if ((param_3[3] & 8) == 0) {
      uVar36 = 0;
    }
  }
  local_c4 = 0;
  if (pbVar39 != (byte *)0x0) {
    local_c4 = FUN_001476e8(uVar19,pbVar39);
    local_98 = local_98 + (long)(local_c4 + 1);
  }
  if ((0x3ffffffffffffffc < local_98) || (local_98 < (ulong)(long)(int)uVar18)) {
    puVar11 = PTR_00246e40;
    *(undefined4 *)(puVar11 + lVar21) = 0x22;
    return 0xffffffff;
  }
  uVar37 = (local_98 + 2) * 4;
  if ((uVar37 < 0x8001) || (iVar15 = __libc_alloca_cutoff(uVar37), iVar15 != 0)) {
    bVar14 = true;
    lVar41 = -(uVar37 + 0x1e & 0xfffffffffffffff0);
    puVar12 = (undefined1 *)((long)auStack_550 + lVar41 + uVar45 * -3 + 0x400);
    local_d0 = (wchar_t *)((long)auStack_550 + lVar41 + uVar45 * -3 + 0x400);
  }
  else {
    local_d0 = malloc(uVar37);
    bVar14 = false;
    if (local_d0 == (wchar_t *)0x0) {
      return 0xffffffff;
    }
  }
  __s1 = local_d0 + 2;
  if ((local_40 == 0) || (local_3c != L'f')) {
    if ((int)uVar19 < 1) {
      local_e0 = 0;
      pwVar25 = __s1;
    }
    else {
      pwVar25 = __s1;
      do {
        wVar17 = FUN_00147328(&local_40);
        pwVar26 = pwVar25 + 1;
        *pwVar25 = wVar17;
        pwVar25 = pwVar26;
      } while (local_d0 + (ulong)(uVar19 - 1) + 3 != pwVar26);
      pwVar25 = __s1 + (ulong)(uVar19 - 1) + 1;
      local_e0 = uVar19;
    }
    if (((param_3[3] & 8) == 0 && (int)uVar36 < 1) &&
       (((int)uVar18 < 1 || ((local_28 < 2 && (*local_30 == 0)))))) {
      bVar7 = 1;
    }
    else {
      bVar7 = 1;
      *pwVar25 = wVar20;
      pwVar25 = pwVar25 + 1;
    }
  }
  else {
    pwVar25 = local_d0 + 4;
    local_e0 = 0;
    local_d0[3] = wVar20;
    local_38[0] = local_38[0] - 1;
    local_d0[2] = L'0';
  }
  iVar15 = 0;
  local_bc = 0;
  uVar44 = uVar36;
  while ((iVar15 < (int)uVar44 || ((iVar15 < (int)uVar18 && ((1 < local_28 || (*local_30 != 0)))))))
  {
    wVar17 = FUN_00147328(&local_40);
    pwVar26 = pwVar25 + 1;
    *pwVar25 = wVar17;
    bVar10 = (bool)(bVar7 ^ 1);
    iVar15 = iVar15 + 1;
    if (wVar17 != L'0') {
      bVar10 = false;
    }
    bVar7 = 1;
    pwVar25 = pwVar26;
    if (bVar10) {
      uVar18 = uVar18 + 1;
      bVar7 = 0;
      if (0 < (int)uVar36) {
        local_bc = local_bc + 1;
        uVar44 = uVar36 + local_bc;
      }
    }
  }
  wVar17 = pwVar25[-1];
  if (wVar17 == wVar20) {
    wVar17 = pwVar25[-2];
  }
  uVar18 = FUN_00147328(&local_40);
  bVar10 = uVar18 != 0x35 && uVar18 != 0x30;
  if (uVar18 == 0x35 || uVar18 == 0x30) {
    if (local_28 == 1) {
      bVar10 = *local_30 != 0 || bVar10;
    }
    else {
      if (local_18 == 0) {
        if (local_28 == 0) goto LAB_001481cc;
        uVar45 = (local_30 + local_28)[-1];
        puVar29 = local_30 + local_28;
        lVar41 = local_28;
        while (uVar45 == 0) {
          lVar41 = lVar41 + -1;
          if (lVar41 == 0) goto LAB_001481cc;
          uVar45 = puVar29[-2];
          puVar29 = puVar29 + -1;
        }
      }
      bVar10 = true;
    }
  }
LAB_001481cc:
  uVar45 = fpcr;
  uVar1 = (uint)uVar45 & 0xc00000;
  if (uVar1 == 0x400000) {
    if (local_64 != 0) goto LAB_001481fc;
LAB_001486d8:
    if (uVar18 < 0x35 && !bVar10) goto LAB_001481fc;
LAB_00148644:
    pwVar26 = pwVar25 + -1;
    if (iVar15 == 0) {
      pwVar13 = pwVar25;
LAB_00148e94:
      pwVar24 = pwVar26;
      if (pwVar13[-1] == wVar20) {
        pwVar24 = pwVar26 + -1;
        pwVar13 = pwVar26;
      }
      if (pwVar24 < __s1) {
LAB_00148ee0:
        if (local_3c == L'f') {
          if (local_e0 == local_ac) {
            local_d0[1] = wVar20;
            uVar18 = param_3[3];
            *local_d0 = L'1';
            if ((uVar18 & 8) == 0 && iVar15 == 0) {
              iVar15 = 0;
            }
            else {
              iVar15 = iVar15 + 1;
              local_d0[(long)(int)local_e0 + 2] = L'0';
            }
            iVar15 = local_e0 + iVar15;
            puVar11 = PTR_00246dc8;
            local_38[0] = local_38[0] + 1;
            local_3c = L'e';
            if ((*(ushort *)(*(long *)(puVar11 + lVar21) + (long)(int)param_3[2] * 2) & 0x100) != 0)
            {
              local_3c = L'E';
            }
            local_e0 = 1;
            __s1 = local_d0;
          }
          else {
            local_e0 = local_e0 + 1;
            local_d0[1] = L'1';
            __s1 = local_d0 + 1;
          }
        }
        else {
          iVar16 = -1;
          if (local_40 == 0) {
            iVar16 = 1;
          }
          uVar18 = local_38[0] + iVar16;
          local_38[0] = uVar18;
          local_d0[2] = L'1';
          if (uVar18 == 0) {
            local_40 = 0;
          }
        }
        if ((int)local_ac < (int)(local_e0 + iVar15)) {
          iVar16 = (local_e0 + iVar15) - local_ac;
          iVar15 = iVar15 - iVar16;
          pwVar25 = pwVar25 + -(long)iVar16;
        }
      }
      else {
        wVar17 = pwVar13[-1];
        while (wVar17 == L'9') {
          pwVar26 = pwVar24 + -1;
          *pwVar24 = L'0';
          if (pwVar26 < __s1) goto LAB_00148ee0;
          pwVar24 = pwVar26;
          wVar17 = *pwVar26;
        }
        *pwVar24 = wVar17 + L'\x01';
      }
      goto LAB_001481fc;
    }
    uVar18 = 0;
    wVar17 = pwVar25[-1];
    pwVar13 = pwVar26;
    while (wVar17 != wVar20) {
      if (wVar17 != L'9') {
        wVar17 = wVar17 + L'\x01';
        *pwVar13 = wVar17;
        uVar1 = local_bc + -1 + uVar36;
        if (local_bc < 1 || uVar36 != uVar18) {
          uVar1 = uVar44;
        }
        uVar44 = uVar1;
        goto LAB_001486bc;
      }
      *pwVar13 = L'0';
      uVar18 = uVar18 + 1;
      pwVar13 = (wchar_t *)((long)pwVar13 + 0xfffffffffffffffc);
      wVar17 = *pwVar13;
    }
    local_bc = local_bc - (uint)(0 < local_bc && uVar18 == uVar36);
    if (uVar31 == 0x67) {
      if (((local_3c == L'f') && (((byte)param_3[3] >> 3 & 1) != 0)) && (pwVar13 == local_d0 + 3)) {
        iVar16 = local_bc + -1;
        if (local_d0[2] != L'0') {
          iVar16 = local_bc;
        }
        wVar17 = local_d0[3];
        uVar44 = iVar16 + uVar36;
      }
      else {
        wVar17 = *pwVar13;
        uVar44 = uVar36 + local_bc;
      }
    }
    else {
      wVar17 = *pwVar13;
      uVar44 = uVar36 + local_bc;
    }
LAB_001486bc:
    if (wVar20 == wVar17) {
      pwVar26 = (wchar_t *)((long)pwVar13 + 0xfffffffffffffffc);
      goto LAB_00148e94;
    }
    if ((int)uVar44 < iVar15) goto LAB_00148218;
  }
  else {
    if (uVar1 < 0x400001) {
      if ((uVar45 & 0xc00000) != 0) {
LAB_00149684:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if ((0x34 < uVar18) && (bVar10 || (wVar17 & 1U) != 0)) goto LAB_00148644;
    }
    else if (uVar1 == 0x800000) {
      if (local_64 != 0) goto LAB_001486d8;
    }
    else if (uVar1 != 0xc00000) goto LAB_00149684;
LAB_001481fc:
    pwVar26 = pwVar25;
    if ((int)uVar44 < iVar15) {
LAB_00148218:
      do {
        pwVar26 = pwVar25;
        if (pwVar25[-1] != L'0') break;
        iVar15 = iVar15 + -1;
        pwVar25 = pwVar25 + -1;
        pwVar26 = pwVar25;
      } while ((int)uVar44 < iVar15);
    }
    pwVar25 = pwVar26;
    if (((iVar15 == 0) && (((byte)param_3[3] >> 3 & 1) == 0)) &&
       (pwVar25 = pwVar26 + -1, pwVar26[-1] != wVar20)) {
      pwVar25 = pwVar26;
    }
  }
  if (pbVar39 != (byte *)0x0) {
    uVar45 = (ulong)local_e0;
    if (uVar19 != local_e0) {
      local_c4 = FUN_001476e8(uVar45,pbVar39);
    }
    if (local_c4 != 0) {
      lVar21 = (ulong)local_e0 + (long)local_c4;
      wmemmove(__s1 + lVar21,__s1 + local_e0,(long)pwVar25 - (long)(__s1 + local_e0) >> 2);
      uVar18 = (uint)*pbVar39;
      pwVar26 = __s1 + lVar21 + -1;
      do {
        iVar15 = (int)uVar45;
        pwVar13 = pwVar26;
        do {
          uVar19 = (int)uVar45 - 1;
          uVar45 = (ulong)uVar19;
          *pwVar13 = __s1[uVar19];
          pwVar13 = pwVar13 + -1;
        } while (uVar19 != iVar15 - uVar18);
        pwVar13 = pwVar26 + (-2 - (ulong)(uVar18 - 1));
        pwVar26[-1 - (ulong)(uVar18 - 1)] = local_b0;
        uVar18 = (uint)pbVar39[1];
        if (uVar18 == 0xff) break;
        if (uVar18 == 0) {
          uVar18 = (uint)*pbVar39;
        }
        else {
          pbVar39 = pbVar39 + 1;
        }
        pwVar26 = pwVar13;
      } while (uVar18 < uVar19);
      do {
        uVar45 = (ulong)((int)uVar45 - 1);
        pwVar26 = pwVar13 + -1;
        *pwVar13 = __s1[uVar45];
        pwVar13 = pwVar26;
      } while (__s1 < pwVar26);
      pwVar25 = pwVar25 + local_c4;
    }
  }
  if (local_3c != L'f') {
    if (local_40 == 0) {
      *pwVar25 = local_3c;
      wVar17 = L'+';
    }
    else {
      if (uVar31 == 0x67 && local_38[0] == 4) {
        wmemcpy(__s1,L"0.0001",6);
        __s1[1] = wVar20;
        if (pwVar25 < __s1 + 2) {
          pwVar25 = pwVar25 + 5;
        }
        else {
          lVar21 = (long)pwVar25 - (long)(__s1 + 2);
          pwVar25 = pwVar25 + 4;
          wmemset(__s1 + 6,L'0',lVar21 >> 2);
        }
        goto LAB_001482f0;
      }
      *pwVar25 = local_3c;
      wVar17 = L'-';
    }
    pwVar25[1] = wVar17;
    pwVar26 = pwVar25 + 2;
    if ((int)local_38[0] < 10) {
      pwVar13 = pwVar25 + 3;
      pwVar25[2] = L'0';
    }
    else {
      uVar45 = 10;
      do {
        uVar18 = (int)uVar45 * 10;
        uVar45 = (ulong)uVar18;
        uVar31 = local_38[0];
      } while ((int)uVar18 <= (int)local_38[0]);
      do {
        uVar37 = uVar45 / 10;
        uVar18 = 0;
        uVar19 = (uint)(uVar45 / 10);
        if (uVar19 != 0) {
          uVar18 = uVar31 / uVar19;
        }
        pwVar13 = pwVar26 + 1;
        *pwVar26 = uVar18 + L'0';
        local_38[0] = uVar31 - uVar18 * uVar19;
        uVar45 = uVar45 / 10;
        pwVar26 = pwVar13;
        uVar31 = local_38[0];
      } while (10 < (uint)uVar37);
    }
    pwVar25 = pwVar13 + 1;
    *pwVar13 = local_38[0] + L'0';
  }
LAB_001482f0:
  if ((local_64 != 0) || (((byte)param_3[3] & 0x50) != 0)) {
    local_c0 = local_c0 - 1;
  }
  lVar21 = (long)pwVar25 - (long)__s1 >> 2;
  local_c0 = local_c0 - (int)lVar21;
  if ((((byte)param_3[3] >> 5 & 1) == 0) && (param_3[4] != 0x30 && 0 < (int)local_c0)) {
    if ((bVar9 & 1) == 0) {
      lVar41 = _IO_padn(param_1,param_3[4],(long)(int)local_c0);
    }
    else {
      lVar41 = FUN_001632a0(param_1);
    }
    if ((int)local_c0 == lVar41) {
      uVar45 = (ulong)local_c0;
      uVar18 = local_c0;
      if (local_64 != 0) goto LAB_00148340;
      goto LAB_001483a0;
    }
  }
  else {
    uVar45 = 0;
    uVar18 = 0;
    if (local_64 != 0) {
LAB_00148340:
      if ((bVar9 & 1) == 0) {
        pcVar4 = param_1->_IO_write_ptr;
        if (param_1->_IO_write_end <= pcVar4) {
          iVar15 = __overflow(param_1,0x2d);
          goto joined_r0x001495ac;
        }
        param_1->_IO_write_ptr = pcVar4 + 1;
        *pcVar4 = '-';
      }
      else {
        pvVar23 = param_1->__pad2;
        if ((pvVar23 == (void *)0x0) ||
           (puVar2 = *(undefined4 **)((long)pvVar23 + 0x20),
           *(undefined4 **)((long)pvVar23 + 0x28) <= puVar2)) {
          iVar15 = __woverflow(param_1,0x2d);
          goto joined_r0x001495ac;
        }
        *(undefined4 **)((long)pvVar23 + 0x20) = puVar2 + 1;
        *puVar2 = 0x2d;
      }
      goto LAB_00148984;
    }
LAB_001483a0:
    uVar18 = (uint)uVar45;
    bVar7 = (byte)param_3[3];
    uVar31 = (uint)bVar7;
    if ((bVar7 >> 6 & 1) == 0) {
      if ((bVar7 >> 4 & 1) != 0) {
        if ((bVar9 & 1) == 0) {
          pcVar4 = param_1->_IO_write_ptr;
          if (param_1->_IO_write_end <= pcVar4) {
            iVar15 = __overflow(param_1,0x20);
            goto joined_r0x001495f4;
          }
          param_1->_IO_write_ptr = pcVar4 + 1;
          *pcVar4 = ' ';
        }
        else {
          pvVar23 = param_1->__pad2;
          if ((pvVar23 == (void *)0x0) ||
             (puVar2 = *(undefined4 **)((long)pvVar23 + 0x20),
             *(undefined4 **)((long)pvVar23 + 0x28) <= puVar2)) {
            iVar15 = __woverflow(param_1,0x20);
joined_r0x001495f4:
            if (iVar15 == -1) goto LAB_00148cc8;
          }
          else {
            *(undefined4 **)((long)pvVar23 + 0x20) = puVar2 + 1;
            *puVar2 = 0x20;
          }
        }
        uVar31 = (uint)(byte)param_3[3];
        uVar45 = (ulong)(uVar18 + 1);
      }
    }
    else {
      if ((bVar9 & 1) == 0) {
        pcVar4 = param_1->_IO_write_ptr;
        if (param_1->_IO_write_end <= pcVar4) {
          iVar15 = __overflow(param_1,0x2b);
          goto joined_r0x001495ac;
        }
        param_1->_IO_write_ptr = pcVar4 + 1;
        *pcVar4 = '+';
      }
      else {
        pvVar23 = param_1->__pad2;
        if ((pvVar23 == (void *)0x0) ||
           (puVar2 = *(undefined4 **)((long)pvVar23 + 0x20),
           *(undefined4 **)((long)pvVar23 + 0x28) <= puVar2)) {
          iVar15 = __woverflow(param_1,0x2b);
joined_r0x001495ac:
          if (iVar15 == -1) goto LAB_00148cc8;
        }
        else {
          *(undefined4 **)((long)pvVar23 + 0x20) = puVar2 + 1;
          *puVar2 = 0x2b;
        }
      }
LAB_00148984:
      uVar31 = (uint)(byte)param_3[3];
      uVar45 = (ulong)(uVar18 + 1);
    }
    if (((uVar31 >> 5 & 1) == 0) &&
       ((param_3[4] == 0x30 && local_c0 != 0) && (param_3[4] != 0x30 || -1 < (int)local_c0))) {
      if ((bVar9 & 1) == 0) {
        lVar41 = _IO_padn(param_1,0x30,(long)(int)local_c0);
      }
      else {
        lVar41 = FUN_001632a0(param_1);
      }
      if ((int)local_c0 != lVar41) goto LAB_00148cc8;
      uVar45 = (ulong)((int)uVar45 + local_c0);
    }
    if ((bVar9 & 1) == 0) {
      if ((*(byte *)((long)param_3 + 0xd) >> 3 & 1) != 0) {
        local_98 = local_98 * *(uint *)(*param_2 + 0xa8);
      }
      __n_00 = 0;
      __n = strlen(local_a0);
      if (local_b8 != (char *)0x0) {
        __n_00 = strlen(local_b8);
        local_98 = local_98 + (long)local_c4 * __n_00;
      }
      __size = local_98 + __n + 2;
      if (bVar14) {
        pwVar13 = (wchar_t *)(puVar12 + -(__size + 0x1e & 0xfffffffffffffff0));
      }
      else {
        pwVar13 = malloc(__size);
        if (pwVar13 == (wchar_t *)0x0) goto LAB_00148cd0;
      }
      pwVar24 = pwVar13;
      if (__s1 < pwVar25) {
        pwVar26 = __s1;
        do {
          wVar17 = *pwVar26;
          if (wVar17 == wVar20) {
            pvVar23 = memcpy(pwVar24,local_a0,__n);
            pwVar24 = (wchar_t *)((long)pvVar23 + __n);
          }
          else if (local_b0 == wVar17) {
            pvVar23 = memcpy(pwVar24,local_b8,__n_00);
            pwVar24 = (wchar_t *)((long)pvVar23 + __n_00);
          }
          else {
            *(char *)pwVar24 = (char)wVar17;
            pwVar24 = (wchar_t *)((long)pwVar24 + 1);
          }
          pwVar26 = pwVar26 + 1;
        } while (pwVar26 < pwVar25);
      }
      pwVar25 = pwVar24;
      pwVar26 = pwVar13;
      if ((*(byte *)((long)param_3 + 0xd) >> 3 & 1) != 0) {
        pwVar25 = (wchar_t *)((long)pwVar13 + __size);
        pwVar26 = (wchar_t *)FUN_001474b0(pwVar13,pwVar24,pwVar25);
      }
      lVar21 = (long)pwVar25 - (long)pwVar26;
      if (0x14 < lVar21) {
        lVar41 = *(long *)(param_1 + 1);
        if (0xbcf < lVar41 - 0x243db0U) goto LAB_00149460;
        pcVar35 = *(code **)(lVar41 + 0x38);
        __s1 = pwVar26;
        goto LAB_00148b50;
      }
      lVar41 = 0;
      if (lVar21 != 0) {
        do {
          pbVar39 = (byte *)param_1->_IO_write_ptr;
          bVar7 = *(byte *)((long)pwVar26 + lVar41);
          if (pbVar39 < param_1->_IO_write_end) {
            param_1->_IO_write_ptr = (char *)(pbVar39 + 1);
            *pbVar39 = bVar7;
          }
          else {
            iVar15 = __overflow(param_1,(uint)bVar7);
            if (iVar15 == -1) goto LAB_00148cc8;
          }
          lVar41 = lVar41 + 1;
          uVar45 = (ulong)((int)uVar45 + 1);
        } while (lVar21 != lVar41);
      }
    }
    else {
      if ((*(byte *)((long)param_3 + 0xd) >> 3 & 1) == 0) {
        pwVar26 = (wchar_t *)0x0;
      }
      else {
        pwVar26 = (wchar_t *)FUN_001474b0(0,0,0);
      }
      if (pwVar25 == __s1) {
        lVar41 = 0;
        if (lVar21 != 0) {
          do {
            pvVar23 = param_1->__pad2;
            wVar20 = __s1[lVar41];
            if ((pvVar23 == (void *)0x0) ||
               (pwVar25 = *(wchar_t **)((long)pvVar23 + 0x20),
               *(wchar_t **)((long)pvVar23 + 0x28) <= pwVar25)) {
              wVar20 = __woverflow(param_1);
            }
            else {
              *(wchar_t **)((long)pvVar23 + 0x20) = pwVar25 + 1;
              *pwVar25 = wVar20;
            }
            if (wVar20 == L'\xffffffff') goto LAB_00148cc8;
            lVar41 = lVar41 + 1;
            uVar45 = (ulong)((int)uVar45 + 1);
          } while (lVar21 != lVar41);
        }
        pwVar13 = (wchar_t *)0x0;
      }
      else {
        lVar41 = *(long *)(param_1 + 1);
        if (lVar41 - 0x243db0U < 0xbd0) {
          pwVar13 = (wchar_t *)0x0;
          pcVar35 = *(code **)(lVar41 + 0x38);
        }
        else {
          pwVar13 = (wchar_t *)0x0;
LAB_00149460:
          FUN_0016a2d8();
          pcVar35 = *(code **)(lVar41 + 0x38);
          if ((bVar9 & 1) == 0) {
            __s1 = pwVar26;
          }
        }
LAB_00148b50:
        lVar41 = (*pcVar35)(param_1,__s1,lVar21);
        if (lVar41 != lVar21) goto LAB_00148cc8;
        uVar45 = (ulong)(uint)((int)uVar45 + (int)lVar21);
      }
    }
    if (!bVar14) {
      free(pwVar13);
      free(local_d0);
    }
    if ((param_3[3] & 0x20) == 0 || (int)local_c0 < 1) {
      return uVar45;
    }
    if ((bVar9 & 1) == 0) {
      lVar21 = _IO_padn(param_1,param_3[4],(long)(int)local_c0);
    }
    else {
      lVar21 = FUN_001632a0(param_1);
    }
    if (lVar21 == (int)local_c0) {
      return (ulong)((int)uVar45 + local_c0);
    }
  }
LAB_00148cc8:
  if (bVar14) {
    return 0xffffffff;
  }
LAB_00148cd0:
  free(local_d0);
  return 0xffffffff;
}

