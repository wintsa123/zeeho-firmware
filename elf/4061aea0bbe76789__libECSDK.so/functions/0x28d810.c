// 功能：功能未能确认；可见对 debugf_、mDNSPlatformMemCopy 的调用。
// rea decompile_all
// name: putRData
// address: 0x28d810
// body: available
// range: 0x28d810-0x28df93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28d8b4 to 0x1edf60 putDomainNameAsLabels (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * putRData(undefined8 param_1,undefined1 *param_2,undefined1 *param_3,long param_4)

{
  short *psVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  short *psVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  long lVar15;
  undefined1 *puVar16;
  short *psVar17;
  uint uVar18;
  
  uVar2 = *(ushort *)(param_4 + 2);
  lVar15 = *(long *)(param_4 + 0x28);
  if (0x14 < uVar2) {
    if (uVar2 == 0x24) {
LAB_0028dd7c:
      if (param_3 < param_2 + 3) {
        return (undefined1 *)0x0;
      }
      uVar3 = *(undefined2 *)(lVar15 + 4);
      lVar12 = lVar15 + 6;
      param_2[1] = (char)uVar3;
      *param_2 = (char)((ushort)uVar3 >> 8);
      param_2 = param_2 + 2;
      goto LAB_0028d8a4;
    }
    if (uVar2 < 0x25) {
      if (uVar2 == 0x1c) {
        if (*(short *)(param_4 + 0xc) != 0x10) {
          debugf_("putRData: Illegal length %d for kDNSType_AAAA",*(short *)(param_4 + 0xc));
          return (undefined1 *)0x0;
        }
        if (param_3 < param_2 + 0x10) {
          return (undefined1 *)0x0;
        }
        mDNSPlatformMemCopy(param_2,lVar15 + 4);
        return param_2 + 0x10;
      }
      if (uVar2 < 0x1d) {
        if (uVar2 == 0x15) goto LAB_0028dd7c;
        if (uVar2 == 0x1a) {
          if (param_3 < param_2 + 5) {
            return (undefined1 *)0x0;
          }
          uVar3 = *(undefined2 *)(lVar15 + 4);
          param_2[1] = (char)uVar3;
          *param_2 = (char)((ushort)uVar3 >> 8);
          param_2 = (undefined1 *)putDomainNameAsLabels(param_1,param_2 + 2,param_3,lVar15 + 6);
          if (param_2 == (undefined1 *)0x0) {
            return (undefined1 *)0x0;
          }
          lVar12 = lVar15 + 0x106;
          goto LAB_0028d8a4;
        }
      }
      else {
        if (uVar2 == 0x1d) goto LAB_0028ddd8;
        if (uVar2 == 0x21) {
          if (param_3 < param_2 + 7) {
            return (undefined1 *)0x0;
          }
          lVar12 = lVar15 + 10;
          *param_2 = *(undefined1 *)(lVar15 + 5);
          param_2[1] = (char)*(undefined2 *)(lVar15 + 4);
          param_2[2] = *(undefined1 *)(lVar15 + 7);
          param_2[3] = (char)*(undefined2 *)(lVar15 + 6);
          param_2[4] = *(undefined1 *)(lVar15 + 8);
          param_2[5] = *(undefined1 *)(lVar15 + 9);
          param_2 = param_2 + 6;
          goto LAB_0028d8a4;
        }
      }
    }
    else {
      if (uVar2 == 0x2f) {
        lVar12 = 0x20;
        do {
          if (*(char *)(lVar15 + lVar12 + 3) != '\0') {
            puVar6 = (undefined1 *)
                     putDomainNameAsLabels(param_1,param_2,param_3,*(undefined8 *)(param_4 + 0x20));
            if (puVar6 == (undefined1 *)0x0) {
              return (undefined1 *)0x0;
            }
            if (param_3 < puVar6 + (long)(int)lVar12 + 2) {
              return (undefined1 *)0x0;
            }
            *puVar6 = 0;
            puVar6[1] = (char)lVar12;
            puVar13 = puVar6 + 2;
            puVar16 = (undefined1 *)(lVar15 + 4);
            do {
              puVar14 = puVar13 + 1;
              *puVar13 = *puVar16;
              puVar13 = puVar14;
              puVar16 = puVar16 + 1;
            } while ((int)puVar14 - (int)(puVar6 + 2) < (int)lVar12);
            return puVar14;
          }
          lVar12 = lVar12 + -1;
        } while (lVar12 != 0);
        lVar12 = *(long *)(param_4 + 0x20);
        goto LAB_0028d8a4;
      }
      if (uVar2 < 0x30) {
        if (uVar2 == 0x27) goto LAB_0028ddb4;
        if (uVar2 == 0x29) {
          psVar17 = (short *)(lVar15 + 4);
          psVar1 = (short *)(lVar15 + (ulong)*(ushort *)(param_4 + 0xc) + 4);
          if (psVar17 < psVar1) {
            iVar10 = 0;
            psVar7 = psVar17;
            do {
              sVar4 = *psVar7;
              iVar11 = 0x16;
              if (((((sVar4 != 1) && (iVar11 = 8, sVar4 != 2)) && (iVar11 = 0x10000, sVar4 == 4)) &&
                  ((iVar11 = 0x12, psVar7[3] == psVar7[6] && (psVar7[4] == psVar7[7])))) &&
                 (iVar11 = 0x12, psVar7[5] == psVar7[8])) {
                iVar11 = 0xc;
              }
              psVar7 = psVar7 + 0xc;
              iVar10 = iVar10 + iVar11;
            } while (psVar7 < psVar1);
            if (param_2 + iVar10 <= param_3) {
              do {
                sVar4 = *psVar17;
                if (sVar4 == 1) {
                  *param_2 = 0;
                  param_2[1] = 1;
                  uVar18 = 0x16;
                  param_2[2] = 0;
                  param_2[3] = 0x12;
                  sVar4 = *psVar17;
                  if (sVar4 == 2) goto LAB_0028d9ec;
LAB_0028d994:
                  if (sVar4 == 4) {
                    param_2[4] = (char)psVar17[2];
                    param_2[5] = *(undefined1 *)((long)psVar17 + 5);
                    mDNSPlatformMemCopy(param_2 + 6,psVar17 + 3,6);
                    puVar6 = param_2 + 0xc;
                    if (0x11 < uVar18) {
                      mDNSPlatformMemCopy(puVar6,psVar17 + 6,6);
                      puVar6 = param_2 + 0x12;
                      if (uVar18 != 0x12) {
                        mDNSPlatformMemCopy(puVar6,psVar17 + 9,uVar18 - 0x12);
                        puVar6 = puVar6 + (long)(int)uVar18 + -0x12;
                      }
                    }
                  }
                  else {
                    if (sVar4 == 1) {
                      sVar4 = psVar17[2];
                      param_2[5] = (char)sVar4;
                      puVar6 = param_2 + 0x16;
                      param_2[4] = (char)((ushort)sVar4 >> 8);
                      sVar4 = psVar17[3];
                      param_2[7] = (char)sVar4;
                      param_2[6] = (char)((ushort)sVar4 >> 8);
                      sVar4 = psVar17[4];
                      param_2[9] = (char)sVar4;
                      param_2[8] = (char)((ushort)sVar4 >> 8);
                      mDNSPlatformMemCopy(param_2 + 10,psVar17 + 6,8);
                      uVar5 = *(undefined4 *)(psVar17 + 10);
                      goto LAB_0028d9f4;
                    }
                    puVar6 = param_2 + 4;
                  }
                }
                else {
                  if (sVar4 == 2) {
                    uVar8 = 4;
                    uVar9 = 0;
                    uVar18 = 8;
                  }
                  else if (sVar4 == 4) {
                    if ((psVar17[3] == psVar17[6]) && (psVar17[4] == psVar17[7])) {
                      uVar9 = 0;
                      uVar8 = 0xe;
                      if (psVar17[5] == psVar17[8]) {
                        uVar8 = 8;
                      }
                      uVar18 = 0x12;
                      if (psVar17[5] == psVar17[8]) {
                        uVar18 = 0xc;
                      }
                    }
                    else {
                      uVar8 = 0xe;
                      uVar9 = 0;
                      uVar18 = 0x12;
                    }
                  }
                  else {
                    uVar8 = 0xfc;
                    uVar9 = 0xff;
                    uVar18 = 0x10000;
                  }
                  *param_2 = (char)((ushort)sVar4 >> 8);
                  param_2[1] = (char)sVar4;
                  param_2[2] = uVar9;
                  param_2[3] = uVar8;
                  sVar4 = *psVar17;
                  if (sVar4 != 2) goto LAB_0028d994;
LAB_0028d9ec:
                  uVar5 = *(undefined4 *)(psVar17 + 2);
                  puVar6 = param_2 + 8;
LAB_0028d9f4:
                  puVar6[-4] = (char)((uint)uVar5 >> 0x18);
                  puVar6[-3] = (char)((uint)uVar5 >> 0x10);
                  puVar6[-1] = (char)uVar5;
                  puVar6[-2] = (char)((uint)uVar5 >> 8);
                }
                psVar17 = psVar17 + 0xc;
                param_2 = puVar6;
                if (psVar1 <= psVar17) {
                  return puVar6;
                }
              } while( true );
            }
          }
          else if (param_2 <= param_3) {
            return param_2;
          }
          LogMsgWithLevel(0,"ERROR: putOptRData - out of space");
          return (undefined1 *)0x0;
        }
      }
      else if ((uVar2 == 0x31) || (uVar2 == 0xfa)) goto LAB_0028ddd8;
    }
    goto LAB_0028de28;
  }
  if (0x12 < uVar2) goto LAB_0028ddd8;
  if (uVar2 != 0xc) {
    if (0xc < uVar2) {
      if (uVar2 == 0x10) {
LAB_0028ddd8:
        uVar2 = *(ushort *)(param_4 + 0xc);
      }
      else {
        if (uVar2 < 0x11) {
          if (uVar2 == 0xd) goto LAB_0028ddd8;
          if (uVar2 == 0xf) goto LAB_0028dd7c;
        }
        else {
          if (uVar2 == 0x11) {
            param_2 = (undefined1 *)putDomainNameAsLabels();
            if (param_2 == (undefined1 *)0x0) {
              return (undefined1 *)0x0;
            }
            lVar12 = lVar15 + 0x104;
            goto LAB_0028d8a4;
          }
          if (uVar2 == 0x12) goto LAB_0028dd7c;
        }
LAB_0028de28:
        debugf_("putRData: Warning! Writing unknown resource type %d as raw data",uVar2);
        uVar2 = *(ushort *)(param_4 + 0xc);
      }
      if (param_3 < param_2 + uVar2) {
        return (undefined1 *)0x0;
      }
      mDNSPlatformMemCopy(param_2,lVar15 + 4);
      return param_2 + *(ushort *)(param_4 + 0xc);
    }
    if (uVar2 != 5) {
      if (uVar2 < 6) {
        if (uVar2 == 1) {
          if (*(short *)(param_4 + 0xc) == 4) {
            puVar6 = param_2 + 4;
            if (param_3 < puVar6) {
              return (undefined1 *)0x0;
            }
            *param_2 = *(undefined1 *)(lVar15 + 4);
            param_2[1] = *(undefined1 *)(lVar15 + 5);
            param_2[2] = *(undefined1 *)(lVar15 + 6);
            param_2[3] = *(undefined1 *)(lVar15 + 7);
          }
          else {
            puVar6 = (undefined1 *)0x0;
            debugf_("putRData: Illegal length %d for kDNSType_A");
          }
          return puVar6;
        }
        if (uVar2 == 2) goto LAB_0028ddb4;
      }
      else {
        if (uVar2 == 6) {
          lVar12 = putDomainNameAsLabels();
          if (lVar12 == 0) {
            return (undefined1 *)0x0;
          }
          puVar6 = (undefined1 *)putDomainNameAsLabels(param_1,lVar12,param_3,lVar15 + 0x104);
          if (puVar6 == (undefined1 *)0x0) {
            return (undefined1 *)0x0;
          }
          if (param_3 < puVar6 + 0x14) {
            return (undefined1 *)0x0;
          }
          uVar5 = *(undefined4 *)(lVar15 + 0x204);
          puVar6[3] = (char)uVar5;
          *puVar6 = (char)((uint)uVar5 >> 0x18);
          puVar6[1] = (char)((uint)uVar5 >> 0x10);
          puVar6[2] = (char)((uint)uVar5 >> 8);
          uVar5 = *(undefined4 *)(lVar15 + 0x208);
          puVar6[7] = (char)uVar5;
          puVar6[4] = (char)((uint)uVar5 >> 0x18);
          puVar6[5] = (char)((uint)uVar5 >> 0x10);
          puVar6[6] = (char)((uint)uVar5 >> 8);
          uVar5 = *(undefined4 *)(lVar15 + 0x20c);
          puVar6[0xb] = (char)uVar5;
          puVar6[8] = (char)((uint)uVar5 >> 0x18);
          puVar6[9] = (char)((uint)uVar5 >> 0x10);
          puVar6[10] = (char)((uint)uVar5 >> 8);
          uVar5 = *(undefined4 *)(lVar15 + 0x210);
          puVar6[0xf] = (char)uVar5;
          puVar6[0xc] = (char)((uint)uVar5 >> 0x18);
          puVar6[0xd] = (char)((uint)uVar5 >> 0x10);
          puVar6[0xe] = (char)((uint)uVar5 >> 8);
          uVar5 = *(undefined4 *)(lVar15 + 0x214);
          puVar6[0x13] = (char)uVar5;
          puVar6[0x10] = (char)((uint)uVar5 >> 0x18);
          puVar6[0x11] = (char)((uint)uVar5 >> 0x10);
          puVar6[0x12] = (char)((uint)uVar5 >> 8);
          return puVar6 + 0x14;
        }
        if (uVar2 == 10) goto LAB_0028ddd8;
      }
      goto LAB_0028de28;
    }
  }
LAB_0028ddb4:
  lVar12 = lVar15 + 4;
LAB_0028d8a4:
  puVar6 = (undefined1 *)putDomainNameAsLabels(param_1,param_2,param_3,lVar12);
  return puVar6;
}

