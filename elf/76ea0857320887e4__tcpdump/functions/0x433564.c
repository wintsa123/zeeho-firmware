// 功能：功能未能确认；根据 *param_2 分派处理分支。
// rea decompile_all
// name: FUN_00433564
// address: 0x433564
// body: available
// range: 0x433564-0x433e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00433564(long param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  short sVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  char *pcVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  int iVar15;
  code *pcVar16;
  byte *pbVar17;
  uint uVar18;
  byte *local_10;
  uint local_8;
  
  pcVar16 = *(code **)(param_1 + 0x98);
  if (*(int *)(param_1 + 0x18) != 0) {
    (*pcVar16)(param_1,&DAT_00471abf);
    return;
  }
  uVar5 = *(ulong *)(param_1 + 0x80);
  if ((uVar5 == 0) || ((byte *)(uVar5 - 1) < param_2)) goto LAB_00433de8;
  uVar13 = (ulong)param_3;
  uVar11 = uVar13;
  switch(*param_2) {
  case 0x11:
    (*pcVar16)(param_1,"igmp query");
    pcVar16 = *(code **)(param_1 + 0x98);
    if (0xb < param_3) {
      (*pcVar16)(param_1,&DAT_00483eb3);
      if ((param_3 & 3) != 0) {
        pcVar16 = *(code **)(param_1 + 0x98);
        goto LAB_00433634;
      }
      if ((*(long *)(param_1 + 0x80) == 0) ||
         ((byte *)(*(long *)(param_1 + 0x80) + -1) < param_2 + 1)) goto LAB_00433bf8;
      bVar1 = param_2[1];
      uVar14 = (uint)bVar1;
      if (bVar1 < 0x80) {
        if (bVar1 != 100) {
          (**(code **)(param_1 + 0x98))(param_1," [max resp time ");
          goto LAB_004336a0;
        }
      }
      else {
        uVar14 = (bVar1 & 0xf | 0x10) << (ulong)((bVar1 >> 4 & 7) + 3);
        (**(code **)(param_1 + 0x98))(param_1," [max resp time ");
        if (uVar14 < 600) {
LAB_004336a0:
          (**(code **)(param_1 + 0x98))((double)(int)uVar14 * 0.1,param_1,"%.1fs");
        }
        else {
          FUN_0046c564(param_1,uVar14 / 10);
        }
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00480717);
      }
      if ((3 < *(ulong *)(param_1 + 0x80)) &&
         (param_2 + 4 <= (byte *)(*(ulong *)(param_1 + 0x80) - 4))) {
        if (*(int *)(param_2 + 4) == 0) goto LAB_00433790;
        pcVar16 = *(code **)(param_1 + 0x98);
        uVar6 = FUN_00410814(param_1);
        (*pcVar16)(param_1," [gaddr %s",uVar6);
        if ((1 < *(ulong *)(param_1 + 0x80)) &&
           (pcVar16 = *(code **)(param_1 + 0x98),
           param_2 + 10 <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
          uVar14 = (uint)CONCAT11(param_2[10],param_2[0xb]);
          if (uVar14 != 0) {
            if (param_3 < uVar14 * 4 + 0xc) {
              (*pcVar16)(param_1," [invalid number of sources]");
            }
            else if (*(int *)(param_1 + 0x28) < 2) {
              (*pcVar16)(param_1,", %d source(s)",uVar14);
            }
            else {
              (*pcVar16)(param_1,&DAT_004836cc);
              pbVar17 = param_2 + 0xc;
              do {
                pcVar16 = *(code **)(param_1 + 0x98);
                if ((*(ulong *)(param_1 + 0x80) < 4) ||
                   ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar17)) goto LAB_00433bf8;
                uVar6 = FUN_00410814(param_1,pbVar17);
                pbVar17 = pbVar17 + 4;
                (*pcVar16)(param_1,&DAT_00475c00,uVar6);
              } while (pbVar17 != param_2 + (ulong)(uVar14 - 1) * 4 + 0x10);
              (**(code **)(param_1 + 0x98))(param_1,&DAT_004836cf);
            }
          }
          (**(code **)(param_1 + 0x98))(param_1,&DAT_00480717);
          goto LAB_00433790;
        }
      }
LAB_00433bf8:
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|igmp]");
      goto LAB_00433790;
    }
    if ((*(long *)(param_1 + 0x80) == 0) || ((byte *)(*(long *)(param_1 + 0x80) + -1) < param_2 + 1)
       ) {
LAB_00433de8:
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|igmp]");
      return;
    }
    if (param_2[1] == 0) {
      (*pcVar16)(param_1,&DAT_00483ee2);
    }
    else {
      (*pcVar16)(param_1," v2");
      if (param_2[1] != 100) {
        (**(code **)(param_1 + 0x98))(param_1," [max resp time %d]");
      }
    }
    if ((*(ulong *)(param_1 + 0x80) < 4) || ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 4)
       ) goto LAB_00433de8;
    if (*(int *)(param_2 + 4) != 0) {
      pcVar16 = *(code **)(param_1 + 0x98);
      uVar6 = FUN_00410814(param_1);
      pcVar10 = " [gaddr %s]";
      goto LAB_00433944;
    }
    goto LAB_0043394c;
  case 0x12:
    if ((uVar5 < 4) || ((byte *)(uVar5 - 4) < param_2 + 4)) goto LAB_00433de8;
    uVar6 = FUN_00410814(param_1);
    pcVar10 = "igmp v1 report %s";
