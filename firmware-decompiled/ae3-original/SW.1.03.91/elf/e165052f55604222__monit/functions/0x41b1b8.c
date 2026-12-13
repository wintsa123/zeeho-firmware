// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_0041b1b8
// address: 0x41b1b8
// body: available
// range: 0x41b1b8-0x41b76b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41b1ec to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041b1b8(long *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    uVar4 = 0xae;
LAB_0041b1dc:
    LogCritical("AssertException: s&&*s at %s:%d\naborting..\n","src/gc.c",uVar4);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(long *)(lVar1 + 0x1f0) != 0) {
    FUN_0041b1b8(lVar1 + 0x1f0);
  }
  if (*param_1 == 0) {
    uVar4 = 0xb6;
    goto LAB_0041b1dc;
  }
  plVar2 = *(long **)(*param_1 + 0x50);
  if (plVar2 != (long *)0x0) {
    if (*plVar2 != 0) {
      Process_free();
    }
    if (*(long *)(*(long *)(*param_1 + 0x50) + 8) != 0) {
      Command_free(*(long *)(*param_1 + 0x50) + 8);
    }
    if (*(long *)(*(long *)(*param_1 + 0x50) + 0x10) != 0) {
      gccmd(*(long *)(*param_1 + 0x50) + 0x10);
    }
    StringBuffer_free(*(long *)(*param_1 + 0x50) + 0x28);
    StringBuffer_free(*(long *)(*param_1 + 0x50) + 0x30);
    Mem_free(*(undefined8 *)(*param_1 + 0x50),"_gc_service","src/gc.c",0xc0);
    *(undefined8 *)(*param_1 + 0x50) = 0;
  }
  if (*(long *)(*param_1 + 0x90) != 0) {
    FUN_0041a474(*param_1 + 0x90);
  }
  if (*(long *)(*param_1 + 0x98) != 0) {
    FUN_0041a474(*param_1 + 0x98);
  }
  if (*(long *)(*param_1 + 0x78) != 0) {
    FUN_0041a85c(*param_1 + 0x78);
  }
  if (*(long *)(*param_1 + 0x80) != 0) {
    FUN_0041a8e0(*param_1 + 0x80);
  }
  if (*(long *)(*param_1 + 0x60) != 0) {
    gc_mail_list(*param_1 + 0x60);
  }
  if (*(long *)(*param_1 + 0xa0) != 0) {
    FUN_0041a98c(*param_1 + 0xa0);
  }
  if (*(long *)(*param_1 + 200) != 0) {
    FUN_0041a9f4(*param_1 + 200);
  }
  if (*(long *)(*param_1 + 0x68) != 0) {
    FUN_0041aa5c(*param_1 + 0x68);
  }
  if (*(long *)(*param_1 + 0xa8) != 0) {
    FUN_0041aac4(*param_1 + 0xa8);
  }
  if (*(long *)(*param_1 + 0x120) != 0) {
    FUN_0041ab2c(*param_1 + 0x120);
  }
  if (*(long *)(*param_1 + 0x128) != 0) {
    FUN_0041ab90(*param_1 + 0x128);
  }
  if (*(long *)(*param_1 + 0x130) != 0) {
    FUN_0041abf8(*param_1 + 0x130);
  }
  if (*(long *)(*param_1 + 0x138) != 0) {
    FUN_0041ac60(*param_1 + 0x138);
  }
  if (*(long *)(*param_1 + 0x140) != 0) {
    FUN_0041ac60(*param_1 + 0x140);
  }
  if (*(long *)(*param_1 + 0x148) != 0) {
    FUN_0041ac60(*param_1 + 0x148);
  }
  if (*(long *)(*param_1 + 0x150) != 0) {
    FUN_0041ac60(*param_1 + 0x150);
  }
  if (*(long *)(*param_1 + 0xb8) != 0) {
    FUN_0041acc8(*param_1 + 0xb8);
  }
  if (*(long *)(*param_1 + 0xc0) != 0) {
    FUN_0041acc8(*param_1 + 0xc0);
  }
  lVar5 = *param_1;
  lVar1 = *(long *)(lVar5 + 0x70);
  if (lVar1 != 0) {
    if (*(long *)(lVar1 + 0x50) != 0) {
      FUN_0041a404(lVar1 + 0x50);
    }
    Mem_free(*(undefined8 *)(lVar5 + 0x70),"_gcchecksum","src/gc.c",0x21d);
    *(undefined8 *)(lVar5 + 0x70) = 0;
  }
  lVar5 = *param_1;
  lVar1 = *(long *)(lVar5 + 0x88);
  if (lVar1 != 0) {
    if (*(long *)(lVar1 + 8) != 0) {
      FUN_0041a404(lVar1 + 8);
    }
    Mem_free(*(undefined8 *)(lVar5 + 0x88),"_gcperm","src/gc.c",0x225);
    *(undefined8 *)(lVar5 + 0x88) = 0;
  }
  if (*(long *)(*param_1 + 0xe0) != 0) {
    FUN_0041adb4(*param_1 + 0xe0);
  }
  if ((byte)(*(char *)(*param_1 + 0x20) - 2U) < 2) {
    Mem_free(*(undefined8 *)(*param_1 + 0x30),"_gc_service","src/gc.c",0xed);
    *(undefined8 *)(*param_1 + 0x30) = 0;
  }
  if (*(long *)(*param_1 + 0x100) != 0) {
    FUN_0041ae1c(*param_1 + 0x100);
  }
  if (*(long *)(*param_1 + 0x108) != 0) {
    FUN_0041ae1c(*param_1 + 0x108);
  }
  lVar5 = *param_1;
  lVar1 = *(long *)(lVar5 + 0x110);
  if (lVar1 != 0) {
    if (*(long *)(lVar1 + 8) != 0) {
      FUN_0041a404(lVar1 + 8);
    }
    Mem_free(*(undefined8 *)(lVar5 + 0x110),"_gcgid","src/gc.c",0x23f);
    *(undefined8 *)(lVar5 + 0x110) = 0;
  }
  if (*(long *)(*param_1 + 0xd0) != 0) {
    FUN_0041ae70(*param_1 + 0xd0);
  }
  if (*(long *)(*param_1 + 0xd8) != 0) {
    FUN_0041aed4(*param_1 + 0xd8);
  }
  if (*(long *)(*param_1 + 0xe8) != 0) {
    FUN_0041af38(*param_1 + 0xe8);
  }
  if (*(long *)(*param_1 + 0xf0) != 0) {
    FUN_0041af9c(*param_1 + 0xf0);
  }
  if (*(long *)(*param_1 + 0xf8) != 0) {
    FUN_0041b000(*param_1 + 0xf8);
  }
  if (*(long *)(*param_1 + 0x58) != 0) {
    FUN_00419ee0(*param_1 + 0x58);
  }
  if (*(long *)(*param_1 + 0x38) != 0) {
    gccmd(*param_1 + 0x38);
  }
  if (*(long *)(*param_1 + 0x40) != 0) {
    gccmd(*param_1 + 0x40);
  }
  if (*(long *)(*param_1 + 0x158) != 0) {
    FUN_0041a404(*param_1 + 0x158);
  }
  if (*(long *)(*param_1 + 0x160) != 0) {
    FUN_0041a404(*param_1 + 0x160);
  }
  if (*(long *)(*param_1 + 0x168) != 0) {
    FUN_0041a404(*param_1 + 0x168);
  }
  if (*(long *)(*param_1 + 0x170) != 0) {
    FUN_0041a404(*param_1 + 0x170);
  }
  if (*(long *)(*param_1 + 0x178) != 0) {
    FUN_0041a404(*param_1 + 0x178);
  }
  if (*(long *)(*param_1 + 0x180) != 0) {
    FUN_0041a404(*param_1 + 0x180);
  }
  if (*(long *)(*param_1 + 0x1b0) != 0) {
    gc_event(*param_1 + 0x1b0);
  }
  if (*(long *)(*param_1 + 0x118) != 0) {
    FUN_0041b064(*param_1 + 0x118);
  }
  lVar1 = *param_1;
  switch(*(undefined1 *)(lVar1 + 0x11)) {
  case 0:
    uVar4 = 0x11f;
    break;
  case 1:
    uVar4 = 0x116;
    break;
  case 2:
    uVar4 = 0x11c;
    break;
  case 3:
    uVar4 = 0x126;
    break;
  default:
    goto switchD_0041b68c_caseD_4;
  case 6:
    uVar4 = 0x119;
    break;
  case 8:
    Link_free(*(undefined8 *)(lVar1 + 400));
    uVar4 = 0x123;
    lVar1 = *param_1;
  }
  Mem_free(*(undefined8 *)(lVar1 + 400),"_gc_service","src/gc.c",uVar4);
  *(undefined8 *)(*param_1 + 400) = 0;
switchD_0041b68c_caseD_4:
  Mem_free(*(undefined8 *)*param_1,"_gc_service","src/gc.c",299);
  puVar3 = (undefined8 *)*param_1;
  *puVar3 = 0;
  Mem_free(puVar3[0x37],"_gc_service","src/gc.c",300);
  lVar1 = *param_1;
  *(undefined8 *)(lVar1 + 0x1f0) = 0;
  *(undefined8 *)(lVar1 + 0x1b8) = 0;
  Mem_free(*param_1,"_gc_service","src/gc.c",0x12e);
  *param_1 = 0;
  return;
}

