// 功能：功能未能确认；可见对 strlen、_nc_doalloc 的调用。
// rea decompile_all
// name: _nc_tparm_analyze
// address: 0x129a14
// body: available
// range: 0x129a14-0x129ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _nc_tparm_analyze(byte *param_1,undefined8 *param_2,uint *param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  byte *pbVar5;
  ushort **ppuVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_4 [4];
  
  if (param_1 == (byte *)0x0) {
    return 0;
  }
  sVar4 = strlen((char *)param_1);
  if (DAT_0014acc8 < sVar4) {
    DAT_0014acc8 = DAT_0014acc8 + 2 + sVar4;
    DAT_0014acc0 = _nc_doalloc(DAT_0014acc0);
    if (DAT_0014acc0 == 0) {
      return 0;
    }
  }
  *param_2 = 0;
  param_2[1] = 0;
  iVar9 = -1;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  uVar8 = 0xffffffff;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  iVar3 = 0;
  *param_3 = 0;
  pbVar5 = param_1;
  do {
    if ((long)(int)sVar4 <= (long)pbVar5 - (long)param_1) {
      if (9 < iVar3) {
        iVar3 = 9;
      }
      return iVar3;
    }
    if (*pbVar5 != 0x25) goto LAB_00129b58;
    pbVar5 = (byte *)FUN_00129674(pbVar5 + 1,DAT_0014acc0,auStack_4);
    bVar1 = *pbVar5;
    if (bVar1 == 0x58) {
LAB_00129c78:
      if ((int)uVar8 < 1) {
LAB_00129b74:
        if (iVar9 < 0 && iVar3 < 2) {
          iVar3 = iVar3 + 1;
        }
      }
      iVar9 = iVar9 + -1;
LAB_00129c84:
      uVar8 = 0xffffffff;
    }
    else {
      uVar7 = (uint)bVar1;
      if (bVar1 < 0x59) {
        if (bVar1 == 0x2d) goto LAB_00129b74;
        if (0x2d < bVar1) {
          if (bVar1 < 0x3f) {
            if (uVar7 < 0x3c) {
              bVar2 = uVar7 == 0x2f;
              goto LAB_00129b54;
            }
          }
          else if (uVar7 != 0x4f) {
            if (uVar7 == 0x50) {
LAB_00129bf4:
              pbVar5 = pbVar5 + 1;
              goto LAB_00129b58;
            }
            bVar2 = uVar7 == 0x41;
LAB_00129b54:
            if (!bVar2) goto LAB_00129b58;
          }
          goto LAB_00129b74;
        }
        if (uVar7 == 0x27) {
          iVar9 = iVar9 + 1;
          pbVar5 = pbVar5 + 2;
        }
        else {
          if (0x27 < uVar7) {
            if (1 < uVar7 - 0x2a) goto LAB_00129b58;
            goto LAB_00129b74;
          }
          if (uVar7 != 0x21) {
            bVar2 = uVar7 == 0x26;
            goto LAB_00129b54;
          }
LAB_00129ccc:
          if (iVar9 < 0 && iVar3 < 2) {
            iVar3 = iVar3 + 1;
          }
        }
        goto LAB_00129c84;
      }
      if (uVar7 == 0x6f) goto LAB_00129c78;
      if (uVar7 < 0x70) {
        if (uVar7 < 0x65) {
          if (uVar7 < 99) {
            bVar2 = uVar7 == 0x5e;
            goto LAB_00129b54;
          }
          goto LAB_00129c78;
        }
        if (uVar7 == 0x6c) {
LAB_00129c18:
          if (0 < (int)uVar8) {
            iVar9 = iVar9 + -1;
            param_2[(long)(int)uVar8 + -1] = &DAT_0014b4a1;
          }
          if (iVar9 < 0 && iVar3 < 2) {
            iVar3 = iVar3 + 1;
          }
        }
        else {
          if (uVar7 == 0x6d) goto LAB_00129b74;
          if (uVar7 == 0x67) {
            iVar9 = iVar9 + 1;
            goto LAB_00129bf4;
          }
        }
      }
      else {
        if (uVar7 == 0x78) goto LAB_00129c78;
        if (uVar7 < 0x79) {
          if (uVar7 == 0x70) {
            uVar7 = pbVar5[1] - 0x30;
            if (uVar7 < 10) {
              iVar9 = iVar9 + 1;
              if ((int)*param_3 < (int)uVar7) {
                *param_3 = uVar7;
              }
              pbVar5 = pbVar5 + 1;
              uVar8 = uVar7;
            }
            else {
              pbVar5 = pbVar5 + 1;
            }
          }
          else if (uVar7 == 0x73) goto LAB_00129c18;
        }
        else {
          if (uVar7 == 0x7c) goto LAB_00129b74;
          if (uVar7 == 0x7e) goto LAB_00129ccc;
          if (uVar7 == 0x7b) {
            ppuVar6 = __ctype_b_loc();
            iVar9 = iVar9 + 1;
            do {
              pbVar5 = pbVar5 + 1;
            } while (((*ppuVar6)[*pbVar5] >> 0xb & 1) != 0);
          }
        }
      }
    }
LAB_00129b58:
    if (*pbVar5 != 0) {
      pbVar5 = pbVar5 + 1;
    }
  } while( true );
}

