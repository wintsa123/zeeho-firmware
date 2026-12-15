// 功能：功能未能确认；函数体调用了 FUN_001240f8、FUN_00124dfc。
// rea decompile_all
// name: FUN_0010b2e0
// address: 0x10b2e0
// body: available
// range: 0x10b2e0-0x10b893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010b2e0(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  plVar1 = (long *)(param_1 + 0x80);
  plVar6 = (long *)FUN_001240f8(param_1);
  iVar3 = *(int *)((long)plVar6 + 0xc);
  local_4 = 0;
  local_c = 0;
  FUN_00124dfc(param_1 + 0x48);
  for (local_8 = 0; local_8 < iVar3; local_8 = local_8 + 1) {
    if (*(long *)(*plVar6 + (long)local_8 * 8) == param_2) {
      local_4 = local_8 + 1;
      break;
    }
  }
  if (local_4 == 0) {
    FUN_00124b84(*(undefined8 *)(*(long *)(*plVar1 + 0x48) + 0x38),1,"handle_iso_completion",
                 "could not locate urb!");
    FUN_0012508c(param_1 + 0x48);
    return 0xfffffffb;
  }
  FUN_00124b84(0,4,"handle_iso_completion","handling completion status %d of iso urb %d/%d",
               *(undefined4 *)(param_2 + 4),local_4,iVar3);
  for (local_8 = 0; local_8 < *(int *)(param_2 + 0x24); local_8 = local_8 + 1) {
    lVar2 = param_2 + (long)local_8 * 0xc;
    iVar5 = (int)plVar6[3];
    *(int *)(plVar6 + 3) = iVar5 + 1;
    *(undefined4 *)((long)plVar1 + (long)iVar5 * 0xc + 0x44) = 0;
    uVar4 = *(uint *)(lVar2 + 0x40);
    if (uVar4 < 0xffffffbb) {
      if (0xffffffb8 < uVar4) goto LAB_0010b5b0;
      if (uVar4 != 0xffffff98) {
        if (uVar4 < 0xffffff99) {
          if (uVar4 != 0) {
            if (uVar4 != 0xffffff94) goto LAB_0010b5f4;
LAB_0010b508:
            FUN_00124b84(0,4,"handle_iso_completion","packet %d - device removed",local_8);
            *(undefined4 *)((long)plVar1 + (long)iVar5 * 0xc + 0x44) = 5;
          }
        }
        else {
          if (uVar4 == 0xffffffac) goto LAB_0010b5b0;
          if (uVar4 != 0xffffffb5) goto LAB_0010b5f4;
          FUN_00124b84(0,4,"handle_iso_completion","packet %d - overflow error",local_8);
          *(undefined4 *)((long)plVar1 + (long)iVar5 * 0xc + 0x44) = 6;
        }
      }
    }
    else if (uVar4 == 0xffffffe0) {
      FUN_00124b84(0,4,"handle_iso_completion","packet %d - detected endpoint stall",local_8);
      *(undefined4 *)((long)plVar1 + (long)iVar5 * 0xc + 0x44) = 4;
    }
    else if (uVar4 < 0xffffffe1) {
      if (uVar4 + 0x3f < 2) {
LAB_0010b5b0:
        FUN_00124b84(0,4,"handle_iso_completion","packet %d - low-level USB error %d",local_8,
                     *(undefined4 *)(lVar2 + 0x40));
        *(undefined4 *)((long)plVar1 + (long)iVar5 * 0xc + 0x44) = 1;
      }
      else {
LAB_0010b5f4:
        FUN_00124b84(*(undefined8 *)(*(long *)(*plVar1 + 0x48) + 0x38),2,"handle_iso_completion",
                     "packet %d - unrecognised urb status %d",local_8,*(undefined4 *)(lVar2 + 0x40))
        ;
        *(undefined4 *)((long)plVar1 + (long)iVar5 * 0xc + 0x44) = 1;
      }
    }
    else {
      if (uVar4 == 0xffffffee) goto LAB_0010b5b0;
      if (uVar4 != 0xfffffffe) {
        if (uVar4 == 0xffffffed) goto LAB_0010b508;
        goto LAB_0010b5f4;
      }
    }
    *(undefined4 *)((long)plVar1 + (long)iVar5 * 0xc + 0x40) = *(undefined4 *)(lVar2 + 0x3c);
  }
  *(int *)(plVar6 + 2) = (int)plVar6[2] + 1;
  if ((int)plVar6[1] != 0) {
    FUN_00124b84(0,4,"handle_iso_completion","CANCEL: urb status %d",*(undefined4 *)(param_2 + 4));
    if ((int)plVar6[2] == iVar3) {
      FUN_00124b84(0,4,"handle_iso_completion","CANCEL: last URB handled, reporting");
      FUN_001096f8(plVar6);
      if ((int)plVar6[1] == 2) {
        FUN_0012508c(param_1 + 0x48);
        uVar7 = FUN_001242b8(param_1);
        return uVar7;
      }
      FUN_0012508c(param_1 + 0x48);
      uVar7 = FUN_0012435c(param_1,1);
      return uVar7;
    }
    goto LAB_0010b87c;
  }
  iVar5 = *(int *)(param_2 + 4);
  if (iVar5 != -0x68) {
    if (iVar5 < -0x67) {
      if (iVar5 == -0x6c) {
        FUN_00124b84(0,4,"handle_iso_completion","device removed");
        local_c = 5;
      }
      else {
LAB_0010b7c4:
        FUN_00124b84(*(undefined8 *)(*(long *)(*plVar1 + 0x48) + 0x38),2,"handle_iso_completion",
                     "unrecognised urb status %d",*(undefined4 *)(param_2 + 4));
        local_c = 1;
      }
    }
    else if ((iVar5 != -2) && (iVar5 != 0)) goto LAB_0010b7c4;
  }
  if ((int)plVar6[2] == iVar3) {
    FUN_00124b84(0,4,"handle_iso_completion","all URBs in transfer reaped --> complete!");
    FUN_001096f8(plVar6);
    FUN_0012508c(param_1 + 0x48);
    uVar7 = FUN_0012435c(param_1,local_c);
    return uVar7;
  }
LAB_0010b87c:
  FUN_0012508c(param_1 + 0x48);
  return 0;
}

