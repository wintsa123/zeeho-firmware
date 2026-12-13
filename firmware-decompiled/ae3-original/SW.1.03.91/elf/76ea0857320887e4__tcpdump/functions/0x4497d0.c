// 功能：功能未能确认；根据 uVar10 分派处理分支。
// rea decompile_all
// name: FUN_004497d0
// address: 0x4497d0
// body: available
// range: 0x44910c-0x449317 inclusive
// range: 0x4497d0-0x449863 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004497d0(long param_1,long param_2,uint param_3,uint param_4)

{
  undefined1 *puVar1;
  long lVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ulong uVar6;
  bool bVar7;
  undefined8 uVar8;
  char *pcVar9;
  uint uVar10;
  ulong *puVar11;
  ulong *puVar12;
  uint uVar13;
  undefined1 *puVar14;
  code *pcVar15;
  long lVar16;
  
  if (param_3 < 3) {
    return false;
  }
  uVar13 = param_4 & 0xff;
  uVar10 = (uint)(*(byte *)(param_2 + 2) >> 4);
  if (8 < uVar10) {
    uVar10 = 8;
  }
  (**(code **)(param_1 + 0x98))
            (param_1,&DAT_00475c00,(&PTR_s_capable_0047b367_3_00494d60)[(ulong)uVar10 * 2]);
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(uVar10) {
  case 0:
    if (param_3 == 0xc) {
      if ((uVar13 >> 1 & 1) == 0) {
        return false;
      }
    }
    else {
      if (param_3 != 0x14) {
        return false;
      }
      if ((param_4 & 0x12) != 0x10) {
        return false;
      }
    }
    if ((*(byte *)(param_2 + 2) & 0xf) == 0) {
      if (*(char *)(param_2 + 3) < '\0') {
        (**(code **)(param_1 + 0x98))(param_1," csum",*(byte *)(param_2 + 2) & 0xf);
      }
      uVar6 = (*(ulong *)(param_2 + 4) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(param_2 + 4) & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1," {0x%lx",uVar6 >> 0x20 | uVar6 << 0x20);
      if (param_3 == 0x14) {
        uVar6 = (*(ulong *)(param_2 + 0xc) & 0xff00ff00ff00ff00) >> 8 |
                (*(ulong *)(param_2 + 0xc) & 0xff00ff00ff00ff) << 8;
        uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
        (**(code **)(param_1 + 0x98))(param_1,",0x%lx",uVar6 >> 0x20 | uVar6 << 0x20);
      }
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004836d0);
    }
    else {
      (**(code **)(param_1 + 0x98))(param_1," Unknown Version (%d)");
    }
    return true;
  case 1:
    if (param_3 == 0xc) {
      if ((uVar13 >> 1 & 1) == 0) {
        return false;
      }
    }
    else {
      if (param_3 != 0x10) {
        if (param_3 != 0x18) {
          return false;
        }
        if ((uVar13 >> 4 & 1) == 0) {
          return false;
        }
        goto LAB_004494e0;
      }
      if ((param_4 & 0x12) != 0x12) {
        return false;
      }
    }
    if ((*(byte *)(param_2 + 2) & 1) != 0) {
      (**(code **)(param_1 + 0x98))(param_1," backup");
    }
    (**(code **)(param_1 + 0x98))(param_1," id %u",*(undefined1 *)(param_2 + 3));
    if (param_3 == 0x10) {
      uVar13 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
      uVar6 = (*(ulong *)(param_2 + 4) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(param_2 + 4) & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))
                (param_1," hmac 0x%lx nonce 0x%x",uVar6 >> 0x20 | uVar6 << 0x20,
                 uVar13 >> 0x10 | uVar13 << 0x10);
      return true;
    }
    if (param_3 != 0x18) {
      if (param_3 == 0xc) {
        uVar13 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
        uVar10 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1," token 0x%x nonce 0x%x",uVar10 >> 0x10 | uVar10 << 0x10,
                   uVar13 >> 0x10 | uVar13 << 0x10);
        return true;
      }
      return true;
    }
