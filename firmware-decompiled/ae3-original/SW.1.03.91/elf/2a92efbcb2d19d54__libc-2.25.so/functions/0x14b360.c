// 功能：功能未能确认；可见对 NAN、ABS 的调用。
// rea decompile_all
// name: printf_size
// address: 0x14b360
// body: available
// range: 0x14b360-0x14bb1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint printf_size(_IO_FILE *param_1,uint *param_2,undefined8 *param_3)

{
  byte *pbVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  byte bVar6;
  ushort uVar7;
  byte bVar8;
  undefined *puVar9;
  undefined8 uVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  void *pvVar15;
  long lVar16;
  double *pdVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  int *piVar22;
  undefined8 uVar23;
  double dVar24;
  undefined1 auVar25 [16];
  double dVar26;
  double *local_38;
  double local_30;
  double dStack_28;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  lVar16 = tpidr_el0;
  puVar9 = PTR_00246dc8;
  local_38 = &local_30;
  uVar7 = *(ushort *)(*(long *)(puVar9 + lVar16) + (long)(int)param_2[2] * 2);
  uVar14 = *param_2;
  pdVar17 = (double *)*param_3;
  bVar6 = (byte)param_2[3];
  bVar8 = *(byte *)((long)param_2 + 0xd) >> 2;
  iVar13 = 0x400;
  if ((uVar7 & 0x100) != 0) {
    iVar13 = 1000;
  }
  lVar16 = ((ulong)(uVar7 >> 8) & 1) * 10;
  pbVar21 = &DAT_00216318 + lVar16;
  if ((bVar6 & 1) == 0) {
    dVar24 = *pdVar17;
    local_30 = dVar24;
    if (NAN(dVar24)) goto LAB_0014b848;
    if (ABS(dVar24) <= 1.79769313486232e+308) {
      dVar26 = (double)iVar13;
      if ((dVar26 <= dVar24) && ((&DAT_00216319)[lVar16] != '\0')) {
        for (pbVar21 = &DAT_00216319 + lVar16;
            (local_30 = local_30 / dVar26, dVar26 <= local_30 && (pbVar21[1] != 0));
            pbVar21 = pbVar21 + 1) {
        }
      }
      goto LAB_0014b488;
    }
LAB_0014b604:
    uVar18 = (uint)((ulong)dVar24 >> 0x3f);
    uVar19 = param_2[1];
    if ((int)param_2[1] < (int)uVar14) {
      uVar19 = uVar14;
    }
    if (-1 < (long)dVar24) {
      piVar22 = &DAT_00221e30;
      pbVar21 = &DAT_0021ad38;
      goto LAB_0014b708;
    }
    uVar19 = uVar19 - 4;
    if ((bVar6 & 0x20) == 0) {
      piVar22 = &DAT_00221e30;
      pbVar21 = &DAT_0021ad38;
      goto LAB_0014b630;
    }
    piVar22 = &DAT_00221e30;
    uVar14 = 0;
    pbVar21 = &DAT_0021ad38;
LAB_0014b660:
    if ((bVar8 & 1) == 0) {
      pcVar5 = param_1->_IO_write_ptr;
      if (param_1->_IO_write_end <= pcVar5) {
        iVar13 = __overflow(param_1,0x2d);
        goto joined_r0x0014ba44;
      }
      param_1->_IO_write_ptr = pcVar5 + 1;
      *pcVar5 = '-';
    }
    else {
      pvVar15 = param_1->__pad2;
      if ((pvVar15 == (void *)0x0) ||
         (puVar3 = *(undefined4 **)((long)pvVar15 + 0x20),
         *(undefined4 **)((long)pvVar15 + 0x28) <= puVar3)) {
        iVar13 = __woverflow(param_1,0x2d);
        goto joined_r0x0014ba44;
      }
      *(undefined4 **)((long)pvVar15 + 0x20) = puVar3 + 1;
      *puVar3 = 0x2d;
    }
    goto LAB_0014b688;
  }
  dVar26 = *pdVar17;
  dVar24 = pdVar17[1];
  local_30 = dVar26;
  dStack_28 = dVar24;
  iVar12 = FUN_00203fa0(dVar26,dVar26);
  if (iVar12 == 0) {
    iVar12 = FUN_00203fa0(dVar26,0xffffffffffffffff);
    if ((iVar12 == 0) && (iVar12 = FUN_00202a78(dVar26,0xffffffffffffffff), 0 < iVar12))
    goto LAB_0014b604;
    uVar23 = FUN_00204070(iVar13);
    iVar13 = FUN_00202930(dVar26,uVar23);
    if ((-1 < iVar13) && (pbVar20 = pbVar21, (&DAT_00216319)[lVar16] != '\0')) {
      do {
        pbVar21 = pbVar20 + 1;
        auVar25 = FUN_00201e50(dVar26,uVar23);
        dVar26 = auVar25._0_8_;
        iVar13 = FUN_00202930(dVar26,uVar23);
        if (iVar13 < 0) break;
        pbVar1 = pbVar20 + 2;
        pbVar20 = pbVar21;
      } while (*pbVar1 != 0);
      local_30 = dVar26;
      dStack_28 = auVar25._8_8_;
    }
LAB_0014b488:
    uVar23 = *(undefined8 *)(param_2 + 2);
    local_8 = param_2[4];
    local_c._1_1_ = (byte)((ulong)uVar23 >> 0x28);
    bVar11 = local_c._1_1_;
    local_c._0_1_ = (byte)((ulong)uVar23 >> 0x20);
    bVar6 = (byte)local_c;
    _local_10 = CONCAT44((int)((ulong)uVar23 >> 0x20),0x66);
    uVar10 = _local_10;
    if ((int)uVar14 < 0) {
      uVar14 = 3;
    }
    local_c._2_2_ = (undefined2)((ulong)uVar23 >> 0x30);
    _local_10 = CONCAT15(bVar11 & 0xf8 | bVar11 & 3 | (bVar8 & 1) << 2,(int5)uVar10);
    if (((bVar6 >> 5 & 1) == 0) || (local_8 != 0x20)) {
      local_18 = CONCAT44(param_2[1] - 1,uVar14);
      uVar14 = __printf_fp(param_1,&local_18,&local_38);
      if ((int)uVar14 < 1) {
        return uVar14;
      }
      bVar6 = *pbVar21;
      if ((bVar8 & 1) == 0) {
        pbVar21 = (byte *)param_1->_IO_write_ptr;
        if (pbVar21 < param_1->_IO_write_end) {
          param_1->_IO_write_ptr = (char *)(pbVar21 + 1);
          *pbVar21 = bVar6;
          return uVar14 + 1;
        }
        iVar13 = __overflow(param_1,(uint)bVar6);
      }
      else {
        pvVar15 = param_1->__pad2;
        if ((pvVar15 != (void *)0x0) &&
           (puVar2 = *(uint **)((long)pvVar15 + 0x20), puVar2 < *(uint **)((long)pvVar15 + 0x28))) {
          *(uint **)((long)pvVar15 + 0x20) = puVar2 + 1;
          *puVar2 = (uint)bVar6;
          return uVar14 + 1;
        }
        iVar13 = __woverflow(param_1);
      }
      if (iVar13 == -1) {
        return 0xffffffff;
      }
      return uVar14 + 1;
    }
    local_18 = (ulong)uVar14;
    uVar14 = __printf_fp(param_1,&local_18,&local_38);
    if ((int)uVar14 < 1) {
      return uVar14;
    }
    bVar6 = *pbVar21;
    if ((bVar8 & 1) == 0) {
      pbVar21 = (byte *)param_1->_IO_write_ptr;
      if (param_1->_IO_write_end <= pbVar21) {
        iVar13 = __overflow(param_1,(uint)bVar6);
        goto LAB_0014baf0;
      }
      param_1->_IO_write_ptr = (char *)(pbVar21 + 1);
      *pbVar21 = bVar6;
      uVar19 = param_2[1];
      if ((int)uVar19 <= (int)(uVar14 + 1)) {
        return uVar14 + 1;
      }
LAB_0014ba74:
      lVar16 = _IO_padn(param_1,0x20,(long)(int)(uVar19 - (uVar14 + 1)));
    }
    else {
      pvVar15 = param_1->__pad2;
      if ((pvVar15 == (void *)0x0) ||
         (puVar2 = *(uint **)((long)pvVar15 + 0x20), *(uint **)((long)pvVar15 + 0x28) <= puVar2)) {
        iVar13 = __woverflow(param_1);
LAB_0014baf0:
        if (iVar13 == -1) {
          return 0xffffffff;
        }
        uVar19 = param_2[1];
        if ((int)uVar19 <= (int)(uVar14 + 1)) {
          return uVar14 + 1;
        }
        if ((bVar8 & 1) == 0) goto LAB_0014ba74;
      }
      else {
        *(uint **)((long)pvVar15 + 0x20) = puVar2 + 1;
        *puVar2 = (uint)bVar6;
        uVar19 = param_2[1];
        if ((int)uVar19 <= (int)(uVar14 + 1)) {
          return uVar14 + 1;
        }
      }
      lVar16 = FUN_001632a0(param_1,0x20,(long)(int)(uVar19 - (uVar14 + 1)));
    }
    if (lVar16 == (int)(param_2[1] - (uVar14 + 1))) {
      return param_2[1];
    }
    return 0xffffffff;
  }
LAB_0014b848:
  piVar22 = (int *)&DAT_00221e20;
  pbVar21 = &DAT_0021ad48;
  uVar19 = param_2[1];
  if ((int)param_2[1] < (int)uVar14) {
    uVar19 = uVar14;
  }
LAB_0014b708:
  if ((bVar6 & 0x50) == 0) {
    uVar19 = uVar19 - 3;
    if (((bVar6 & 0x20) == 0) && (uVar18 = 0, 0 < (int)uVar19)) {
LAB_0014b638:
      if ((bVar8 & 1) == 0) {
        lVar16 = _IO_padn(param_1,0x20,(long)(int)uVar19);
      }
      else {
        lVar16 = FUN_001632a0();
      }
      uVar14 = uVar19;
      if ((int)uVar19 != lVar16) {
        return 0xffffffff;
      }
      goto joined_r0x0014b65c;
    }
LAB_0014b730:
    uVar14 = 0;
  }
  else {
    uVar19 = uVar19 - 4;
    if ((bVar6 & 0x20) != 0) goto LAB_0014b730;
    uVar18 = 0;
LAB_0014b630:
    if (0 < (int)uVar19) goto LAB_0014b638;
    uVar14 = 0;
joined_r0x0014b65c:
    if (uVar18 != 0) goto LAB_0014b660;
    bVar6 = (byte)param_2[3];
  }
  if ((bVar6 >> 6 & 1) == 0) {
    if ((bVar6 >> 4 & 1) == 0) goto LAB_0014b68c;
    if ((bVar8 & 1) == 0) {
      pcVar5 = param_1->_IO_write_ptr;
      if (param_1->_IO_write_end <= pcVar5) {
        iVar13 = __overflow(param_1,0x20);
        goto joined_r0x0014ba44;
      }
      param_1->_IO_write_ptr = pcVar5 + 1;
      *pcVar5 = ' ';
    }
    else {
      pvVar15 = param_1->__pad2;
      if ((pvVar15 == (void *)0x0) ||
         (puVar3 = *(undefined4 **)((long)pvVar15 + 0x20),
         *(undefined4 **)((long)pvVar15 + 0x28) <= puVar3)) {
        iVar13 = __woverflow(param_1,0x20);
        goto joined_r0x0014ba44;
      }
      *(undefined4 **)((long)pvVar15 + 0x20) = puVar3 + 1;
      *puVar3 = 0x20;
    }
  }
  else if ((bVar8 & 1) == 0) {
    pcVar5 = param_1->_IO_write_ptr;
    if (param_1->_IO_write_end <= pcVar5) {
      iVar13 = __overflow(param_1,0x2b);
      goto joined_r0x0014ba44;
    }
    param_1->_IO_write_ptr = pcVar5 + 1;
    *pcVar5 = '+';
  }
  else {
    pvVar15 = param_1->__pad2;
    if ((pvVar15 == (void *)0x0) ||
       (puVar3 = *(undefined4 **)((long)pvVar15 + 0x20),
       *(undefined4 **)((long)pvVar15 + 0x28) <= puVar3)) {
      iVar13 = __woverflow(param_1,0x2b);
joined_r0x0014ba44:
      if (iVar13 == -1) {
        return 0xffffffff;
      }
    }
    else {
      *(undefined4 **)((long)pvVar15 + 0x20) = puVar3 + 1;
      *puVar3 = 0x2b;
    }
  }
LAB_0014b688:
  uVar14 = uVar14 + 1;
LAB_0014b68c:
  uVar18 = uVar14 + 3;
  if ((bVar8 & 1) == 0) {
    do {
      pbVar20 = (byte *)param_1->_IO_write_ptr;
      uVar14 = uVar14 + 1;
      bVar6 = *pbVar21;
      if (pbVar20 < param_1->_IO_write_end) {
        param_1->_IO_write_ptr = (char *)(pbVar20 + 1);
        *pbVar20 = bVar6;
      }
      else {
        iVar13 = __overflow(param_1,(uint)bVar6);
        if (iVar13 == -1) {
          return 0xffffffff;
        }
      }
      pbVar21 = pbVar21 + 1;
    } while (uVar18 != uVar14);
    if ((param_2[3] & 0x20) == 0 || (int)uVar19 < 1) {
      return uVar14;
    }
    lVar16 = _IO_padn(param_1,0x20,(long)(int)uVar19);
  }
  else {
    do {
      pvVar15 = param_1->__pad2;
      iVar13 = *piVar22;
      if (pvVar15 == (void *)0x0) {
LAB_0014b8b0:
        iVar13 = __woverflow(param_1);
      }
      else {
        piVar4 = *(int **)((long)pvVar15 + 0x20);
        if (*(int **)((long)pvVar15 + 0x28) <= piVar4) goto LAB_0014b8b0;
        *(int **)((long)pvVar15 + 0x20) = piVar4 + 1;
        *piVar4 = iVar13;
      }
      uVar14 = uVar14 + 1;
      if (iVar13 == -1) {
        return 0xffffffff;
      }
      piVar22 = piVar22 + 1;
    } while (uVar18 != uVar14);
    if ((param_2[3] & 0x20) == 0 || (int)uVar19 < 1) {
      return uVar14;
    }
    lVar16 = FUN_001632a0(param_1,0x20,(long)(int)uVar19);
  }
  if ((int)uVar19 == lVar16) {
    return uVar14 + uVar19;
  }
  return 0xffffffff;
}

