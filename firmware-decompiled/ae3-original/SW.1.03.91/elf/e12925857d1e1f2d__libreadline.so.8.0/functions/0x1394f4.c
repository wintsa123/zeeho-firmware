// 功能：功能未能确认；根据 uVar9 分派处理分支。
// rea decompile_all
// name: FUN_001394f4
// address: 0x1394f4
// body: available
// range: 0x1394f4-0x139797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001394f4(undefined8 *param_1,long *param_2,char param_3,long *param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  
  pbVar8 = (byte *)*param_1;
  uVar4 = 0;
  lVar10 = 0;
  pbVar6 = (byte *)*param_2;
switchD_001396c8_default:
  bVar3 = *pbVar6;
  if (bVar3 == 0x3d) {
    if (param_3 != '\0') {
LAB_00139584:
      uVar9 = 5;
      pbVar7 = pbVar6;
      goto LAB_00139574;
    }
  }
  else if (bVar3 < 0x3e) {
    if ((bVar3 == 0) || (bVar3 == 0x3a)) goto LAB_00139584;
  }
  else {
    pbVar7 = pbVar6 + 1;
    if (bVar3 == 0x5c) {
      uVar9 = 1;
      goto LAB_00139574;
    }
    if (bVar3 == 0x5e) {
      uVar9 = 4;
      goto LAB_00139574;
    }
  }
  *pbVar8 = bVar3;
  lVar10 = lVar10 + 1;
  pbVar8 = pbVar8 + 1;
  uVar9 = 0;
  pbVar7 = pbVar6 + 1;
LAB_00139574:
  if (4 < uVar9) {
LAB_00139778:
    *param_1 = pbVar8;
    *param_2 = (long)pbVar7;
    *param_4 = lVar10;
    return uVar9 != 6;
  }
LAB_001396ac:
  bVar3 = *pbVar7;
  uVar5 = (uint)bVar3;
  pbVar6 = pbVar7;
  switch(uVar9) {
  case 1:
    goto switchD_001396c8_caseD_1;
  case 2:
    if ((uVar5 - 0x30 & 0xff) < 8) {
      iVar1 = uVar4 * 8;
LAB_001396d4:
      uVar4 = (uVar5 + iVar1 & 0xff) - 0x30;
      goto LAB_001396dc;
    }
    break;
  case 3:
    uVar2 = uVar5 - 0x30 & 0xff;
    if (uVar2 < 0x37) {
      uVar11 = 1L << ((ulong)uVar2 & 0x3f);
      if ((uVar11 & 0x7e0000) == 0) {
        if ((uVar11 & 0x7e000000000000) == 0) {
          if ((uVar11 & 0x3ff) != 0) {
            iVar1 = uVar4 * 0x10;
            goto LAB_001396d4;
          }
          break;
        }
        uVar4 = (uVar5 + uVar4 * 0x10 & 0xff) - 0x57;
      }
      else {
        uVar4 = (uVar5 + uVar4 * 0x10 & 0xff) - 0x37;
      }
LAB_001396dc:
      pbVar7 = pbVar7 + 1;
      uVar4 = uVar4 & 0xff;
      goto LAB_00139574;
    }
    break;
  case 4:
    if (0x3e < (uVar5 - 0x40 & 0xff)) {
      if (uVar5 == 0x3f) {
        *pbVar8 = 0x7f;
        goto LAB_001396a0;
      }
      uVar9 = 6;
      goto LAB_00139778;
    }
    pbVar7 = pbVar7 + 1;
    *pbVar8 = bVar3 & 0x1f;
    goto LAB_001396a0;
  default:
    goto switchD_001396c8_default;
  }
  *pbVar8 = (byte)uVar4;
LAB_001396a0:
  lVar10 = lVar10 + 1;
  pbVar8 = pbVar8 + 1;
  uVar9 = 0;
  goto LAB_001396ac;
switchD_001396c8_caseD_1:
  if (uVar5 == 0x62) {
    uVar5 = 8;
  }
  else if (uVar5 < 99) {
    if (uVar5 == 0x3f) {
      uVar5 = 0x7f;
    }
    else {
      uVar9 = (uint)bVar3;
      if (uVar5 < 0x40) {
        if (uVar9 == 0) {
          uVar9 = 6;
          goto LAB_0013964c;
        }
        if (uVar9 - 0x30 < 8) {
          uVar4 = uVar9 - 0x30 & 0xff;
          uVar9 = 2;
          goto LAB_0013964c;
        }
      }
      else if (uVar5 == 0x5f) {
        uVar5 = 0x20;
      }
      else if (uVar9 == 0x61) {
        uVar5 = 7;
      }
      else if (uVar9 == 0x58) goto LAB_001395d4;
    }
  }
  else if (uVar5 == 0x72) {
    uVar5 = 0xd;
  }
  else if (uVar5 < 0x73) {
    if (uVar5 == 0x66) {
      uVar5 = 0xc;
    }
    else if (uVar5 == 0x6e) {
      uVar5 = 10;
    }
    else if (uVar5 == 0x65) {
      uVar5 = 0x1b;
    }
  }
  else if (uVar5 == 0x76) {
    uVar5 = 0xb;
  }
  else {
    if (uVar5 == 0x78) {
LAB_001395d4:
      uVar4 = 0;
      uVar9 = 3;
      goto LAB_0013964c;
    }
    if (uVar5 == 0x74) {
      uVar5 = 9;
    }
  }
  *pbVar8 = (byte)uVar5;
  lVar10 = lVar10 + 1;
  pbVar8 = pbVar8 + 1;
  uVar9 = 0;
  uVar4 = uVar5;
LAB_0013964c:
  pbVar7 = pbVar7 + 1;
  goto LAB_00139574;
}

