// 功能：功能未能确认；根据 *pbVar20 分派处理分支。
// rea decompile_all
// name: FUN_0045fb08
// address: 0x45fb08
// body: available
// range: 0x45fb08-0x4603a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045fb08(long param_1,undefined1 *param_2,byte *param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  short sVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined1 *puVar17;
  ulong uVar18;
  int iVar19;
  code *UNRECOVERED_JUMPTABLE_00;
  byte *pbVar20;
  
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
  if (param_4 < 0xc) {
                    /* WARNING: Could not recover jumptable at 0x0045fb5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,"truncated-sctp - %ld bytes missing!",0xc - (ulong)param_4);
    return;
  }
  if ((*(ulong *)(param_1 + 0x80) < 0xc) ||
     ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 0xc) < param_2)) {
LAB_00460378:
                    /* WARNING: Could not recover jumptable at 0x004603a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x98))(param_1,&UNK_004a4062);
    return;
  }
  sVar6 = CONCAT11(*param_2,param_2[1]);
  sVar7 = CONCAT11(param_2[2],param_2[3]);
  if (*param_3 >> 4 == 6) {
    uVar8 = FUN_00411038(param_1,param_3 + 8);
    uVar9 = FUN_00411038(param_1,param_3 + 0x18);
  }
  else {
    uVar8 = FUN_00410814(param_1,param_3 + 0xc);
    uVar9 = FUN_00410814(param_1,param_3 + 0x10);
  }
  (*UNRECOVERED_JUMPTABLE_00)(param_1,"%s.%d > %s.%d: sctp",uVar8,sVar6,uVar9,sVar7);
  bVar1 = (ushort)(sVar6 + 0xe5d0U) < 3;
  if (bVar1) {
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    uVar8 = FUN_0046c6ac(&DAT_004a3b68,0,sVar6);
    (*UNRECOVERED_JUMPTABLE_00)(param_1,"[%s]",uVar8);
  }
  bVar2 = (ushort)(sVar7 + 0xe5d0U) < 3;
  if (bVar2) {
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    uVar8 = FUN_0046c6ac(&DAT_004a3b68,0,sVar7);
    (*UNRECOVERED_JUMPTABLE_00)(param_1,"[%s]",uVar8);
  }
  bVar2 = bVar2 || bVar1;
  puVar17 = &DAT_004a3e89;
  if (1 < *(int *)(param_1 + 0x28)) {
    puVar17 = &LAB_00489964_3;
  }
  pbVar20 = param_2 + 0xc;
  param_4 = param_4 - 0xc;
  iVar19 = 0;
LAB_0045fca4:
  if (param_4 == 0) {
    return;
  }
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
  if (param_4 < 4) {
                    /* WARNING: Could not recover jumptable at 0x0045fd20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)
              (param_1,"%s%d) [chunk descriptor cut off at end of packet]",puVar17,iVar19 + 1);
    return;
  }
  uVar10 = *(ulong *)(param_1 + 0x80);
  if ((3 < uVar10) && (pbVar20 <= (byte *)(uVar10 - 4))) {
    uVar11 = (uint)CONCAT11(pbVar20[2],pbVar20[3]);
    if (uVar11 < 4) {
                    /* WARNING: Could not recover jumptable at 0x0045fd80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)
                (param_1,"%s%d) [Bad chunk length %u, < size of chunk descriptor]",puVar17,
                 iVar19 + 1,uVar11);
      return;
    }
    uVar4 = uVar11 & 3;
    if ((pbVar20[3] & 3) != 0) {
      uVar4 = 4 - uVar4 & 0xffff;
    }
    uVar18 = (ulong)uVar4;
    if ((uVar11 <= uVar10) && (pbVar20 <= (byte *)(uVar10 - uVar11))) {
      iVar19 = iVar19 + 1;
      (*UNRECOVERED_JUMPTABLE_00)(param_1,"%s%d) ",puVar17,iVar19);
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      uVar8 = FUN_0046c6ac(&DAT_004a3ba8,"Unknown chunk type: 0x%x",*pbVar20);
      uVar15 = uVar11 - 4 & 0xffff;
      (*UNRECOVERED_JUMPTABLE_00)(param_1,"[%s] ",uVar8);
      if (*pbVar20 < 4) {
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        switch(*pbVar20) {
        case 0:
          if ((pbVar20[1] >> 2 & 1) != 0) {
            (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_00474425);
          }
          if ((pbVar20[1] >> 1 & 1) != 0) {
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004a3f4e);
          }
          if ((pbVar20[1] & 1) != 0) {
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004a3f52);
          }
          if ((pbVar20[1] & 7) != 0) {
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
          }
          if (uVar15 < 0xc) {
                    /* WARNING: Could not recover jumptable at 0x0045fedc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(param_1 + 0x98))(param_1,"bogus chunk length %u]",uVar11);
            return;
          }
          uVar15 = (*(uint *)(pbVar20 + 0xc) & 0xff00ff00) >> 8 |
                   (*(uint *)(pbVar20 + 0xc) & 0xff00ff) << 8;
          uVar5 = uVar15 >> 0x10 | uVar15 << 0x10;
          uVar15 = (*(uint *)(pbVar20 + 4) & 0xff00ff00) >> 8 |
                   (*(uint *)(pbVar20 + 4) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1,"[TSN: %u] ",uVar15 >> 0x10 | uVar15 << 0x10);
          (**(code **)(param_1 + 0x98))(param_1,"[SID: %u] ",CONCAT11(pbVar20[8],pbVar20[9]));
          (**(code **)(param_1 + 0x98))(param_1,"[SSEQ %u] ",CONCAT11(pbVar20[10],pbVar20[0xb]));
          UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
          uVar8 = FUN_0046c6ac(&DAT_004a3cd8,&DAT_0047e301,uVar5);
          (*UNRECOVERED_JUMPTABLE_00)(param_1,"[PPID %s] ",uVar8);
          if (!bVar2) {
            bVar2 = uVar5 - 0x15 < 3;
          }
          pbVar20 = pbVar20 + 0x10;
          iVar14 = param_4 - 0x10;
          uVar15 = uVar11 - 0x10 & 0xffff;
          if (uVar15 == 0) {
            UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
            uVar11 = 0x10;
LAB_0045ffa0:
                    /* WARNING: Could not recover jumptable at 0x0045ffc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE_00)(param_1,"bogus chunk length %u]",uVar11);
            return;
          }
          if (bVar2) {
            FUN_0042c500(param_1,pbVar20,uVar15);
          }
          else if (1 < *(int *)(param_1 + 0x28)) {
            if (uVar5 == 3) {
              FUN_004478b0(param_1,pbVar20,uVar15);
            }
            else {
              (**(code **)(param_1 + 0x98))(param_1,"[Payload");
              if (*(int *)(param_1 + 0x40) == 0) {
                (**(code **)(param_1 + 0x98))(param_1,":");
                (**(code **)(param_1 + 0x90))(param_1,pbVar20,uVar15);
              }
              (**(code **)(param_1 + 0x98))(param_1,&DAT_00480717);
            }
          }
          puVar12 = (uint *)(pbVar20 + (ushort)(uVar11 - 0x10));
          break;
        default:
          if (uVar15 < 0x10) goto LAB_0045ffa0;
          uVar15 = (*(uint *)(pbVar20 + 4) & 0xff00ff00) >> 8 |
                   (*(uint *)(pbVar20 + 4) & 0xff00ff) << 8;
          (*UNRECOVERED_JUMPTABLE_00)(param_1,"[init tag: %u] ",uVar15 >> 0x10 | uVar15 << 0x10);
          uVar15 = uVar11 - 0x14 & 0xffff;
          uVar5 = (*(uint *)(pbVar20 + 8) & 0xff00ff00) >> 8 |
                  (*(uint *)(pbVar20 + 8) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1,"[rwnd: %u] ",uVar5 >> 0x10 | uVar5 << 0x10);
          iVar14 = param_4 - 0x14;
          (**(code **)(param_1 + 0x98))(param_1,"[OS: %u] ",CONCAT11(pbVar20[0xc],pbVar20[0xd]));
          (**(code **)(param_1 + 0x98))(param_1,"[MIS: %u] ",CONCAT11(pbVar20[0xe],pbVar20[0xf]));
          uVar5 = (*(uint *)(pbVar20 + 0x10) & 0xff00ff00) >> 8 |
                  (*(uint *)(pbVar20 + 0x10) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1,"[init TSN: %u] ",uVar5 >> 0x10 | uVar5 << 0x10);
          puVar12 = (uint *)(pbVar20 + (ulong)(ushort)(uVar11 - 0x14) + 0x14);
          break;
        case 3:
          if (uVar15 < 0xc) goto LAB_0045ffa0;
          uVar15 = (*(uint *)(pbVar20 + 4) & 0xff00ff00) >> 8 |
                   (*(uint *)(pbVar20 + 4) & 0xff00ff) << 8;
          (*UNRECOVERED_JUMPTABLE_00)(param_1,"[cum ack %u] ",uVar15 >> 0x10 | uVar15 << 0x10);
          uVar15 = (*(uint *)(pbVar20 + 8) & 0xff00ff00) >> 8 |
                   (*(uint *)(pbVar20 + 8) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1,"[a_rwnd %u] ",uVar15 >> 0x10 | uVar15 << 0x10);
          (**(code **)(param_1 + 0x98))
                    (param_1,"[#gap acks %u] ",CONCAT11(pbVar20[0xc],pbVar20[0xd]));
          (**(code **)(param_1 + 0x98))
                    (param_1,"[#dup tsns %u] ",CONCAT11(pbVar20[0xe],pbVar20[0xf]));
          uVar15 = uVar11 - 0x10;
          iVar16 = 0;
          puVar12 = (uint *)(pbVar20 + 0x10);
          while( true ) {
            uVar15 = uVar15 & 0xffff;
            iVar14 = (param_4 - 0x10) + iVar16 * -4;
            if (uVar15 == 0) break;
            if ((int)(uint)CONCAT11(pbVar20[0xc],pbVar20[0xd]) <= iVar16) {
              iVar3 = iVar14 + (int)puVar12;
              iVar16 = 0;
              puVar13 = puVar12;
              goto LAB_00460234;
            }
            if (uVar15 < 4) {
                    /* WARNING: Could not recover jumptable at 0x004602b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(param_1 + 0x98))(param_1,"bogus chunk length %u]",uVar11);
              return;
            }
            iVar16 = iVar16 + 1;
            uVar15 = uVar15 - 4;
            uVar5 = (*(uint *)(pbVar20 + 4) & 0xff00ff00) >> 8 |
                    (*(uint *)(pbVar20 + 4) & 0xff00ff) << 8;
            uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
            (**(code **)(param_1 + 0x98))
                      (param_1,"\n\t\t[gap ack block #%d: start = %u, end = %u] ",iVar16,
                       CONCAT11((char)*puVar12,*(undefined1 *)((long)puVar12 + 1)) + uVar5,
                       CONCAT11(*(undefined1 *)((long)puVar12 + 2),
                                *(undefined1 *)((long)puVar12 + 3)) + uVar5);
            puVar12 = puVar12 + 1;
          }
          goto LAB_0045ffe8;
        }
        iVar14 = iVar14 - uVar15;
      }
      else {
        iVar14 = (param_4 - 4) - uVar15;
        puVar12 = (uint *)(pbVar20 + (ulong)uVar15 + 4);
      }
      uVar15 = 0;
      goto LAB_0045ffe8;
    }
  }
  goto LAB_00460378;
  while( true ) {
    if (uVar15 < 4) {
                    /* WARNING: Could not recover jumptable at 0x00460280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x98))(param_1,"bogus chunk length %u]",uVar11);
      return;
    }
    puVar12 = puVar13 + 1;
    iVar16 = iVar16 + 1;
    uVar5 = (*puVar13 & 0xff00ff00) >> 8 | (*puVar13 & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))
              (param_1,"\n\t\t[dup TSN #%u: %u] ",iVar16,uVar5 >> 0x10 | uVar5 << 0x10);
    uVar15 = uVar15 - 4 & 0xffff;
    iVar14 = iVar3 - (int)puVar12;
    puVar13 = puVar12;
    if (uVar15 == 0) break;
LAB_00460234:
    iVar14 = iVar3 - (int)puVar13;
    puVar12 = puVar13;
    if ((int)(uint)CONCAT11(pbVar20[0xe],pbVar20[0xf]) <= iVar16) break;
  }
LAB_0045ffe8:
  pbVar20 = (byte *)((long)puVar12 + (ulong)(ushort)uVar15);
  param_4 = iVar14 - uVar15;
  if (*(int *)(param_1 + 0x28) < 2) {
    puVar17 = &UNK_004a3e88;
  }
  if (uVar4 != 0) {
    if ((*(ulong *)(param_1 + 0x80) < uVar18) ||
       ((byte *)(*(ulong *)(param_1 + 0x80) - uVar18) < pbVar20)) goto LAB_00460378;
    pbVar20 = pbVar20 + uVar18;
    param_4 = param_4 - uVar4;
  }
  goto LAB_0045fca4;
}

