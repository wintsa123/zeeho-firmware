// 功能：功能未能确认；可见对 strncmp、_nc_read_termtype 的调用。
// rea decompile_all
// name: FUN_0012bdd0
// address: 0x12bdd0
// body: available
// range: 0x12bdd0-0x12c083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012bdd0(char *param_1,char *param_2,byte *param_3,undefined8 *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  size_t sVar6;
  size_t sVar7;
  byte *pbVar8;
  long lVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  uint local_1018 [4];
  byte local_1008 [4104];
  
  iVar2 = strncmp(param_2,"b64:",4);
  if (iVar2 == 0) {
    pbVar12 = (byte *)(param_2 + 4);
    iVar2 = 0;
    pbVar8 = local_1008;
LAB_0012be40:
    if (*pbVar12 != 0) {
      lVar9 = 0;
      iVar11 = 3;
      pbVar10 = pbVar12;
LAB_0012bea4:
      pbVar12 = pbVar10 + 1;
      bVar1 = *pbVar10;
      uVar4 = bVar1 - 0x41;
      iVar3 = 0;
      if (uVar4 < 0x1a) {
        local_1018[lVar9] = uVar4;
      }
      else {
        uVar4 = (uint)bVar1;
        if (bVar1 - 0x61 < 0x1a) {
          uVar4 = uVar4 - 0x47;
        }
        else {
          uVar5 = (uint)bVar1;
          if (9 < uVar5 - 0x30) {
            if (uVar5 == 0x2d || uVar5 == 0x2b) {
              local_1018[lVar9] = 0x3e;
            }
            else {
              if (uVar5 == 0x5f || uVar4 == 0x2f) {
                local_1018[lVar9] = 0x3f;
                goto LAB_0012beb8;
              }
              if (uVar4 != 0x3d) goto LAB_0012bfb4;
              local_1018[lVar9] = 0x40;
              iVar11 = iVar11 + -1;
            }
            goto LAB_0012beb8;
          }
          uVar4 = uVar4 + 4;
        }
        local_1018[lVar9] = uVar4;
      }
LAB_0012beb8:
      lVar9 = lVar9 + 1;
      pbVar10 = pbVar12;
      if (lVar9 == 4) goto code_r0x0012bec4;
      goto LAB_0012bea4;
    }
    goto LAB_0012be48;
  }
  iVar2 = strncmp(param_2,"hex:",4);
  if (iVar2 == 0) {
    pbVar12 = (byte *)(param_2 + 4);
    lVar9 = 0;
    while (iVar2 = (int)lVar9, *pbVar12 != 0) {
      pbVar8 = pbVar12 + 2;
      uVar4 = 0;
      pbVar10 = pbVar12;
      do {
        pbVar12 = pbVar10 + 1;
        bVar1 = *pbVar10;
        uVar5 = bVar1 - 0x30;
        if (9 < uVar5) {
          uVar5 = (uint)bVar1;
          if (bVar1 - 0x41 < 6) {
            uVar5 = uVar5 - 0x37;
          }
          else {
            if (5 < uVar5 - 0x61) goto LAB_0012bfb0;
            uVar5 = uVar5 - 0x57;
          }
        }
        uVar4 = uVar4 << 4 | uVar5;
        pbVar10 = pbVar12;
      } while (pbVar12 != pbVar8);
      if (((int)uVar4 < 0) || (0xfff < lVar9)) goto LAB_0012bfb0;
      local_1008[lVar9] = (byte)uVar4;
      lVar9 = lVar9 + 1;
    }
LAB_0012be48:
    if (iVar2 != 0) {
      iVar3 = _nc_read_termtype(param_4,local_1008);
      if ((iVar3 == 1) && (iVar2 = _nc_name_match(*param_4,param_3,&DAT_0013427a), iVar2 != 0)) {
        return 1;
      }
      goto LAB_0012bfb4;
    }
  }
LAB_0012bfb0:
  iVar3 = 0;
LAB_0012bfb4:
  sVar6 = strlen(param_2);
  sVar7 = strlen((char *)param_3);
  if ((int)sVar7 + (int)sVar6 + 4U < 0x1001) {
    sprintf(param_1,"%s/%c/%s",param_2,(ulong)*param_3,param_3);
    iVar3 = _nc_read_file_entry(param_1,param_4);
  }
  return iVar3;
code_r0x0012bec4:
  if ((iVar11 < 0) || (0xfff < (long)(pbVar8 + ((long)iVar11 - (long)local_1008))))
  goto LAB_0012bfb4;
  iVar2 = iVar2 + iVar11;
  *pbVar8 = (byte)((int)local_1018[1] >> 4) | (byte)(local_1018[0] << 2);
  if ((int)local_1018[2] < 0x40) {
    pbVar8[1] = (byte)((int)local_1018[2] >> 2) | (byte)(local_1018[1] << 4);
    if ((int)local_1018[3] < 0x40) {
      pbVar8[2] = (byte)local_1018[3] | (byte)(local_1018[2] << 6);
      pbVar8 = pbVar8 + 3;
    }
    else {
      pbVar8 = pbVar8 + 2;
    }
  }
  else {
    pbVar8 = pbVar8 + 1;
  }
  goto LAB_0012be40;
}

