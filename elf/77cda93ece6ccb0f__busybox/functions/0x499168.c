// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 DAT_00528f80 的操作。
// rea decompile_all
// name: FUN_00499168
// address: 0x499168
// body: available
// range: 0x499168-0x49952b inclusive
// range: 0x499530-0x499673 inclusive
// range: 0x499678-0x4996b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00499168(undefined8 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  int extraout_w8;
  int extraout_w8_00;
  int extraout_w8_01;
  ulong extraout_x8;
  ulong extraout_x8_00;
  long lVar8;
  long extraout_x8_01;
  ulong uVar9;
  int extraout_w9;
  ulong extraout_x9;
  ulong extraout_x9_00;
  ulong extraout_x9_01;
  ulong uVar10;
  ulong extraout_x9_02;
  long extraout_x10;
  long extraout_x10_00;
  long extraout_x10_01;
  ulong extraout_x10_02;
  ulong extraout_x10_03;
  ulong extraout_x10_04;
  ulong extraout_x11;
  long lVar11;
  long extraout_x11_00;
  long extraout_x11_01;
  long extraout_x11_02;
  long extraout_x11_03;
  undefined8 extraout_x12;
  undefined8 extraout_x12_00;
  undefined8 extraout_x12_01;
  undefined8 extraout_x12_02;
  undefined8 extraout_x12_03;
  undefined8 extraout_x12_04;
  undefined8 extraout_x13;
  undefined8 extraout_x13_00;
  undefined8 extraout_x13_01;
  undefined8 uVar12;
  undefined8 extraout_x13_02;
  undefined8 extraout_x13_03;
  undefined8 extraout_x13_04;
  uint extraout_w14;
  ulong uVar13;
  ulong extraout_x14;
  long extraout_x14_00;
  long extraout_x14_01;
  long extraout_x14_02;
  uint extraout_w15;
  ulong extraout_x15;
  ulong uVar14;
  ulong extraout_x15_00;
  ulong extraout_x15_01;
  ulong extraout_x18;
  ulong uVar15;
  ulong extraout_x18_00;
  long lVar16;
  undefined1 auStack_c0 [128];
  
  if ((DAT_00529e38 & 1) != 0) {
    FUN_00495cd0(" search cache=%s\n","/etc/ld.so.cache");
  }
  if (DAT_00528f80 == 0) {
    lVar5 = FUN_00495c30("/etc/ld.so.cache",&DAT_00528f88,1);
    uVar10 = DAT_00528f88;
    if (lVar5 == -1) {
      DAT_00528f80 = 0xffffffffffffffff;
      return 0;
    }
    if (DAT_00528f88 < 0x11) {
LAB_00499644:
      FUN_004026b0(lVar5,uVar10);
      DAT_00528f80 = 0xffffffffffffffff;
      return 0;
    }
    iVar4 = FUN_00401540(lVar5,"ld.so-1.7.0",0xb);
    if (iVar4 == 0) {
      uVar13 = (ulong)*(uint *)(lVar5 + 0xc) * 0xc + 0x17 & 0xfffffffffffffff8;
      DAT_00528f90 = lVar5 + uVar13;
      DAT_00528f80 = lVar5;
      if (uVar13 + 0x30 <= uVar10) {
        iVar4 = FUN_00401540(DAT_00528f90,"glibc-ld.so.cache1.1",0x14);
        if (iVar4 == 0) goto LAB_004991a4;
      }
      DAT_00528f90 = -1;
      goto LAB_004993fc;
    }
    if ((uVar10 < 0x31) || (iVar4 = FUN_00401540(lVar5,"glibc-ld.so.cache1.1",0x14), iVar4 != 0))
    goto LAB_00499644;
    DAT_00528f80 = lVar5;
    DAT_00528f90 = lVar5;
  }
  else {
    lVar5 = DAT_00528f80;
    if (DAT_00528f80 == -1) {
      return 0;
    }
LAB_004991a4:
    if (DAT_00528f90 == -1) {
LAB_004993fc:
      iVar4 = *(uint *)(lVar5 + 0xc) - 1;
      lVar16 = (ulong)*(uint *)(lVar5 + 0xc) * 0xc + 0x10;
      lVar11 = lVar5 + lVar16;
      if (iVar4 < 0) {
        return 0;
      }
      uVar7 = *(uint *)(lVar5 + (long)(iVar4 >> 1) * 0xc + 0x14);
      if ((uint)((int)DAT_00528f88 - (int)lVar16) <= uVar7) {
        return 0;
      }
      while( true ) {
        iVar3 = FUN_00499060(param_1,lVar11 + (ulong)uVar7);
        iVar2 = (int)extraout_x12_02;
        iVar4 = (int)extraout_x10_02;
        if (iVar3 == 0) break;
        if (iVar3 < 0) {
          iVar4 = iVar4 + 1;
        }
        else {
          iVar2 = iVar4 + -1;
          iVar4 = extraout_w8_01;
        }
        if (iVar2 < iVar4) {
          return 0;
        }
        uVar7 = *(uint *)(extraout_x14_00 + (long)((iVar4 + iVar2) / 2) * 0xc + 0x14);
        lVar11 = extraout_x11_01;
        if ((uint)extraout_x13_02 <= uVar7) {
          return 0;
        }
      }
      if (iVar4 < 1) {
LAB_004996ac:
        uVar13 = extraout_x10_02 & 0xffffffff;
        uVar10 = extraout_x10_02;
        lVar5 = extraout_x11_01;
        uVar6 = extraout_x12_02;
        uVar12 = extraout_x13_02;
        lVar11 = extraout_x14_00;
      }
      else {
        iVar4 = iVar4 + -1;
        uVar7 = *(uint *)(extraout_x14_00 + (long)iVar4 * 0xc + 0x14);
        lVar5 = extraout_x11_01;
        if (extraout_w15 <= uVar7) goto LAB_004996ac;
        while( true ) {
          iVar2 = FUN_00499060(iVar4 + 1,param_1,lVar5 + (ulong)uVar7);
          iVar4 = (int)extraout_x9_02 + -1;
          uVar10 = extraout_x10_03;
          lVar5 = extraout_x11_02;
          uVar6 = extraout_x12_03;
          uVar12 = extraout_x13_03;
          lVar11 = extraout_x14_01;
          if (iVar2 != 0) break;
          uVar13 = extraout_x9_02;
          if (((int)extraout_x9_02 == 0) ||
             (uVar7 = *(uint *)(extraout_x14_01 + (long)iVar4 * 0xc + 0x14),
             (uint)extraout_x13_03 <= uVar7)) goto LAB_0049951c;
        }
        uVar13 = extraout_x8_00 & 0xffffffff;
      }
LAB_0049951c:
      lVar16 = 0;
      uVar14 = (ulong)DAT_005267a0;
      do {
        iVar4 = (int)uVar13;
        lVar8 = (long)iVar4;
        if ((int)uVar10 < iVar4) {
          uVar7 = *(uint *)(lVar11 + lVar8 * 0xc + 0x14);
          if ((uint)uVar12 <= uVar7) break;
          iVar2 = FUN_00499060(param_1,lVar5 + (ulong)uVar7);
          lVar8 = extraout_x8_01;
          uVar10 = extraout_x10_04;
          lVar5 = extraout_x11_03;
          uVar6 = extraout_x12_04;
          uVar12 = extraout_x13_04;
          lVar11 = extraout_x14_02;
          uVar14 = extraout_x15_01;
          iVar4 = extraout_w9;
          if (iVar2 != 0) break;
        }
        uVar13 = (ulong)(iVar4 + 1U);
        lVar8 = lVar11 + lVar8 * 0xc;
        if ((*(int *)(lVar8 + 0x10) == 0xa03) &&
           (uVar7 = *(uint *)(lVar8 + 0x18), uVar7 < (uint)uVar12)) {
          bVar1 = (int)uVar14 == 0xa03;
          if (lVar16 == 0) {
            lVar16 = lVar5 + (ulong)uVar7;
            if (bVar1) break;
          }
          else if (bVar1) {
            lVar16 = lVar5 + (ulong)uVar7;
            break;
          }
        }
      } while ((int)(iVar4 + 1U) <= (int)uVar6);
LAB_004993a0:
      if ((DAT_00529e38 & 1) == 0) {
        if (lVar16 != 0) goto LAB_004993ac;
      }
      else if (lVar16 != 0) {
        FUN_00495cd0("  trying file=%s\n",lVar16);
LAB_004993ac:
        lVar5 = FUN_00401240(lVar16);
        FUN_00401d00(auStack_c0 + (0x80 - (lVar5 + 0x1fU & 0xfffffffffffffff0)),lVar16,lVar5 + 1);
        uVar6 = FUN_00439e78();
        return uVar6;
      }
      return 0;
    }
  }
  iVar4 = *(int *)(DAT_00528f90 + 0x14) + -1;
  if (iVar4 < 0) {
    return 0;
  }
  uVar7 = *(uint *)(DAT_00528f90 + (long)(iVar4 >> 1) * 0x18 + 0x34);
  lVar16 = DAT_00528f90;
  if ((uint)(((int)lVar5 + (int)DAT_00528f88) - (int)DAT_00528f90) <= uVar7) {
    return 0;
  }
  while( true ) {
    iVar2 = FUN_00499060(param_1,lVar16 + (ulong)uVar7);
    iVar4 = (int)extraout_x9;
    if (iVar2 == 0) break;
    if (iVar2 < 0) {
      iVar2 = (int)extraout_x12 + iVar4 + 1;
      iVar2 = iVar2 - (iVar2 >> 0x1f);
      if ((int)extraout_x12 < iVar4 + 1) {
        return 0;
      }
    }
    else {
      iVar2 = iVar4 + -1 + extraout_w8;
      iVar2 = iVar2 - (iVar2 >> 0x1f);
      if (iVar4 + -1 < extraout_w8) {
        return 0;
      }
    }
    uVar7 = *(uint *)(extraout_x10 + (long)(iVar2 >> 1) * 0x18 + 0x34);
    lVar16 = extraout_x10;
    if ((uint)extraout_x13 <= uVar7) {
      return 0;
    }
  }
  if (0 < iVar4) {
    iVar4 = iVar4 + -1;
    uVar7 = *(uint *)(extraout_x10 + (long)iVar4 * 0x18 + 0x34);
    lVar5 = extraout_x10;
    if (uVar7 < extraout_w14) {
      do {
        iVar2 = FUN_00499060(iVar4,param_1,lVar5 + (ulong)uVar7);
        iVar4 = (int)extraout_x8 + -1;
        uVar10 = extraout_x9_00;
        lVar5 = extraout_x10_00;
        uVar6 = extraout_x12_00;
        uVar12 = extraout_x13_00;
        uVar13 = extraout_x15;
        uVar14 = extraout_x18;
        if (iVar2 != 0) {
          uVar9 = extraout_x11 & 0xffffffff;
          break;
        }
        uVar9 = extraout_x8;
        if ((int)extraout_x8 == 0) break;
        uVar7 = *(uint *)(extraout_x10_00 + (long)iVar4 * 0x18 + 0x34);
      } while (uVar7 < (uint)extraout_x13_00);
      goto LAB_004992e4;
    }
  }
  uVar9 = extraout_x9 & 0xffffffff;
  uVar10 = extraout_x9;
  lVar5 = extraout_x10;
  uVar6 = extraout_x12;
  uVar12 = extraout_x13;
  uVar13 = DAT_00528d60;
  uVar14 = DAT_00528d48;
