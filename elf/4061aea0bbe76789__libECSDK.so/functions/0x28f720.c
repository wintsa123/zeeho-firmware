// 功能：功能未能确认；可见对 DNSTypeName、mDNS_snprintf 的调用。
// rea decompile_all
// name: GetRRDisplayString_rdb
// address: 0x28f720
// body: available
// range: 0x28f720-0x28fc57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * GetRRDisplayString_rdb(char *param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  byte *pbVar10;
  char *pcVar11;
  uint uVar12;
  ulong uVar13;
  undefined8 uVar14;
  
  uVar2 = *(undefined2 *)(param_1 + 0xc);
  uVar14 = *(undefined8 *)(param_1 + 0x20);
  uVar9 = DNSTypeName(*(undefined2 *)(param_1 + 2));
  uVar7 = mDNS_snprintf(param_3,0x9f,"%4d %##s %s ",uVar2,uVar14,uVar9);
  uVar13 = (ulong)uVar7;
  if (*param_1 == -0x10) {
    return param_3;
  }
  uVar3 = *(ushort *)(param_1 + 0xc);
  if (uVar3 == 0) {
    mDNS_snprintf(param_3 + uVar13,0x9f - uVar7,"<< ZERO RDATA LENGTH >>");
    return param_3;
  }
  uVar4 = *(ushort *)(param_1 + 2);
  if (uVar4 == 0xd) {
LAB_0028faa0:
    if (param_2 < param_2 + uVar3) {
      pcVar11 = "";
      pbVar10 = param_2;
      while( true ) {
        iVar8 = mDNS_snprintf(param_3 + uVar13,0x9f - uVar7,"%s%#s",pcVar11,pbVar10);
        uVar7 = (int)uVar13 + iVar8;
        uVar13 = (ulong)uVar7;
        pbVar10 = pbVar10 + (ulong)*pbVar10 + 1;
        if (param_2 + *(ushort *)(param_1 + 0xc) <= pbVar10) break;
        pcVar11 = "";
        if (param_2 < pbVar10) {
          pcVar11 = &DAT_00409bb8;
        }
      }
    }
  }
  else {
    if (uVar4 < 0xe) {
      if (uVar4 == 5) {
LAB_0028f948:
        mDNS_snprintf(param_3 + uVar13,0x9f - uVar7,"%##s",param_2);
        return param_3;
      }
      if (uVar4 < 6) {
        if (uVar4 == 1) {
          mDNS_snprintf(param_3 + uVar7,0x9f - uVar7,&DAT_00409be8,param_2);
          return param_3;
        }
        if (uVar4 == 2) goto LAB_0028f948;
      }
      else {
        if (uVar4 == 6) {
          mDNS_snprintf(param_3 + uVar13,0x9f - uVar7,"%##s %##s %d %d %d %d %d",param_2,
                        param_2 + 0x100,*(undefined4 *)(param_2 + 0x200),
                        *(undefined4 *)(param_2 + 0x204),*(undefined4 *)(param_2 + 0x208),
                        *(undefined4 *)(param_2 + 0x20c),*(undefined4 *)(param_2 + 0x210));
          return param_3;
        }
        if (uVar4 == 0xc) goto LAB_0028f948;
      }
    }
    else {
      if (uVar4 == 0x21) {
        mDNS_snprintf(param_3 + uVar13,0x9f - uVar7,"%u %u %u %##s",*(undefined2 *)param_2,
                      *(undefined2 *)(param_2 + 2),CONCAT11(param_2[4],param_2[5]),param_2 + 6);
        return param_3;
      }
      if (uVar4 < 0x22) {
        if (uVar4 == 0x10) goto LAB_0028faa0;
        if (uVar4 == 0x1c) {
          mDNS_snprintf(param_3 + uVar13,0x9f - uVar7,"%.16a",param_2);
          return param_3;
        }
      }
      else {
        if (uVar4 == 0x29) {
          pbVar10 = param_2 + uVar3;
          iVar8 = mDNS_snprintf(param_3 + uVar13,0x9f - uVar7,"Max %d",*(undefined2 *)(param_1 + 4))
          ;
          uVar7 = uVar7 + iVar8;
          if (pbVar10 <= param_2) {
            return param_3;
          }
          do {
            sVar5 = *(short *)param_2;
            pbVar1 = param_3 + uVar7;
            iVar8 = 0x9f - uVar7;
            if (sVar5 == 2) {
              iVar8 = mDNS_snprintf(pbVar1,iVar8," Lease %d",*(undefined4 *)(param_2 + 4));
              uVar7 = uVar7 + iVar8;
            }
            else if (sVar5 == 4) {
              iVar8 = mDNS_snprintf(pbVar1,iVar8," Vers %d",param_2[4]);
              uVar7 = iVar8 + uVar7;
              iVar8 = mDNS_snprintf(param_3 + uVar7,0x9f - uVar7," Seq %3d",param_2[5]);
              uVar7 = uVar7 + iVar8;
              iVar8 = mDNS_snprintf(param_3 + uVar7,0x9f - uVar7," MAC %.6a",param_2 + 6);
              uVar7 = uVar7 + iVar8;
              if (0xd < *(ushort *)(param_2 + 2)) {
                iVar8 = mDNS_snprintf(param_3 + uVar7,0x9f - uVar7," I-MAC %.6a",param_2 + 0xc);
                uVar7 = uVar7 + iVar8;
                if (0xe < *(ushort *)(param_2 + 2)) {
                  iVar8 = mDNS_snprintf(param_3 + uVar7,0x9f - uVar7," Password %.6a",param_2 + 0x12
                                       );
                  uVar7 = uVar7 + iVar8;
                }
              }
            }
            else if (sVar5 == 1) {
              iVar8 = mDNS_snprintf(pbVar1,iVar8," Vers %d",*(undefined2 *)(param_2 + 4));
              uVar7 = iVar8 + uVar7;
              iVar8 = mDNS_snprintf(param_3 + uVar7,0x9f - uVar7," Op %d",
                                    *(undefined2 *)(param_2 + 6));
              uVar7 = uVar7 + iVar8;
              iVar8 = mDNS_snprintf(param_3 + uVar7,0x9f - uVar7," Err/Port %d",
                                    *(undefined2 *)(param_2 + 8));
              uVar7 = uVar7 + iVar8;
              iVar8 = mDNS_snprintf(param_3 + uVar7,0x9f - uVar7," ID %08X%08X",
                                    *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10));
              uVar7 = uVar7 + iVar8;
              iVar8 = mDNS_snprintf(param_3 + uVar7,0x9f - uVar7," Lease %d",
                                    *(undefined4 *)(param_2 + 0x14));
              uVar7 = uVar7 + iVar8;
            }
            else {
              iVar8 = mDNS_snprintf(pbVar1,iVar8," Unknown %d",sVar5);
              uVar7 = uVar7 + iVar8;
            }
            param_2 = param_2 + 0x18;
          } while (param_2 < pbVar10);
          return param_3;
        }
        uVar12 = 0;
        if (uVar4 == 0x2f) {
          do {
            if (((uint)param_2[(int)(uVar12 >> 3)] & 0x80 >> (uVar12 & 7)) != 0) {
              uVar9 = DNSTypeName(uVar12);
              iVar8 = mDNS_snprintf(param_3 + uVar13,0x9f - (int)uVar13,&DAT_00409cd0,uVar9);
              uVar13 = (ulong)(uint)((int)uVar13 + iVar8);
            }
            uVar12 = uVar12 + 1 & 0xffff;
          } while (uVar12 != 0xff);
          return param_3;
        }
      }
    }
    mDNS_snprintf(param_3 + uVar13,0x9f - uVar7,"RDLen %d: %s",uVar3,param_2);
    bVar6 = *param_3;
    if (bVar6 != 0) {
      pbVar10 = param_3;
      do {
        if (bVar6 < 0x20) {
          *pbVar10 = 0x2e;
        }
        pbVar10 = pbVar10 + 1;
        bVar6 = *pbVar10;
      } while (bVar6 != 0);
    }
  }
  return param_3;
}

