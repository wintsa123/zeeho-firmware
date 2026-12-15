// 功能：功能未能确认；可见对 calloc、ioctl 的调用。
// rea decompile_all
// name: FUN_0010bae8
// address: 0x10bae8
// body: available
// range: 0x10b778-0x10bf63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010bae8(long param_1)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined1 *puVar14;
  int *piVar15;
  uint *puVar16;
  void *pvVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  char *pcVar21;
  int iVar22;
  undefined1 *puVar23;
  undefined8 uVar24;
  ulong uVar25;
  long lVar26;
  
  switch(*(undefined1 *)(param_1 + 0x82)) {
  case 0:
    puVar12 = (undefined8 *)FUN_0010a4d8(param_1);
    iVar10 = *(int *)(param_1 + 0x8c);
    lVar13 = *(long *)(param_1 + 0x78);
    if (0x1000 < (long)iVar10 - 8U) {
      return 0xfffffffe;
    }
    puVar14 = calloc(1,0x38);
    if (puVar14 == (undefined1 *)0x0) {
      return 0xfffffff5;
    }
    *puVar12 = puVar14;
    *(undefined4 *)(puVar12 + 1) = 0;
    *(undefined4 *)((long)puVar12 + 0xc) = 1;
    *puVar14 = 2;
    puVar14[1] = *(undefined1 *)(param_1 + 0x81);
    *(undefined8 *)(puVar14 + 0x10) = *(undefined8 *)(param_1 + 0xa8);
    iVar9 = *(int *)(lVar13 + 0x58);
    *(int *)(puVar14 + 0x18) = iVar10;
    *(long *)(puVar14 + 0x30) = param_1;
    iVar10 = ioctl(iVar9,0x8038550a,puVar14);
    if (-1 < iVar10) {
      return 0;
    }
    free(puVar14);
    *puVar12 = 0;
    piVar15 = __errno_location();
    if (*piVar15 == 0x13) {
      return 0xfffffffc;
    }
    FUN_0010480c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x78) + 0x48) + 0x38),1,
                 "submit_control_transfer","submiturb failed error %d errno=%d",iVar10);
    return 0xffffffff;
  case 1:
    puVar12 = (undefined8 *)FUN_0010a4d8(param_1);
    lVar13 = *(long *)(param_1 + 0x78);
    iVar10 = *(int *)(param_1 + 0xb0);
    if (iVar10 < 1) {
      return 0xfffffffe;
    }
    puVar16 = (uint *)(param_1 + 0xb4);
    iVar9 = 0;
    do {
      uVar1 = *puVar16;
      if (DAT_00123400 < uVar1) {
        FUN_0010480c(*(undefined8 *)(*(long *)(lVar13 + 0x48) + 0x38),2,"submit_iso_transfer",
                     "iso packet length of %u bytes exceeds maximum of %u bytes");
        return 0xfffffffe;
      }
      puVar16 = puVar16 + 3;
      iVar9 = iVar9 + uVar1;
    } while ((uint *)(param_1 + 0xc0 + (ulong)(iVar10 - 1) * 0xc) != puVar16);
    if (*(int *)(param_1 + 0x8c) < iVar9) {
      return 0xfffffffe;
    }
    iVar9 = iVar10 + 0x7f >> 7;
    lVar20 = *(long *)(param_1 + 0xa8);
    FUN_0010480c(0,4,"submit_iso_transfer","need %d urbs for new transfer with length %d",iVar9);
    pvVar17 = calloc((long)iVar9,8);
    if (pvVar17 == (void *)0x0) {
      return 0xfffffff5;
    }
    iVar11 = 0;
    *puVar12 = pvVar17;
    *(undefined4 *)(puVar12 + 1) = 0;
    *(int *)((long)puVar12 + 0xc) = iVar9;
    *(undefined4 *)(puVar12 + 2) = 0;
    *(undefined4 *)(puVar12 + 3) = 0;
    for (lVar26 = 0; (int)lVar26 < iVar9; lVar26 = lVar26 + 1) {
      iVar22 = iVar10;
      if (0x80 < iVar10) {
        iVar22 = 0x80;
      }
      puVar14 = calloc(1,(long)iVar22 * 0xc + 0x38);
      if (puVar14 == (undefined1 *)0x0) {
        FUN_0010a4f8(puVar12);
        return 0xfffffff5;
      }
      *(undefined1 **)((long)pvVar17 + lVar26 * 8) = puVar14;
      for (lVar19 = 0; (int)lVar19 < iVar22; lVar19 = lVar19 + 1) {
        iVar8 = *(int *)(param_1 + lVar19 * 0xc + (long)iVar11 * 0xc + 0xb4);
        *(int *)(puVar14 + 0x18) = *(int *)(puVar14 + 0x18) + iVar8;
        *(int *)(puVar14 + lVar19 * 0xc + 0x38) = iVar8;
      }
      *puVar14 = 0;
      iVar8 = iVar22;
      if (iVar22 < 0) {
        iVar8 = 0;
      }
      *(long *)(puVar14 + 0x10) = lVar20;
      iVar11 = iVar11 + iVar8;
      *(undefined4 *)(puVar14 + 8) = 2;
      iVar10 = iVar10 - iVar22;
      puVar14[1] = *(undefined1 *)(param_1 + 0x81);
      lVar20 = lVar20 + *(int *)(puVar14 + 0x18);
      *(int *)(puVar14 + 0x24) = iVar22;
      *(long *)(puVar14 + 0x30) = param_1;
    }
    uVar6 = 0;
    do {
      uVar25 = uVar6;
      iVar10 = (int)uVar25;
      if (iVar9 <= iVar10) {
        return 0;
      }
      iVar11 = ioctl(*(int *)(lVar13 + 0x58),0x8038550a,*(undefined8 *)((long)pvVar17 + uVar25 * 8))
      ;
      uVar6 = uVar25 + 1;
    } while (-1 < iVar11);
    piVar15 = __errno_location();
    iVar22 = *piVar15;
    if (iVar22 == 0x13) {
      uVar24 = 0xfffffffc;
    }
    else {
      uVar18 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x78) + 0x48) + 0x38);
      if (iVar22 == 0x16) {
        pcVar21 = "submiturb failed, transfer too large";
      }
      else {
        if (iVar22 != 0x5a) {
          uVar24 = 0xffffffff;
          FUN_0010480c(uVar18,1,"submit_iso_transfer","submiturb failed error %d errno=%d",iVar11);
          goto LAB_0010bdcc;
        }
        pcVar21 = "submiturb failed, iso packet length too large";
      }
      uVar24 = 0xfffffffe;
      FUN_0010480c(uVar18,2,"submit_iso_transfer",pcVar21);
    }