LAB_004494e0:
    lVar16 = 0;
    (**(code **)(param_1 + 0x98))(param_1," hmac 0x");
    do {
      lVar2 = param_2 + lVar16;
      lVar16 = lVar16 + 1;
      (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d033,*(undefined1 *)(lVar2 + 4));
    } while (lVar16 != 0x14);
    return true;
  case 3:
    bVar3 = *(byte *)(param_2 + 2) & 0xf;
    if ((param_3 & 0xfffffffd) == 8) {
      bVar7 = bVar3 == 4;
    }
    else {
      if ((param_3 & 0xfffffffd) != 0x14) {
        return false;
      }
      bVar7 = bVar3 == 6;
    }
    if (!bVar7) {
      return false;
    }
    (**(code **)(param_1 + 0x98))(param_1," id %u",*(undefined1 *)(param_2 + 3));
    if (bVar3 == 4) {
      pcVar15 = *(code **)(param_1 + 0x98);
      uVar8 = FUN_00410814(param_1,param_2 + 4);
      (*pcVar15)(param_1,&DAT_00475c00,uVar8);
      if (param_3 != 10) {
        return true;
      }
      uVar4 = *(undefined1 *)(param_2 + 8);
      uVar5 = *(undefined1 *)(param_2 + 9);
    }
    else {
      if (bVar3 != 6) {
        return false;
      }
      pcVar15 = *(code **)(param_1 + 0x98);
      uVar8 = FUN_00411038(param_1,param_2 + 4);
      (*pcVar15)(param_1,&DAT_00475c00,uVar8);
      if (param_3 != 0x16) {
        return true;
      }
      uVar4 = *(undefined1 *)(param_2 + 0x14);
      uVar5 = *(undefined1 *)(param_2 + 0x15);
    }
    (**(code **)(param_1 + 0x98))(param_1,":%u",CONCAT11(uVar4,uVar5));
    return true;
  case 4:
    if (param_3 < 4) {
      return false;
    }
    puVar14 = (undefined1 *)(param_2 + 3);
    puVar1 = puVar14 + (param_3 - 3);
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494df0);
    for (; puVar14 != puVar1; puVar14 = puVar14 + 1) {
      (**(code **)(param_1 + 0x98))(param_1," %u",*puVar14);
    }
    return true;
  case 5:
    if (1 < param_3 - 3) {
      return false;
    }
    if ((*(byte *)(param_2 + 2) & 1) == 0) {
      pcVar9 = " non-backup";
    }
    else {
      pcVar9 = " backup";
    }
    (**(code **)(param_1 + 0x98))(param_1,pcVar9);
    if (param_3 == 4) {
      (**(code **)(param_1 + 0x98))(param_1," id %u",*(undefined1 *)(param_2 + 3));
    }
    return true;
  case 6:
    if (param_3 == 0xc) {
      uVar6 = (*(ulong *)(param_2 + 4) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(param_2 + 4) & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1," seq %lu",uVar6 >> 0x20 | uVar6 << 0x20);
      return true;
    }
    return false;
  case 7:
    if (param_3 == 0xc) {
      uVar6 = (*(ulong *)(param_2 + 4) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(param_2 + 4) & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1," key 0x%lx",uVar6 >> 0x20 | uVar6 << 0x20);
      return true;
    }
    return false;
  case 8:
    return true;
  }
  if ((param_3 < 4) || ((uVar13 >> 1 & 1) != 0)) {
    return false;
  }
  if ((*(byte *)(param_2 + 3) >> 4 & 1) != 0) {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494e61);
  }
  uVar13 = param_3 - 4;
  if ((*(byte *)(param_2 + 3) & 1) != 0) {
    (**(code **)(param_1 + 0x98))(param_1," ack ");
    if ((*(byte *)(param_2 + 3) >> 1 & 1) == 0) {
      if (3 < uVar13) {
        puVar11 = (ulong *)(param_2 + 8);
        uVar13 = param_3 - 8;
        uVar10 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1,"%u",uVar10 >> 0x10 | uVar10 << 0x10);
        goto LAB_004495c8;
      }
    }
    else if (7 < uVar13) {
      puVar11 = (ulong *)(param_2 + 0xc);
      uVar13 = param_3 - 0xc;
      uVar6 = (*(ulong *)(param_2 + 4) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(param_2 + 4) & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1,"%lu",uVar6 >> 0x20 | uVar6 << 0x20);
      goto LAB_004495c8;
    }
    goto LAB_00449560;
  }
  puVar11 = (ulong *)(param_2 + 4);
LAB_004495c8:
  if ((*(byte *)(param_2 + 3) >> 2 & 1) == 0) {
LAB_00449694:
    bVar7 = uVar13 == 0;
  }
  else {
    (**(code **)(param_1 + 0x98))(param_1," seq ");
    if ((*(byte *)(param_2 + 3) >> 3 & 1) == 0) {
      if (3 < uVar13) {
        puVar12 = (ulong *)((long)puVar11 + 4);
        uVar10 = uVar13 - 4;
        uVar13 = ((uint)*puVar11 & 0xff00ff00) >> 8 | ((uint)*puVar11 & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1,"%u",uVar13 >> 0x10 | uVar13 << 0x10);
        goto LAB_00449614;
      }
    }
    else if (7 < uVar13) {
      puVar12 = puVar11 + 1;
      uVar10 = uVar13 - 8;
      uVar6 = (*puVar11 & 0xff00ff00ff00ff00) >> 8 | (*puVar11 & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1,"%lu",uVar6 >> 0x20 | uVar6 << 0x20);
LAB_00449614:
      if ((3 < uVar10) &&
         (uVar13 = ((uint)*puVar12 & 0xff00ff00) >> 8 | ((uint)*puVar12 & 0xff00ff) << 8,
         (**(code **)(param_1 + 0x98))(param_1," subseq %u",uVar13 >> 0x10 | uVar13 << 0x10),
         1 < uVar10 - 4)) {
        uVar13 = uVar10 - 6;
        (**(code **)(param_1 + 0x98))
                  (param_1," len %u",
                   CONCAT11(*(undefined1 *)((long)puVar12 + 4),*(undefined1 *)((long)puVar12 + 5)));
        if (1 < uVar13) {
          uVar13 = uVar10 - 8;
          (**(code **)(param_1 + 0x98))
                    (param_1," csum 0x%x",
                     CONCAT11(*(undefined1 *)((long)puVar12 + 6),*(undefined1 *)((long)puVar12 + 7))
                    );
        }
        goto LAB_00449694;
      }
    }
LAB_00449560:
    bVar7 = false;
  }
  return bVar7;
}

