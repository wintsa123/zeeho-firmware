// 功能：功能未能确认；可见对 strncmp、pow 的调用。
// rea decompile_all
// name: FUN_00541ccc
// address: 0x541ccc
// body: available
// range: 0x541ccc-0x5423ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5421f4 to 0x541960 FUN_00541960 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

byte * FUN_00541ccc(long param_1,byte *param_2)

{
  char *pcVar1;
  byte *pbVar2;
  char cVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  char *pcVar9;
  byte *pbVar10;
  long *plVar11;
  byte bVar12;
  uint uVar13;
  double __y;
  double dVar14;
  double dVar15;
  double dVar16;
  
  if (param_2 == (byte *)0x0) {
    return (byte *)0x0;
  }
  iVar5 = strncmp((char *)param_2,"null",4);
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0x18) = 2;
    return param_2 + 4;
  }
  iVar5 = strncmp((char *)param_2,"false",5);
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    return param_2 + 5;
  }
  iVar5 = strncmp((char *)param_2,"true",4);
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0x18) = 1;
    *(undefined4 *)(param_1 + 0x28) = 1;
    return param_2 + 4;
  }
  bVar12 = *param_2;
  if (bVar12 == 0x22) {
    pbVar10 = (byte *)FUN_00541960(param_1 + 0x18,param_1 + 0x20,param_2);
    return pbVar10;
  }
  if ((byte)(bVar12 - 0x30) < 10) {
    if (bVar12 == 0x2d) goto LAB_00542220;
    dVar16 = 1.0;
  }
  else {
    if (bVar12 != 0x2d) {
      if (bVar12 == 0x5b) {
        pbVar10 = param_2 + 1;
        *(undefined4 *)(param_1 + 0x18) = 5;
        if (pbVar10 == (byte *)0x0) goto LAB_00541db0;
        bVar12 = param_2[1];
        if ((byte)(bVar12 - 1) < 0x20) {
          do {
            pbVar10 = pbVar10 + 1;
            if (pbVar10 == (byte *)0x0) goto LAB_00541db0;
            bVar12 = *pbVar10;
          } while ((byte)(bVar12 - 1) < 0x20);
        }
        if (bVar12 != 0x5d) {
          plVar8 = (long *)FUN_005413ec();
          *(long **)(param_1 + 0x10) = plVar8;
          if (plVar8 == (long *)0x0) {
            return (byte *)0x0;
          }
          do {
            if (0x1f < (byte)(*pbVar10 - 1)) break;
            pbVar10 = pbVar10 + 1;
          } while (pbVar10 != (byte *)0x0);
          pbVar10 = (byte *)FUN_00541ccc(plVar8,pbVar10);
          while( true ) {
            if (pbVar10 == (byte *)0x0) {
              return (byte *)0x0;
            }
            bVar12 = *pbVar10;
            if (0x1f < (byte)(bVar12 - 1)) break;
            pbVar10 = pbVar10 + 1;
          }
          while (bVar12 == 0x2c) {
            plVar11 = (long *)FUN_005413ec();
            if (plVar11 == (long *)0x0) {
              return (byte *)0x0;
            }
            *plVar8 = (long)plVar11;
            pbVar2 = pbVar10 + 1;
            plVar11[1] = (long)plVar8;
            if (pbVar2 != (byte *)0x0) {
              bVar12 = pbVar10[1];
              while (((byte)(bVar12 - 1) < 0x20 && (pbVar2 = pbVar2 + 1, pbVar2 != (byte *)0x0))) {
                bVar12 = *pbVar2;
              }
            }
            pbVar10 = (byte *)FUN_00541ccc(plVar11);
            if (pbVar10 == (byte *)0x0) {
              return (byte *)0x0;
            }
            bVar12 = *pbVar10;
            while (plVar8 = plVar11, (byte)(bVar12 - 1) < 0x20) {
              pbVar10 = pbVar10 + 1;
              if (pbVar10 == (byte *)0x0) {
                return (byte *)0x0;
              }
              bVar12 = *pbVar10;
            }
          }
          if (bVar12 != 0x5d) {
            DAT_0072ef38 = pbVar10;
            return (byte *)0x0;
          }
        }
      }
      else {
        if (bVar12 != 0x7b) {
          DAT_0072ef38 = param_2;
          return (byte *)0x0;
        }
        pbVar10 = param_2 + 1;
        *(undefined4 *)(param_1 + 0x18) = 6;
        if (pbVar10 == (byte *)0x0) {
LAB_00541db0:
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x541dbc);
          (*pcVar4)();
        }
        bVar12 = param_2[1];
        if ((byte)(bVar12 - 1) < 0x20) {
          do {
            pbVar10 = pbVar10 + 1;
            if (pbVar10 == (byte *)0x0) goto LAB_00541db0;
            bVar12 = *pbVar10;
          } while ((byte)(bVar12 - 1) < 0x20);
        }
        if (bVar12 != 0x7d) {
          plVar8 = (long *)FUN_005413ec();
          *(long **)(param_1 + 0x10) = plVar8;
          if (plVar8 != (long *)0x0) {
            do {
              if (0x1f < (byte)(*pbVar10 - 1)) break;
              pbVar10 = pbVar10 + 1;
            } while (pbVar10 != (byte *)0x0);
            pcVar9 = (char *)FUN_00541960(plVar8 + 3,plVar8 + 4,pbVar10);
            if (pcVar9 != (char *)0x0) {
              cVar3 = *pcVar9;
              while ((byte)(cVar3 - 1U) < 0x20) {
                pcVar9 = pcVar9 + 1;
                if (pcVar9 == (char *)0x0) {
                  return (byte *)0x0;
                }
                cVar3 = *pcVar9;
              }
              plVar8[7] = plVar8[4];
              plVar8[4] = 0;
              if (*pcVar9 != ':') {
                DAT_0072ef38 = (byte *)pcVar9;
                return (byte *)0x0;
              }
              pcVar1 = pcVar9 + 1;
              if (pcVar1 != (char *)0x0) {
                cVar3 = pcVar9[1];
                while (((byte)(cVar3 - 1U) < 0x20 && (pcVar1 = pcVar1 + 1, pcVar1 != (char *)0x0)))
                {
                  cVar3 = *pcVar1;
                }
              }
              for (pbVar10 = (byte *)FUN_00541ccc(plVar8); pbVar10 != (byte *)0x0;
                  pbVar10 = pbVar10 + 1) {
                bVar12 = *pbVar10;
                if (0x1f < (byte)(bVar12 - 1)) goto joined_r0x00542108;
              }
            }
          }
          return (byte *)0x0;
        }
      }
LAB_00541f84:
      return pbVar10 + 1;
    }