LAB_0010bdcc:
    if (iVar10 == 0) {
      FUN_0010480c(0,4,"submit_iso_transfer","first URB failed, easy peasy");
      FUN_0010a4f8(puVar12);
      return uVar24;
    }
    *(undefined4 *)(puVar12 + 1) = 1;
    *(int *)(puVar12 + 2) = iVar9 - iVar10;
    FUN_0010a61c(param_1,0,uVar25 & 0xffffffff);
    FUN_0010480c(0,4,"submit_iso_transfer",
                 "reporting successful submission but waiting for %d discards before reporting error"
                 ,uVar25 & 0xffffffff);
    return 0;
  case 2:
  case 3:
  case 4:
    break;
  default:
    FUN_0010480c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x78) + 0x48) + 0x38),1,
                 "op_submit_transfer","unknown endpoint type %d");
    return 0xfffffffe;
  }
  puVar12 = (undefined8 *)FUN_0010a4d8();
  lVar13 = *(long *)(param_1 + 0x78);
  cVar3 = *(char *)(param_1 + 0x81);
  uVar1 = *(uint *)(lVar13 + 0x60);
  if (((-1 < cVar3) && ((*(byte *)(param_1 + 0x80) >> 3 & 1) != 0)) && ((uVar1 & 1) == 0)) {
    return 0xfffffff4;
  }
  iVar10 = *(int *)(param_1 + 0x8c);
  if ((uVar1 >> 3 & 1) == 0) {
    if ((uVar1 >> 1 & 1) == 0) {
      if ((uVar1 >> 2 & 1) != 0) goto LAB_0010b7d0;
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (iVar10 == 0) {
      iVar9 = 0x4000;
      goto LAB_0010b7e0;
    }
    iVar9 = 0x4000;
  }
  else {
LAB_0010b7d0:
    if (iVar10 == 0) {
      bVar4 = false;
      iVar9 = 1;
LAB_0010b7e0:
      bVar5 = false;
      iVar11 = 1;
      goto LAB_0010b81c;
    }
    bVar4 = false;
    iVar9 = iVar10;
  }
  iVar11 = 0;
  if (iVar9 != 0) {
    iVar11 = iVar10 / iVar9;
  }
  if (iVar10 - iVar11 * iVar9 < 1) {
    bVar5 = false;
  }
  else {
    iVar11 = iVar11 + 1;
    bVar5 = true;
  }
LAB_0010b81c:
  FUN_0010480c(0,4,"submit_bulk_transfer","need %d urbs for new transfer with length %d",iVar11);
  puVar14 = calloc((long)iVar11,0x38);
  if (puVar14 == (undefined1 *)0x0) {
    uVar24 = 0xfffffff5;
  }
  else {
    iVar22 = iVar11 + -1;
    lVar20 = 0;
    *puVar12 = puVar14;
    *(undefined4 *)(puVar12 + 1) = 0;
    *(int *)((long)puVar12 + 0xc) = iVar11;
    *(undefined4 *)(puVar12 + 2) = 0;
    *(undefined4 *)((long)puVar12 + 0x14) = 0;
    puVar23 = puVar14;
    for (iVar10 = 0; iVar10 < iVar11; iVar10 = iVar10 + 1) {
      cVar2 = *(char *)(param_1 + 0x82);
      *(long *)(puVar23 + 0x30) = param_1;
      if (cVar2 == '\x03') {
        *puVar23 = 1;
      }
      else if (cVar2 == '\x04') {
        *puVar23 = 3;
        *(undefined4 *)(puVar23 + 0x24) = *(undefined4 *)(param_1 + 0x3c);
      }
      else if (cVar2 == '\x02') {
        *puVar23 = 3;
        *(undefined4 *)(puVar23 + 0x24) = 0;
      }
      puVar23[1] = *(undefined1 *)(param_1 + 0x81);
      *(long *)(puVar23 + 0x10) = *(long *)(param_1 + 0xa8) + lVar20;
      if ((cVar3 < '\0' && bVar4) && (iVar10 < iVar22)) {
        *(undefined4 *)(puVar23 + 8) = 1;
      }
      iVar8 = *(int *)(param_1 + 0x8c);
      if ((iVar22 != iVar10) || (!bVar5)) {
        iVar7 = iVar9;
        if (iVar8 == 0) {
          iVar7 = 0;
        }
      }
      else {
        iVar7 = 0;
        if (iVar9 != 0) {
          iVar7 = iVar8 / iVar9;
        }
        iVar7 = iVar8 - iVar7 * iVar9;
      }
      *(int *)(puVar23 + 0x18) = iVar7;
      if (0 < iVar10 && bVar4) {
        *(uint *)(puVar23 + 8) = *(uint *)(puVar23 + 8) | 4;
      }
      if (((-1 < cVar3) && (iVar22 == iVar10)) && ((*(byte *)(param_1 + 0x80) >> 3 & 1) != 0)) {
        *(uint *)(puVar23 + 8) = *(uint *)(puVar23 + 8) | 0x40;
      }
      iVar8 = ioctl(*(int *)(lVar13 + 0x58),0x8038550a,puVar23);
      lVar20 = lVar20 + iVar9;
      if (iVar8 < 0) {
        piVar15 = __errno_location();
        if (*piVar15 == 0x13) {
          uVar24 = 0xfffffffc;
        }
        else {
          uVar24 = 0xffffffff;
          FUN_0010480c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x78) + 0x48) + 0x38),1,
                       "submit_bulk_transfer","submiturb failed error %d errno=%d",iVar8);
        }
        if (iVar10 == 0) {
          FUN_0010480c(0,4,"submit_bulk_transfer","first URB failed, easy peasy");
          free(puVar14);
          *puVar12 = 0;
          return uVar24;
        }
        iVar9 = 3;
        if (*piVar15 != 0x79) {
          iVar9 = 1;
        }
        *(int *)(puVar12 + 1) = iVar9;
        *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + (iVar11 - iVar10);
        if (iVar9 != 3) {
          FUN_0010a61c(param_1,0,iVar10);
          FUN_0010480c(0,4,"submit_bulk_transfer",
                       "reporting successful submission but waiting for %d discards before reporting error"
                       ,iVar10);
        }
        break;
      }
      puVar23 = puVar23 + 0x38;
    }
    uVar24 = 0;
  }
  return uVar24;
}

