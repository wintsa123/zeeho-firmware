// 功能：功能未能确认；根据 sVar7 分派处理分支。
// rea decompile_all
// name: FUN_00452364
// address: 0x452364
// body: available
// range: 0x452364-0x452be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00452364(long param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  ushort uVar8;
  int iVar9;
  undefined8 uVar10;
  char *pcVar11;
  ulong uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  code *pcVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  uint *puVar19;
  
  do {
    if (param_3 == 0) {
      return 0;
    }
    if ((*(ulong *)(param_1 + 0x80) < 4) ||
       ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)) {
      return 0xffffffff;
    }
    pcVar16 = *(code **)(param_1 + 0x98);
    if (param_3 < 4) {
      (*pcVar16)(param_1,"\n\t    Remaining LS length %u < 4");
      return 0xffffffff;
    }
    puVar17 = param_2 + 4;
    param_3 = param_3 - 4;
    sVar7 = CONCAT11(*param_2,param_2[1]);
    uVar13 = (uint)CONCAT11(param_2[2],param_2[3]);
    uVar10 = FUN_0046c6ac(&DAT_00498b68,"unknown",sVar7);
    (*pcVar16)(param_1,"\n\t    %s TLV (%u), length: %u",uVar10,sVar7,uVar13);
    if (param_3 < uVar13) {
      (**(code **)(param_1 + 0x98))(param_1,"\n\t    Bogus length %u > %u",uVar13,param_3);
      return 0xffffffff;
    }
    if (sVar7 == 0 || uVar13 == 0) {
      return 0xffffffff;
    }
    if (sVar7 == 1) {
      if (uVar13 < 4) {
        (**(code **)(param_1 + 0x98))(param_1,"\n\t    TLV length %u < 4",uVar13);
        return 0xffffffff;
      }
      if (*(ulong *)(param_1 + 0x80) < 4) {
        return 0xffffffff;
      }
      if ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < puVar17) {
        return 0xffffffff;
      }
      pcVar16 = *(code **)(param_1 + 0x98);
      uVar10 = FUN_00410814(param_1,puVar17);
      (*pcVar16)(param_1,", %s",uVar10);
    }
    else if (sVar7 == 2) {
      for (; 7 < uVar13; uVar13 = (uVar13 - uVar4) - 4) {
        if (*(ulong *)(param_1 + 0x80) < 4) {
          return 0xffffffff;
        }
        if ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < puVar17) {
          return 0xffffffff;
        }
        puVar14 = (uint *)(puVar17 + 4);
        bVar2 = puVar17[2];
        pcVar16 = *(code **)(param_1 + 0x98);
        sVar7 = CONCAT11(*puVar17,puVar17[1]);
        bVar3 = puVar17[3];
        uVar8 = CONCAT11(bVar2,bVar3);
        uVar4 = (uint)uVar8;
        uVar12 = (ulong)uVar4;
        if (sVar7 == 0 || uVar4 == 0) goto LAB_00452834;
        uVar10 = FUN_0046c6ac(&DAT_00498b98,"unknown",sVar7);
        (*pcVar16)(param_1,"\n\t      %s subTLV (%u), length: %u",uVar10,sVar7,uVar12);
        if (*(ulong *)(param_1 + 0x80) < uVar12) {
          return 0xffffffff;
        }
        if ((uint *)(*(ulong *)(param_1 + 0x80) - uVar12) < puVar14) {
          return 0xffffffff;
        }
        switch(sVar7) {
        case 1:
          pcVar16 = *(code **)(param_1 + 0x98);
          if (uVar4 == 1) {
            uVar10 = FUN_0046c6ac(&DAT_00498c88,"unknown",puVar17[4]);
            (*pcVar16)(param_1,", %s (%u)",uVar10,puVar17[4]);
            break;
          }
          pcVar11 = " != 1";
          goto LAB_004527dc;
        case 2:
        case 0xb:
          pcVar16 = *(code **)(param_1 + 0x98);
          if (uVar4 != 4 && uVar4 != 8) {
            pcVar11 = " != 4 && != 8";
LAB_004525f8:
            (*pcVar16)(param_1,pcVar11);
            goto LAB_00452834;
          }
          uVar10 = FUN_00410814(param_1,puVar14);
          uVar15 = (*(uint *)(puVar17 + 4) & 0xff00ff00) >> 8 |
                   (*(uint *)(puVar17 + 4) & 0xff00ff) << 8;
          (*pcVar16)(param_1,", %s (0x%08x)",uVar10,uVar15 >> 0x10 | uVar15 << 0x10);
          if (uVar4 == 8) {
            pcVar16 = *(code **)(param_1 + 0x98);
            uVar10 = FUN_00410814(param_1,puVar17 + 8);
            uVar15 = (*(uint *)(puVar17 + 8) & 0xff00ff00) >> 8 |
                     (*(uint *)(puVar17 + 8) & 0xff00ff) << 8;
            (*pcVar16)(param_1,", %s (0x%08x)",uVar10,uVar15 >> 0x10 | uVar15 << 0x10);
          }
          break;
        case 3:
        case 4:
          pcVar16 = *(code **)(param_1 + 0x98);
          if (uVar4 == 4) {
            uVar10 = FUN_00410814(param_1,puVar14);
            goto LAB_004526a4;
          }
LAB_0045268c:
          pcVar11 = " != 4";
          goto LAB_004527dc;
        case 5:
          pcVar16 = *(code **)(param_1 + 0x98);
          if (uVar4 != 4) {
LAB_004525b0:
            (*pcVar16)(param_1," != 4");
            goto LAB_00452834;
          }
          pcVar11 = ", Metric %u";
          uVar15 = (*(uint *)(puVar17 + 4) & 0xff00ff00) >> 8 |
                   (*(uint *)(puVar17 + 4) & 0xff00ff) << 8;
          uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
          goto LAB_004525d4;
        case 6:
        case 7:
          pcVar16 = *(code **)(param_1 + 0x98);
          if (uVar4 != 4) {
            pcVar11 = " != 4";
LAB_004526d0:
            (*pcVar16)(param_1,pcVar11);
            goto LAB_00452834;
          }
          uVar15 = (*(uint *)(puVar17 + 4) & 0xff00ff00) >> 8 |
                   (*(uint *)(puVar17 + 4) & 0xff00ff) << 8;
          (*pcVar16)((double)(((float)(uVar15 >> 0x10 | uVar15 << 0x10) * 8.0) / 1e+06),param_1,
                     ", %.3f Mbps");
          break;
        case 8:
          if (uVar4 != 0x20) {
            pcVar11 = " != 32";
            pcVar16 = *(code **)(param_1 + 0x98);
            goto LAB_004526d0;
          }
          puVar19 = puVar14;
          iVar9 = 0;
          do {
            iVar1 = iVar9 + 1;
            (**(code **)(param_1 + 0x98))
                      ((double)(((float)((uint)*(byte *)((long)puVar19 + 1) << 0x10 |
                                         (uint)(byte)*puVar19 << 0x18 |
                                        (uint)CONCAT11(*(undefined1 *)((long)puVar19 + 2),
                                                       *(undefined1 *)((long)puVar19 + 3))) * 8.0) /
                               1e+06),param_1,"\n\t\tTE-Class %u: %.3f Mbps",iVar9);
            puVar19 = puVar19 + 1;
            iVar9 = iVar1;
          } while (iVar1 != 8);
          break;
        case 9:
          pcVar16 = *(code **)(param_1 + 0x98);
          if (uVar4 != 4) goto LAB_004525b0;
          pcVar11 = ", 0x%08x";
          uVar15 = (*(uint *)(puVar17 + 4) & 0xff00ff00) >> 8 |
                   (*(uint *)(puVar17 + 4) & 0xff00ff) << 8;
          uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
LAB_004525d4:
          (*pcVar16)(param_1,pcVar11,uVar15);
          break;
        default:
          if ((*(int *)(param_1 + 0x28) < 2) &&
             (iVar9 = FUN_0046c5d8(param_1,puVar14,"\n\t\t",uVar4), iVar9 == 0)) {
            return 0xffffffff;
          }
          break;
        case 0xe:
          pcVar16 = *(code **)(param_1 + 0x98);
          if (uVar4 != 4) goto LAB_0045268c;
          uVar10 = FUN_0046c6e4(&DAT_00470a08,"none",puVar17[4]);
LAB_004526a4:
          (*pcVar16)(param_1,", %s",uVar10);
          break;
        case 0xf:
          pcVar16 = *(code **)(param_1 + 0x98);
          if (uVar4 < 0x24) {
            pcVar11 = " < 36";
            goto LAB_004525f8;
          }
          uVar10 = FUN_0046c6ac(&DAT_00470978,"Unknown",puVar17[4]);
          (*pcVar16)(param_1,"\n\t\tInterface Switching Capability: %s",uVar10);
          pcVar16 = *(code **)(param_1 + 0x98);
          uVar10 = FUN_0046c6ac(&DAT_00470888,"Unknown",puVar17[5]);
          (*pcVar16)(param_1,"\n\t\tLSP Encoding: %s\n\t\tMax LSP Bandwidth:",uVar10);
          pbVar18 = puVar17 + 8;
          iVar9 = 0;
          do {
            iVar1 = iVar9 + 1;
            (**(code **)(param_1 + 0x98))
                      ((double)(((float)((uint)pbVar18[1] << 0x10 | (uint)*pbVar18 << 0x18 |
                                        (uint)CONCAT11(pbVar18[2],pbVar18[3])) * 8.0) / 1e+06),
                       param_1,"\n\t\t  priority level %d: %.3f Mbps",iVar9);
            pbVar18 = pbVar18 + 4;
            iVar9 = iVar1;
          } while (iVar1 != 8);
          break;
        case 0x10:
          if ((bVar3 & 3) != 0) {
            pcVar11 = " != N x 4";
            pcVar16 = *(code **)(param_1 + 0x98);
            goto LAB_004526d0;
          }
          uVar15 = (uint)(uVar8 >> 2);
          if (uVar15 != 0) {
            (**(code **)(param_1 + 0x98))(param_1,"\n\t\t  Shared risk group: ");
            puVar19 = puVar14;
            uVar6 = uVar15;
            while( true ) {
              uVar5 = (*puVar19 & 0xff00ff00) >> 8 | (*puVar19 & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))(param_1,"%d",uVar5 >> 0x10 | uVar5 << 0x10);
              uVar6 = uVar6 - 1;
              if (uVar6 == 0) break;
              (**(code **)(param_1 + 0x98))(param_1,", ");
              puVar19 = puVar19 + 1;
            }
            puVar14 = puVar14 + (ulong)(uVar15 - 1) + 1;
          }
          break;
        case 0x11:
          pcVar16 = *(code **)(param_1 + 0x98);
          if (3 < uVar4) {
            uVar10 = FUN_0046c6ac(&DAT_00470338,"unknown",puVar17[4]);
            (*pcVar16)(param_1,"\n\t\tBandwidth Constraints Model ID: %s (%u)",uVar10,puVar17[4]);
            if ((bVar3 & 3) == 0) {
              if (uVar4 < 0x25) {
                pbVar18 = puVar17 + 8;
                for (uVar15 = 0; uVar4 - 4 >> 2 != uVar15; uVar15 = uVar15 + 1) {
                  (**(code **)(param_1 + 0x98))
                            ((double)(((float)((uint)pbVar18[1] << 0x10 | (uint)*pbVar18 << 0x18 |
                                              (uint)CONCAT11(pbVar18[2],pbVar18[3])) * 8.0) / 1e+06)
                             ,param_1,"\n\t\t  Bandwidth constraint CT%u: %.3f Mbps",uVar15);
                  pbVar18 = pbVar18 + 4;
                }
                break;
              }
              pcVar11 = "\n\t\tlength %u > 36";
              pcVar16 = *(code **)(param_1 + 0x98);
            }
            else {
              pcVar16 = *(code **)(param_1 + 0x98);
              pcVar11 = "\n\t\tlength %u != N x 4";
            }
            (*pcVar16)(param_1,pcVar11,uVar4);
            goto LAB_00452834;
          }
          pcVar11 = " < 4";
LAB_004527dc:
          (*pcVar16)(param_1,pcVar11);
LAB_00452834:
          (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
          return 0xffffffff;
        }
        if ((bVar3 & 3) != 0) {
          uVar4 = (bVar3 & 0xfffffffc | (uint)bVar2 << 8) + 4;
        }
        puVar17 = (undefined1 *)((long)puVar14 + (ulong)uVar4);
      }
    }
    else if ((*(int *)(param_1 + 0x28) < 2) &&
            (iVar9 = FUN_0046c5d8(param_1,puVar17,"\n\t      ",uVar13), iVar9 == 0)) {
      return 0xffffffff;
    }
    if ((uVar13 & 3) != 0) {
      uVar13 = (uVar13 & 0xfffffffc) + 4;
    }
    param_3 = param_3 - uVar13;
    param_2 = puVar17 + uVar13;
  } while( true );
}