LAB_00542220:
    bVar12 = param_2[1];
    param_2 = param_2 + 1;
    dVar16 = -1.0;
  }
  uVar7 = (uint)bVar12;
  if (uVar7 == 0x30) {
    uVar7 = (uint)param_2[1];
    param_2 = param_2 + 1;
  }
  dVar14 = 0.0;
  if ((uVar7 - 0x31 & 0xff) < 9) {
    do {
      param_2 = param_2 + 1;
      iVar5 = uVar7 - 0x30;
      uVar7 = (uint)*param_2;
      dVar14 = (double)iVar5 + dVar14 * 10.0;
    } while ((uVar7 - 0x30 & 0xff) < 10);
  }
  dVar15 = 0.0;
  if (uVar7 == 0x2e) {
    __y = 0.0;
    pbVar10 = param_2 + 1;
    if (9 < (byte)(*pbVar10 - 0x30)) goto LAB_00542054;
    param_2 = param_2 + 1;
    uVar13 = (uint)*pbVar10;
    while( true ) {
      param_2 = param_2 + 1;
      uVar7 = (uint)*param_2;
      dVar15 = dVar15 - 1.0;
      dVar14 = (double)(int)(uVar13 - 0x30) + dVar14 * 10.0;
      if (9 < (uVar7 - 0x30 & 0xff)) break;
      uVar13 = uVar7;
    }
  }
  if ((uVar7 & 0xffffffdf) == 0x45) {
    bVar12 = param_2[1];
    uVar7 = (uint)bVar12;
    if (bVar12 == 0x2b) {
      uVar7 = (uint)param_2[2];
      iVar5 = 1;
      param_2 = param_2 + 2;
    }
    else if (bVar12 == 0x2d) {
      uVar7 = (uint)param_2[2];
      iVar5 = -1;
      param_2 = param_2 + 2;
    }
    else {
      param_2 = param_2 + 1;
      iVar5 = 1;
    }
    uVar7 = uVar7 - 0x30;
    iVar6 = 0;
    if ((uVar7 & 0xff) < 10) {
      do {
        param_2 = param_2 + 1;
        iVar6 = iVar6 * 10 + uVar7;
        uVar7 = *param_2 - 0x30;
      } while ((uVar7 & 0xff) < 10);
      __y = dVar15 + (double)(iVar6 * iVar5);
      goto LAB_00542054;
    }
  }
  __y = dVar15 + 0.0;
