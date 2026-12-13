// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00403ab0
// address: 0x403ab0
// body: available
// range: 0x403ab0-0x404277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00403ab0(long param_1,ulong param_2,int param_3)

{
  byte *pbVar1;
  undefined *puVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  byte *pbVar8;
  char *pcVar9;
  byte *pbVar10;
  uint uVar11;
  ushort uVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  int iVar16;
  uint uVar17;
  code *pcVar18;
  ulong uVar19;
  char acStack_18 [24];
  
  if ((6 < *(ulong *)(param_1 + 0x80)) && (param_2 <= *(ulong *)(param_1 + 0x80) - 7)) {
    pcVar18 = *(code **)(param_1 + 0x98);
    uVar7 = FUN_004034a0(param_2,7);
    (*pcVar18)(param_1,"%sIS Neighbor: %s","\n\t      ",uVar7);
    pbVar8 = (byte *)(param_2 + 7);
    if (param_3 != 0x18) {
      if (*(ulong *)(param_1 + 0x80) < 3) {
        return 0;
      }
      if ((byte *)(*(ulong *)(param_1 + 0x80) - 3) < pbVar8) {
        return 0;
      }
      (**(code **)(param_1 + 0x98))
                (param_1,", Metric: %d",
                 (uint)*(byte *)(param_2 + 8) << 8 | (uint)*(byte *)(param_2 + 7) << 0x10 |
                 (uint)*(byte *)(param_2 + 9));
      pbVar8 = (byte *)(param_2 + 10);
    }
    if ((*(long *)(param_1 + 0x80) != 0) && (pbVar8 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
      bVar3 = *pbVar8;
      uVar17 = (uint)bVar3;
      pbVar8 = pbVar8 + 1;
      puVar2 = &DAT_00489c32;
      if (bVar3 != 0) {
        puVar2 = &DAT_004a83e6;
      }
      (**(code **)(param_1 + 0x98))(param_1,", %ssub-TLVs present",puVar2);
      if (bVar3 == 0) {
        return 0xb;
      }
      (**(code **)(param_1 + 0x98))(param_1," (%u)",uVar17);
      iVar16 = 0xb;
      while ((1 < *(ulong *)(param_1 + 0x80) && (pbVar8 <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))
             )) {
        bVar3 = *pbVar8;
        bVar4 = pbVar8[1];
        uVar15 = (ulong)bVar4;
        snprintf(acStack_18,0x14,"%s  ","\n\t      ");
        pcVar18 = *(code **)(param_1 + 0x98);
        uVar7 = FUN_0046c6ac(&DAT_00488bb8,"unknown",bVar3);
        (*pcVar18)(param_1,"%s%s subTLV #%u, length: %u",acStack_18,uVar7,bVar3,uVar15);
        if (*(ulong *)(param_1 + 0x80) < uVar15) {
          return 0;
        }
        pbVar1 = pbVar8 + 2;
        if ((byte *)(*(ulong *)(param_1 + 0x80) - uVar15) < pbVar1) {
          return 0;
        }
        uVar11 = (uint)bVar4;
        uVar14 = (uint)bVar4;
        switch(bVar3) {
        case 3:
        case 4:
        case 5:
          if ((3 < bVar4) &&
             (uVar5 = (*(uint *)(pbVar8 + 2) & 0xff00ff00) >> 8 |
                      (*(uint *)(pbVar8 + 2) & 0xff00ff) << 8,
             (**(code **)(param_1 + 0x98))(param_1,", 0x%08x",uVar5 >> 0x10 | uVar5 << 0x10),
             uVar11 == 8)) {
            pcVar9 = ", 0x%08x";
            pcVar18 = *(code **)(param_1 + 0x98);
            uVar11 = (*(uint *)(pbVar8 + 6) & 0xff00ff00) >> 8 |
                     (*(uint *)(pbVar8 + 6) & 0xff00ff) << 8;
            uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
LAB_00403cf8:
            (*pcVar18)(param_1,pcVar9,uVar11);
          }
          break;
        case 6:
        case 8:
          if (3 < uVar14) {
            pcVar18 = *(code **)(param_1 + 0x98);
            uVar7 = FUN_00410814(param_1,pbVar1);
            (*pcVar18)(param_1,", %s",uVar7);
          }
          break;
        default:
          pbVar10 = pbVar1;
          uVar19 = uVar15;
LAB_00404140:
          iVar6 = FUN_0046c5d8(param_1,pbVar10,&DAT_00489c2a,uVar19);
          if (iVar6 == 0) {
            return 0;
          }
          break;
        case 9:
        case 10:
          if (3 < uVar14) {
            uVar11 = (*(uint *)(pbVar8 + 2) & 0xff00ff00) >> 8 |
                     (*(uint *)(pbVar8 + 2) & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))
                      ((double)(((float)(uVar11 >> 0x10 | uVar11 << 0x10) * 8.0) / 1e+06),param_1,
                       ", %.3f Mbps");
          }
          break;
        case 0xb:
          if (0x1f < uVar14) {
            uVar19 = 0;
            do {
              uVar13 = uVar19 & 0xffffffff;
              uVar11 = (*(uint *)(pbVar1 + uVar19 * 4) & 0xff00ff00) >> 8 |
                       (*(uint *)(pbVar1 + uVar19 * 4) & 0xff00ff) << 8;
              uVar19 = uVar19 + 1;
              (**(code **)(param_1 + 0x98))
                        ((double)(((float)(uVar11 >> 0x10 | uVar11 << 0x10) * 8.0) / 1e+06),param_1,
                         "%s  TE-Class %u: %.3f Mbps",acStack_18,uVar13);
            } while (uVar19 != 8);
          }
          break;
        case 0xc:
        case 0x16:
          if (uVar14 != 0) {
            pcVar18 = *(code **)(param_1 + 0x98);
            uVar7 = FUN_0046c6ac(&DAT_00470338,"unknown",pbVar8[2]);
            (*pcVar18)(param_1,"%sBandwidth Constraints Model ID: %s (%u)",acStack_18,uVar7,
                       pbVar8[2]);
            for (uVar19 = 0; (uint)uVar19 < uVar14 - 1 >> 2; uVar19 = uVar19 + 1) {
              uVar11 = (*(uint *)(pbVar8 + uVar19 * 4 + 3) & 0xff00ff00) >> 8 |
                       (*(uint *)(pbVar8 + uVar19 * 4 + 3) & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))
                        ((double)(((float)(uVar11 >> 0x10 | uVar11 << 0x10) * 8.0) / 1e+06),param_1,
                         "%s  Bandwidth constraint CT%u: %.3f Mbps",acStack_18,uVar19 & 0xffffffff);
            }
          }
          break;
        case 0x12:
          if (2 < uVar14) {
            pcVar9 = ", %u";
            pcVar18 = *(code **)(param_1 + 0x98);
            uVar11 = (uint)pbVar8[3] << 8 | (uint)pbVar8[2] << 0x10 | (uint)pbVar8[4];
            goto LAB_00403cf8;
          }
          break;
        case 0x13:
          if (uVar11 == 2) {
            pcVar18 = *(code **)(param_1 + 0x98);
            uVar7 = FUN_0046c6e4(&DAT_00488d18,"Unknown",CONCAT11(pbVar8[2],pbVar8[3]));
            uVar12 = CONCAT11(pbVar8[2],pbVar8[3]);
            pcVar9 = ", [ %s ] (0x%04x)";
LAB_00403f60:
            (*pcVar18)(param_1,pcVar9,uVar7,uVar12);
          }
          break;
        case 0x14:
          if (1 < uVar11) {
            pcVar18 = *(code **)(param_1 + 0x98);
            uVar7 = FUN_0046c6e4(&DAT_00470a08,"none",pbVar8[2]);
            pcVar9 = ", %s, Priority %u";
            uVar12 = (ushort)pbVar8[3];
            goto LAB_00403f60;
          }
          break;
        case 0x15:
          if (0x23 < uVar11) {
            pcVar18 = *(code **)(param_1 + 0x98);
            bVar3 = pbVar8[2];
            uVar7 = FUN_0046c6ac(&DAT_00470978,"Unknown",bVar3);
            (*pcVar18)(param_1,"%s  Interface Switching Capability:%s",acStack_18,uVar7);
            pcVar18 = *(code **)(param_1 + 0x98);
            uVar7 = FUN_0046c6ac(&DAT_00470888,"Unknown",pbVar8[3]);
            (*pcVar18)(param_1,", LSP Encoding: %s",uVar7);
            (**(code **)(param_1 + 0x98))(param_1,"%s  Max LSP Bandwidth:",acStack_18);
            uVar19 = 0;
            do {
              uVar5 = (*(uint *)(pbVar8 + uVar19 * 4 + 6) & 0xff00ff00) >> 8 |
                      (*(uint *)(pbVar8 + uVar19 * 4 + 6) & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))
                        ((double)(((float)(uVar5 >> 0x10 | uVar5 << 0x10) * 8.0) / 1e+06),param_1,
                         "%s    priority level %d: %.3f Mbps",acStack_18,uVar19 & 0xffffffff);
              uVar19 = uVar19 + 1;
            } while (uVar19 != 8);
            pbVar10 = pbVar8 + 0x26;
            uVar11 = uVar11 - 0x24;
            uVar19 = (ulong)uVar11;
            if (bVar3 == 0) {
LAB_00404134:
              if (uVar11 != 0) goto LAB_00404140;
            }
            else if (bVar3 < 5) {
              if (5 < uVar11) {
                uVar11 = (*(uint *)(pbVar8 + 0x26) & 0xff00ff00) >> 8 |
                         (*(uint *)(pbVar8 + 0x26) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))
                          ((double)(((float)(uVar11 >> 0x10 | uVar11 << 0x10) * 8.0) / 1e+06),
                           param_1,"%s  Min LSP Bandwidth: %.3f Mbps",acStack_18);
                (**(code **)(param_1 + 0x98))
                          (param_1,"%s  Interface MTU: %u",acStack_18,
                           CONCAT11(pbVar8[0x2a],pbVar8[0x2b]));
              }
            }
            else {
              if (bVar3 != 100) goto LAB_00404134;
              if (7 < uVar11) {
                uVar11 = (*(uint *)(pbVar8 + 0x26) & 0xff00ff00) >> 8 |
                         (*(uint *)(pbVar8 + 0x26) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))
                          ((double)(((float)(uVar11 >> 0x10 | uVar11 << 0x10) * 8.0) / 1e+06),
                           param_1,"%s  Min LSP Bandwidth: %.3f Mbps",acStack_18);
                pcVar18 = *(code **)(param_1 + 0x98);
                uVar7 = FUN_0046c6ac(&DAT_00470948,"Unknown (%u)",pbVar8[0x2a]);
                (*pcVar18)(param_1,"%s  Indication %s",acStack_18,uVar7);
              }
            }
          }
          break;
        case 0x1d:
          if (5 < uVar11) {
            (**(code **)(param_1 + 0x98))
                      (param_1,", LM: %u",
                       (uint)pbVar8[3] << 8 | (uint)pbVar8[2] << 0x10 | (uint)pbVar8[4]);
            (**(code **)(param_1 + 0x98))(param_1,", P: %u",pbVar8[5]);
            pcVar9 = ", P-ID: %u";
            pcVar18 = *(code **)(param_1 + 0x98);
            uVar11 = (uint)CONCAT11(pbVar8[6],pbVar8[7]);
            goto LAB_00403cf8;
          }
        }
        pbVar8 = pbVar1 + uVar15;
        uVar17 = uVar17 - (uVar14 + 2);
        iVar16 = iVar16 + uVar14 + 2;
        if ((int)uVar17 < 1) {
          return iVar16;
        }
      }
    }
  }
  return 0;
}