LAB_00433944:
    (*pcVar16)(param_1,pcVar10,uVar6);
LAB_0043394c:
    if (param_3 == 8) goto LAB_00433790;
LAB_00433954:
    pcVar10 = " [len %d]";
    pcVar16 = *(code **)(param_1 + 0x98);
    break;
  case 0x13:
    (*pcVar16)(param_1,"igmp dvmrp");
    if (7 < param_3) {
      FUN_00428234(param_1,param_2,uVar13);
      goto LAB_00433790;
    }
    goto LAB_00433954;
  case 0x14:
    (*pcVar16)(param_1,"igmp pimv1");
    FUN_00456470(param_1,param_2,uVar13);
    goto LAB_00433790;
  default:
    pcVar10 = "igmp-%d";
    uVar5 = (ulong)*param_2;
    goto LAB_00433cc4;
  case 0x16:
    if ((uVar5 < 4) || ((byte *)(uVar5 - 4) < param_2 + 4)) goto LAB_00433de8;
    pcVar10 = (char *)FUN_00410814(param_1);
    pcVar9 = "igmp v2 report %s";
    goto LAB_004339d8;
  case 0x17:
    if ((uVar5 < 4) || ((byte *)(uVar5 - 4) < param_2 + 4)) goto LAB_00433de8;
    pcVar10 = (char *)FUN_00410814(param_1);
    pcVar9 = "igmp leave %s";
LAB_004339d8:
    (*pcVar16)(param_1,pcVar9,pcVar10);
    goto LAB_00433790;
  case 0x1e:
    if ((uVar5 < 0x10) || ((byte *)(uVar5 - 0x10) < param_2 + 8)) {
LAB_00433dc8:
      pcVar10 = "[|igmp]";
      pcVar9 = "%s";
      goto LAB_004339d8;
    }
    if (0x17 < param_3) {
      uVar14 = *(uint *)(param_2 + 0x14);
      uVar6 = FUN_00410814(param_1,param_2 + 8);
      uVar7 = FUN_00410814(param_1,param_2 + 0xc);
      uVar18 = (uVar14 & 0xff00ff00) >> 8;
      uVar8 = FUN_00410814(param_1,param_2 + 0x10);
      (*pcVar16)(param_1,"mresp %lu: %s to %s reply-to %s",
                 (uVar18 | (uVar14 & 0xff00ff) << 8) >> 0x10 | uVar18 << 0x10,uVar6,uVar7,uVar8);
      goto LAB_00433d24;
    }
LAB_00433cb8:
    pcVar10 = " [invalid len %d]";
    uVar5 = uVar13;
LAB_00433cc4:
    (*pcVar16)(param_1,pcVar10,uVar5);
    goto LAB_00433790;
  case 0x1f:
    if ((uVar5 < 0x10) || ((byte *)(uVar5 - 0x10) < param_2 + 8)) goto LAB_00433dc8;
    if (param_3 < 0x18) goto LAB_00433cb8;
    uVar14 = *(uint *)(param_2 + 0x14);
    uVar6 = FUN_00410814(param_1,param_2 + 8);
    uVar7 = FUN_00410814(param_1,param_2 + 0xc);
    uVar18 = (uVar14 & 0xff00ff00) >> 8;
    uVar8 = FUN_00410814(param_1,param_2 + 0x10);
    (*pcVar16)(param_1,"mtrace %u: %s to %s reply-to %s",
               (uVar18 | (uVar14 & 0xff00ff) << 8) >> 0x10 | uVar18 << 0x10,uVar6,uVar7,uVar8);