LAB_00542054:
  dVar15 = pow(10.0,__y);
  dVar15 = dVar16 * dVar14 * dVar15;
  *(undefined4 *)(param_1 + 0x18) = 3;
  *(double *)(param_1 + 0x30) = dVar15;
  *(int *)(param_1 + 0x28) = (int)dVar15;
  return param_2;
joined_r0x00542108:
  while (bVar12 == 0x2c) {
    plVar11 = (long *)FUN_005413ec();
    if (plVar11 == (long *)0x0) {
      return (byte *)0x0;
    }
    *plVar8 = (long)plVar11;
    pbVar2 = pbVar10 + 1;
    plVar11[1] = (long)plVar8;
    if (pbVar2 != (byte *)0x0) {
      bVar12 = pbVar10[1];
      while (((byte)(bVar12 - 1) < 0x20 && (pbVar2 = pbVar2 + 1, pbVar2 != (byte *)0x0))) {
        bVar12 = *pbVar2;
      }
    }
    pcVar9 = (char *)FUN_00541960(plVar11 + 3,plVar11 + 4);
    if (pcVar9 == (char *)0x0) {
      return (byte *)0x0;
    }
    cVar3 = *pcVar9;
    while ((byte)(cVar3 - 1U) < 0x20) {
      pcVar9 = pcVar9 + 1;
      if (pcVar9 == (char *)0x0) {
        return (byte *)0x0;
      }
      cVar3 = *pcVar9;
    }
    plVar11[7] = plVar11[4];
    plVar11[4] = 0;
    if (*pcVar9 != ':') {
      DAT_0072ef38 = (byte *)pcVar9;
      return (byte *)0x0;
    }
    pcVar1 = pcVar9 + 1;
    if (pcVar1 != (char *)0x0) {
      cVar3 = pcVar9[1];
      while (((byte)(cVar3 - 1U) < 0x20 && (pcVar1 = pcVar1 + 1, pcVar1 != (char *)0x0))) {
        cVar3 = *pcVar1;
      }
    }
    pbVar10 = (byte *)FUN_00541ccc(plVar11);
    if (pbVar10 == (byte *)0x0) {
      return (byte *)0x0;
    }
    bVar12 = *pbVar10;
    while (plVar8 = plVar11, (byte)(bVar12 - 1) < 0x20) {
      pbVar10 = pbVar10 + 1;
      if (pbVar10 == (byte *)0x0) {
        return (byte *)0x0;
      }
      bVar12 = *pbVar10;
    }
  }
  if (bVar12 != 0x7d) {
    DAT_0072ef38 = pbVar10;
    return (byte *)0x0;
  }
  goto LAB_00541f84;
}

