// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0023663c
// address: 0x23663c
// body: available
// range: 0x23663c-0x2369d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2366a4 to 0x23f184 FUN_0023f184 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2367f0 to 0x23e068 FUN_0023e068 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023663c(long *param_1,undefined2 param_2)

{
  char cVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  
  switch(param_2) {
  case 1:
    if (((char)param_1[5] == '\x02') && (*param_1 != 0)) {
      FUN_0023e068();
      *param_1 = 0;
    }
    param_1 = param_1 + 2;
    goto LAB_00236698;
  case 2:
    lVar4 = *param_1;
    if (lVar4 != 0) {
      uVar2 = *(ushort *)((long)param_1 + 0x22);
      for (lVar3 = 0; ((uint)lVar3 & 0xffff) < (uint)uVar2; lVar3 = lVar3 + 1) {
        FUN_00231cd4(lVar4 + lVar3 * 0x10);
      }
LAB_002366c0:
      FUN_0023e068(lVar4);
    }
    break;
  case 3:
    lVar4 = *param_1;
    if (lVar4 != 0) {
      uVar2 = *(ushort *)((long)param_1 + 0x22);
      for (lVar3 = 0; ((uint)lVar3 & 0xffff) < (uint)uVar2; lVar3 = lVar3 + 1) {
        FUN_00231cd4(lVar4 + lVar3 * 0x10);
      }
      goto LAB_002366c0;
    }
    break;
  case 4:
    lVar4 = *param_1;
    if (lVar4 != 0) {
      uVar2 = *(ushort *)((long)param_1 + 0x22);
      for (lVar3 = 0; ((uint)lVar3 & 0xffff) < (uint)uVar2; lVar3 = lVar3 + 1) {
        FUN_00231d08(lVar4 + lVar3 * 0x10);
      }
      goto LAB_002366c0;
    }
    break;
  case 5:
    cVar1 = (char)param_1[8];
    if (cVar1 == '\x02') {
      lVar4 = *param_1;
      if (lVar4 != 0) {
        uVar2 = *(ushort *)(param_1 + 7);
        for (lVar3 = 0; ((uint)lVar3 & 0xffff) < (uint)uVar2; lVar3 = lVar3 + 1) {
          FUN_00231434(lVar4 + lVar3 * 0x10);
        }
        FUN_0023e068(lVar4);
      }
LAB_00236794:
      FUN_0023f668(param_1 + 4);
    }
    else {
      if (cVar1 == '\x03') {
        if (param_1[1] != 0) {
          FUN_0023e068();
          param_1[1] = 0;
        }
        lVar4 = *param_1;
        if (lVar4 == 0) {
          return;
        }
        uVar2 = *(ushort *)(param_1 + 2);
        for (lVar3 = lVar4; lVar4 + (ulong)uVar2 * 0x18 != lVar3; lVar3 = lVar3 + 0x18) {
          FUN_0023f184(lVar3);
        }
LAB_002367e0:
        FUN_0023e068(lVar4);
        return;
      }
      if (cVar1 != '\x01') {
        return;
      }
      lVar4 = *param_1;
      if (lVar4 != 0) {
        uVar2 = *(ushort *)(param_1 + 4);
        for (lVar3 = 0; ((uint)lVar3 & 0xffff) < (uint)uVar2; lVar3 = lVar3 + 1) {
          FUN_00231394(lVar4 + lVar3 * 0x10);
        }
        goto LAB_002366c0;
      }
    }
    break;
  case 6:
    cVar1 = (char)param_1[0xe];
    if (cVar1 == '\x02') {
      lVar4 = *param_1;
      if (lVar4 != 0) {
        uVar2 = *(ushort *)(param_1 + 0xd);
        for (lVar3 = 0; ((uint)lVar3 & 0xffff) < (uint)uVar2; lVar3 = lVar3 + 1) {
          FUN_002315b4(lVar4 + lVar3 * 0x10);
        }
        FUN_0023e068(lVar4);
      }
      FUN_0023f668(param_1 + 10);
      FUN_0023f668(param_1 + 7);
      goto LAB_00236794;
    }
    if (cVar1 == '\x03') {
      if (param_1[3] != 0) {
        FUN_0023e068();
        param_1[3] = 0;
      }
      lVar4 = param_1[2];
      if (lVar4 != 0) {
        uVar2 = *(ushort *)((long)param_1 + 0x24);
        for (lVar3 = lVar4; lVar3 != lVar4 + (ulong)uVar2 * 0x18; lVar3 = lVar3 + 0x18) {
          FUN_0023f184(lVar3);
        }
        FUN_0023e068(lVar4);
      }
      lVar4 = param_1[1];
      if (lVar4 != 0) {
        uVar2 = *(ushort *)((long)param_1 + 0x22);
        for (lVar3 = lVar4; lVar3 != lVar4 + (ulong)uVar2 * 0x18; lVar3 = lVar3 + 0x18) {
          FUN_0023f184(lVar3);
        }
        FUN_0023e068(lVar4);
      }
      lVar4 = *param_1;
      if (lVar4 == 0) {
        return;
      }
      uVar2 = *(ushort *)(param_1 + 4);
      for (lVar3 = lVar4; lVar3 != lVar4 + (ulong)uVar2 * 0x18; lVar3 = lVar3 + 0x18) {
        FUN_0023f184(lVar3);
      }
      goto LAB_002367e0;
    }
    if (cVar1 != '\x01') {
      return;
    }
    lVar4 = *param_1;
    if (lVar4 != 0) {
      uVar2 = *(ushort *)(param_1 + 4);
      for (lVar3 = 0; ((uint)lVar3 & 0xffff) < (uint)uVar2; lVar3 = lVar3 + 1) {
        FUN_002314f4(lVar4 + lVar3 * 0x10);
      }
      goto LAB_002366c0;
    }
    break;
  case 7:
    return;
  case 8:
    FUN_0023f184(param_1 + 3);
    lVar4 = *param_1;
    if (lVar4 != 0) {
      uVar2 = *(ushort *)((long)param_1 + 0x34);
      for (lVar3 = lVar4; lVar3 != lVar4 + (ulong)uVar2 * 0x18; lVar3 = lVar3 + 0x18) {
        FUN_0023f184(lVar3);
      }
      FUN_0023e068(lVar4);
    }
    lVar4 = param_1[2];
    if (lVar4 != 0) {
      uVar2 = *(ushort *)((long)param_1 + 0x32);
      for (lVar3 = lVar4; lVar3 != lVar4 + (ulong)uVar2 * 0x18; lVar3 = lVar3 + 0x18) {
        FUN_0023f184(lVar3);
      }
      FUN_0023e068(lVar4);
    }
    if (param_1[1] == 0) {
      return;
    }
    FUN_0023e068();
    param_1[1] = 0;
    return;
  default:
    return;
  }
  param_1 = param_1 + 1;
LAB_00236698:
  FUN_0023f184(param_1);
  return;
}

