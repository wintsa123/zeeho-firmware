// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_0013a800
// address: 0x13a800
// body: available
// range: 0x13a800-0x13a9f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013a800(long param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  int iVar6;
  char *pcVar7;
  long lVar8;
  
  if (*(long *)(param_1 + 0x3080) == 0) {
    iVar6 = *(int *)(param_1 + 0x121c);
    iVar2 = *(int *)(param_1 + 0x2fc4);
    if (iVar6 == 0x20) {
      param_3 = 0;
      if (iVar2 != 0) {
        param_3 = ((iVar2 * -7 + param_2) * 2) / iVar2;
      }
      param_3 = param_3 + 2;
    }
    if (param_2 < iVar2 * 7) {
      FUN_0012b2d0(param_1,"*** Error blockalign (%d) should be > %d.\n",param_2);
      return 0x1e;
    }
    piVar4 = calloc(1,(ulong)(uint)(param_2 + 0x38 + iVar2 * 3 * param_3));
    *(int **)(param_1 + 0x3080) = piVar4;
    if (piVar4 == (int *)0x0) {
      return 0x11;
    }
    piVar1 = piVar4 + 0xe;
    *piVar4 = iVar2;
    piVar4[1] = param_2;
    piVar4[2] = param_3;
    piVar4[6] = 0;
    *(int **)(piVar4 + 10) = piVar1;
    *(long *)(piVar4 + 0xc) = (long)piVar1 + (long)(iVar2 * param_3) * 2;
    if (0 < param_2) {
      if (iVar6 == 0x10) {
        lVar8 = *(long *)(param_1 + 0x3038);
        lVar5 = (long)param_2;
        lVar3 = 0;
        if (lVar5 != 0) {
          lVar3 = lVar8 / lVar5;
        }
        iVar6 = (int)lVar3;
        if (lVar8 != lVar3 * lVar5) {
          iVar6 = iVar6 + 1;
        }
        piVar4[3] = iVar6;
        piVar4[4] = (int)lVar8;
        iVar6 = 0;
        if (iVar2 != 0) {
          iVar6 = ((param_2 + iVar2 * -6) * 2) / iVar2;
        }
        if (param_3 != iVar6) {
          FUN_0012b2d0(param_1,"*** Error : samplesperblock should be %d.\n");
          return 0x1e;
        }
        *(long *)(param_1 + 0x2fb8) = param_3 * lVar3;
        FUN_00139fb8(param_1,piVar4);
        *(code **)(param_1 + 0x30c8) = FUN_0013a760;
        *(undefined1 **)(param_1 + 0x30d0) = &LAB_0013a684;
        *(undefined1 **)(param_1 + 0x30d8) = &LAB_0013a588;
        *(undefined1 **)(param_1 + 0x30e0) = &LAB_0013a488;
      }
      if (*(int *)(param_1 + 0x121c) == 0x20) {
        *(code **)(param_1 + 0x30e8) = FUN_00139ce0;
        *(undefined1 **)(param_1 + 0x30f0) = &LAB_00139c1c;
        piVar4[8] = 0;
        piVar4[9] = 0;
        *(int **)(piVar4 + 10) = piVar1;
        *(undefined1 **)(param_1 + 0x30f8) = &LAB_00139e6c;
        *(undefined1 **)(param_1 + 0x3100) = &LAB_00139d70;
      }
      *(undefined **)(param_1 + 0x3128) = &DAT_00139b28;
      *(code **)(param_1 + 0x3108) = FUN_0013a2a0;
      return 0;
    }
    pcVar7 = "*** Error : pms->blocksize should be > 0.\n";
  }
  else {
    pcVar7 = "*** psf->codec_data is not NULL.\n";
  }
  FUN_0012b2d0(param_1,pcVar7);
  return 0x1e;
}

