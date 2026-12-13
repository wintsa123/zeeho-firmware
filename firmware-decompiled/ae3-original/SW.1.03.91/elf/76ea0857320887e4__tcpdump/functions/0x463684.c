// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00463684
// address: 0x463684
// body: available
// range: 0x463684-0x463f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00463684(long param_1,undefined1 *param_2,ulong param_3)

{
  byte *pbVar1;
  uint uVar2;
  undefined1 *puVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 uVar15;
  ulong uVar16;
  char *pcVar17;
  uint uVar18;
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar19;
  byte *pbVar20;
  
  uVar18 = (uint)param_3;
  uVar19 = param_3 & 0xffffffff;
  if (((3 < uVar18) && (uVar16 = *(ulong *)(param_1 + 0x80), 1 < uVar16)) &&
     (param_2 <= (undefined1 *)(uVar16 - 2))) {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    if (CONCAT11(*param_2,param_2[1]) != 0) {
      pcVar17 = "unknown STP version, length %u";
      uVar19 = param_3;
      goto LAB_004636f4;
    }
    if ((uVar16 != 0) && (param_2 + 2 <= (undefined1 *)(uVar16 - 1))) {
      uVar13 = FUN_0046c6ac(&DAT_004a7470,"Unknown STP protocol (0x%02x)",param_2[2]);
      (*UNRECOVERED_JUMPTABLE)(param_1,"STP %s",uVar13);
      if (4 < (byte)param_2[2]) {
        return;
      }
      if ((1L << ((ulong)(byte)param_2[2] & 0x3f) & 0x1dU) == 0) {
        return;
      }
      if ((*(long *)(param_1 + 0x80) != 0) &&
         (param_2 + 3 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        uVar13 = FUN_0046c6ac(&DAT_004a74c0,"Unknown BPDU Type (0x%02x)",param_2[3]);
        (*UNRECOVERED_JUMPTABLE)(param_1,", %s",uVar13);
        if (param_2[3] == '\0') {
          bVar10 = 0x21 < uVar18;
          bVar11 = uVar18 == 0x22;
        }
        else {
          if (param_2[3] != '\x02') {
            return;
          }
          if (param_2[2] != '\x02') {
            if (1 < (byte)(param_2[2] - 3)) {
              return;
            }
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
            if (((((0x65 < uVar18) && (uVar16 = *(ulong *)(param_1 + 0x80), uVar16 != 0)) &&
                 (param_2 + 0x23 <= (undefined1 *)(uVar16 - 1))) &&
                ((param_2[0x23] == '\0' && (1 < uVar16)))) &&
               (puVar3 = param_2 + 0x24, puVar3 <= (undefined1 *)(uVar16 - 2))) {
              uVar18 = (uint)CONCAT11(param_2[0x24],param_2[0x25]);
              uVar16 = (ulong)(uVar18 + 2) + 0x24;
              if (uVar16 <= uVar19) {
                uVar13 = FUN_0046c6e4(&DAT_004a73b0,"none",param_2[4]);
                (*UNRECOVERED_JUMPTABLE)(param_1,", CIST Flags [%s], length %u",uVar13,uVar19);
                if (*(int *)(param_1 + 0x28) == 0) {
LAB_004638e4:
                  if (param_2[2] != '\x04') {
                    return;
                  }
                  uVar14 = *(ulong *)(param_1 + 0x80);
                  if ((((1 < uVar14) && (param_2 + uVar16 <= (undefined1 *)(uVar14 - 2))) &&
                      (uVar2 = CONCAT11(param_2[uVar16],(param_2 + uVar16)[1]) + 2,
                      uVar2 + uVar16 <= uVar19)) && (0x56 < uVar2)) {
                    uVar16 = (ulong)(uVar18 + 0x26);
                    if (*(int *)(param_1 + 0x28) == 0) {
                      return;
                    }
                    if ((3 < uVar14) && (param_2 + uVar16 + 0x53 <= (undefined1 *)(uVar14 - 4))) {
                      (**(code **)(param_1 + 0x98))
                                (param_1,"\n\tv4len %d, ",
                                 CONCAT11(param_2[uVar16],param_2[uVar16 + 1]));
                      (**(code **)(param_1 + 0x98))(param_1,"AUXMCID Name ");
                      iVar12 = FUN_0046c214(param_1,param_2 + uVar16 + 3,0x20,
                                            *(undefined8 *)(param_1 + 0x80));
                      if (iVar12 == 0) {
                        uVar2 = (*(uint *)(param_2 + uVar16 + 0x25) & 0xff00ff00) >> 8 |
                                (*(uint *)(param_2 + uVar16 + 0x25) & 0xff00ff) << 8;
                        uVar6 = (*(uint *)(param_2 + uVar16 + 0x29) & 0xff00ff00) >> 8 |
                                (*(uint *)(param_2 + uVar16 + 0x29) & 0xff00ff) << 8;
                        uVar7 = (*(uint *)(param_2 + uVar16 + 0x2d) & 0xff00ff00) >> 8 |
                                (*(uint *)(param_2 + uVar16 + 0x2d) & 0xff00ff) << 8;
                        uVar8 = (*(uint *)(param_2 + uVar16 + 0x31) & 0xff00ff00) >> 8 |
                                (*(uint *)(param_2 + uVar16 + 0x31) & 0xff00ff) << 8;
                        (**(code **)(param_1 + 0x98))
                                  (param_1,", Rev %u,\n\t\tdigest %08x%08x%08x%08x",
                                   CONCAT11(param_2[uVar16 + 0x23],param_2[uVar16 + 0x24]),
                                   uVar2 >> 0x10 | uVar2 << 0x10,uVar6 >> 0x10 | uVar6 << 0x10,
                                   uVar7 >> 0x10 | uVar7 << 0x10,uVar8 >> 0x10 | uVar8 << 0x10);
                        uVar2 = (*(uint *)(param_2 + uVar16 + 0x53) & 0xff00ff00) >> 8 |
                                (*(uint *)(param_2 + uVar16 + 0x53) & 0xff00ff) << 8;
                        bVar5 = param_2[uVar18 + 0x5b];
                        uVar6 = (*(uint *)(param_2 + uVar16 + 0x43) & 0xff00ff00) >> 8 |
                                (*(uint *)(param_2 + uVar16 + 0x43) & 0xff00ff) << 8;
                        uVar7 = (*(uint *)(param_2 + uVar16 + 0x47) & 0xff00ff00) >> 8 |
                                (*(uint *)(param_2 + uVar16 + 0x47) & 0xff00ff) << 8;
                        uVar8 = (*(uint *)(param_2 + uVar16 + 0x4b) & 0xff00ff00) >> 8 |
                                (*(uint *)(param_2 + uVar16 + 0x4b) & 0xff00ff) << 8;
                        uVar9 = (*(uint *)(param_2 + uVar16 + 0x4f) & 0xff00ff00) >> 8 |
                                (*(uint *)(param_2 + uVar16 + 0x4f) & 0xff00ff) << 8;
                        (**(code **)(param_1 + 0x98))
                                  (param_1,
                                   "\n\tAgreement num %d, Discarded Agreement num %d, Agreement valid-flag %d,\n\tRestricted role-flag: %d, Format id %d cap %d, Convention id %d cap %d,\n\tEdge count %d, Agreement digest %08x%08x%08x%08x%08x\n"
                                   ,bVar5 >> 6,bVar5 >> 4 & 3,bVar5 >> 3 & 1,bVar5 >> 2 & 1,
                                   (byte)param_2[uVar18 + 0x5d] >> 4,param_2[uVar18 + 0x5d],
                                   (byte)param_2[uVar18 + 0x5e] >> 4,param_2[uVar18 + 0x5e],
                                   CONCAT11(param_2[uVar16 + 0x39],param_2[uVar16 + 0x3a]),
                                   uVar6 >> 0x10 | uVar6 << 0x10,uVar7 >> 0x10 | uVar7 << 0x10,
                                   uVar8 >> 0x10 | uVar8 << 0x10,uVar9 >> 0x10 | uVar9 << 0x10,
                                   uVar2 >> 0x10 | uVar2 << 0x10);
                        return;
                      }
                    }
                  }
                }
                else {
                  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                  if ((*(long *)(param_1 + 0x80) != 0) &&
                     (param_2 + 4 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
                    uVar13 = FUN_0046c6ac(&DAT_004a7420,"Unknown",(byte)param_2[4] >> 2 & 3);
                    (*UNRECOVERED_JUMPTABLE)(param_1,"\n\tport-role %s, ",uVar13);
                    if ((3 < *(ulong *)(param_1 + 0x80)) &&
                       (UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98),
                       param_2 + 0xd <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
                      uVar13 = FUN_0040d374(param_2 + 5);
                      uVar2 = (*(uint *)(param_2 + 0xd) & 0xff00ff00) >> 8 |
                              (*(uint *)(param_2 + 0xd) & 0xff00ff) << 8;
                      (*UNRECOVERED_JUMPTABLE)
                                (param_1,"CIST root-id %s, CIST ext-pathcost %u",uVar13,
                                 uVar2 >> 0x10 | uVar2 << 0x10);
                      if ((7 < *(ulong *)(param_1 + 0x80)) &&
                         (UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98),
                         param_2 + 0x11 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 8))) {
                        uVar13 = FUN_0040d374();
                        (*UNRECOVERED_JUMPTABLE)(param_1,"\n\tCIST regional-root-id %s, ",uVar13);
                        if ((1 < *(ulong *)(param_1 + 0x80)) &&
                           (param_2 + 0x19 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                          (**(code **)(param_1 + 0x98))
                                    (param_1,"CIST port-id %04x,",
                                     CONCAT11(param_2[0x19],param_2[0x1a]));
                          if ((1 < *(ulong *)(param_1 + 0x80)) &&
                             (param_2 + 0x21 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                            (**(code **)(param_1 + 0x98))
                                      ((double)((float)CONCAT11(param_2[0x1b],param_2[0x1c]) *
                                               0.00390625),
                                       (double)((float)CONCAT11(param_2[0x1d],param_2[0x1e]) *
                                               0.00390625),
                                       (double)((float)CONCAT11(param_2[0x1f],param_2[0x20]) *
                                               0.00390625),
                                       (double)((float)CONCAT11(param_2[0x21],param_2[0x22]) *
                                               0.00390625),param_1,
                                       "\n\tmessage-age %.2fs, max-age %.2fs, hello-time %.2fs, forwarding-delay %.2fs"
                                      );
                            if ((1 < *(ulong *)(param_1 + 0x80)) &&
                               (puVar3 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                              (**(code **)(param_1 + 0x98))
                                        (param_1,"\n\tv3len %d, ",
                                         CONCAT11(param_2[0x24],param_2[0x25]));
                              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                                 (param_2 + 0x55 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4)))
                              {
                                (**(code **)(param_1 + 0x98))(param_1,"MCID Name ");
                                iVar12 = FUN_0046c214(param_1,param_2 + 0x27,0x20,
                                                      *(undefined8 *)(param_1 + 0x80));
                                if (iVar12 == 0) {
                                  uVar2 = (*(uint *)(param_2 + 0x51) & 0xff00ff00) >> 8 |
                                          (*(uint *)(param_2 + 0x51) & 0xff00ff) << 8;
                                  uVar6 = (*(uint *)(param_2 + 0x4d) & 0xff00ff00) >> 8 |
                                          (*(uint *)(param_2 + 0x4d) & 0xff00ff) << 8;
                                  uVar7 = (*(uint *)(param_2 + 0x55) & 0xff00ff00) >> 8 |
                                          (*(uint *)(param_2 + 0x55) & 0xff00ff) << 8;
                                  uVar8 = (*(uint *)(param_2 + 0x49) & 0xff00ff00) >> 8 |
                                          (*(uint *)(param_2 + 0x49) & 0xff00ff) << 8;
                                  (**(code **)(param_1 + 0x98))
                                            (param_1,", rev %u,\n\t\tdigest %08x%08x%08x%08x, ",
                                             CONCAT11(param_2[0x47],param_2[0x48]),
                                             uVar8 >> 0x10 | uVar8 << 0x10,
                                             uVar6 >> 0x10 | uVar6 << 0x10,
                                             uVar2 >> 0x10 | uVar2 << 0x10,
                                             uVar7 >> 0x10 | uVar7 << 0x10);
                                  if ((3 < *(ulong *)(param_1 + 0x80)) &&
                                     (param_2 + 0x59 <=
                                      (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
                                    uVar2 = (*(uint *)(param_2 + 0x59) & 0xff00ff00) >> 8 |
                                            (*(uint *)(param_2 + 0x59) & 0xff00ff) << 8;
                                    (**(code **)(param_1 + 0x98))
                                              (param_1,"CIST int-root-pathcost %u,",
                                               uVar2 >> 0x10 | uVar2 << 0x10);
                                    if ((7 < *(ulong *)(param_1 + 0x80)) &&
                                       (UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98),
                                       param_2 + 0x5d <=
                                       (undefined1 *)(*(ulong *)(param_1 + 0x80) - 8))) {
                                      uVar13 = FUN_0040d374();
                                      (*UNRECOVERED_JUMPTABLE)
                                                (param_1,"\n\tCIST bridge-id %s, ",uVar13);
                                      if ((*(long *)(param_1 + 0x80) != 0) &&
                                         (param_2 + 0x65 <=
                                          (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
                                        (**(code **)(param_1 + 0x98))
                                                  (param_1,"CIST remaining-hops %d",param_2[0x65]);
                                        if ((1 < *(ulong *)(param_1 + 0x80)) &&
                                           (puVar3 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2)
                                           )) {
                                          if (0x40 < CONCAT11(param_2[0x24],param_2[0x25])) {
                                            pbVar20 = param_2 + 0x66;
                                            pbVar1 = pbVar20 + ((ulong)(CONCAT11(param_2[0x24],
                                                                                 param_2[0x25]) -
                                                                        0x40 >> 4) & 0xfff) * 0x10;
                                            for (; pbVar20 != pbVar1; pbVar20 = pbVar20 + 0x10) {
                                              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                                              if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
                                                 ((byte *)(*(ulong *)(param_1 + 0x80) - 0x10) <
                                                  pbVar20)) goto LAB_0046380c;
                                              bVar5 = pbVar20[2];
                                              bVar4 = pbVar20[1];
                                              uVar13 = FUN_0046c6e4(&DAT_004a73b0,"none",*pbVar20);
                                              uVar15 = FUN_0046c6ac(&DAT_004a7420,"Unknown",
                                                                    *pbVar20 >> 2 & 3);
                                              (*UNRECOVERED_JUMPTABLE)
                                                        (param_1,
                                                  "\n\tMSTI %d, Flags [%s], port-role %s",
                                                  CONCAT11(bVar4,bVar5) & 0xfff,uVar13,uVar15);
                                              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                                              uVar13 = FUN_0040d374(pbVar20 + 1);
                                              uVar2 = (*(uint *)(pbVar20 + 9) & 0xff00ff00) >> 8 |
                                                      (*(uint *)(pbVar20 + 9) & 0xff00ff) << 8;
                                              (*UNRECOVERED_JUMPTABLE)
                                                        (param_1,
                                                  "\n\t\tMSTI regional-root-id %s, pathcost %u",
                                                  uVar13,uVar2 >> 0x10 | uVar2 << 0x10);
                                              (**(code **)(param_1 + 0x98))
                                                        (param_1,
                                                  "\n\t\tMSTI bridge-prio %d, port-prio %d, hops %d"
                                                  ,pbVar20[0xd] >> 4,pbVar20[0xe] >> 4,pbVar20[0xf])
                                              ;
                                            }
                                          }
                                          goto LAB_004638e4;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_0046380c;
          }
          bVar10 = 0x22 < uVar18;
          bVar11 = uVar18 == 0x23;
        }
        if ((bVar10 && !bVar11) && (iVar12 = FUN_0040d3e0(param_1,param_2,uVar19), iVar12 != 0)) {
          return;
        }
      }
    }
  }
LAB_0046380c:
  pcVar17 = "[|stp %d]";
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
LAB_004636f4:
                    /* WARNING: Could not recover jumptable at 0x00463710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,pcVar17,uVar19);
  return;
}

