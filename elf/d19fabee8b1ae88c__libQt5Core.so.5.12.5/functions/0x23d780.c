// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0023d780
// address: 0x23d780
// body: available
// range: 0x23d780-0x23dcaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23d7fc to 0x23f184 FUN_0023f184 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x23db30 to 0x23e068 FUN_0023e068 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023d780(char *param_1,undefined2 param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  ushort uVar5;
  char *pcVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  
  switch(param_2) {
  case 1:
    uVar4 = *(undefined2 *)(param_1 + 0x20);
    if (*param_1 == '\x01') {
      FUN_00238914(param_1 + 0x30,uVar4);
    }
    else if ((*param_1 == '\x02') && (lVar11 = *(long *)(param_1 + 0x30), lVar11 != 0)) {
      lVar7 = lVar11 + 8;
      lVar10 = lVar7 + (ulong)*(ushort *)(param_1 + 0x28) * 0x10;
      for (; lVar10 != lVar7; lVar7 = lVar7 + 0x10) {
        FUN_00238914(lVar7,uVar4);
      }
      goto LAB_0023d82c;
    }
    break;
  case 2:
    if (*param_1 == '\x01') {
      lVar11 = *(long *)(param_1 + 0x30);
      if (lVar11 != 0) {
        plVar8 = (long *)(lVar11 + 8);
        plVar9 = plVar8 + (ulong)*(ushort *)(param_1 + 0x28) * 2;
        for (; plVar9 != plVar8; plVar8 = plVar8 + 2) {
          if (*plVar8 != 0) {
            FUN_0023e068();
            *plVar8 = 0;
          }
        }
        goto LAB_0023d82c;
      }
    }
    else if (*param_1 == '\x02') {
      lVar11 = *(long *)(param_1 + 0x60);
      if (lVar11 != 0) {
        uVar5 = *(ushort *)(param_1 + 0x5a);
        plVar8 = (long *)(lVar11 + 8);
        sVar2 = *(short *)(param_1 + 0x20);
        sVar3 = *(short *)(param_1 + 0x22);
        plVar9 = plVar8 + (ulong)*(ushort *)(param_1 + 0x58) * 2;
        for (; plVar9 != plVar8; plVar8 = plVar8 + 2) {
          lVar10 = *plVar8;
          if ((char)plVar8[-1] == '\0') {
            for (lVar7 = lVar10 + 0x18; lVar7 != lVar10 + (ulong)uVar5 * 0x20 + 0x18;
                lVar7 = lVar7 + 0x20) {
              if (sVar2 != 0) {
                FUN_00238914(lVar7 + -0x10,sVar2);
              }
              if (sVar3 != 0) {
                FUN_00238914(lVar7,sVar3);
              }
            }
            if (lVar10 != 0) {
              FUN_0023e068(lVar10);
            }
          }
          else if (lVar10 != 0) {
            FUN_0023e068(lVar10);
            *plVar8 = 0;
          }
        }
        FUN_0023e068(lVar11);
        FUN_0023f668(param_1 + 0x40);
        FUN_0023f668(param_1 + 0x28);
      }
    }
    break;
  case 3:
    lVar11 = *(long *)(param_1 + 0x28);
    if (lVar11 != 0) {
      uVar5 = *(ushort *)(param_1 + 0x20);
      for (lVar10 = lVar11; lVar10 != lVar11 + (ulong)uVar5 * 0x30; lVar10 = lVar10 + 0x30) {
        FUN_00238984(lVar10);
        FUN_00238984(lVar10 + 0x18);
      }
LAB_0023d82c:
      FUN_0023e068(lVar11);
    }
    break;
  case 4:
    plVar9 = *(long **)(param_1 + 0x58);
    if (plVar9 != (long *)0x0) {
      sVar2 = *(short *)(param_1 + 0x50);
      if (sVar2 != 0) {
        sVar3 = *(short *)(param_1 + 0x38);
        lVar10 = *plVar9;
        for (lVar11 = lVar10; lVar10 + (ulong)(ushort)(sVar2 * sVar3) * 0x18 != lVar11;
            lVar11 = lVar11 + 0x18) {
          FUN_00238984(lVar11);
        }
        if (lVar10 != 0) {
          FUN_0023e068(lVar10);
        }
      }
LAB_0023d9d4:
      FUN_0023e068(plVar9);
    }
    goto LAB_0023d9d8;
  case 5:
    plVar9 = *(long **)(param_1 + 0x58);
    if (plVar9 != (long *)0x0) {
      uVar4 = *(undefined2 *)(param_1 + 0x38);
      uVar5 = *(ushort *)(param_1 + 0x50);
      for (lVar11 = 0; ((uint)lVar11 & 0xffff) < (uint)uVar5; lVar11 = lVar11 + 1) {
        FUN_00238a40(plVar9 + lVar11 * 2,uVar4);
      }
      goto LAB_0023d9d4;
    }
    goto LAB_0023d9d8;
  case 6:
    plVar9 = *(long **)(param_1 + 0x58);
    if (plVar9 != (long *)0x0) {
      if ((*(short *)(param_1 + 0x50) != 0) && (*plVar9 != 0)) {
        FUN_0023e068();
      }
      goto LAB_0023d9d4;
    }
LAB_0023d9d8:
    FUN_002389dc(param_1 + 0x40);
    FUN_0023f184(param_1 + 0x20);
    break;
  case 7:
    cVar1 = *param_1;
    if (cVar1 == '\x02') {
      lVar11 = *(long *)(param_1 + 0x48);
      if (lVar11 != 0) {
        uVar5 = *(ushort *)(param_1 + 0x40);
        for (lVar10 = 0; ((uint)lVar10 & 0xffff) < (uint)uVar5; lVar10 = lVar10 + 1) {
          FUN_00236e64(lVar11 + lVar10 * 0x10);
        }
        FUN_0023e068(lVar11);
      }
      FUN_0023f668(param_1 + 0x28);
      pcVar6 = param_1 + 0x10;
      goto LAB_0023d7e4;
    }
    if (cVar1 == '\x03') {
      if (*(long *)(param_1 + 0x18) != 0) {
        FUN_0023e068();
        param_1[0x18] = '\0';
        param_1[0x19] = '\0';
        param_1[0x1a] = '\0';
        param_1[0x1b] = '\0';
        param_1[0x1c] = '\0';
        param_1[0x1d] = '\0';
        param_1[0x1e] = '\0';
        param_1[0x1f] = '\0';
      }
      lVar11 = *(long *)(param_1 + 0x10);
      if (lVar11 == 0) {
        return;
      }
      uVar5 = *(ushort *)(param_1 + 8);
      for (lVar10 = lVar11; lVar10 != lVar11 + (ulong)uVar5 * 0x18; lVar10 = lVar10 + 0x18) {
        FUN_0023f184(lVar10);
      }
LAB_0023db14:
      FUN_0023e068(lVar11);
      return;
    }
    if (cVar1 != '\x01') {
      return;
    }
    lVar11 = *(long *)(param_1 + 0x28);
    if (lVar11 != 0) {
      uVar5 = *(ushort *)(param_1 + 0x20);
      for (lVar10 = 0; ((uint)lVar10 & 0xffff) < (uint)uVar5; lVar10 = lVar10 + 1) {
        FUN_00236dc4(lVar11 + lVar10 * 0x10);
      }
      goto LAB_0023d82c;
    }
    break;
  case 8:
    cVar1 = *param_1;
    if (cVar1 == '\x02') {
      pcVar6 = param_1 + 8;
      lVar11 = *(long *)(param_1 + 0x88);
      if (lVar11 != 0) {
        uVar5 = *(ushort *)(param_1 + 0x80);
        for (lVar10 = 0; ((uint)lVar10 & 0xffff) < (uint)uVar5; lVar10 = lVar10 + 1) {
          FUN_002374dc(lVar11 + lVar10 * 0x10);
        }
        FUN_0023e068(lVar11);
      }
      FUN_0023f668(param_1 + 0x68);
      FUN_0023f668(param_1 + 0x48);
      FUN_0023f668(param_1 + 0x28);
      goto LAB_0023d7e4;
    }
    if (cVar1 == '\x03') {
      if (*(long *)(param_1 + 0x40) != 0) {
        FUN_0023e068();
        param_1[0x40] = '\0';
        param_1[0x41] = '\0';
        param_1[0x42] = '\0';
        param_1[0x43] = '\0';
        param_1[0x44] = '\0';
        param_1[0x45] = '\0';
        param_1[0x46] = '\0';
        param_1[0x47] = '\0';
      }
      lVar11 = *(long *)(param_1 + 0x30);
      if (lVar11 != 0) {
        uVar5 = *(ushort *)(param_1 + 0x28);
        for (lVar10 = lVar11; lVar10 != lVar11 + (ulong)uVar5 * 0x18; lVar10 = lVar10 + 0x18) {
          FUN_0023f184(lVar10);
        }
        FUN_0023e068(lVar11);
      }
      lVar11 = *(long *)(param_1 + 0x20);
      if (lVar11 != 0) {
        uVar5 = *(ushort *)(param_1 + 0x18);
        for (lVar10 = lVar11; lVar10 != lVar11 + (ulong)uVar5 * 0x18; lVar10 = lVar10 + 0x18) {
          FUN_0023f184(lVar10);
        }
        FUN_0023e068(lVar11);
      }
      lVar11 = *(long *)(param_1 + 0x10);
      if (lVar11 == 0) {
        return;
      }
      uVar5 = *(ushort *)(param_1 + 8);
      for (lVar10 = lVar11; lVar10 != lVar11 + (ulong)uVar5 * 0x18; lVar10 = lVar10 + 0x18) {
        FUN_0023f184(lVar10);
      }
      goto LAB_0023db14;
    }
    if (cVar1 != '\x01') {
      return;
    }
    lVar11 = *(long *)(param_1 + 0x28);
    if (lVar11 != 0) {
      uVar5 = *(ushort *)(param_1 + 0x20);
      for (lVar10 = 0; ((uint)lVar10 & 0xffff) < (uint)uVar5; lVar10 = lVar10 + 1) {
        FUN_00236f24(lVar11 + lVar10 * 0x10);
      }
      goto LAB_0023d82c;
    }
    break;
  default:
    return;
  }
  pcVar6 = param_1 + 8;
LAB_0023d7e4:
  FUN_0023f184(pcVar6);
  return;
}

