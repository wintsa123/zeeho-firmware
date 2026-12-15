// 功能：功能未能确认；可见对 BUF_MEM_free、SSL_CTX_remove_session 的调用。
// rea decompile_all
// name: FUN_0014b564
// address: 0x14b564
// body: available
// range: 0x14b564-0x14b7d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014b564(long param_1,undefined8 param_2,int param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  
  if (param_3 != 0) {
    if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 3 & 1) == 0) {
      BUF_MEM_free(*(BUF_MEM **)(param_1 + 0x88));
      *(undefined8 *)(param_1 + 0x88) = 0;
    }
    iVar3 = FUN_00133b24(param_1);
    if (iVar3 == 0) {
      FUN_0014345c(param_1,0x50,0x255,0x44,"ssl/statem/statem_lib.c",0x413);
      return 0;
    }
    *(undefined8 *)(param_1 + 0x98) = 0;
  }
  if (((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0) &&
       (iVar3 = **(int **)(param_1 + 8), 0x303 < iVar3)) && (iVar3 != 0x10000)) &&
     ((*(int *)(param_1 + 0x38) == 0 && (*(int *)(param_1 + 0x768) == 4)))) {
    *(undefined4 *)(param_1 + 0x768) = 1;
  }
  if (*(int *)(param_1 + 0x70) == 0) goto LAB_0014b6e0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x680) = 0;
  *(undefined4 *)(param_1 + 0x760) = 0;
  FUN_00127998(param_1);
  piVar4 = *(int **)(param_1 + 8);
  if (*(int *)(param_1 + 0x38) == 0) {
    if ((((*(uint *)(*(long *)(piVar4 + 0x30) + 0x60) >> 3 & 1) == 0) && (0x303 < *piVar4)) &&
       (*piVar4 != 0x10000)) {
      if (((*(SSL_CTX **)(param_1 + 0x748))->session_timeout & 1) != 0) {
        SSL_CTX_remove_session(*(SSL_CTX **)(param_1 + 0x748),*(SSL_SESSION **)(param_1 + 0x510));
      }
    }
    else {
      FUN_00133594(param_1,1);
    }
    if (*(int *)(param_1 + 200) != 0) {
      piVar4 = (int *)(*(long *)(param_1 + 0x748) + 0x94);
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar2) {
          *piVar4 = *piVar4 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    *(undefined1 **)(param_1 + 0x30) = &LAB_00143f5c;
    piVar4 = (int *)(*(long *)(param_1 + 0x748) + 0x78);
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar2) {
        *piVar4 = *piVar4 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 3 & 1) == 0)
    goto LAB_0014b6e0;
    if (*(int *)(param_1 + 200) != 0) goto LAB_0014b6b4;
  }
  else {
    if ((((*(uint *)(*(long *)(piVar4 + 0x30) + 0x60) >> 3 & 1) != 0) || (*piVar4 < 0x304)) ||
       (*piVar4 == 0x10000)) {
      FUN_00133594(param_1,2);
    }
    piVar4 = (int *)(*(long *)(param_1 + 0x5a0) + 0x84);
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar2) {
        *piVar4 = *piVar4 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    *(undefined1 **)(param_1 + 0x30) = &LAB_00143f64;
    if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 3 & 1) == 0)
    goto LAB_0014b6e0;
    if (*(int *)(param_1 + 200) == 0) {
LAB_0014b6b4:
      FUN_0011f214(param_1);
      if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 3 & 1) == 0)
      goto LAB_0014b6e0;
    }
  }
  lVar5 = *(long *)(param_1 + 0xb0);
  *(undefined4 *)(lVar5 + 0x10c) = 0;
  *(undefined2 *)(lVar5 + 0x110) = 0;
  FUN_0011f044(param_1);
LAB_0014b6e0:
  pcVar7 = *(code **)(param_1 + 0x570);
  if (pcVar7 == (code *)0x0) {
    pcVar7 = *(code **)(*(long *)(param_1 + 0x5a0) + 0x110);
  }
  FUN_00143e1c(param_1,0);
  if (pcVar7 != (code *)0x0) {
    (*pcVar7)(param_1,0x20,1);
  }
  if (param_4 == 0) {
    FUN_00143e1c(param_1,1);
    uVar6 = 2;
  }
  else {
    uVar6 = 1;
  }
  return uVar6;
}

