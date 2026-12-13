// 功能：功能未能确认；根据 CONCAT11(bVar6,bVar5) 分派处理分支。
// rea decompile_all
// name: FUN_00425dc8
// address: 0x425dc8
// body: available
// range: 0x425dc8-0x426a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00425dc8(long param_1,byte *param_2,byte *param_3)

{
  long lVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  undefined8 uVar10;
  byte *pbVar11;
  long lVar12;
  char *pcVar13;
  uint uVar14;
  code *pcVar15;
  ulong uVar16;
  uint *puVar17;
  int iVar18;
  ulong uVar19;
  uint *puVar20;
  
  if (param_2 == param_3) {
    return;
  }
  do {
    if (param_3 <= param_2) {
      return;
    }
    pcVar15 = *(code **)(param_1 + 0x98);
    pbVar11 = param_2 + 4;
    if (((param_3 < pbVar11) || (*(ulong *)(param_1 + 0x80) < 4)) ||
       ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)) {
LAB_004265a8:
                    /* WARNING: Could not recover jumptable at 0x004265d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x98))(param_1,&UNK_0047d706);
      return;
    }
    bVar4 = param_2[3];
    uVar14 = (uint)CONCAT11(param_2[2],bVar4);
    uVar19 = (ulong)uVar14;
    pbVar3 = param_2 + uVar19 + 4;
    if (param_3 < pbVar3) goto LAB_004265a8;
    bVar5 = param_2[1];
    bVar6 = *param_2;
    uVar10 = FUN_0046c6ac(&DAT_0047d130,"opt_%u",CONCAT11(bVar6,bVar5));
    (*pcVar15)(param_1,&DAT_0047d564,uVar10);
    if ((*(ulong *)(param_1 + 0x80) < uVar19) ||
       ((byte *)(*(ulong *)(param_1 + 0x80) - uVar19) < pbVar11)) goto LAB_004265a8;
    switch(CONCAT11(bVar6,bVar5)) {
    case 1:
    case 2:
      pcVar15 = *(code **)(param_1 + 0x98);
      if (1 < uVar19) {
        sVar9 = CONCAT11(param_2[4],param_2[5]);
        if (sVar9 == 2) {
          if (9 < uVar19) {
            (*pcVar15)(param_1," vid ");
            lVar12 = 2;
            do {
              lVar1 = lVar12 + 1;
              (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d033,param_2[lVar12 + 4]);
              lVar12 = lVar1;
            } while (lVar1 != 10);
            break;
          }
        }
        else if (sVar9 == 3) {
          if (3 < uVar19) {
            (*pcVar15)(param_1," hwaddr type %u ",CONCAT11(param_2[6],param_2[7]));
            for (uVar16 = 4; pcVar15 = *(code **)(param_1 + 0x98), uVar16 < uVar19;
                uVar16 = uVar16 + 1) {
              (*pcVar15)(param_1,&DAT_0048d033,param_2[uVar16 + 4]);
            }
LAB_00425fa4:
            pcVar13 = ")";
            goto LAB_00425fac;
          }
        }
        else {
          if (sVar9 != 1) {
            (*pcVar15)(param_1," type %d)",sVar9);
            goto LAB_00426090;
          }
          if (7 < uVar19) {
            uVar14 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
            (*pcVar15)(param_1," hwaddr/time type %u time %u ",CONCAT11(param_2[6],param_2[7]),
                       uVar14 >> 0x10 | uVar14 << 0x10);
            for (uVar16 = 8; pcVar15 = *(code **)(param_1 + 0x98), uVar16 < uVar19;
                uVar16 = uVar16 + 1) {
              (*pcVar15)(param_1,&DAT_0048d033,param_2[uVar16 + 4]);
            }
            goto LAB_00425fa4;
          }
        }
      }
      pcVar13 = " ?)";
      goto LAB_00425f2c;
    case 3:
    case 0x19:
      if (0xb < uVar19) {
        uVar14 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
        uVar8 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
        uVar7 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1," IAID:%u T1:%u T2:%u",uVar8 >> 0x10 | uVar8 << 0x10,
                   uVar14 >> 0x10 | uVar14 << 0x10,uVar7 >> 0x10 | uVar7 << 0x10);
        if (uVar19 != 0xc) {
          pbVar11 = param_2 + 0x10;
          goto LAB_00426108;
        }
        break;
      }
      (**(code **)(param_1 + 0x98))(param_1,&DAT_0047d569);
      goto LAB_00426090;
    case 4:
      pcVar15 = *(code **)(param_1 + 0x98);
      if (uVar19 < 4) goto LAB_004261a8;
      uVar14 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8
      ;
      (*pcVar15)(param_1," IAID:%u",uVar14 >> 0x10 | uVar14 << 0x10);
      if (uVar19 != 4) {
        pbVar11 = param_2 + 8;
        goto LAB_00426108;
      }
      break;
    case 5:
      pcVar15 = *(code **)(param_1 + 0x98);
      if (0x17 < uVar19) {
        uVar10 = FUN_00411038(param_1,pbVar11);
        (*pcVar15)(param_1,&DAT_00475c00,uVar10);
        uVar14 = (*(uint *)(param_2 + 0x18) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 0x18) & 0xff00ff) << 8;
        uVar8 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1," pltime:%u vltime:%u",uVar8 >> 0x10 | uVar8 << 0x10,
                   uVar14 >> 0x10 | uVar14 << 0x10);
        if (uVar19 != 0x18) {
          pbVar11 = param_2 + 0x1c;
          goto LAB_00426108;
        }
        break;
      }
LAB_004260a4:
      (*pcVar15)(param_1,&DAT_0047d569);
      goto LAB_00426090;
    case 6:
    case 0x2b:
      pcVar15 = *(code **)(param_1 + 0x98);
      if ((bVar4 & 1) == 0) {
        for (pbVar11 = param_2; pcVar15 = *(code **)(param_1 + 0x98),
            (ulong)((long)pbVar11 - (long)param_2) < uVar19; pbVar11 = pbVar11 + 2) {
          uVar10 = FUN_0046c6ac(&DAT_0047d130,"opt_%u",CONCAT11(pbVar11[4],pbVar11[5]));
          (*pcVar15)(param_1,&DAT_00475c00,uVar10);
        }
        goto LAB_00426174;
      }
LAB_0042611c:
      pcVar13 = " ?)";
      goto LAB_00426124;
    case 7:
      pcVar15 = *(code **)(param_1 + 0x98);
      if (uVar19 != 1) goto LAB_004261a8;
      uVar14 = (uint)param_2[4];
LAB_004261b8:
      pcVar13 = " %d)";
LAB_00426514:
      (*pcVar15)(param_1,pcVar13,uVar14);
      goto LAB_00426090;
    case 8:
      pcVar15 = *(code **)(param_1 + 0x98);
      if (uVar19 == 2) {
        uVar14 = (uint)CONCAT11(param_2[4],param_2[5]);
        goto LAB_004261b8;
      }
      goto LAB_004261a8;
    case 9:
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004a3e89);
      FUN_00425c28(param_1,pbVar11,uVar19);
      break;
    case 0xb:
      pcVar15 = *(code **)(param_1 + 0x98);
      if (uVar19 < 0xb) goto LAB_004261a8;
      bVar4 = param_2[4];
      if (bVar4 == 2) {
        pcVar13 = " proto: delayed";
LAB_00426248:
        (*pcVar15)(param_1,pcVar13);
      }
      else {
        if (bVar4 == 3) {
          pcVar13 = " proto: reconfigure";
          goto LAB_00426248;
        }
        (*pcVar15)(param_1," proto: %d",bVar4);
      }
      if (param_2[5] == 1) {
        (**(code **)(param_1 + 0x98))(param_1,", alg: HMAC-MD5");
      }
      else {
        (**(code **)(param_1 + 0x98))(param_1,", alg: %d");
      }
      if (param_2[6] == 0) {
        (**(code **)(param_1 + 0x98))(param_1,", RDM: mono");
      }
      else {
        (**(code **)(param_1 + 0x98))(param_1,", RDM: %d");
      }
      (**(code **)(param_1 + 0x98))(param_1,", RD:");
      puVar17 = (uint *)(param_2 + 7);
      do {
        puVar20 = (uint *)((long)puVar17 + 2);
        (**(code **)(param_1 + 0x98))
                  (param_1,&DAT_004957ac,CONCAT11((char)*puVar17,*(undefined1 *)((long)puVar17 + 1))
                  );
        puVar17 = puVar20;
      } while (puVar20 != (uint *)(param_2 + 0xf));
      pcVar15 = *(code **)(param_1 + 0x98);
      if (bVar4 == 2) {
        if (uVar14 != 0xb) {
          if (uVar14 - 0xb < 0x14) goto LAB_004262fc;
          uVar14 = uVar14 - 0x1f;
          if (uVar14 != 0) {
            uVar19 = 0;
            (*pcVar15)(param_1,", realm: ");
            while( true ) {
              lVar12 = uVar19 + 8;
              if (uVar14 <= uVar19) break;
              uVar19 = uVar19 + 1;
              (**(code **)(param_1 + 0x98))
                        (param_1,&DAT_0048d033,*(undefined1 *)((long)(param_2 + 7) + lVar12));
            }
            puVar20 = (uint *)((long)puVar20 + (ulong)uVar14);
          }
          uVar14 = (*puVar20 & 0xff00ff00) >> 8 | (*puVar20 & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1,", key ID: %08x",uVar14 >> 0x10 | uVar14 << 0x10);
          lVar12 = 1;
          (**(code **)(param_1 + 0x98))(param_1,", HMAC-MD5:");
          do {
            puVar17 = puVar20 + lVar12;
            lVar12 = lVar12 + 1;
            uVar14 = (*puVar17 & 0xff00ff00) >> 8 | (*puVar17 & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))(param_1," %08x",uVar14 >> 0x10 | uVar14 << 0x10);
          } while (lVar12 != 5);
        }
      }
      else if ((bVar4 == 3) && (uVar14 - 0xb == 0x11)) {
        if (*(char *)puVar20 == '\x01') {
          pcVar13 = " reconfig-key";
        }
        else if (*(char *)puVar20 == '\x02') {
          pcVar13 = " type: HMAC-MD5";
        }
        else {
          pcVar13 = " type: ??";
        }
        (*pcVar15)(param_1,pcVar13);
        (**(code **)(param_1 + 0x98))(param_1," value:");
        puVar17 = (uint *)(param_2 + 0x10);
        do {
          puVar20 = puVar17 + 1;
          uVar14 = (*puVar17 & 0xff00ff00) >> 8 | (*puVar17 & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1," %08x",uVar14 >> 0x10 | uVar14 << 0x10);
          puVar17 = puVar20;
        } while (puVar20 != (uint *)(param_2 + 0x20));
      }
      else {
LAB_004262fc:
        pcVar13 = " ??";
LAB_00426304:
        (*pcVar15)(param_1,pcVar13);
      }
      break;
    case 0xd:
      pcVar15 = *(code **)(param_1 + 0x98);
      if (uVar19 < 2) {
LAB_004265e0:
        (*pcVar15)(param_1,&DAT_0047d569);
      }
      else {
        if (CONCAT11(param_2[4],param_2[5]) < 0x100) {
          pcVar13 = (char *)FUN_0046c6ac(&DAT_0047d450,"code%u");
        }
        else {
          pcVar13 = "INVALID code";
        }
        (*pcVar15)(param_1," %s)",pcVar13);
      }
      goto LAB_00426090;
    case 0x12:
    case 0x26:
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
      for (uVar16 = 0; pcVar15 = *(code **)(param_1 + 0x98), uVar16 < uVar19 && uVar16 < 10;
          uVar16 = uVar16 + 1) {
        (*pcVar15)(param_1,&DAT_0048d033,param_2[uVar16 + 4]);
      }
      goto LAB_004264c4;
    case 0x13:
      pcVar15 = *(code **)(param_1 + 0x98);
      if (uVar19 != 1) goto LAB_004261a8;
      bVar4 = param_2[4];
      uVar14 = (uint)bVar4;
      if (bVar4 == 5) {
        pcVar13 = " for renew)";
      }
      else {
        if (bVar4 != 0xb) {
          pcVar13 = " for ???(%02x))";
          goto LAB_00426514;
        }
        pcVar13 = " for inf-req)";
      }
      goto LAB_00425fac;
    case 0x15:
    case 0x18:
      while (pcVar15 = *(code **)(param_1 + 0x98), pbVar11 < pbVar3) {
        (*pcVar15)(param_1,&DAT_004809a6);
        pbVar11 = (byte *)FUN_00426b9c(param_1,pbVar11,pbVar3);
        if (pbVar11 == (byte *)0x0) goto LAB_004265a8;
      }
      goto LAB_00425f0c;
    case 0x16:
    case 0x17:
    case 0x1b:
    case 0x1c:
    case 0x1f:
    case 0x22:
    case 0x28:
    case 0x30:
      pcVar15 = *(code **)(param_1 + 0x98);
      if ((bVar4 & 0xf) != 0) goto LAB_0042611c;
      for (uVar16 = 0; pcVar15 = *(code **)(param_1 + 0x98), uVar16 < uVar19; uVar16 = uVar16 + 0x10
          ) {
        uVar10 = FUN_00411038(param_1,pbVar11 + uVar16);
        (*pcVar15)(param_1,&DAT_00475c00,uVar10);
      }
LAB_00426174:
      (*pcVar15)(param_1,")");
      goto LAB_00426090;
    case 0x1a:
      pcVar15 = *(code **)(param_1 + 0x98);
      if (uVar19 < 0x19) goto LAB_004265e0;
      uVar10 = FUN_00411038(param_1,param_2 + 0xd);
      (*pcVar15)(param_1," %s/%d",uVar10,param_2[0xc]);
      uVar14 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8
      ;
      uVar8 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                (param_1," pltime:%u vltime:%u",uVar8 >> 0x10 | uVar8 << 0x10,
                 uVar14 >> 0x10 | uVar14 << 0x10);
      if (uVar19 != 0x19) {
        pbVar11 = param_2 + 0x1d;
        goto LAB_00426108;
      }
      break;
    case 0x20:
    case 0x2e:
      pcVar15 = *(code **)(param_1 + 0x98);
      if (uVar19 == 4) {
        uVar14 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
        uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
        goto LAB_004261b8;
      }
      goto LAB_004261a8;
    case 0x25:
      pcVar15 = *(code **)(param_1 + 0x98);
      if (3 < uVar19) {
        uVar14 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
        (*pcVar15)(param_1," %d ",uVar14 >> 0x10 | uVar14 << 0x10);
        for (uVar16 = 4; pcVar15 = *(code **)(param_1 + 0x98), uVar16 < uVar19 && uVar16 < 0xe;
            uVar16 = uVar16 + 1) {
          (*pcVar15)(param_1,&DAT_0048d033,param_2[uVar16 + 4]);
        }
        goto LAB_004264c4;
      }
LAB_004261a8:
      pcVar13 = " ?)";
LAB_00425fac:
      (*pcVar15)(param_1,pcVar13);
      goto LAB_00426090;
    case 0x29:
    case 0x2a:
    case 0x70:
      pcVar15 = *(code **)(param_1 + 0x98);
      if (uVar19 < 5) goto LAB_0042611c;
      (*pcVar15)(param_1,&DAT_004a5db6);
      FUN_0046c14c(param_1,pbVar11,uVar19,0);
      break;
    case 0x2c:
      pcVar15 = *(code **)(param_1 + 0x98);
      if (uVar19 < 0x11) goto LAB_004261a8;
      if (param_2[4] == 1) {
        pcVar13 = " by-address";
LAB_004267e0:
        (*pcVar15)(param_1,pcVar13);
      }
      else {
        if (param_2[4] == 2) {
          pcVar13 = " by-clientID";
          goto LAB_004267e0;
        }
        (*pcVar15)(param_1," type_%d");
      }
      pcVar15 = *(code **)(param_1 + 0x98);
      uVar10 = FUN_00411038(param_1,param_2 + 5);
      (*pcVar15)(param_1,&DAT_00475c00,uVar10);
      if (uVar19 != 0x11) {
        pbVar11 = param_2 + 0x15;
        goto LAB_00426108;
      }
      break;
    case 0x2d:
      if (uVar19 != 0) {
LAB_00426108:
        FUN_00425dc8(param_1,pbVar11,pbVar3);
      }
      break;
    case 0x2f:
      pcVar15 = *(code **)(param_1 + 0x98);
      if (uVar19 < 0x10) goto LAB_004260a4;
      uVar10 = FUN_00411038(param_1,pbVar11);
      (*pcVar15)(param_1,&DAT_00490478,uVar10);
      for (uVar16 = 0x10; pcVar15 = *(code **)(param_1 + 0x98), uVar16 < uVar19 && uVar16 < 0x1a;
          uVar16 = uVar16 + 1) {
        (*pcVar15)(param_1,&DAT_0048d033,param_2[uVar16 + 4]);
      }
LAB_004264c4:
      pcVar13 = "...)";
      goto LAB_00425fac;
    case 0x38:
      pcVar15 = *(code **)(param_1 + 0x98);
      if (uVar19 < 4) goto LAB_0042611c;
      while (pcVar15 = *(code **)(param_1 + 0x98), pbVar11 < param_2 + uVar19) {
        pbVar2 = pbVar11 + 4;
        bVar4 = pbVar11[2];
        sVar9 = CONCAT11(*pbVar11,pbVar11[1]);
        bVar5 = pbVar11[3];
        pbVar11 = pbVar2 + CONCAT11(bVar4,bVar5);
        if (pbVar3 < pbVar11) goto LAB_004265a8;
        (*pcVar15)(param_1," subopt:%d",sVar9);
        pcVar15 = *(code **)(param_1 + 0x98);
        if (sVar9 < 1) {
LAB_00426940:
          (*pcVar15)(param_1,&DAT_0047d703);
        }
        else if (sVar9 < 3) {
          if (CONCAT11(bVar4,bVar5) != 0x10) goto LAB_00426940;
          uVar10 = FUN_00411038(param_1,pbVar2);
          (*pcVar15)(param_1,&DAT_00475c00,uVar10);
        }
        else {
          if (sVar9 != 3) goto LAB_00426940;
          (*pcVar15)(param_1,&DAT_004809a6);
          lVar12 = FUN_00426b9c(param_1,pbVar2,pbVar11);
          if (lVar12 == 0) goto LAB_004265a8;
        }
      }
      pcVar13 = ")";
LAB_00425f2c:
      (*pcVar15)(param_1,pcVar13);
      goto LAB_00426090;
    case 0x40:
      pcVar15 = *(code **)(param_1 + 0x98);
      if (uVar19 < 3) goto LAB_0042611c;
      (*pcVar15)(param_1,&DAT_004809a6);
      while (iVar18 = (int)uVar19, iVar18 != 0) {
        bVar4 = *pbVar11;
        if (bVar4 == 0) break;
        pbVar2 = pbVar11 + 1;
        if (iVar18 + -1 <= (int)(uint)bVar4) {
          pcVar13 = " ?";
          pcVar15 = *(code **)(param_1 + 0x98);
          goto LAB_00426304;
        }
        FUN_0046c14c(param_1,pbVar2,(uint)bVar4,0);
        pbVar11 = pbVar2 + bVar4;
        uVar19 = (ulong)(iVar18 - (bVar4 + 1));
        if (pbVar2[bVar4] != 0) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d0bf);
        }
      }
    }
    pcVar15 = *(code **)(param_1 + 0x98);
LAB_00425f0c:
    pcVar13 = ")";
LAB_00426124:
    (*pcVar15)(param_1,pcVar13);
LAB_00426090:
    param_2 = pbVar3;
  } while( true );
}

