// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_0041a474
// address: 0x41a474
// body: available
// range: 0x41a474-0x41a85b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41a4ac to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041a474(long *param_1)

{
  int iVar1;
  long lVar2;
  regex_t *__preg;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  code *pcVar6;
  
  lVar2 = *param_1;
  if (lVar2 == 0) {
    LogCritical("AssertException: p&&*p at %s:%d\naborting..\n","src/gc.c",0x172);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(long *)(lVar2 + 0x158) != 0) {
    FUN_0041a474(lVar2 + 0x158);
  }
  if (*(long *)(*param_1 + 0x108) != 0) {
    FUN_0041a404(*param_1 + 0x108);
  }
  lVar2 = *param_1;
  if (*(long **)(lVar2 + 0x150) != (long *)0x0) {
    if (**(long **)(lVar2 + 0x150) != 0) {
      FUN_00419db0();
    }
    __preg = *(regex_t **)(*(long *)(lVar2 + 0x150) + 0x10);
    if (__preg != (regex_t *)0x0) {
      regfree(__preg);
    }
    Mem_free(*(undefined8 *)(*(long *)(lVar2 + 0x150) + 0x10),"_gc_request","src/gc.c",0x142);
    lVar3 = *(long *)(lVar2 + 0x150);
    *(undefined8 *)(lVar3 + 0x10) = 0;
    Mem_free(lVar3,"_gc_request","src/gc.c",0x143);
    *(undefined8 *)(lVar2 + 0x150) = 0;
  }
  lVar2 = *param_1;
  if (*(char *)(lVar2 + 0x101) == '\0') {
    Mem_free(*(undefined8 *)(lVar2 + 8),"_gcportlist","src/gc.c",0x17a);
    *(undefined8 *)(*param_1 + 8) = 0;
  }
  else {
    FUN_00419c20(lVar2 + 0x10);
  }
  Mem_free(*(undefined8 *)*param_1,"_gcportlist","src/gc.c",0x17d);
  puVar4 = (undefined8 *)*param_1;
  *puVar4 = 0;
  Mem_free(puVar4[0xb],"_gcportlist","src/gc.c",0x17e);
  lVar2 = *param_1;
  pcVar6 = *(code **)(*(long *)(lVar2 + 0x148) + 8);
  *(undefined8 *)(lVar2 + 0x58) = 0;
  if (pcVar6 == check_http) {
    Mem_free(*(undefined8 *)(lVar2 + 0x118),"_gcportlist","src/gc.c",0x180);
    lVar2 = *param_1;
    *(undefined8 *)(lVar2 + 0x118) = 0;
    Mem_free(*(undefined8 *)(lVar2 + 0x120),"_gcportlist","src/gc.c",0x181);
    lVar2 = *param_1;
    *(undefined8 *)(lVar2 + 0x120) = 0;
    Mem_free(*(undefined8 *)(lVar2 + 0x128),"_gcportlist","src/gc.c",0x182);
    lVar2 = *param_1;
    *(undefined8 *)(lVar2 + 0x128) = 0;
    Mem_free(*(undefined8 *)(lVar2 + 0x130),"_gcportlist","src/gc.c",0x183);
    lVar2 = *(long *)(*param_1 + 0x138);
    *(undefined8 *)(*param_1 + 0x130) = 0;
    if (lVar2 != 0) {
      while (iVar1 = List_length(lVar2), 0 < iVar1) {
        uVar5 = List_pop(lVar2);
        Mem_free(uVar5,"_gcportlist","src/gc.c",0x188);
      }
      List_free(*param_1 + 0x138);
    }
  }
  else if (pcVar6 == check_generic) {
    if (*(long *)(lVar2 + 0x110) != 0) {
      FUN_0041a128(lVar2 + 0x110);
    }
  }
  else {
    if (pcVar6 == check_mysql) {
      Mem_free(*(undefined8 *)(lVar2 + 0x110),"_gcportlist","src/gc.c",400);
      lVar2 = *param_1;
      uVar5 = 0x191;
      *(undefined8 *)(lVar2 + 0x110) = 0;
    }
    else if (pcVar6 == check_sip) {
      uVar5 = 0x193;
    }
    else if (pcVar6 == check_smtp) {
      Mem_free(*(undefined8 *)(lVar2 + 0x110),"_gcportlist","src/gc.c",0x195);
      lVar2 = *param_1;
      uVar5 = 0x196;
      *(undefined8 *)(lVar2 + 0x110) = 0;
    }
    else {
      if (pcVar6 == check_radius) {
        Mem_free(*(undefined8 *)(lVar2 + 0x110),"_gcportlist","src/gc.c",0x198);
        *(undefined8 *)(*param_1 + 0x110) = 0;
        goto LAB_0041a660;
      }
      if (pcVar6 == check_websocket) {
        Mem_free(*(undefined8 *)(lVar2 + 0x118),"_gcportlist","src/gc.c",0x19a);
        lVar2 = *param_1;
        *(undefined8 *)(lVar2 + 0x118) = 0;
        Mem_free(*(undefined8 *)(lVar2 + 0x120),"_gcportlist","src/gc.c",0x19b);
        lVar2 = *param_1;
        *(undefined8 *)(lVar2 + 0x120) = 0;
        Mem_free(*(undefined8 *)(lVar2 + 0x128),"_gcportlist","src/gc.c",0x19c);
        *(undefined8 *)(*param_1 + 0x128) = 0;
        goto LAB_0041a660;
      }
      if (pcVar6 != check_apache_status) goto LAB_0041a660;
      Mem_free(*(undefined8 *)(lVar2 + 0x120),"_gcportlist","src/gc.c",0x19e);
      lVar2 = *param_1;
      *(undefined8 *)(lVar2 + 0x120) = 0;
      Mem_free(*(undefined8 *)(lVar2 + 0x110),"_gcportlist","src/gc.c",0x19f);
      lVar2 = *param_1;
      uVar5 = 0x1a0;
      *(undefined8 *)(lVar2 + 0x110) = 0;
    }
    Mem_free(*(undefined8 *)(lVar2 + 0x118),"_gcportlist","src/gc.c",uVar5);
    *(undefined8 *)(*param_1 + 0x118) = 0;
  }
LAB_0041a660:
  Mem_free(*param_1,"_gcportlist","src/gc.c",0x1a2);
  *param_1 = 0;
  return;
}

