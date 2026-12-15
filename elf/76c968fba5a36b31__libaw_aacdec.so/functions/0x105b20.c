// 功能：功能未能确认；可见对 aw_npackADIFHeader、AACFindSyncWord 的调用。
// rea decompile_all
// name: AACDecode
// address: 0x105b20
// body: available
// range: 0x105b20-0x105d5b inclusive
// range: 0x105d60-0x105dcb inclusive
// range: 0x105dd0-0x105f83 inclusive
// range: 0x105f88-0x10621b inclusive
// range: 0x106220-0x106263 inclusive
// range: 0x106268-0x10638b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AACDecode(long param_1,long *param_2,int *param_3,undefined2 *param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  int *piVar11;
  undefined2 *puVar12;
  int local_54;
  int local_38;
  int local_34;
  int local_2c;
  uint local_28;
  int local_24;
  char *local_20;
  undefined1 auStack_18 [24];
  
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  iVar5 = *(int *)(param_1 + 0x90);
  local_20 = (char *)*param_2;
  local_28 = *param_3 * 8;
  local_2c = 0;
  if (iVar5 == 0) {
    if (0x1f < (int)local_28) {
      if ((((*local_20 == 'A') && (local_20[1] == 'D')) && (local_20[2] == 'I')) &&
         (local_20[3] == 'F')) {
        *(undefined4 *)(param_1 + 0x90) = 2;
        uVar9 = aw_npackADIFHeader(param_1,&local_20,&local_2c,&local_28);
        if ((int)uVar9 != 0) {
          return uVar9;
        }
        iVar5 = *(int *)(param_1 + 0x90);
        goto LAB_00105c1c;
      }
      iVar5 = AACFindSyncWord(local_20,(int)local_28 >> 3);
      iVar6 = AACFindSyncWord_LATM(local_20,(int)local_28 >> 3);
      if (iVar5 < 0 && iVar6 < 0) goto LAB_00106180;
      if ((iVar6 < iVar5 && iVar6 < 0) != iVar5 <= iVar6) {
        *(undefined4 *)(param_1 + 0x90) = 1;
        goto LAB_00105d68;
      }
      *(undefined4 *)(param_1 + 0x90) = 4;
      goto LAB_00105bcc;
    }
LAB_00106180:
    uVar9 = 0xffffffff;
  }
  else {
LAB_00105c1c:
    if (iVar5 == 1) {
LAB_00105d68:
      iVar6 = *(int *)(param_1 + 0x7c);
      if (iVar6 == 0) {
        iVar5 = AACFindSyncWord(local_20,(int)local_28 >> 3);
        if (iVar5 < 0) goto LAB_00106180;
        *(int *)(param_1 + 0xb4) = iVar5;
        local_20 = local_20 + iVar5;
        local_28 = local_28 + iVar5 * -8;
        do {
          uVar9 = aw_npackADTSHeader(param_1,&local_20,&local_2c,&local_28);
          if ((int)uVar9 != 0) {
            return uVar9;
          }
          iVar5 = AACFindSyncWord(local_20,(int)local_28 >> 3);
        } while (iVar5 == 0);
        if (*param_3 < *(int *)(param_1 + 0xb8)) {
          return 0xfffffffd;
        }
        if (*(int *)(param_1 + 0x84) == -1) {
          uVar9 = aw_etADTSChannelMapping(param_1,local_20,local_2c,local_28);
          if ((int)uVar9 != 0) {
            return uVar9;
          }
          iVar6 = *(int *)(param_1 + 0x7c);
        }
        else {
          iVar6 = *(int *)(param_1 + 0x7c);
        }
      }
      iVar5 = *(int *)(param_1 + 0x90);
      *(int *)(param_1 + 0x7c) = iVar6 + -1;
    }
    if (iVar5 == 4) {
LAB_00105bcc:
      iVar6 = *(int *)(param_1 + 0x7c);
      if (iVar6 != 0) {
LAB_00105bd4:
        iVar5 = *(int *)(param_1 + 0x84);
LAB_00105bd8:
        *(int *)(param_1 + 0x7c) = iVar6 + -1;
        goto LAB_00105c38;
      }
      iVar5 = AACFindSyncWord_LATM(local_20,(int)local_28 >> 3);
      if (iVar5 < 0) goto LAB_00106180;
      *(int *)(param_1 + 0xb4) = iVar5;
      *(undefined4 *)(param_1 + 0xcc) = 0;
      local_20 = local_20 + iVar5;
      local_28 = local_28 + iVar5 * -8;
      uVar9 = UnpackLATMHeader(param_1,&local_20,&local_2c,&local_28,&local_24);
      if (local_24 != 0) {
        if ((int)uVar9 != 0) {
          return uVar9;
        }
        iVar5 = *(int *)(param_1 + 0x84);
        if (iVar5 == -1) {
          uVar9 = aw_etADTSChannelMapping(param_1,local_20,local_2c,local_28);
          if ((int)uVar9 != 0) {
            return uVar9;
          }
          iVar6 = *(int *)(param_1 + 0x7c);
          goto LAB_00105bd4;
        }
        iVar6 = *(int *)(param_1 + 0x7c);
        goto LAB_00105bd8;
      }
      *(undefined4 *)(param_1 + 0x7c) = 0;
      local_38 = 0;
LAB_00106014:
      if ((local_2c != 0) && (local_20 = local_20 + 1, (int)(local_28 - (8 - local_2c)) < 0)) {
        return 0xffffffff;
      }
      if (*(int *)(param_1 + 0x90) == 4) {
        iVar5 = (int)*param_2;
        local_20 = local_20 +
                   ((iVar5 + *(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0xb8)) - (int)local_20);
      }
      else {
        iVar5 = (int)*param_2;
      }
      *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
      *param_3 = *param_3 - ((int)local_20 - iVar5);
      *param_2 = (long)local_20;
      if (local_38 == 6) {
        *(undefined4 *)(param_1 + 0x84) = 6;
LAB_001060c0:
        if (*(int *)(param_1 + 0x90) != 4) {
          return 0;
        }
        if (local_24 == 0) {
          *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
          return 0;
        }
        return 0;
      }
      if (local_38 == *(int *)(param_1 + 0x84)) goto LAB_001060c0;
      if (*(int *)(param_1 + 0x84) == local_38 * 2) {
        iVar5 = local_38 * 0x800 + (uint)(*(int *)(param_1 + 0x94) != 0) * local_38 * 0x800;
        if (0 < iVar5) {
          puVar12 = param_4;
          do {
            puVar1 = puVar12 + 2;
            puVar12[1] = *puVar12;
            puVar12 = puVar1;
          } while (param_4 + ((ulong)(iVar5 - 1U >> 1) + 1) * 2 != puVar1);
        }
        goto LAB_001060c0;
      }
    }
    else {
      if ((iVar5 == 3) && (uVar9 = aw_repareRawBlock(param_1), (int)uVar9 != 0)) {
        return uVar9;
      }
      iVar5 = *(int *)(param_1 + 0x84);
LAB_00105c38:
      pcVar3 = local_20;
      if (iVar5 - 1U < 8) {
        *(undefined4 *)(param_1 + 0x98) = 0;
        *(undefined4 *)(param_1 + 0x9c) = 0;
        if ((*(int *)(param_1 + 0x90) == 4) && ((local_28 & 7) != 0)) {
          local_2c = 8 - (local_28 & 7);
          SetBitstreamPointer(auStack_18,(int)(local_28 + 7) >> 3,local_20);
          GetBits(auStack_18,local_2c);
          iVar6 = *(int *)(param_1 + 0xb8) * 8 - (*param_3 * 8 - local_28);
          iVar5 = iVar6 + 7;
          iVar6 = iVar6 + 0xe;
          if (-1 < iVar5) {
            iVar6 = iVar5;
          }
          if (0 < iVar6 >> 3) {
            lVar10 = 0;
            do {
              cVar4 = GetBits(auStack_18,8);
              pcVar3[lVar10] = cVar4;
              lVar10 = lVar10 + 1;
            } while ((int)lVar10 < iVar6 >> 3);
          }
        }
        local_2c = 0;
        local_54 = 0;
        local_34 = 0;
        while (-1 < (int)local_28) {
          *(uint *)(param_1 + 0xe0) = local_28;
          *(char **)(param_1 + 0xd0) = local_20;
          *(int *)(param_1 + 0xdc) = local_2c;
          uVar9 = aw_ecodeNextElement(param_1,&local_20,&local_2c,&local_28);
          if ((int)uVar9 != 0) {
            return uVar9;
          }
          iVar5 = *(int *)(param_1 + 0x6c);
          iVar6 = *(int *)(aw_lementNumChans + (long)iVar5 * 4);
          if (*(int *)(param_1 + 0x84) < iVar6) {
            *(int *)(param_1 + 0x84) = iVar6;
          }
          local_38 = local_34 + iVar6;
          if (*(int *)(param_1 + 0xbc) < local_38) goto LAB_00106190;
          if (iVar6 < 1) {
            iVar7 = 0;
          }
          else {
            iVar5 = 0;
            do {
              pcVar3 = local_20;
              uVar2 = local_28;
              iVar7 = local_2c;
              uVar9 = aw_ecodeNoiselessData(param_1,&local_20,&local_2c,&local_28,iVar5);
              if ((int)uVar9 != 0) {
                return uVar9;
              }
              if (*(int *)(param_1 + 0xc4) == 0 && iVar5 == 1) {
                iVar8 = uVar2 - local_28;
                if (0x80 < iVar8) {
                  iVar8 = 0x80;
                }
                *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + 0xc0;
                uVar9 = FUN_00105680(param_1,pcVar3,iVar7,uVar2,iVar8);
                *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + -0xc0;
                if ((int)uVar9 != 0) {
                  return uVar9;
                }
              }
              iVar7 = iVar5 + 1;
              iVar5 = aw_equantize(param_1,iVar5);
              if (iVar5 != 0) {
                return 0xfffffff7;
              }
              iVar5 = iVar7;
            } while (iVar6 != iVar7);
            iVar5 = *(int *)(param_1 + 0x6c);
            iVar7 = iVar6;
          }
          if ((*(int *)(param_1 + 0xc4) == 0) && (-1 < iVar5)) {
            if (iVar5 < 4) {
              iVar5 = *(int *)(param_1 + 0xdc) + 3;
              iVar8 = (*(int *)(param_1 + 0xe0) - local_28) + -3;
              *(int *)(param_1 + 0xdc) = iVar5;
              if (0xc0 < iVar8) {
                iVar8 = 0xc0;
              }
              uVar9 = FUN_00105680(param_1,*(undefined8 *)(param_1 + 0xd0),iVar5,
                                   *(int *)(param_1 + 0xe0),iVar8);
              if ((int)uVar9 != 0) {
                return uVar9;
              }
              iVar5 = *(int *)(param_1 + 0xcc);
              *(int *)(param_1 + 0xcc) = iVar5 + 0xc0;
              if (iVar7 != 2) goto LAB_00105f2c;
              *(int *)(param_1 + 0xcc) = iVar5 + 0x140;
              iVar5 = *(int *)(param_1 + 0x6c);
            }
            else if (iVar5 == 5) {
              iVar5 = *(int *)(param_1 + 0xdc) + 3;
              iVar7 = (*(int *)(param_1 + 0xe0) - local_28) + -3;
              *(int *)(param_1 + 0xdc) = iVar5;
              uVar9 = FUN_00105680(param_1,*(undefined8 *)(param_1 + 0xd0),iVar5,
                                   *(int *)(param_1 + 0xe0),iVar7);
              if ((int)uVar9 != 0) {
                return uVar9;
              }
              *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + iVar7;
LAB_00105f2c:
              iVar5 = *(int *)(param_1 + 0x6c);
            }
          }
          if ((iVar5 == 1) && (iVar5 = aw_tereoProcess(param_1), iVar5 != 0)) {
            return 0xfffffff6;
          }
          piVar11 = (int *)(param_1 + 0x74);
          iVar5 = 0;
          if (0 < iVar6) {
            do {
              iVar7 = aw_NS(param_1,iVar5);
              if (iVar7 != 0) {
                return 0xfffffff5;
              }
              if (*piVar11 != 0) {
                iVar7 = aw_einterleaveShortBlocks(param_1,iVar5);
                if (iVar7 != 0) {
                  return 0xfffffff4;
                }
                *piVar11 = 0;
              }
              piVar11 = piVar11 + 1;
              iVar7 = aw_NSFilter(param_1,iVar5);
              if (iVar7 != 0) {
                return 0xfffffff3;
              }
              iVar7 = iVar5 + 1;
              iVar5 = aw_MDCT(param_1,iVar5,local_34 + iVar5,param_4);
              if (iVar5 != 0) {
                return 0xfffffff2;
              }
              iVar5 = iVar7;
            } while (iVar6 != iVar7);
          }
          if ((*(int *)(param_1 + 0xb0) == 0) || (*(int *)(param_1 + 0x94) == 0)) {
LAB_00106154:
            iVar5 = *(int *)(param_1 + 0x6c);
          }
          else {
            iVar5 = *(int *)(param_1 + 0x6c);
            if (iVar5 == 6 || iVar5 == 3) {
              if (iVar5 == 3) {
                iVar6 = 1;
              }
              else {
                iVar6 = 0;
                if ((iVar5 == 6) && (*(uint *)(param_1 + 0x68) < 2)) {
                  iVar6 = *(int *)(aw_lementNumChans + (long)(int)*(uint *)(param_1 + 0x68) * 4);
                }
              }
              if (*(int *)(param_1 + 0xbc) < local_54 + iVar6) {
                return 0xffffffec;
              }
              iVar5 = aw_ecodeSBRBitstream(param_1,local_54);
              if (iVar5 != 0) {
                return 0xffffffef;
              }
              iVar5 = aw_ecodeSBRData(param_1,local_54,param_4);
              if (iVar5 != 0) {
                return 0xffffffee;
              }
              local_54 = local_54 + iVar6;
              goto LAB_00106154;
            }
          }
          if (iVar5 == 7) goto LAB_00106014;
          local_34 = local_38;
        }
        *param_3 = 0;
        goto LAB_00106180;
      }
    }
LAB_00106190:
    uVar9 = 0xfffffff1;
  }
  return uVar9;
}