LAB_00433d24:
    if ((*(uint *)(param_2 + 0x10) & 0xf0) != 0xe0) goto LAB_00433790;
    pcVar10 = " with-ttl %d";
    pcVar16 = *(code **)(param_1 + 0x98);
    uVar11 = (ulong)(*(uint *)(param_2 + 0x14) & 0xff);
    break;
  case 0x22:
    (*pcVar16)(param_1,"igmp v3 report");
    pcVar16 = *(code **)(param_1 + 0x98);
    if ((0xf < param_3) && ((param_3 & 3) == 0)) {
      if ((1 < *(ulong *)(param_1 + 0x80)) &&
         (param_2 + 6 <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
        bVar1 = param_2[7];
        bVar2 = param_2[6];
        (*pcVar16)(param_1,", %d group record(s)",(uint)CONCAT11(bVar2,bVar1));
        if (0 < *(int *)(param_1 + 0x28)) {
          uVar5 = 8;
          for (uVar14 = 0; uVar14 < CONCAT11(bVar2,bVar1); uVar14 = uVar14 + 1) {
            iVar15 = (int)uVar5;
            uVar18 = iVar15 + 8;
            pcVar16 = *(code **)(param_1 + 0x98);
            if (param_3 < uVar18) {
              (*pcVar16)(param_1," [invalid number of groups]");
              break;
            }
            if ((*(ulong *)(param_1 + 0x80) < 4) ||
               ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + (iVar15 + 4)))
            goto LAB_00433bf8;
            uVar6 = FUN_00410814(param_1);
            (*pcVar16)(param_1," [gaddr %s",uVar6);
            pcVar16 = *(code **)(param_1 + 0x98);
            uVar6 = FUN_0046c6ac(&DAT_00483e30," [v3-report-#%d]",param_2[uVar5]);
            (*pcVar16)(param_1,&DAT_00475c00,uVar6);
            pcVar16 = *(code **)(param_1 + 0x98);
            uVar3 = (uint)CONCAT11(param_2[iVar15 + 2],param_2[(ulong)(iVar15 + 2) + 1]);
            uVar12 = iVar15 + uVar3 * 4 + 8;
            uVar5 = (ulong)uVar12;
            if (param_3 < uVar12) {
              (*pcVar16)(param_1," [invalid number of sources %d]",uVar3);
              break;
            }
            if (*(int *)(param_1 + 0x28) == 1) {
              (*pcVar16)(param_1,", %d source(s)",uVar3);
            }
            else {
              (*pcVar16)(param_1,&DAT_004836cc);
              for (uVar12 = 0; pcVar16 = *(code **)(param_1 + 0x98), uVar12 < uVar3;
                  uVar12 = uVar12 + 1) {
                if ((*(ulong *)(param_1 + 0x80) < 4) ||
                   (uVar11 = (ulong)uVar18, uVar18 = uVar18 + 4,
                   (byte *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + uVar11)) goto LAB_00433bf8;
                uVar6 = FUN_00410814(param_1);
                (*pcVar16)(param_1,&DAT_00475c00,uVar6);
              }
              (*pcVar16)(param_1,&DAT_004836cf);
            }
            (**(code **)(param_1 + 0x98))(param_1,&DAT_00480717);
          }
        }
        goto LAB_00433790;
      }
      goto LAB_00433bf8;
    }
LAB_00433634:
    pcVar10 = " [invalid len %d]";
  }
  (*pcVar16)(param_1,pcVar10,uVar11);
LAB_00433790:
  if ((((*(int *)(param_1 + 0x28) != 0) && (3 < param_3)) && (uVar13 <= *(ulong *)(param_1 + 0x80)))
     && ((param_2 <= (byte *)(*(ulong *)(param_1 + 0x80) - uVar13) &&
         (local_10 = param_2, local_8 = param_3, sVar4 = FUN_004118f4(&local_10,1), sVar4 != 0)))) {
    (**(code **)(param_1 + 0x98))(param_1," bad igmp cksum %x!",CONCAT11(param_2[2],param_2[3]));
  }
  return;
}

