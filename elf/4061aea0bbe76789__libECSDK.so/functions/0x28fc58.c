// 功能：功能未能确认；可见对 GetRRDisplayString_rdb、LogMsgWithLevel 的调用。
// rea decompile_all
// name: GetLargeResourceRecord
// address: 0x28fc58
// body: available
// range: 0x28fc58-0x2906b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * GetLargeResourceRecord
                 (long param_1,long param_2,undefined8 param_3,uint *param_4,long param_5,
                 byte param_6,undefined8 *param_7)

{
  byte *pbVar1;
  uint *puVar2;
  short *psVar3;
  long lVar4;
  ulong uVar5;
  ushort uVar6;
  uint *puVar7;
  short sVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  long lVar12;
  uint *puVar13;
  uint uVar14;
  ulong uVar15;
  ushort uVar16;
  uint *puVar17;
  short *psVar18;
  undefined1 auStack_100 [256];
  
  if (param_7 == (undefined8 *)(param_1 + 0x9160)) {
    if (*(char *)(param_1 + 0x9168) != '\0') {
      uVar11 = GetRRDisplayString_rdb
                         (param_1 + 0x9168,*(long *)(param_1 + 0x9190) + 4,param_1 + 0x43);
      LogMsgWithLevel(0,"GetLargeResourceRecord: m->rec appears to be already in use for %s",uVar11)
      ;
    }
    *(undefined8 *)(param_1 + 0x9160) = 0;
    *(long *)(param_1 + 0x9188) = param_1 + 0xb1d4;
    *(undefined8 *)(param_1 + 0x91a0) = 0;
LAB_0028fcb8:
    *(undefined4 *)(param_7 + 9) = *(undefined4 *)(param_1 + 0xe8);
    *(undefined4 *)((long)param_7 + 0x4c) = 0;
    *(undefined4 *)(param_7 + 10) = *(undefined4 *)(param_1 + 0xe8);
    uVar9 = *(undefined4 *)(param_1 + 0xe8);
  }
  else {
    *param_7 = 0;
    param_7[5] = (long)param_7 + 0x2074;
    param_7[8] = 0;
    if (param_1 != 0) goto LAB_0028fcb8;
    uVar9 = 0;
    param_7[9] = 0;
    *(undefined4 *)(param_7 + 10) = 0;
  }
  param_7[4] = param_5;
  param_7[7] = 0;
  *(undefined4 *)((long)param_7 + 0x54) = uVar9;
  param_7[0xb] = 0;
  param_7[0xc] = 0;
  param_7[0xd] = 0;
  puVar10 = (undefined1 *)getDomainName(param_2,param_3,param_4);
  if (puVar10 == (undefined1 *)0x0) {
    debugf_("GetLargeResourceRecord: Malformed RR name");
    return (uint *)0x0;
  }
  puVar13 = (uint *)(puVar10 + 10);
  uVar9 = DomainNameHashValue(param_7[5]);
  *(undefined4 *)(param_7 + 3) = uVar9;
  if (param_4 < puVar13) {
    debugf_("GetLargeResourceRecord: Malformed RR -- no type/class/ttl/len!");
    return (uint *)0x0;
  }
  *(ushort *)((long)param_7 + 10) = CONCAT11(*puVar10,puVar10[1]);
  uVar15 = (ulong)mDNSPlatformOneSecond;
  uVar16 = CONCAT11(puVar10[2],puVar10[3]) & 0x7fff;
  *(ushort *)((long)param_7 + 0xc) = uVar16;
  uVar5 = 0;
  if (uVar15 != 0) {
    uVar5 = 0x70000000 / uVar15;
  }
  uVar14 = (*(uint *)(puVar10 + 4) & 0xff00ff00) >> 8 | (*(uint *)(puVar10 + 4) & 0xff00ff) << 8;
  uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
  *(uint *)(param_7 + 2) = uVar14;
  if (uVar5 < uVar14 && uVar14 != 0xffffffff) {
    *(int *)(param_7 + 2) = (int)uVar5;
  }
  uVar6 = CONCAT11(puVar10[8],puVar10[9]);
  if (((char)puVar10[2] < '\0') || ((param_5 == 0 && ((*(byte *)(param_2 + 2) >> 1 & 1) == 0)))) {
    puVar17 = (uint *)((long)puVar13 + (ulong)uVar6);
    param_6 = param_6 | 0x10;
    if (param_4 < puVar17) goto LAB_00290544;
    param_7[6] = param_7 + 0xe;
    *(undefined2 *)(param_7 + 0xe) = 0x2000;
    if (uVar16 == 0xff && uVar6 == 0) goto LAB_0028fe6c;
  }
  else {
    puVar17 = (uint *)((long)puVar13 + (ulong)uVar6);
    if (param_4 < puVar17) {
LAB_00290544:
      debugf_("GetLargeResourceRecord: RDATA exceeds end of packet");
      return (uint *)0x0;
    }
    param_7[6] = param_7 + 0xe;
    *(undefined2 *)(param_7 + 0xe) = 0x2000;
    if (param_6 == 0) {
      LogMsgWithLevel(0,"GetLargeResourceRecord: No RecordType for %##s",param_7[5]);
      uVar16 = *(ushort *)((long)param_7 + 0xc);
    }
    if (uVar16 == 0xff && uVar6 == 0) {
LAB_0028fe6c:
      *(undefined2 *)((long)param_7 + 0x14) = 0;
      goto LAB_0028ff68;
    }
  }
  uVar16 = *(ushort *)((long)param_7 + 10);
  if (uVar16 < 0x15) {
    if (0x12 < uVar16) goto LAB_002903b0;
    if (uVar16 == 0xc) {
LAB_0029037c:
      puVar13 = (uint *)getDomainName(param_2,puVar13,puVar17,(long)param_7 + 0x74);
      if (puVar17 == puVar13) goto LAB_0028ff68;
      debugf_("GetLargeResourceRecord: Malformed CNAME/PTR RDATA name");
      goto LAB_0028fdf8;
    }
    if (uVar16 < 0xd) {
      if (uVar16 != 5) {
        if (uVar16 < 6) {
          if (uVar16 == 1) {
            if (uVar6 != 4) goto LAB_0028fdf8;
            *(undefined1 *)((long)param_7 + 0x74) = puVar10[10];
            *(undefined1 *)((long)param_7 + 0x75) = puVar10[0xb];
            *(undefined1 *)((long)param_7 + 0x76) = puVar10[0xc];
            *(undefined1 *)((long)param_7 + 0x77) = puVar10[0xd];
            goto LAB_0028ff68;
          }
          if (uVar16 == 2) goto LAB_0029037c;
        }
        else {
          if (uVar16 == 6) {
            lVar12 = getDomainName(param_2,puVar13,puVar17,(long)param_7 + 0x74);
            if (lVar12 == 0) {
              debugf_("GetLargeResourceRecord: Malformed SOA RDATA mname");
            }
            else {
              puVar13 = (uint *)getDomainName(param_2,lVar12,puVar17,(long)param_7 + 0x174);
              if (puVar13 == (uint *)0x0) {
                debugf_("GetLargeResourceRecord: Malformed SOA RDATA rname");
              }
              else {
                if (puVar17 == puVar13 + 5) {
                  uVar14 = (*puVar13 & 0xff00ff00) >> 8 | (*puVar13 & 0xff00ff) << 8;
                  *(uint *)((long)param_7 + 0x274) = uVar14 >> 0x10 | uVar14 << 0x10;
                  uVar14 = (puVar13[1] & 0xff00ff00) >> 8 | (puVar13[1] & 0xff00ff) << 8;
                  *(uint *)(param_7 + 0x4f) = uVar14 >> 0x10 | uVar14 << 0x10;
                  uVar14 = (puVar13[2] & 0xff00ff00) >> 8 | (puVar13[2] & 0xff00ff) << 8;
                  *(uint *)((long)param_7 + 0x27c) = uVar14 >> 0x10 | uVar14 << 0x10;
                  uVar14 = (puVar13[3] & 0xff00ff00) >> 8 | (puVar13[3] & 0xff00ff) << 8;
                  *(uint *)(param_7 + 0x50) = uVar14 >> 0x10 | uVar14 << 0x10;
                  uVar14 = (puVar13[4] & 0xff00ff00) >> 8 | (puVar13[4] & 0xff00ff) << 8;
                  *(uint *)((long)param_7 + 0x284) = uVar14 >> 0x10 | uVar14 << 0x10;
                  goto LAB_0028ff68;
                }
                debugf_("GetLargeResourceRecord: Malformed SOA RDATA");
              }
            }
            goto LAB_0028fdf8;
          }
          if (uVar16 == 10) goto LAB_002903b0;
        }
        goto LAB_00290338;
      }
      goto LAB_0029037c;
    }
    if (uVar16 != 0x10) {
      if (uVar16 < 0x11) {
        if (uVar16 == 0xd) goto LAB_002903b0;
        if (uVar16 == 0xf) goto LAB_00290418;
      }
      else {
        if (uVar16 == 0x11) {
          lVar12 = getDomainName(param_2,puVar13,puVar17,(long)param_7 + 0x74);
          if (lVar12 == 0) {
            debugf_("GetLargeResourceRecord: Malformed RP mbox");
          }
          else {
            puVar13 = (uint *)getDomainName(param_2,lVar12,puVar17,(long)param_7 + 0x174);
            if (puVar17 == puVar13) goto LAB_0028ff68;
            debugf_("GetLargeResourceRecord: Malformed RP txt");
          }
          goto LAB_0028fdf8;
        }
        if (uVar16 == 0x12) goto LAB_00290418;
      }
      goto LAB_00290338;
    }
LAB_002903b0:
    if (*(ushort *)param_7[6] < uVar6) {
      uVar11 = DNSTypeName(uVar16);
      debugf_("GetLargeResourceRecord: %s rdata size (%d) exceeds storage (%d)",uVar11,uVar6,
              *(undefined2 *)param_7[6]);
      goto LAB_0028fdf8;
    }
LAB_00290400:
    *(ushort *)((long)param_7 + 0x14) = uVar6;
  }
  else {
    if (uVar16 == 0x24) {
LAB_00290418:
      if (2 < uVar6) {
        *(ushort *)((long)param_7 + 0x74) = CONCAT11(puVar10[10],puVar10[0xb]);
        puVar13 = (uint *)getDomainName(param_2,puVar10 + 0xc,puVar17,(long)param_7 + 0x76);
        if (puVar17 != puVar13) {
          debugf_("GetLargeResourceRecord: Malformed MX name");
          goto LAB_0028fdf8;
        }
        goto LAB_0028ff68;
      }
      goto LAB_0028fdf8;
    }
    if (0x24 < uVar16) {
      if (uVar16 == 0x2f) {
        puVar13 = (uint *)getDomainName(param_2,puVar13,puVar17,auStack_100);
        if (puVar13 == (uint *)0x0) {
          if (mDNS_LoggingEnabled != 0) {
            LogMsgWithLevel(3,"GetLargeResourceRecord: Malformed NSEC nextname");
          }
          goto LAB_0028fdf8;
        }
        mDNSPlatformMemZero((long)param_7 + 0x74,0x20);
        if (puVar13 < puVar17) {
          if ((char)*puVar13 != '\0') {
            debugf_("GetLargeResourceRecord: We only handle block zero NSECs");
            goto LAB_0028fdf8;
          }
          pbVar1 = (byte *)((long)puVar13 + 1);
          if (0x20 < *pbVar1) {
            debugf_("GetLargeResourceRecord: invalid block length %d");
            goto LAB_0028fdf8;
          }
          puVar13 = (uint *)((long)puVar13 + 2);
          uVar14 = (uint)*pbVar1;
          lVar12 = 0;
          if (uVar14 != 0) {
            do {
              lVar4 = lVar12 + 1;
              *(undefined1 *)((long)param_7 + lVar12 + 0x74) =
                   *(undefined1 *)((long)puVar13 + lVar12);
              lVar12 = lVar4;
            } while ((uint)lVar4 < uVar14);
            puVar13 = (uint *)((long)puVar13 + (ulong)(uVar14 - 1) + 1);
          }
        }
        if (puVar13 == puVar17) goto LAB_0028ff68;
        debugf_("GetLargeResourceRecord: Malformed NSEC");
        goto LAB_0028fdf8;
      }
      if (uVar16 < 0x30) {
        if (uVar16 == 0x27) goto LAB_0029037c;
        if (uVar16 == 0x29) {
          *(undefined2 *)((long)param_7 + 0x14) = 0;
          psVar18 = (short *)(param_7[6] + 4);
          if (puVar13 < puVar17) {
            psVar3 = (short *)(param_7[6] + 0x1c);
            puVar2 = (uint *)(puVar10 + 0xe);
            puVar7 = puVar13;
            while (puVar2 <= puVar17) {
              sVar8 = CONCAT11((char)*puVar7,*(undefined1 *)((long)puVar7 + 1));
              *psVar18 = sVar8;
              uVar16 = CONCAT11(*(undefined1 *)((long)puVar7 + 2),*(undefined1 *)((long)puVar7 + 3))
              ;
              psVar18[1] = uVar16;
              puVar13 = (uint *)((long)puVar2 + (ulong)uVar16);
              if (puVar17 < puVar13) {
                if (mDNS_LoggingEnabled != 0) {
                  LogMsgWithLevel(3,"GetLargeResourceRecord: ptr + opt->optlen > end");
                }
                goto LAB_0028fdf8;
              }
              if (sVar8 == 2) {
                if (uVar16 == 4) {
                  uVar15 = (ulong)mDNSPlatformOneSecond;
                  uVar14 = (puVar7[1] & 0xff00ff00) >> 8 | (puVar7[1] & 0xff00ff) << 8;
                  uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
                  *(uint *)(psVar18 + 2) = uVar14;
                  uVar5 = 0;
                  if (uVar15 != 0) {
                    uVar5 = 0x70000000 / uVar15;
                  }
                  if (uVar5 < uVar14) {
                    *(int *)(psVar18 + 2) = (int)uVar5;
                    psVar18 = psVar3;
                  }
                  else {
                    psVar18 = psVar3;
                  }
                }
              }
              else if (sVar8 == 4) {
                if ((uVar16 == 8 || uVar16 == 0x14) || (uVar16 - 0xe & 0xfffb) == 0) {
                  *(char *)(psVar18 + 2) = (char)puVar7[1];
                  *(undefined1 *)((long)psVar18 + 5) = *(undefined1 *)((long)puVar7 + 5);
                  mDNSPlatformMemCopy(psVar18 + 3,(long)puVar7 + 6U,6);
                  mDNSPlatformMemCopy(psVar18 + 6,(long)puVar7 + 6U,6);
                  psVar18[9] = 0;
                  psVar18[10] = 0;
                  psVar18[0xb] = 0;
                  uVar16 = psVar18[1];
                  if (0xd < uVar16) {
                    mDNSPlatformMemCopy(psVar18 + 6,puVar7 + 3,6);
                    uVar16 = psVar18[1];
                    if (0xe < uVar16) {
                      mDNSPlatformMemCopy(psVar18 + 9,(long)puVar7 + 0x12,uVar16 - 0xe);
                      puVar13 = (uint *)((long)puVar2 + (ulong)(ushort)psVar18[1]);
                      psVar18 = psVar3;
                      goto LAB_0028fffc;
                    }
                  }
                  puVar13 = (uint *)((long)puVar2 + (ulong)uVar16);
                  psVar18 = psVar3;
                }
              }
              else if ((sVar8 == 1) && (uVar16 == 0x12)) {
                psVar18[2] = CONCAT11((char)puVar7[1],*(undefined1 *)((long)puVar7 + 5));
                psVar18[3] = CONCAT11(*(undefined1 *)((long)puVar7 + 6),
                                      *(undefined1 *)((long)puVar7 + 7));
                psVar18[4] = CONCAT11((char)puVar7[2],*(undefined1 *)((long)puVar7 + 9));
                mDNSPlatformMemCopy(psVar18 + 6,(long)puVar7 + 10,8);
                uVar15 = (ulong)mDNSPlatformOneSecond;
                uVar14 = (*(uint *)((long)puVar7 + 0x12) & 0xff00ff00) >> 8 |
                         (*(uint *)((long)puVar7 + 0x12) & 0xff00ff) << 8;
                uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
                *(uint *)(psVar18 + 10) = uVar14;
                uVar5 = 0;
                if (uVar15 != 0) {
                  uVar5 = 0x70000000 / uVar15;
                }
                if (uVar5 < uVar14) {
                  *(int *)(psVar18 + 10) = (int)uVar5;
                }
                puVar13 = (uint *)((long)puVar2 + (ulong)(ushort)psVar18[1]);
                psVar18 = psVar3;
              }
LAB_0028fffc:
              sVar8 = (short)param_7[6];
              if (puVar17 <= puVar13) {
                sVar8 = (short)psVar18 - (sVar8 + 4);
                goto LAB_00290658;
              }
              psVar3 = psVar18 + 0xc;
              if ((short *)(param_7[6] + 0x2004) <= psVar3) {
                *(short *)((long)param_7 + 0x14) = (short)psVar18 - (sVar8 + 4);
                goto LAB_002905cc;
              }
              puVar7 = puVar13;
              puVar2 = puVar13 + 1;
            }
            if (mDNS_LoggingEnabled != 0) {
              LogMsgWithLevel(3,"GetLargeResourceRecord: OPT RDATA ptr + 4 > end");
            }
          }
          else {
            sVar8 = 0;
LAB_00290658:
            *(short *)((long)param_7 + 0x14) = sVar8;
            if (puVar13 == puVar17) goto LAB_0028ff68;
LAB_002905cc:
            if (mDNS_LoggingEnabled != 0) {
              LogMsgWithLevel(3,"GetLargeResourceRecord: Malformed OptRdata");
            }
          }
          goto LAB_0028fdf8;
        }
      }
      else if ((uVar16 == 0x31) || (uVar16 == 0xfa)) goto LAB_002903b0;
LAB_00290338:
      if (*(ushort *)param_7[6] < uVar6) {
        uVar11 = DNSTypeName(uVar16);
        debugf_("GetLargeResourceRecord: rdata %d (%s) size (%d) exceeds storage (%d)",uVar16,uVar11
                ,uVar6,*(undefined2 *)param_7[6]);
LAB_0028fdf8:
        *(undefined1 *)(param_7 + 1) = 0xf0;
        *(undefined4 *)((long)param_7 + 0x14) = 0;
        *(undefined4 *)((long)param_7 + 0x1c) = 0;
        return puVar17;
      }
      uVar11 = DNSTypeName(uVar16);
      debugf_("GetLargeResourceRecord: Warning! Reading resource type %d (%s) as opaque data",uVar16
              ,uVar11);
      goto LAB_00290400;
    }
    if (uVar16 != 0x1c) {
      if (uVar16 < 0x1d) {
        if (uVar16 == 0x15) goto LAB_00290418;
        if (uVar16 == 0x1a) {
          if (3 < uVar6) {
            *(ushort *)((long)param_7 + 0x74) = CONCAT11(puVar10[10],puVar10[0xb]);
            lVar12 = getDomainName(param_2,puVar13,puVar17,(long)param_7 + 0x76);
            if (lVar12 == 0) {
              debugf_("GetLargeResourceRecord: Malformed PX map822");
            }
            else {
              puVar13 = (uint *)getDomainName(param_2,lVar12,puVar17,(long)param_7 + 0x176);
              if (puVar17 == puVar13) goto LAB_0028ff68;
              debugf_("GetLargeResourceRecord: Malformed PX mapx400");
            }
          }
          goto LAB_0028fdf8;
        }
      }
      else {
        if (uVar16 == 0x1d) goto LAB_002903b0;
        if (uVar16 == 0x21) {
          if (6 < uVar6) {
            *(ushort *)((long)param_7 + 0x74) = CONCAT11(puVar10[10],puVar10[0xb]);
            *(ushort *)((long)param_7 + 0x76) = CONCAT11(puVar10[0xc],puVar10[0xd]);
            *(undefined1 *)(param_7 + 0xf) = puVar10[0xe];
            *(undefined1 *)((long)param_7 + 0x79) = puVar10[0xf];
            puVar13 = (uint *)getDomainName(param_2,puVar10 + 0x10,puVar17,(long)param_7 + 0x7a);
            if (puVar17 == puVar13) goto LAB_0028ff68;
            debugf_("GetLargeResourceRecord: Malformed SRV RDATA name");
          }
          goto LAB_0028fdf8;
        }
      }
      goto LAB_00290338;
    }
    if (uVar6 != 0x10) goto LAB_0028fdf8;
  }
  mDNSPlatformMemCopy((long)param_7 + 0x74,puVar13,uVar6);
LAB_0028ff68:
  SetNewRData(param_7 + 1,0,0);
  *(byte *)(param_7 + 1) = param_6;
  return puVar17;
}

