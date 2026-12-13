// 功能：功能未能确认；可见对 memcpy、rtnl_pktloc_alloc 的调用。
// rea decompile_all
// name: FUN_00149770
// address: 0x149770
// body: available
// range: 0x149770-0x149edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00149770(undefined8 param_1)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  short *__dest;
  undefined8 *puVar12;
  int *piVar13;
  char *pcVar14;
  uint uVar15;
  undefined4 uVar16;
  uint *puVar17;
  undefined4 uVar18;
  long lVar19;
  undefined8 uVar20;
  short *psVar21;
  long lVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined4 uVar25;
  uint *puVar26;
  undefined8 *local_1540;
  uint *local_1538;
  ulong local_1518;
  short *local_1508;
  undefined8 local_14f8;
  char *local_14f0;
  size_t local_14e8;
  undefined8 local_14e0;
  undefined8 local_14d8;
  char acStack_14d0 [128];
  short local_1450 [200];
  uint auStack_12c0 [400];
  undefined8 local_c80;
  undefined8 uStack_c78;
  
  uVar9 = 0xfffffffe;
  local_14f0 = acStack_14d0;
  local_14e8 = 0x80;
  lVar22 = 0;
  local_1540 = &local_c80;
  local_14e0 = 0x100000001;
  local_14d8 = 0x100000001;
  local_1538 = auStack_12c0;
  local_c80 = 0x100000001;
  uStack_c78 = 0x100000001;
  local_1518 = 200;
  iVar6 = 0;
  psVar21 = local_1450;
  puVar24 = local_1540;
  puVar17 = local_1538;
  local_1508 = local_1450;
  do {
    iVar10 = (int)lVar22;
    *psVar21 = (short)lVar22;
    uVar11 = local_1518 * 2;
    if (local_1508 + (local_1518 - 1) <= psVar21) {
      lVar19 = (long)psVar21 - (long)local_1508 >> 1;
      lVar1 = lVar19 + 1;
      if (local_1518 < 10000) {
        if (10000 < uVar11) {
          uVar11 = 10000;
        }
        __dest = malloc(uVar11 * 0x1a + 0x1e);
        if (__dest != (short *)0x0) {
          memcpy(__dest,local_1508,lVar1 * 2);
          puVar26 = (uint *)(__dest + uVar11);
          memcpy(puVar26,local_1538,lVar1 * 8);
          local_1540 = memcpy(puVar26 + uVar11 * 2,local_1540,lVar1 * 0x10);
          if (local_1508 != local_1450) {
            free(local_1508);
          }
          psVar21 = __dest + lVar19;
          puVar17 = puVar26 + lVar1 * 2 + -2;
          puVar24 = local_1540 + lVar1 * 2 + -2;
          local_1508 = __dest;
          if (psVar21 < __dest + (uVar11 - 1)) {
            local_1538 = puVar26;
            local_1518 = uVar11;
            goto LAB_00149910;
          }
          uVar11 = 0;
          goto LAB_00149ae4;
        }
      }
LAB_00149d38:
      uVar11 = 0;
      uVar20 = 2;
      FUN_001493f4("memory exhausted");
      goto LAB_00149d4c;
    }
LAB_00149910:
    if (iVar10 == 7) {
      uVar11 = 0;
      uVar20 = 0;
      goto LAB_00149d4c;
    }
    cVar4 = (&DAT_00153242)[iVar10];
    if (cVar4 != -7) {
      if (uVar9 == 0xfffffffe) {
        uVar9 = FUN_00148b48(&local_14f8,&local_14e0,param_1);
      }
      if ((int)uVar9 < 1) {
        uVar15 = 0;
        uVar9 = 0;
      }
      else if ((int)uVar9 < 0x107) {
        uVar15 = (uint)(byte)(&DAT_00153270)[(int)uVar9];
      }
      else {
        uVar15 = 2;
      }
      uVar2 = uVar15 + (int)cVar4;
      if ((10 < uVar2) || ((int)(char)(&DAT_00153253)[(int)uVar2] != uVar15)) goto LAB_001499f0;
      uVar15 = (uint)(byte)(&DAT_00153377)[(int)uVar2];
      if ((&DAT_00153377)[(int)uVar2] == 0) goto LAB_00149a04;
      puVar23 = puVar24 + 2;
      puVar26 = puVar17 + 2;
      uVar9 = 0xfffffffe;
      iVar6 = iVar6 - (uint)(iVar6 != 0);
      *(undefined8 *)puVar26 = local_14f8;
      *puVar23 = local_14e0;
      puVar24[3] = local_14d8;
      goto LAB_001499d0;
    }
LAB_001499f0:
    uVar11 = (ulong)(byte)(&DAT_00153382)[iVar10];
    uVar15 = (uint)(byte)(&DAT_00153382)[iVar10];
    if (uVar15 == 0) {
      if (uVar9 == 0xfffffffe) {
        uVar15 = 0xfffffffe;
      }
      else if (uVar9 < 0x107) {
        uVar15 = (uint)(byte)(&DAT_00153270)[(int)uVar9];
      }
      else {
        uVar15 = 2;
      }
      if (iVar6 == 0) {
        iVar10 = FUN_00149520(&local_14e8,&local_14f0,psVar21,uVar15);
        if (iVar10 == 0) {
LAB_00149d20:
          pcVar14 = local_14f0;
        }
        else {
          if (iVar10 == 1) {
            if (local_14f0 != acStack_14d0) {
              free(local_14f0);
            }
            local_14f0 = malloc(local_14e8);
            if (local_14f0 != (char *)0x0) {
              iVar10 = FUN_00149520(&local_14e8,&local_14f0,psVar21,uVar15);
              goto LAB_00149d20;
            }
            iVar10 = 2;
            local_14e8 = 0x80;
            local_14f0 = acStack_14d0;
          }
          pcVar14 = "syntax error";
        }
        FUN_001493f4(pcVar14);
        if (iVar10 == 2) goto LAB_00149d38;
      }
      uVar18 = (undefined4)local_14e0;
      uVar16 = local_14e0._4_4_;
      if (iVar6 == 3) {
        if ((int)uVar9 < 1) {
          if (uVar9 == 0) {
            uVar11 = 0;
            uVar20 = 1;
            goto LAB_00149e3c;
          }
        }
        else {
          uVar9 = 0xfffffffe;
          FUN_001493e0(uVar15,&local_14f8);
        }
      }
      while (((((char)(&DAT_00153242)[lVar22] == -7 ||
               (uVar15 = (int)(char)(&DAT_00153242)[lVar22] + 1, 10 < uVar15)) ||
              ((&DAT_00153253)[(int)uVar15] != '\x01')) ||
             (uVar15 = (uint)(byte)(&DAT_00153377)[(int)uVar15], uVar15 == 0))) {
        if (local_1508 == psVar21) {
          psVar21 = local_1508;
          goto LAB_00149ae4;
        }
        uVar18 = *(undefined4 *)puVar24;
        uVar16 = *(undefined4 *)((long)puVar24 + 4);
        puVar24 = puVar24 + -2;
        FUN_001493e0((&DAT_001533c8)[lVar22],puVar17);
        psVar21 = psVar21 + -1;
        lVar22 = (long)*psVar21;
        puVar17 = puVar17 + -2;
      }
      puVar26 = puVar17 + 2;
      *(undefined8 *)puVar26 = local_14f8;
      *(undefined4 *)(puVar24 + 3) = (undefined4)local_14d8;
      *(undefined4 *)(puVar24 + 2) = uVar18;
      *(undefined4 *)((long)puVar24 + 0x14) = uVar16;
      puVar23 = puVar24 + 2;
      *(undefined4 *)((long)puVar24 + 0x1c) = local_14d8._4_4_;
      iVar6 = 3;
      goto LAB_001499d0;
    }
LAB_00149a04:
    uVar18 = *(undefined4 *)((long)puVar24 + 0xc);
    bVar3 = (&DAT_00153393)[(int)uVar15];
    uVar16 = *(undefined4 *)(puVar24 + 1);
    uVar11 = (ulong)(int)(uint)bVar3;
    puVar12 = *(undefined8 **)(puVar17 + (long)(int)(1 - (uint)bVar3) * 2);
    if (bVar3 == 0) {
      uVar25 = uVar16;
      uVar7 = uVar18;
    }
    else {
      uVar25 = *(undefined4 *)(puVar24 + (ulong)bVar3 * -2 + 2);
      uVar7 = *(undefined4 *)((long)puVar24 + (ulong)bVar3 * -0x10 + 0x14);
    }
    switch(uVar15) {
    case 4:
      puVar12 = (undefined8 *)rtnl_pktloc_alloc();
      if (puVar12 == (undefined8 *)0x0) {
        if (0 < _nl_debug) {
          piVar13 = __errno_location();
          iVar6 = *piVar13;
          fprintf(_stderr,"DBG<1>%20s:%-4u %s: Allocating a packet location object failed.\n",
                  "lib/route/pktloc_syntax.y",0x39,"pktloc_parse");
          *piVar13 = iVar6;
        }
LAB_00149ae4:
        uVar20 = 1;
LAB_00149d4c:
        if (uVar9 != 0xfffffffe) {
          if (uVar9 < 0x107) {
LAB_00149e3c:
            uVar8 = (&DAT_00153270)[(int)uVar9];
          }
          else {
            uVar8 = 2;
          }
          FUN_001493e0(uVar8,&local_14f8);
        }
        puVar17 = puVar17 + uVar11 * -2;
        for (psVar21 = psVar21 + -uVar11; psVar21 != local_1508; psVar21 = psVar21 + -1) {
          FUN_001493e0((&DAT_001533c8)[*psVar21],puVar17);
          puVar17 = puVar17 + -2;
        }
        if (psVar21 != local_1450) {
          free(psVar21);
        }
        if (local_14f0 != acStack_14d0) {
          free(local_14f0);
        }
        return uVar20;
      }
      *puVar12 = *(undefined8 *)(puVar17 + -10);
      *(short *)((long)puVar12 + 0xc) = (short)puVar17[-8];
      *(char *)(puVar12 + 1) = (char)puVar17[-6];
      *(short *)((long)puVar12 + 10) = (short)puVar17[-4];
      *(uint *)(puVar12 + 2) = puVar17[-2];
      *(char *)((long)puVar12 + 9) = (char)*puVar17;
      iVar10 = rtnl_pktloc_add();
      if ((iVar10 < 0) && (0 < _nl_debug)) {
        piVar13 = __errno_location();
        iVar10 = *piVar13;
        fprintf(_stderr,"DBG<1>%20s:%-4u %s: Duplicate packet location entry \"%s\"\n",
                "lib/route/pktloc_syntax.y",0x46,"pktloc_parse",*(char **)(puVar17 + -10));
        *piVar13 = iVar10;
      }
      break;
    case 5:
    case 6:
    case 10:
    case 0xc:
      uVar11 = (ulong)*puVar17;
      goto LAB_00149c08;
    case 7:
      uVar11 = 1;
      goto LAB_00149c08;
    case 8:
      uVar11 = (ulong)puVar17[-2];
LAB_00149c08:
      puVar12 = (undefined8 *)((ulong)puVar12 & 0xffffffff00000000 | uVar11);
      break;
    case 9:
    case 0xb:
      puVar12 = (undefined8 *)((ulong)puVar12 & 0xffffffff00000000);
    }
    uVar11 = (ulong)(uint)bVar3;
    psVar21 = psVar21 + -uVar11;
    puVar26 = puVar17 + uVar11 * -2 + 2;
    puVar23 = puVar24 + uVar11 * -2 + 2;
    sVar5 = *psVar21;
    *(undefined8 **)(puVar17 + uVar11 * -2 + 2) = puVar12;
    *(undefined4 *)(puVar24 + uVar11 * -2 + 2) = uVar25;
    *(undefined4 *)((long)puVar24 + uVar11 * -0x10 + 0x14) = uVar7;
    *(undefined4 *)(puVar24 + uVar11 * -2 + 3) = uVar16;
    *(undefined4 *)((long)puVar24 + uVar11 * -0x10 + 0x1c) = uVar18;
    uVar2 = (int)(char)(&DAT_001533ba)[(int)((byte)(&DAT_001533ad)[(int)uVar15] - 9)] + (int)sVar5;
    if ((uVar2 < 0xb) && ((int)(char)(&DAT_00153253)[(int)uVar2] == (int)sVar5)) {
      uVar15 = (uint)(byte)(&DAT_00153377)[(int)uVar2];
    }
    else {
      uVar15 = (uint)(char)(&DAT_001533c1)[(int)((byte)(&DAT_001533ad)[(int)uVar15] - 9)];
    }
LAB_001499d0:
    psVar21 = psVar21 + 1;
    lVar22 = (long)(int)uVar15;
    puVar24 = puVar23;
    puVar17 = puVar26;
  } while( true );
}

