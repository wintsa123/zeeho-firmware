// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_0010f9dc
// address: 0x10f9dc
// body: available
// range: 0x10f9dc-0x10fc63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010f9dc(long param_1)

{
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined4 uVar10;
  
  if (*(long *)(param_1 + 0x3080) != 0) {
    FUN_0012b2d0(param_1,"*** psf->codec_data is not NULL.\n");
    return 0x1e;
  }
  *(undefined4 *)(param_1 + 0x2fd0) = 0;
  if (*(int *)(param_1 + 0x2fc4) != 1) {
    return 0x8c;
  }
  plVar3 = calloc(1,0x188);
  if (plVar3 == (long *)0x0) {
LAB_0010fa3c:
    uVar4 = 0x11;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x2fc8);
    *(long **)(param_1 + 0x3080) = plVar3;
    plVar3[3] = 0;
    uVar1 = uVar1 & 0xffff;
    if (uVar1 == 0x31) {
      uVar10 = 0x2d;
      uVar9 = 3;
    }
    else if (uVar1 == 0x32) {
      uVar10 = 0x4b;
      uVar9 = 5;
    }
    else {
      if (uVar1 != 0x30) {
        return 0x12;
      }
      uVar10 = 0x3c;
      uVar9 = 4;
    }
    lVar5 = FUN_0012e770(param_1);
    lVar7 = *(long *)(param_1 + 0x3030);
    *(long *)(param_1 + 0x3018) = lVar5;
    if (lVar5 < lVar7) {
      *(long *)(param_1 + 0x3018) = lVar7;
    }
    lVar7 = *(long *)(param_1 + 0x3018) - lVar7;
    *(long *)(param_1 + 0x3038) = lVar7;
    if (0 < *(long *)(param_1 + 0x3040)) {
      *(long *)(param_1 + 0x3038) =
           lVar7 - (*(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x3040));
    }
    if (*(int *)(param_1 + 0x121c) == 0x10) {
      lVar5 = FUN_00126068(uVar9,plVar3 + 1,(long)plVar3 + 0xc);
      *plVar3 = lVar5;
      if (lVar5 == 0) goto LAB_0010fa3c;
      *(code **)(param_1 + 0x30c8) = FUN_0010f94c;
      *(undefined1 **)(param_1 + 0x30d0) = &LAB_0010f880;
      lVar5 = plVar3[1];
      *(undefined1 **)(param_1 + 0x30d8) = &LAB_0010f794;
      lVar8 = *(long *)(param_1 + 0x3038);
      *(undefined1 **)(param_1 + 0x30e0) = &LAB_0010f6a4;
      *(code **)(param_1 + 0x3108) = FUN_0010f030;
      lVar7 = (long)(int)lVar5;
      *(undefined4 *)(plVar3 + 2) = uVar10;
      lVar5 = 0;
      if (lVar7 != 0) {
        lVar5 = lVar8 / lVar7;
      }
      if (lVar8 == lVar5 * lVar7) {
        *(int *)((long)plVar3 + 0x14) = (int)lVar5;
      }
      else {
        FUN_0012b2d0(param_1,"*** Odd psf->datalength (%D) should be a multiple of %d\n");
        iVar6 = 0;
        if ((long)(int)plVar3[1] != 0) {
          iVar6 = (int)(*(long *)(param_1 + 0x3038) / (long)(int)plVar3[1]);
        }
        *(int *)((long)plVar3 + 0x14) = iVar6 + 1;
      }
      *(long *)(param_1 + 0x2fb8) =
           (long)(*(int *)((long)plVar3 + 0x14) * *(int *)((long)plVar3 + 0xc));
      FUN_0010f524(param_1,plVar3);
    }
    else if (*(int *)(param_1 + 0x121c) == 0x20) {
      lVar5 = FUN_0012618c(uVar9,plVar3 + 1,(long)plVar3 + 0xc);
      *plVar3 = lVar5;
      if (lVar5 == 0) goto LAB_0010fa3c;
      *(code **)(param_1 + 0x30e8) = FUN_0010f2a8;
      *(undefined1 **)(param_1 + 0x30f0) = &LAB_0010f1e4;
      *(undefined1 **)(param_1 + 0x30f8) = &LAB_0010f430;
      *(undefined1 **)(param_1 + 0x3100) = &LAB_0010f338;
      lVar8 = (long)(int)plVar3[1];
      lVar7 = *(long *)(param_1 + 0x3038);
      lVar5 = 0;
      if (lVar8 != 0) {
        lVar5 = lVar7 / lVar8;
      }
      iVar6 = (int)lVar5;
      if (lVar7 != lVar5 * lVar8) {
        iVar6 = iVar6 + 1;
      }
      *(undefined4 *)(plVar3 + 2) = uVar10;
      *(int *)((long)plVar3 + 0x14) = iVar6;
      if (0 < lVar7) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = (ulong)(lVar7 << 3) / uVar9;
        }
        *(ulong *)(param_1 + 0x2fb8) = uVar2;
      }
      if (lVar7 != (long)(uVar9 * *(long *)(param_1 + 0x2fb8)) / 8) {
        FUN_0012b2d0(param_1,"*** Warning : weird psf->datalength.\n");
      }
    }
    *(code **)(param_1 + 0x3128) = FUN_0010f0e4;
    uVar4 = 0;
  }
  return uVar4;
}

