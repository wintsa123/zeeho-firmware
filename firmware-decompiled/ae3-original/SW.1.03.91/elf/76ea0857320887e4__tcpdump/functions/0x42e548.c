// 功能：功能未能确认；检查 bVar2 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0042e548
// address: 0x42e548
// body: available
// range: 0x42e548-0x42eddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042e548(long param_1,byte *param_2,uint param_3)

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  short sVar7;
  uint *puVar8;
  undefined8 uVar9;
  ulong uVar10;
  char *pcVar11;
  code *pcVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ushort uVar18;
  undefined1 auStack_10 [16];
  
  pcVar12 = *(code **)(param_1 + 0x98);
  if (((*(ulong *)(param_1 + 0x80) < 2) || ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < param_2)) ||
     (param_3 < 2)) goto LAB_0042edbc;
  bVar2 = param_2[1];
  bVar3 = bVar2 & 7;
  (*pcVar12)(param_1,"GREv%u",bVar3);
  pcVar12 = *(code **)(param_1 + 0x98);
  if ((bVar2 & 7) == 0) {
    bVar3 = *param_2;
    if (*(int *)(param_1 + 0x28) != 0) {
      uVar9 = FUN_0046c6e4(&DAT_00481bc0,"none",CONCAT11(bVar3,param_2[1]));
      (*pcVar12)(param_1,", Flags [%s]",uVar9);
    }
    if (((1 < *(ulong *)(param_1 + 0x80)) &&
        (puVar8 = (uint *)(*(ulong *)(param_1 + 0x80) - 2), param_2 + 2 <= puVar8)) &&
       (1 < param_3 - 2)) {
      bVar2 = param_2[3];
      uVar15 = param_3 - 4;
      puVar14 = (uint *)(param_2 + 4);
      bVar4 = param_2[2];
      if ((bVar3 & 0xc0) == 0) {
LAB_0042e6dc:
        puVar8 = puVar14;
        if ((bVar3 >> 5 & 1) != 0) {
          if (((*(ulong *)(param_1 + 0x80) < 4) ||
              ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar14)) || (uVar15 < 4))
          goto LAB_0042edb8;
          puVar8 = puVar14 + 1;
          uVar15 = uVar15 - 4;
          uVar16 = (*puVar14 & 0xff00ff00) >> 8 | (*puVar14 & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1,", key=0x%x",uVar16 >> 0x10 | uVar16 << 0x10);
        }
        puVar14 = puVar8;
        if ((bVar3 >> 4 & 1) != 0) {
          if (((*(ulong *)(param_1 + 0x80) < 4) ||
              ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar8)) || (uVar15 < 4))
          goto LAB_0042edb8;
          puVar14 = puVar8 + 1;
          uVar15 = uVar15 - 4;
          uVar16 = (*puVar8 & 0xff00ff00) >> 8 | (*puVar8 & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1,", seq %u",uVar16 >> 0x10 | uVar16 << 0x10);
        }
        puVar8 = puVar14;
        if ((bVar3 >> 6 & 1) != 0) {
LAB_0042e770:
          pcVar12 = *(code **)(param_1 + 0x98);
          if (((3 < *(ulong *)(param_1 + 0x80)) &&
              (puVar14 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) && (3 < uVar15)) {
            uVar15 = uVar15 - 4;
            puVar8 = puVar14 + 1;
            bVar3 = *(byte *)((long)puVar14 + 3);
            bVar5 = *(byte *)((long)puVar14 + 2);
            uVar10 = (ulong)bVar5;
            sVar7 = CONCAT11((char)*puVar14,*(undefined1 *)((long)puVar14 + 1));
            uVar16 = (uint)bVar3;
            if (sVar7 != 0 || uVar16 != 0) {
              uVar17 = (uint)bVar3;
              if (sVar7 == 0x800) {
                (*pcVar12)(param_1,", (rtaf=ip");
                if ((bVar5 & 3) == 0) {
                  if ((bVar3 & 3) == 0) {
                    if (bVar5 < uVar16) {
                      puVar13 = puVar8;
                      do {
                        if (((*(ulong *)(param_1 + 0x80) < 4) ||
                            ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar13)) ||
                           (puVar13 == puVar14 + (ulong)(uVar15 >> 2) + 1)) goto LAB_0042e9fc;
                        FUN_0041119c(puVar13,auStack_10,0x10);
                        puVar1 = &DAT_004a83e6;
                        if ((long)puVar13 - (long)puVar8 == (ulong)bVar5) {
                          puVar1 = &DAT_004a4d79;
                        }
                        (**(code **)(param_1 + 0x98))(param_1," %s%s",puVar1,auStack_10);
                        puVar13 = puVar13 + 1;
                        uVar16 = uVar16 - 4 & 0xff;
                      } while (uVar16 != 0);
                    }
                    else {
                      pcVar12 = *(code **)(param_1 + 0x98);
LAB_0042e870:
                      (*pcVar12)(param_1,", badoff/len=%u/%u",uVar10,uVar17);
                    }
                    goto LAB_0042e818;
                  }
                  pcVar11 = ", badlength=%u";
                  uVar10 = (ulong)uVar16;
                  pcVar12 = *(code **)(param_1 + 0x98);
                }
                else {
                  pcVar12 = *(code **)(param_1 + 0x98);
                  pcVar11 = ", badoffset=%u";
                }
                (*pcVar12)(param_1,pcVar11,uVar10);
LAB_0042e818:
                bVar6 = true;
                goto LAB_0042e81c;
              }
              if (sVar7 == -2) {
                (*pcVar12)(param_1,", (rtaf=asn");
                pcVar12 = *(code **)(param_1 + 0x98);
                if ((bVar5 & 1) == 0) {
                  if ((bVar3 & 1) == 0) {
                    if (uVar17 <= bVar5) goto LAB_0042e870;
                    puVar13 = puVar8;
                    uVar16 = uVar17;
                    do {
                      if (((*(ulong *)(param_1 + 0x80) < 2) ||
                          ((uint *)(*(ulong *)(param_1 + 0x80) - 2) < puVar13)) ||
                         (puVar13 == (uint *)((long)puVar14 + (ulong)(uVar15 >> 1) * 2 + 4)))
                      goto LAB_0042e9fc;
                      puVar1 = &DAT_004a83e6;
                      if ((long)puVar13 - (long)puVar8 == uVar10) {
                        puVar1 = &DAT_004a4d79;
                      }
                      (**(code **)(param_1 + 0x98))
                                (param_1,&DAT_00481cb7,puVar1,
                                 CONCAT11((char)*puVar13,*(undefined1 *)((long)puVar13 + 1)));
                      uVar16 = uVar16 - 2 & 0xff;
                      puVar13 = (uint *)((long)puVar13 + 2);
                    } while (uVar16 != 0);
                    goto LAB_0042e818;
                  }
                  pcVar11 = ", badlength=%u";
                  uVar10 = (ulong)uVar17;
                }
                else {
                  pcVar11 = ", badoffset=%u";
                }
                (*pcVar12)(param_1,pcVar11,uVar10);
                goto LAB_0042e818;
              }
              (*pcVar12)(param_1,", (rtaf=0x%x)");
              goto LAB_0042e834;
            }
            goto LAB_0042ea04;
          }
          goto LAB_0042edb8;
        }
LAB_0042ea04:
        uVar18 = CONCAT11(bVar4,bVar2);
        if (*(int *)(param_1 + 4) != 0) {
          pcVar12 = *(code **)(param_1 + 0x98);
          uVar9 = FUN_0046c6ac(&DAT_0047f1f8,"unknown",uVar18);
          (*pcVar12)(param_1,", proto %s (0x%04x)",uVar9,uVar18);
        }
        (**(code **)(param_1 + 0x98))(param_1,", length %u",param_3);
        if (*(int *)(param_1 + 0x28) < 1) {
          pcVar11 = ": ";
        }
        else {
          pcVar11 = "\n\t";
        }
        (**(code **)(param_1 + 0x98))(param_1,pcVar11);
        if (uVar18 == 0x809b) {
          FUN_004198b4(param_1,puVar8,uVar15);
          return;
        }
        if (uVar18 < 0x809c) {
          if (uVar18 == 0x800) {
            FUN_00434280(param_1,puVar8,uVar15);
            return;
          }
          if (uVar18 == 0x6558) {
            FUN_0042a408(param_1,puVar8,uVar15,(int)*(undefined8 *)(param_1 + 0x80) - (int)puVar8,0,
                         0);
            return;
          }
          if (uVar18 == 0xfe) {
            FUN_0043b86c(param_1,puVar8,uVar15);
            return;
          }
        }
        else {
          if (uVar18 == 0x86dd) {
            FUN_00435310(param_1,puVar8,uVar15);
            return;
          }
          if (uVar18 == 0x8847) {
            FUN_00448e1c(param_1,puVar8,uVar15);
            return;
          }
          if (uVar18 == 0x8137) {
            FUN_00436070(param_1,puVar8,uVar15);
            return;
          }
        }
        goto LAB_0042ed9c;
      }
      if ((puVar14 <= puVar8) && (1 < uVar15)) {
        if (*(int *)(param_1 + 0x28) != 0) {
          (**(code **)(param_1 + 0x98))(param_1,", sum 0x%x",CONCAT11(param_2[4],param_2[5]));
        }
        if (((1 < *(ulong *)(param_1 + 0x80)) &&
            (param_2 + 6 <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) && (1 < param_3 - 6)) {
          puVar14 = (uint *)(param_2 + 8);
          uVar15 = param_3 - 8;
          (**(code **)(param_1 + 0x98))(param_1,", off 0x%x",CONCAT11(param_2[6],param_2[7]));
          goto LAB_0042e6dc;
        }
      }
    }
  }
  else {
    if (bVar3 != 1) {
      (*pcVar12)(param_1," ERROR: unknown-version");
      return;
    }
    bVar3 = param_2[1];
    bVar2 = *param_2;
    if (*(int *)(param_1 + 0x28) != 0) {
      uVar9 = FUN_0046c6e4(&DAT_00481bc0,"none",CONCAT11(bVar2,bVar3));
      (*pcVar12)(param_1,", Flags [%s]",uVar9);
    }
    uVar10 = *(ulong *)(param_1 + 0x80);
    if (((1 < uVar10) && (param_2 + 2 <= (byte *)(uVar10 - 2))) && (1 < param_3 - 2)) {
      bVar4 = param_2[2];
      uVar15 = param_3 - 4;
      bVar5 = param_2[3];
      puVar8 = (uint *)(param_2 + 4);
      if ((bVar2 >> 5 & 1) != 0) {
        if (((uVar10 < 4) || ((uint *)(uVar10 - 4) < puVar8)) || (uVar15 < 4)) goto LAB_0042edb8;
        uVar15 = param_3 - 8;
        puVar8 = (uint *)(param_2 + 8);
        (**(code **)(param_1 + 0x98))
                  (param_1,", call %d",
                   ((*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_2 + 4) & 0xff00ff) << 8) >> 0x10);
      }
      puVar14 = puVar8;
      if ((bVar2 >> 4 & 1) != 0) {
        if (((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar8)
            ) || (uVar15 < 4)) goto LAB_0042edb8;
        puVar14 = puVar8 + 1;
        uVar15 = uVar15 - 4;
        uVar16 = (*puVar8 & 0xff00ff00) >> 8 | (*puVar8 & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1,", seq %u",uVar16 >> 0x10 | uVar16 << 0x10);
      }
      puVar8 = puVar14;
      if ((bVar3 & 0x80) != 0) {
        if (((*(ulong *)(param_1 + 0x80) < 4) ||
            ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar14)) || (uVar15 < 4))
        goto LAB_0042edb8;
        puVar8 = puVar14 + 1;
        uVar15 = uVar15 - 4;
        uVar16 = (*puVar14 & 0xff00ff00) >> 8 | (*puVar14 & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1,", ack %u",uVar16 >> 0x10 | uVar16 << 0x10);
      }
      if ((bVar2 & 0x10) == 0) {
        (**(code **)(param_1 + 0x98))(param_1,", no-payload");
      }
      uVar18 = CONCAT11(bVar4,bVar5);
      if (*(int *)(param_1 + 4) != 0) {
        pcVar12 = *(code **)(param_1 + 0x98);
        uVar9 = FUN_0046c6ac(&DAT_0047f1f8,"unknown",uVar18);
        (*pcVar12)(param_1,", proto %s (0x%04x)",uVar9,uVar18);
      }
      (**(code **)(param_1 + 0x98))(param_1,", length %u",param_3);
      if ((bVar2 & 0x10) == 0) {
        return;
      }
      if (*(int *)(param_1 + 0x28) < 1) {
        pcVar11 = ": ";
      }
      else {
        pcVar11 = "\n\t";
      }
      (**(code **)(param_1 + 0x98))(param_1,pcVar11);
      if (uVar18 == 0x880b) {
        FUN_0045a3c4(param_1,puVar8,uVar15);
        return;
      }
LAB_0042ed9c:
      (**(code **)(param_1 + 0x98))(param_1,"gre-proto-0x%x",uVar18);
      return;
    }
  }
LAB_0042edb8:
  pcVar12 = *(code **)(param_1 + 0x98);
LAB_0042edbc:
  (*pcVar12)(param_1,&DAT_00494094,"[|gre]");
  return;
LAB_0042e9fc:
  bVar6 = false;
LAB_0042e81c:
  (**(code **)(param_1 + 0x98))(param_1,")");
  if (!bVar6) goto LAB_0042edb8;
LAB_0042e834:
  if (uVar15 < uVar17) goto LAB_0042edb8;
  puVar14 = (uint *)((long)puVar8 + (ulong)bVar3);
  uVar15 = uVar15 - uVar17;
  goto LAB_0042e770;
}

