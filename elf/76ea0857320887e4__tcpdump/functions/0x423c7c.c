// 功能：功能未能确认；根据 bVar14 分派处理分支。
// rea decompile_all
// name: FUN_00423c7c
// address: 0x423c7c
// body: available
// range: 0x423c7c-0x42485b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00423c7c(long param_1,undefined1 *param_2,byte *param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  bool bVar6;
  short sVar7;
  undefined2 uVar8;
  uint uVar9;
  undefined8 uVar10;
  char *pcVar11;
  ulong uVar12;
  char *pcVar13;
  byte bVar14;
  undefined1 *puVar15;
  byte *pbVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  undefined1 *puVar20;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 local_8;
  
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  puVar15 = *(undefined1 **)(param_1 + 0x80);
  pbVar16 = param_3;
  if (*param_3 >> 4 != 6) {
    pbVar16 = (byte *)0x0;
  }
  if (puVar15 < param_2 + 0xc) {
    pcVar11 = "[Invalid packet|dccp]";
    goto LAB_00423cc8;
  }
  if (param_4 < 0xc) {
    iVar5 = param_4 - 0xc;
LAB_00423cf0:
                    /* WARNING: Could not recover jumptable at 0x00423d14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,"truncated-dccp - %u bytes missing!",iVar5);
    return;
  }
  if ((param_2[8] & 1) == 0) {
    puVar20 = (undefined1 *)0xc;
  }
  else {
    if (param_4 < 0x10) {
      iVar5 = param_4 - 0x10;
      goto LAB_00423cf0;
    }
    puVar20 = (undefined1 *)0x10;
  }
  uVar17 = (uint)puVar20;
  if ((puVar15 < puVar20) || (puVar15 + -(long)puVar20 < param_2)) goto LAB_00424808;
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[3];
  bVar14 = param_2[4];
  uVar4 = param_2[2];
  uVar19 = (uint)bVar14 * 4;
  if (pbVar16 == (byte *)0x0) {
    local_8 = FUN_00410814(param_1,param_3 + 0xc);
    uVar10 = FUN_00410814(param_1,param_3 + 0x10);
  }
  else {
    local_8 = FUN_00411038(param_1,pbVar16 + 8);
    uVar10 = FUN_00411038(param_1,pbVar16 + 0x18);
  }
  (*UNRECOVERED_JUMPTABLE)
            (param_1,"%s.%d > %s.%d: ",local_8,CONCAT11(uVar1,uVar2),uVar10,CONCAT11(uVar4,uVar3));
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00471ddd);
  if (*(int *)(param_1 + 0x18) != 0) {
    (**(code **)(param_1 + 0x98))(param_1," %d",param_4 + (uint)bVar14 * -4);
    if (param_4 < uVar19) {
                    /* WARNING: Could not recover jumptable at 0x00423e2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x98))(param_1," [bad hdr length %u - too long, > %u]",uVar19,param_4);
      return;
    }
    return;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(param_1 + 0x98))
              (param_1," (CCVal %d, CsCov %d, ",(byte)param_2[5] >> 4,param_2[5] & 0xf);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    if (((ulong)param_4 <= *(ulong *)(param_1 + 0x80)) &&
       (param_2 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - (ulong)param_4))) {
      uVar1 = param_2[7];
      uVar2 = param_2[6];
      (**(code **)(param_1 + 0x98))(param_1,"cksum 0x%04x ",CONCAT11(uVar2,uVar1));
      if (*param_3 >> 4 == 4) {
        uVar9 = param_4;
        if (((param_2[5] & 0xf) != 0) &&
           (uVar9 = ((uint)(byte)param_2[4] + ((byte)param_2[5] & 0xf) + -1) * 4, param_4 < uVar9))
        {
          uVar9 = param_4;
        }
        sVar7 = FUN_00434124(param_1,param_3,param_2,param_4,uVar9,0x21);
LAB_00423f14:
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        if (sVar7 != 0) {
          uVar8 = FUN_00411af0(CONCAT11(uVar2,uVar1));
          (*UNRECOVERED_JUMPTABLE)(param_1,"(incorrect -> 0x%04x)",uVar8);
          goto LAB_00423f3c;
        }
      }
      else if (*param_3 >> 4 == 6) {
        uVar9 = param_4;
        if (((param_2[5] & 0xf) != 0) &&
           (uVar9 = ((uint)(byte)param_2[4] + ((byte)param_2[5] & 0xf) + -1) * 4, param_4 < uVar9))
        {
          uVar9 = param_4;
        }
        sVar7 = FUN_00435158(param_1,pbVar16,param_2,param_4,uVar9,0x21);
        goto LAB_00423f14;
      }
      (**(code **)(param_1 + 0x98))(param_1,"(correct)");
    }
  }
LAB_00423f3c:
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(param_1 + 0x98))(param_1,")");
  }
  (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  bVar14 = (byte)param_2[8] >> 1 & 0xf;
  switch(bVar14) {
  case 0:
    uVar17 = uVar17 + 4;
    if (param_4 < uVar17) {
      bVar14 = 0;
      goto LAB_0042402c;
    }
    if ((*(ulong *)(param_1 + 0x80) < 4) ||
       ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + (long)puVar20)) {
LAB_00424808:
                    /* WARNING: Could not recover jumptable at 0x0042483c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|dccp]");
      return;
    }
    uVar10 = FUN_0046c6ac(&DAT_0047c140,&DAT_004a83e6,0);
    uVar9 = *(uint *)(param_2 + (long)puVar20);
    goto LAB_00424094;
  case 1:
    uVar17 = uVar17 + 0xc;
    if (param_4 < uVar17) {
      bVar14 = 1;
      goto LAB_0042402c;
    }
    if ((*(ulong *)(param_1 + 0x80) < 0xc) ||
       ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 0xc) < param_2 + (long)puVar20))
    goto LAB_00424808;
    uVar10 = FUN_0046c6ac(&DAT_0047c140,&DAT_004a83e6,1);
    uVar9 = *(uint *)(param_2 + (long)puVar20 + 8);
LAB_00424094:
    uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
    (*UNRECOVERED_JUMPTABLE)(param_1,"%s (service=%d) ",uVar10,uVar9 >> 0x10 | uVar9 << 0x10);
    goto LAB_004240ac;
  case 2:
    pcVar11 = "";
    bVar14 = 2;
    goto LAB_004242a4;
  case 3:
    bVar6 = uVar17 + 8 <= param_4;
    bVar14 = 3;
    break;
  case 4:
    bVar6 = uVar17 + 8 <= param_4;
    bVar14 = 4;
    break;
  case 5:
    bVar6 = uVar17 + 8 <= param_4;
    bVar14 = 5;
    break;
  case 6:
    bVar6 = uVar17 + 8 <= param_4;
    bVar14 = 6;
    break;
  case 7:
    uVar17 = uVar17 + 0xc;
    if (param_4 < uVar17) {
      bVar14 = 7;
      goto LAB_0042402c;
    }
    if ((*(ulong *)(param_1 + 0x80) < 0xc) ||
       ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 0xc) < param_2 + (long)puVar20))
    goto LAB_00424808;
    uVar10 = FUN_0046c6ac(&DAT_0047c140,&DAT_004a83e6,7);
    bVar14 = (param_2 + (long)puVar20)[8];
    if (bVar14 < 0xc) {
      pcVar11 = (&PTR_s_unspecified_0047c1f0)[(int)(uint)bVar14];
    }
    else {
      pcVar11 = "invalid";
    }
    (*UNRECOVERED_JUMPTABLE)(param_1,"%s (code=%s) ",uVar10,pcVar11);
    goto LAB_004240ac;
  case 8:
    bVar6 = uVar17 + 8 <= param_4;
    bVar14 = 8;
    break;
  case 9:
    bVar6 = uVar17 + 8 <= param_4;
    bVar14 = 9;
    break;
  default:
    pcVar11 = "unknown-type-%u";
    goto LAB_004242a4;
  }
  uVar17 = uVar17 + 8;
  pcVar11 = "";
  if (!bVar6) {
LAB_0042402c:
    uVar10 = FUN_0046c6ac(&DAT_0047c140,&DAT_004a83e6,bVar14);
                    /* WARNING: Could not recover jumptable at 0x00424060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,"truncated-%s - %u bytes missing!",uVar10,param_4 - uVar17);
    return;
  }
LAB_004242a4:
  uVar10 = FUN_0046c6ac(&DAT_0047c140,pcVar11,bVar14);
  (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00490479,uVar10);
LAB_004240ac:
  bVar14 = param_2[8];
  if ((bVar14 >> 1 & 0xd) != 0) {
    uVar9 = 0xc;
    if ((bVar14 & 1) != 0) {
      uVar9 = 0x10;
    }
    uVar12 = *(ulong *)(param_1 + 0x80);
    puVar15 = param_2 + uVar9;
    if ((bVar14 & 1) == 0) {
      if ((3 < uVar12) && (puVar15 <= (undefined1 *)(uVar12 - 4))) {
        uVar12 = (ulong)((uint)(byte)puVar15[2] << 8 | (uint)(byte)puVar15[1] << 0x10 |
                        (uint)(byte)puVar15[3]);
        goto LAB_00424120;
      }
    }
    else if ((7 < uVar12) && (puVar15 <= (undefined1 *)(uVar12 - 8))) {
      uVar12 = (ulong)(byte)puVar15[5] << 0x10 | (ulong)(byte)puVar15[4] << 0x18 |
               (ulong)(byte)puVar15[3] << 0x20 | (ulong)(byte)puVar15[2] << 0x28 |
               (ulong)((uint)(*(ushort *)(puVar15 + 6) >> 8) |
                      (*(ushort *)(puVar15 + 6) & 0xff00ff) << 8);
LAB_00424120:
      (**(code **)(param_1 + 0x98))(param_1,"(ack=%lu) ",uVar12);
    }
  }
  if (1 < *(int *)(param_1 + 0x28)) {
    if ((param_2[8] & 1) == 0) {
      uVar12 = (ulong)((uint)(byte)param_2[10] << 8 | (uint)(byte)param_2[9] << 0x10 |
                      (uint)(byte)param_2[0xb]);
    }
    else {
      uVar12 = (ulong)(byte)param_2[0xd] << 0x10 | (ulong)(byte)param_2[0xc] << 0x18 |
               (ulong)(byte)param_2[0xb] << 0x20 | (ulong)(byte)param_2[10] << 0x28 |
               (ulong)((uint)(*(ushort *)(param_2 + 0xe) >> 8) |
                      (*(ushort *)(param_2 + 0xe) & 0xff00ff) << 8);
    }
    (**(code **)(param_1 + 0x98))(param_1,"seq %lu",uVar12);
    if (uVar17 < uVar19) {
      pbVar16 = param_2 + uVar17;
      uVar19 = uVar19 - uVar17;
      (**(code **)(param_1 + 0x98))(param_1,&DAT_0047c499);
      while( true ) {
        uVar12 = *(ulong *)(param_1 + 0x80);
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        if ((uVar12 == 0) || ((byte *)(uVar12 - 1) < pbVar16)) break;
        bVar14 = *pbVar16;
        if (0x1f < bVar14) {
          if (pbVar16 + 1 <= (byte *)(uVar12 - 1)) {
            uVar18 = (ulong)pbVar16[1];
            if (1 < pbVar16[1]) goto LAB_00424424;
            if (-1 < (char)bVar14) {
              pcVar11 = (char *)FUN_0046c6ac(&DAT_0047c250,"Option %u");
              pcVar13 = "%s optlen too short";
              goto LAB_00424414;
            }
            pcVar11 = "CCID option %u optlen too short";
LAB_0042420c:
            (*UNRECOVERED_JUMPTABLE)(param_1,pcVar11);
            goto LAB_00424214;
          }
          break;
        }
        uVar18 = 1;
LAB_00424424:
        uVar17 = (uint)uVar18;
        if (uVar19 < uVar17) {
          if ((char)bVar14 < '\0') {
            pcVar11 = "CCID option %u optlen goes past header length";
            goto LAB_0042420c;
          }
          pcVar11 = (char *)FUN_0046c6ac(&DAT_0047c250,"Option %u");
          pcVar13 = "%s optlen goes past header length";
          goto LAB_00424414;
        }
        if ((uVar12 < uVar18) || ((byte *)(uVar12 - uVar18) < pbVar16)) break;
        if ((char)bVar14 < '\0') {
          (*UNRECOVERED_JUMPTABLE)(param_1,"CCID option %d");
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          if (uVar17 == 4) {
LAB_00424788:
            uVar9 = (uint)CONCAT11(pbVar16[2],pbVar16[3]);
LAB_00424758:
            (*UNRECOVERED_JUMPTABLE)(param_1," %u",uVar9);
          }
          else if (uVar17 == 6) goto LAB_00424750;
          goto LAB_004244a0;
        }
        uVar10 = FUN_0046c6ac(&DAT_0047c250,"Option %u");
        (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00494094,uVar10);
        if (0xc < *pbVar16 - 0x20) goto LAB_004244a0;
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        switch((uint)*pbVar16) {
        default:
          if (uVar17 < 3) {
            pcVar11 = " optlen too short";
            goto LAB_00424528;
          }
          if (pbVar16[2] < 10) {
            (*UNRECOVERED_JUMPTABLE)
                      (param_1,&DAT_00475c00,
                       (&PTR_s_reserved_00490a59_0xc_0047c360)[(int)(uint)pbVar16[2]]);
            for (uVar9 = 0; (int)uVar9 < (int)(uVar17 - 3); uVar9 = uVar9 + 1 & 0xff) {
              (**(code **)(param_1 + 0x98))(param_1," %d",pbVar16[(ulong)(byte)uVar9 + 3]);
            }
          }
          break;
        case 0x24:
          if (2 < uVar17) {
            (*UNRECOVERED_JUMPTABLE)(param_1," 0x");
            for (uVar9 = 0; (int)uVar9 < (int)(uVar17 - 2); uVar9 = uVar9 + 1 & 0xff) {
              (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d033,pbVar16[(ulong)(byte)uVar9 + 2]);
            }
          }
          break;
        case 0x25:
          for (uVar9 = 0; (int)uVar9 < (int)(uVar17 - 2); uVar9 = uVar9 + 1 & 0xff) {
            (**(code **)(param_1 + 0x98))(param_1," %d",pbVar16[(ulong)(byte)uVar9 + 2]);
          }
          break;
        case 0x26:
          if (2 < uVar17) {
            (*UNRECOVERED_JUMPTABLE)(param_1," 0x");
            for (uVar9 = 0; (int)uVar9 < (int)(uVar17 - 2); uVar9 = uVar9 + 1 & 0xff) {
              (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d033,pbVar16[(ulong)(byte)uVar9 + 2]);
            }
          }
          break;
        case 0x27:
          if (2 < uVar17) {
            (*UNRECOVERED_JUMPTABLE)(param_1," 0x");
            for (uVar9 = 0; (int)uVar9 < (int)(uVar17 - 2); uVar9 = uVar9 + 1 & 0xff) {
              (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d033,pbVar16[(ulong)(byte)uVar9 + 2]);
            }
          }
          break;
        case 0x28:
          if (2 < uVar17) {
            (*UNRECOVERED_JUMPTABLE)(param_1," 0x");
            for (uVar9 = 0; (int)uVar9 < (int)(uVar17 - 2); uVar9 = uVar9 + 1 & 0xff) {
              (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d033,pbVar16[(ulong)(byte)uVar9 + 2]);
            }
          }
          break;
        case 0x29:
        case 0x2a:
          if (uVar17 == 4) {
LAB_00424750:
            uVar9 = (*(uint *)(pbVar16 + 2) & 0xff00ff00) >> 8 |
                    (*(uint *)(pbVar16 + 2) & 0xff00ff) << 8;
            uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
            goto LAB_00424758;
          }
          pcVar11 = " optlen != 4";
          goto LAB_00424528;
        case 0x2b:
          if (uVar17 == 6) goto LAB_00424750;
          if (uVar17 == 4) goto LAB_00424788;
          pcVar11 = " optlen != 4 or 6";
LAB_00424528:
          (*UNRECOVERED_JUMPTABLE)(param_1,pcVar11);
          break;
        case 0x2c:
          if (2 < uVar17) {
            (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_004809a6);
            for (uVar9 = 0; (int)uVar9 < (int)(uVar17 - 2); uVar9 = uVar9 + 1 & 0xff) {
              (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d033,pbVar16[(ulong)(byte)uVar9 + 2]);
            }
          }
        }
LAB_004244a0:
        if (uVar19 <= uVar17) goto LAB_00424214;
        uVar19 = uVar19 - uVar17;
        pbVar16 = pbVar16 + uVar18;
        (**(code **)(param_1 + 0x98))(param_1,", ");
      }
      pcVar13 = "%s";
      pcVar11 = "[|dccp]";
LAB_00424414:
      (*UNRECOVERED_JUMPTABLE)(param_1,pcVar13,pcVar11);
LAB_00424214:
      pcVar11 = ">";
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
LAB_00423cc8:
                    /* WARNING: Could not recover jumptable at 0x00423ce0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,pcVar11);
      return;
    }
  }
  return;
}

