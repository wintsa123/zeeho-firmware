// 功能：功能未能确认；根据 uVar15 分派处理分支。
// rea decompile_all
// name: FUN_00444760
// address: 0x444760
// body: available
// range: 0x444760-0x4459d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00444760(long param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  bool bVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined *puVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  code *UNRECOVERED_JUMPTABLE;
  char *local_40;
  char *local_38;
  int local_24;
  
  if ((*(ulong *)(param_1 + 0x80) < 8) || ((byte *)(*(ulong *)(param_1 + 0x80) - 8) < param_2)) {
LAB_004459c4:
    pcVar13 = "\n\t\t packet exceeded snapshot";
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    if (*param_2 >> 4 != 1) {
                    /* WARNING: Could not recover jumptable at 0x004447e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,"LMP version %u packet not supported",*param_2 >> 4);
      return;
    }
    if (*(int *)(param_1 + 0x28) < 1) {
      uVar10 = FUN_0046c6ac(&DAT_00491288,"unknown (%u)",param_2[3]);
                    /* WARNING: Could not recover jumptable at 0x00444848. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,"LMPv%u %s Message, length: %u",1,uVar10,param_3);
      return;
    }
    uVar15 = (uint)CONCAT11(param_2[4],param_2[5]);
    uVar10 = FUN_0046c6ac(&DAT_00491288,"unknown, type: %u",param_2[3]);
    uVar11 = FUN_0046c6e4(&DAT_00491408,"none",param_2[2]);
    (*UNRECOVERED_JUMPTABLE)
              (param_1,"\n\tLMPv%u, msg-type: %s, Flags: [%s], length: %u",1,uVar10,uVar11,uVar15);
    if (uVar15 < 8) {
LAB_004448ac:
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      pcVar13 = " (too short)";
    }
    else {
      if (param_3 < uVar15) {
        (**(code **)(param_1 + 0x98))(param_1," (too long)");
        uVar15 = param_3;
      }
      local_24 = uVar15 - 8;
      param_2 = param_2 + 8;
      while( true ) {
        if (local_24 == 0) {
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        if ((*(ulong *)(param_1 + 0x80) < 4) || ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)
           ) goto LAB_004459c4;
        bVar3 = param_2[3];
        uVar15 = *param_2 & 0x7f;
        uVar5 = (uint)CONCAT11(param_2[2],bVar3);
        uVar17 = (ulong)uVar5;
        uVar10 = FUN_0046c6ac(&DAT_00491438,"Unknown",param_2[1]);
        bVar4 = param_2[1];
        uVar11 = FUN_0046c6ac(&DAT_00491548,"Unknown",uVar15 + (uint)bVar4 * 0x100);
        puVar12 = &DAT_00491bcb;
        if ((char)*param_2 < '\0') {
          puVar12 = &DAT_004a83e6;
        }
        (*UNRECOVERED_JUMPTABLE)
                  (param_1,
                   "\n\t  %s Object (%u), Class-Type: %s (%u) Flags: [%snegotiable], length: %u",
                   uVar10,(uint)bVar4,uVar11,uVar15,puVar12,uVar17);
        if (uVar5 < 4) goto LAB_004448ac;
        if ((bVar3 & 3) != 0) break;
        pbVar1 = param_2 + 4;
        uVar6 = uVar5 - 4;
        if ((*(ulong *)(param_1 + 0x80) < uVar17) ||
           ((byte *)(*(ulong *)(param_1 + 0x80) - uVar17) < param_2)) goto LAB_004459c4;
        bVar3 = param_2[1];
        if (bVar3 == 8) {
          if (uVar15 == 1) {
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
            if (uVar6 == 0x14) {
              uVar10 = FUN_0046c6e4(&DAT_00491858,"none",CONCAT11(param_2[4],param_2[5]));
              (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t    Flags: %s",uVar10);
              (**(code **)(param_1 + 0x98))
                        (param_1,"\n\t    Verify Interval: %u",CONCAT11(param_2[6],param_2[7]));
              uVar15 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))
                        (param_1,"\n\t    Data links: %u",uVar15 >> 0x10 | uVar15 << 0x10);
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              uVar10 = FUN_0046c6ac(&DAT_00470888,"Unknown",param_2[0xc]);
              (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t    Encoding type: %s",uVar10);
              uVar7 = CONCAT11(param_2[0xe],param_2[0xf]);
              pcVar13 = "";
              if ((uVar7 & 8000) != 0) {
                pcVar13 = " (Payload test messages capable)";
              }
              (**(code **)(param_1 + 0x98))
                        (param_1,"\n\t    Verify Transport Mechanism: %u (0x%x)%s",uVar7,uVar7,
                         pcVar13);
              uVar15 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))
                        ((double)(((float)(uVar15 >> 0x10 | uVar15 << 0x10) * 8.0) / 1e+06),param_1,
                         "\n\t    Transmission Rate: %.3f Mbps");
              pcVar13 = "\n\t    Wavelength: %u";
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              uVar15 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
              uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
LAB_004451bc:
              (*UNRECOVERED_JUMPTABLE)(param_1,pcVar13,uVar15);
              goto LAB_00444c58;
            }
            goto LAB_00444c48;
          }
          goto LAB_00444d2c;
        }
        if (bVar3 < 9) {
          if (4 < bVar3) {
            if (bVar3 == 6) {
              if (uVar15 != 1) goto LAB_00444d2c;
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              if (uVar6 == 4) {
                uVar15 = (uint)CONCAT11(param_2[6],param_2[7]);
                pcVar13 = "\n\t    Hello Interval: %u\n\t    Hello Dead Interval: %u";
                uVar14 = (uint)CONCAT11(param_2[4],param_2[5]);
                goto LAB_00444c08;
              }
            }
            else if (bVar3 < 7) {
              if (uVar15 == 1) {
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                if (uVar6 == 4) {
                  pcVar13 = "\n\t    Message ID: %u (0x%08x)";
                  uVar15 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                           (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
                  uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
                  uVar14 = uVar15;
LAB_00444c08:
                  (*UNRECOVERED_JUMPTABLE)(param_1,pcVar13,uVar14,uVar15);
                  goto LAB_00444c58;
                }
              }
              else {
                if (uVar15 != 2) goto LAB_00444d2c;
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                if (uVar6 == 4) {
                  pcVar13 = "\n\t    Message ID Ack: %u (0x%08x)";
                  uVar15 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                           (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
                  uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
                  uVar14 = uVar15;
                  goto LAB_00444c08;
                }
              }
            }
            else {
              if (uVar15 != 1) goto LAB_00444d2c;
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              if (uVar6 == 8) {
                pcVar13 = "\n\t    Tx Seq: %u, Rx Seq: %u";
                uVar15 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
                uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
                uVar14 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
                uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
                goto LAB_00444c08;
              }
            }
LAB_00444be0:
            (*UNRECOVERED_JUMPTABLE)(param_1," (not correct for object)");
            goto LAB_00444c58;
          }
          if (2 < bVar3) {
            if (6 < uVar15) goto LAB_00444d2c;
            bVar8 = true;
            uVar16 = 1L << ((ulong)uVar15 & 0x3f);
            if ((uVar16 & 0x60) != 0) {
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              if (uVar6 == 4) {
                pcVar13 = "\n\t    Link ID: %u (0x%08x)";
                uVar15 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
                uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
                uVar14 = uVar15;
                goto LAB_00444c08;
              }
              goto LAB_00444be0;
            }
            if ((uVar16 & 0x18) == 0) {
              if ((uVar16 & 6) == 0) goto LAB_00444c5c;
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              if (uVar6 != 4) goto LAB_00444c48;
              uVar10 = FUN_00410814(param_1,pbVar1);
              pcVar13 = "\n\t    IPv4 Link ID: %s (0x%08x)";
              uVar15 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
              uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
            }
            else {
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              if (uVar6 != 0x10) goto LAB_00444c48;
              uVar10 = FUN_00411038(param_1,pbVar1);
              pcVar13 = "\n\t    IPv6 Link ID: %s (0x%08x)";
              uVar15 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
              uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
            }
LAB_00444cbc:
            (*UNRECOVERED_JUMPTABLE)(param_1,pcVar13,uVar10,uVar15);
            goto LAB_00444c58;
          }
          if (bVar3 == 1) {
            bVar8 = true;
            if (uVar15 - 1 < 2) {
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              if (uVar6 == 4) {
                pcVar13 = "\n\t    Control Channel ID: %u (0x%08x)";
                uVar15 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
                uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
                uVar14 = uVar15;
                goto LAB_00444c08;
              }
              goto LAB_00444be0;
            }
          }
          else {
            if (bVar3 != 2) {
LAB_00444a68:
              if (*(int *)(param_1 + 0x28) < 2) {
                FUN_0046c5d8(param_1,pbVar1,"\n\t    ",uVar6);
              }
              goto LAB_00444c58;
            }
            if (uVar15 - 1 < 2) {
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              if (uVar6 != 4) goto LAB_00444c48;
              uVar10 = FUN_00410814(param_1,pbVar1);
              pcVar13 = "\n\t    Node ID: %s (0x%08x)";
              uVar15 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
              uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
              goto LAB_00444cbc;
            }
LAB_00444d2c:
            bVar8 = true;
          }
        }
        else {
          if (bVar3 == 0xc) {
            if (uVar15 == 2) {
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              if (0x23 < uVar6) {
                uVar10 = FUN_0046c6e4(&DAT_00491818,"none",param_2[4]);
                (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t    Flags: [%s]",uVar10);
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                uVar10 = FUN_00411038(param_1,param_2 + 8);
                uVar15 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
                uVar11 = FUN_00411038(param_1,param_2 + 0x18);
                uVar14 = (*(uint *)(param_2 + 0x18) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 0x18) & 0xff00ff) << 8;
                (*UNRECOVERED_JUMPTABLE)
                          (param_1,
                           "\n\t    Local Interface ID: %s (0x%08x)\n\t    Remote Interface ID: %s (0x%08x)"
                           ,uVar10,uVar15 >> 0x10 | uVar15 << 0x10,uVar11,
                           uVar14 >> 0x10 | uVar14 << 0x10);
                iVar9 = uVar5 - 0x28;
                uVar10 = 0x24;
LAB_00444ff8:
                iVar9 = FUN_004044e8(param_1,pbVar1,iVar9,uVar10);
                bVar8 = iVar9 != 0;
                goto LAB_00444c5c;
              }
            }
            else if (uVar15 == 3) {
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              if (0xb < uVar6) {
                uVar10 = FUN_0046c6e4(&DAT_00491818,"none",param_2[4]);
                (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t    Flags: [%s]",uVar10);
                uVar15 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
                uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
                uVar14 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))
                          (param_1,
                           "\n\t    Local Interface ID: %u (0x%08x)\n\t    Remote Interface ID: %u (0x%08x)"
                           ,uVar15,uVar15,uVar14 >> 0x10 | uVar14 << 0x10);
LAB_00444f5c:
                uVar10 = 0xc;
                iVar9 = uVar5 - 0x10;
                goto LAB_00444ff8;
              }
            }
            else {
              if (uVar15 != 1) goto LAB_00444d2c;
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              if (0xb < uVar6) {
                uVar10 = FUN_0046c6e4(&DAT_00491818,"none",param_2[4]);
                (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t    Flags: [%s]",uVar10);
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                uVar10 = FUN_00410814(param_1,param_2 + 8);
                uVar15 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
                uVar11 = FUN_00410814(param_1,param_2 + 0xc);
                uVar14 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
                (*UNRECOVERED_JUMPTABLE)
                          (param_1,
                           "\n\t    Local Interface ID: %s (0x%08x)\n\t    Remote Interface ID: %s (0x%08x)"
                           ,uVar10,uVar15 >> 0x10 | uVar15 << 0x10,uVar11,
                           uVar14 >> 0x10 | uVar14 << 0x10);
                goto LAB_00444f5c;
              }
            }
            goto LAB_00444c48;
          }
          if (bVar3 < 0xd) {
            if (bVar3 == 10) {
              if (uVar15 == 1) {
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                if (uVar6 == 4) {
                  pcVar13 = "\n\t    Verify ID: %u";
                  uVar15 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                           (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
                  uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
                  goto LAB_004451bc;
                }
                (*UNRECOVERED_JUMPTABLE)(param_1," (not correct for object)");
                goto LAB_00444c58;
              }
            }
            else {
              if (10 < bVar3) {
                if (uVar15 == 2) {
                  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                  if (uVar6 == 0x24) {
                    uVar10 = FUN_0046c6e4(&DAT_004917e8,"none",param_2[4]);
                    (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t    Flags: [%s]",uVar10);
                    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                    local_40 = (char *)FUN_00411038(param_1,param_2 + 8);
                    uVar15 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                             (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
                    uVar14 = uVar15 >> 0x10 | uVar15 << 0x10;
                    uVar10 = FUN_00411038(param_1,param_2 + 0x18);
                    uVar15 = *(uint *)(param_2 + 0x18);
LAB_00444b60:
                    uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
                    (*UNRECOVERED_JUMPTABLE)
                              (param_1,
                               "\n\t    Local Link-ID: %s (0x%08x)\n\t    Remote Link-ID: %s (0x%08x)"
                               ,local_40,uVar14,uVar10,uVar15 >> 0x10 | uVar15 << 0x10);
                    goto LAB_00444c58;
                  }
                }
                else if (uVar15 == 3) {
                  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                  if (uVar6 == 0xc) {
                    uVar10 = FUN_0046c6e4(&DAT_004917e8,"none",param_2[4]);
                    (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t    Flags: [%s]",uVar10);
                    uVar15 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                             (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
                    uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
                    uVar14 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
                             (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
                    (**(code **)(param_1 + 0x98))
                              (param_1,
                               "\n\t    Local Link-ID: %u (0x%08x)\n\t    Remote Link-ID: %u (0x%08x)"
                               ,uVar15,uVar15,uVar14 >> 0x10 | uVar14 << 0x10);
                    goto LAB_00444c58;
                  }
                }
                else {
                  if (uVar15 != 1) goto LAB_00444d2c;
                  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                  if (uVar6 == 0xc) {
                    uVar10 = FUN_0046c6e4(&DAT_004917e8,"none",param_2[4]);
                    (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t    Flags: [%s]",uVar10);
                    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                    local_40 = (char *)FUN_00410814(param_1,param_2 + 8);
                    uVar15 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                             (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
                    uVar14 = uVar15 >> 0x10 | uVar15 << 0x10;
                    uVar10 = FUN_00410814(param_1,param_2 + 0xc);
                    uVar15 = *(uint *)(param_2 + 0xc);
                    goto LAB_00444b60;
                  }
                }
                goto LAB_00444c48;
              }
              if (uVar15 == 1) {
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                if (uVar6 == 4) {
                  uVar15 = (uint)CONCAT11(param_2[6],param_2[7]);
                  pcVar13 = "\n\t    Verify Dead Interval: %u\n\t    Verify Transport Response: %u";
                  uVar14 = (uint)CONCAT11(param_2[4],param_2[5]);
                  goto LAB_00444c08;
                }
                goto LAB_00444be0;
              }
            }
            goto LAB_00444d2c;
          }
          if (bVar3 == 0xe) {
            if (uVar15 == 2) {
              uVar16 = 0;
              while (uVar15 = (int)uVar16 + 0x10, uVar15 <= uVar6) {
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                uVar10 = FUN_00411038(param_1,pbVar1 + uVar16);
                uVar14 = (*(uint *)(pbVar1 + uVar16) & 0xff00ff00) >> 8 |
                         (*(uint *)(pbVar1 + uVar16) & 0xff00ff) << 8;
                (*UNRECOVERED_JUMPTABLE)
                          (param_1,"\n\t    Interface ID: %s (0x%08x)",uVar10,
                           uVar14 >> 0x10 | uVar14 << 0x10);
                uVar16 = (ulong)uVar15;
              }
            }
            else if (uVar15 == 3) {
              uVar16 = 0;
              while (uVar15 = (int)uVar16 + 4, uVar15 <= uVar6) {
                uVar14 = (*(uint *)(pbVar1 + uVar16) & 0xff00ff00) >> 8 |
                         (*(uint *)(pbVar1 + uVar16) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t    Interface ID: %u (0x%08x)",
                           uVar14 >> 0x10 | uVar14 << 0x10);
                uVar16 = (ulong)uVar15;
              }
            }
            else {
              if (uVar15 != 1) goto LAB_00444d2c;
              uVar16 = 0;
              while (uVar15 = (int)uVar16 + 4, uVar15 <= uVar6) {
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                uVar10 = FUN_00410814(param_1,pbVar1 + uVar16);
                uVar14 = (*(uint *)(pbVar1 + uVar16) & 0xff00ff00) >> 8 |
                         (*(uint *)(pbVar1 + uVar16) & 0xff00ff) << 8;
                (*UNRECOVERED_JUMPTABLE)
                          (param_1,"\n\t    Interface ID: %s (0x%08x)",uVar10,
                           uVar14 >> 0x10 | uVar14 << 0x10);
                uVar16 = (ulong)uVar15;
              }
            }
          }
          else if (bVar3 < 0xe) {
            if (uVar15 == 2) {
              local_40 = "Allocated";
              uVar16 = 0;
              while (uVar15 = (int)uVar16 + 0x14, uVar15 <= uVar6) {
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                uVar10 = FUN_00411038(param_1,pbVar1 + uVar16);
                lVar2 = uVar16 + 0x10;
                uVar14 = (*(uint *)(pbVar1 + uVar16) & 0xff00ff00) >> 8 |
                         (*(uint *)(pbVar1 + uVar16) & 0xff00ff) << 8;
                (*UNRECOVERED_JUMPTABLE)
                          (param_1,"\n\t    Interface ID: %s (0x%08x)",uVar10,
                           uVar14 >> 0x10 | uVar14 << 0x10);
                uVar14 = (*(uint *)(pbVar1 + lVar2) & 0xff00ff00) >> 8 |
                         (*(uint *)(pbVar1 + lVar2) & 0xff00ff) << 8;
                pcVar13 = "Non-allocated";
                if ((int)(uVar14 >> 0x10 | uVar14 << 0x10) < 0) {
                  pcVar13 = local_40;
                }
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t\t    Active: %s (%u)",pcVar13,(uVar14 & 0xffff) >> 0xf);
                uVar14 = (*(uint *)(pbVar1 + lVar2) & 0xff00ff) << 8;
                pcVar13 = "Receive";
                if ((uVar14 & 0x4000) != 0) {
                  pcVar13 = "Transmit";
                }
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t\t    Direction: %s (%u)",pcVar13,
                           (uVar14 & 0xffff) >> 0xe & 1);
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                uVar14 = (*(uint *)(pbVar1 + lVar2) & 0xff00ff00) >> 8 |
                         (*(uint *)(pbVar1 + lVar2) & 0xff00ff) << 8;
                uVar10 = FUN_0046c6ac(&DAT_00491888,"Unknown",
                                      uVar14 >> 0x10 | (uVar14 & 0x3ff) << 0x10);
                uVar14 = (*(uint *)(pbVar1 + lVar2) & 0xff00ff00) >> 8 |
                         (*(uint *)(pbVar1 + lVar2) & 0xff00ff) << 8;
                (*UNRECOVERED_JUMPTABLE)
                          (param_1,"\n\t\t    Channel Status: %s (%u)",uVar10,
                           uVar14 >> 0x10 | (uVar14 & 0x3ff) << 0x10);
                uVar16 = (ulong)uVar15;
              }
            }
            else if (uVar15 == 3) {
              local_38 = "Allocated";
              uVar16 = 0;
              while (uVar15 = (int)uVar16 + 8, uVar15 <= uVar6) {
                lVar2 = uVar16 + 4;
                uVar14 = (*(uint *)(pbVar1 + uVar16) & 0xff00ff00) >> 8 |
                         (*(uint *)(pbVar1 + uVar16) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t    Interface ID: %u (0x%08x)",
                           uVar14 >> 0x10 | uVar14 << 0x10);
                uVar14 = (*(uint *)(pbVar1 + lVar2) & 0xff00ff00) >> 8 |
                         (*(uint *)(pbVar1 + lVar2) & 0xff00ff) << 8;
                pcVar13 = "Non-allocated";
                if ((int)(uVar14 >> 0x10 | uVar14 << 0x10) < 0) {
                  pcVar13 = local_38;
                }
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t\t    Active: %s (%u)",pcVar13,(uVar14 & 0xffff) >> 0xf);
                uVar14 = (*(uint *)(pbVar1 + lVar2) & 0xff00ff) << 8;
                pcVar13 = "Receive";
                if ((uVar14 & 0x4000) != 0) {
                  pcVar13 = "Transmit";
                }
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t\t    Direction: %s (%u)",pcVar13,
                           (uVar14 & 0xffff) >> 0xe & 1);
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                uVar14 = (*(uint *)(pbVar1 + lVar2) & 0xff00ff00) >> 8 |
                         (*(uint *)(pbVar1 + lVar2) & 0xff00ff) << 8;
                uVar10 = FUN_0046c6ac(&DAT_00491888,"Unknown",
                                      uVar14 >> 0x10 | (uVar14 & 0x3ff) << 0x10);
                uVar14 = (*(uint *)(pbVar1 + lVar2) & 0xff00ff00) >> 8 |
                         (*(uint *)(pbVar1 + lVar2) & 0xff00ff) << 8;
                (*UNRECOVERED_JUMPTABLE)
                          (param_1,"\n\t\t    Channel Status: %s (%u)",uVar10,
                           uVar14 >> 0x10 | (uVar14 & 0x3ff) << 0x10);
                uVar16 = (ulong)uVar15;
              }
            }
            else {
              if (uVar15 != 1) goto LAB_00444d2c;
              local_40 = "Allocated";
              uVar16 = 0;
              while (uVar15 = (int)uVar16 + 8, uVar15 <= uVar6) {
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                uVar10 = FUN_00410814(param_1,pbVar1 + uVar16);
                lVar2 = uVar16 + 4;
                uVar14 = (*(uint *)(pbVar1 + uVar16) & 0xff00ff00) >> 8 |
                         (*(uint *)(pbVar1 + uVar16) & 0xff00ff) << 8;
                (*UNRECOVERED_JUMPTABLE)
                          (param_1,"\n\t    Interface ID: %s (0x%08x)",uVar10,
                           uVar14 >> 0x10 | uVar14 << 0x10);
                uVar14 = (*(uint *)(pbVar1 + lVar2) & 0xff00ff00) >> 8 |
                         (*(uint *)(pbVar1 + lVar2) & 0xff00ff) << 8;
                pcVar13 = "Non-allocated";
                if ((int)(uVar14 >> 0x10 | uVar14 << 0x10) < 0) {
                  pcVar13 = local_40;
                }
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t\t    Active: %s (%u)",pcVar13,(uVar14 & 0xffff) >> 0xf);
                uVar14 = (*(uint *)(pbVar1 + lVar2) & 0xff00ff) << 8;
                pcVar13 = "Receive";
                if ((uVar14 & 0x4000) != 0) {
                  pcVar13 = "Transmit";
                }
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t\t    Direction: %s (%u)",pcVar13,
                           (uVar14 & 0xffff) >> 0xe & 1);
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                uVar14 = (*(uint *)(pbVar1 + lVar2) & 0xff00ff00) >> 8 |
                         (*(uint *)(pbVar1 + lVar2) & 0xff00ff) << 8;
                uVar10 = FUN_0046c6ac(&DAT_00491888,"Unknown",
                                      uVar14 >> 0x10 | (uVar14 & 0x3ff) << 0x10);
                uVar14 = (*(uint *)(pbVar1 + lVar2) & 0xff00ff00) >> 8 |
                         (*(uint *)(pbVar1 + lVar2) & 0xff00ff) << 8;
                (*UNRECOVERED_JUMPTABLE)
                          (param_1,"\n\t\t    Channel Status: %s (%u)",uVar10,
                           uVar14 >> 0x10 | (uVar14 & 0x3ff) << 0x10);
                uVar16 = (ulong)uVar15;
              }
            }
          }
          else {
            if (bVar3 == 0x14) {
              if (uVar15 == 1) {
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                if (uVar6 == 4) {
                  puVar12 = &DAT_004918c8;
                  uVar15 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                           (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
                  uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
LAB_00445728:
                  uVar10 = FUN_0046c6e4(puVar12,"none",uVar15);
                  pcVar13 = "\n\t    Error Code: %s";
                  goto LAB_00445738;
                }
              }
              else {
                if (uVar15 != 2) goto LAB_00444d2c;
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                if (uVar6 == 4) {
                  puVar12 = &DAT_00491928;
                  uVar15 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                           (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
                  uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
                  goto LAB_00445728;
                }
              }
              goto LAB_00444c48;
            }
            if (bVar3 != 0x33) goto LAB_00444a68;
            if (3 < uVar15 - 1) goto LAB_00444d2c;
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
            switch(uVar15) {
            case 1:
              if (uVar6 == 4) {
                uVar10 = FUN_0046c6e4(&DAT_00491998,"none",param_2[4]);
                (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t Flags: %s",uVar10);
                pcVar13 = "\n\t  UNI Version: %u";
                uVar15 = (uint)param_2[5];
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                goto LAB_004451bc;
              }
              break;
            case 2:
              if (uVar6 == 0x10) {
                bVar3 = param_2[4];
                uVar10 = FUN_0046c6ac(&DAT_00470498,"Unknown",bVar3);
                (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t Link Type: %s (%u)",uVar10,bVar3);
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                if (bVar3 == 5) {
                  bVar3 = param_2[5];
                  puVar12 = &DAT_00470408;
LAB_004458fc:
                  uVar10 = FUN_0046c6ac(puVar12,"Unknown",bVar3);
                  (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t Signal Type: %s (%u)",uVar10,param_2[5]);
                }
                else if (bVar3 == 6) {
                  puVar12 = &DAT_00470378;
                  bVar3 = param_2[5];
                  goto LAB_004458fc;
                }
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                uVar10 = FUN_0046c6e4(&DAT_004919c8,"none",param_2[6]);
                (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t Transparency: %s",uVar10);
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                uVar10 = FUN_0046c6e4(&DAT_00491a08,"none",param_2[7]);
                (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t Contiguous Concatenation Types: %s",uVar10);
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t Minimum NCC: %u",CONCAT11(param_2[8],param_2[9]));
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t Maximum NCC: %u",CONCAT11(param_2[10],param_2[0xb]));
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t Minimum NVC:%u",CONCAT11(param_2[0xc],param_2[0xd]));
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t Maximum NVC:%u",CONCAT11(param_2[0xe],param_2[0xf]));
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                uVar10 = FUN_00410814(param_1,param_2 + 0x10);
                pcVar13 = "\n\t    Local Interface ID: %s (0x%08x)";
                uVar15 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
                uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
                goto LAB_00444cbc;
              }
              break;
            case 3:
              if (uVar6 == 8) {
                uVar15 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
                uVar10 = FUN_0046c6e4(&DAT_00491a28,"none",uVar15 >> 0x10 | uVar15 << 0x10);
                (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t Transparency Flags: %s",uVar10);
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                uVar10 = FUN_0046c6e4(&DAT_00491a58,"none",param_2[0xb]);
                pcVar13 = "\n\t TCM Monitoring Flags: %s";
LAB_00445738:
                (*UNRECOVERED_JUMPTABLE)(param_1,pcVar13,uVar10);
                goto LAB_00444c58;
              }
              break;
            case 4:
              if (uVar6 == 4) {
                uVar10 = FUN_0046c6e4(&DAT_00491a78,"none",param_2[7]);
                pcVar13 = "\n\t Diversity: Flags: %s";
                goto LAB_00445738;
              }
            }
LAB_00444c48:
            (*UNRECOVERED_JUMPTABLE)(param_1," (not correct for object)");
          }
LAB_00444c58:
          bVar8 = false;
        }
LAB_00444c5c:
        if ((1 < *(int *)(param_1 + 0x28)) || (bVar8)) {
          FUN_0046c5d8(param_1,pbVar1,"\n\t    ",uVar6);
        }
        param_2 = param_2 + uVar17;
        local_24 = local_24 - uVar5;
      }
      pcVar13 = " (not a multiple of 4)";
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x004448d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,pcVar13);
  return;
}