LAB_004992e4:
  lVar16 = 0;
  uVar13 = ~(uVar14 & uVar13 | 0x8000000000000000);
  uVar14 = (ulong)DAT_005267a0;
  uVar15 = (ulong)DAT_00529e54;
  do {
    iVar4 = (int)uVar9;
    lVar11 = (long)iVar4;
    if ((int)uVar10 < iVar4) {
      uVar7 = *(uint *)(lVar5 + lVar11 * 0x18 + 0x34);
      if ((uint)uVar12 <= uVar7) goto LAB_004993a0;
      iVar2 = FUN_00499060(param_1,lVar5 + (ulong)uVar7);
      uVar10 = extraout_x9_01;
      lVar5 = extraout_x10_01;
      lVar11 = extraout_x11_00;
      uVar6 = extraout_x12_01;
      uVar12 = extraout_x13_01;
      uVar13 = extraout_x14;
      uVar14 = extraout_x15_00;
      uVar15 = extraout_x18_00;
      iVar4 = extraout_w8_00;
      if (iVar2 != 0) goto LAB_004993a0;
    }
    lVar8 = lVar5 + lVar11 * 0x18;
    if ((((((*(int *)(lVar8 + 0x30) == 0xa03) &&
           (uVar7 = *(uint *)(lVar8 + 0x38), uVar7 < (uint)uVar12)) &&
          ((lVar16 == 0 || ((int)uVar14 == 0xa03)))) &&
         (lVar11 = lVar5 + lVar11 * 0x18, (uVar13 & *(ulong *)(lVar11 + 0x40)) == 0)) &&
        ((((uint)uVar15 == 0 || (*(uint *)(lVar11 + 0x3c) <= (uint)uVar15)) &&
         (lVar16 = lVar5 + (ulong)uVar7, (int)uVar14 == 0xa03)))) ||
       (uVar9 = (ulong)(iVar4 + 1U), (int)uVar6 < (int)(iVar4 + 1U))) goto LAB_004993a0;
  } while( true );
}

