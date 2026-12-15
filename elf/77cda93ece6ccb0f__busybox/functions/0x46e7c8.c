// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: FUN_0046e7c8
// address: 0x46e7c8
// body: available
// range: 0x46e7c8-0x46eb3b inclusive
// range: 0x46eb40-0x46eba3 inclusive
// range: 0x46eba8-0x46ebc3 inclusive
// range: 0x46ebc8-0x46ebdb inclusive
// range: 0x46ebe0-0x46ec6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x46ec68 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short * FUN_0046e7c8(undefined8 param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  char *pcVar6;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined *local_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined4 local_238;
  char local_228 [152];
  undefined1 auStack_190 [400];
  
  pcVar6 = PTR_s__var_run_utmp_005262b0;
  if (DAT_00526cf4 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("file_fd >= 0","../login/utmp_file.c",400,"pututline_file");
  }
  if (DAT_00528ba8 == '\0') {
    iVar1 = FUN_00400fc0(PTR_s__var_run_utmp_005262b0,"/var/run/utmp");
    if (iVar1 == 0) {
      pcVar6 = "/var/run/utmpx";
      iVar1 = FUN_0045ede8("/var/run/utmpx",0);
      if (iVar1 != 0) {
        pcVar6 = PTR_s__var_run_utmp_005262b0;
        goto LAB_0046e81c;
      }
    }
    else {
LAB_0046e81c:
      iVar1 = FUN_00400fc0(pcVar6,"/var/log/wtmp");
      if (iVar1 == 0) {
        pcVar6 = "/var/log/wtmpx";
        iVar1 = FUN_0045ede8("/var/log/wtmpx",0);
        if (iVar1 == 0) goto LAB_0046e860;
        pcVar6 = PTR_s__var_run_utmp_005262b0;
      }
      iVar1 = FUN_00400fc0(pcVar6,"/var/run/utmpx");
      if (iVar1 == 0) {
        pcVar6 = "/var/run/utmp";
        iVar1 = FUN_0045ede8("/var/run/utmpx",0);
        if (iVar1 != 0) goto LAB_0046e860;
        pcVar6 = PTR_s__var_run_utmp_005262b0;
      }
      iVar1 = FUN_00400fc0(pcVar6,"/var/log/wtmpx");
      if (iVar1 == 0) {
        pcVar6 = "/var/log/wtmp";
        iVar1 = FUN_0045ede8("/var/log/wtmpx",0);
        if (iVar1 == 0) {
          pcVar6 = PTR_s__var_run_utmp_005262b0;
        }
      }
    }
LAB_0046e860:
    iVar1 = FUN_0045ea68(pcVar6,0x80002);
    if (iVar1 == -1) {
      return (short *)0x0;
    }
    uVar4 = FUN_00402730(DAT_00526cf4,0,1);
    lVar5 = FUN_00402730(iVar1,uVar4,0);
    if ((lVar5 == -1) || (iVar1 = FUN_0045efe8(iVar1,DAT_00526cf4), iVar1 < 0)) {
      CallSupervisor(0);
      return (short *)0x0;
    }
    param_1 = 0x39;
    CallSupervisor(0);
    DAT_00528ba8 = '\x01';
  }
  if (((long)DAT_00528bb0 < 1) ||
     ((((int)*param_2 != (int)DAT_00528bb8 || (3 < ((int)*param_2 - 1U & 0xffff))) &&
      (iVar1 = FUN_0046e0d0(param_1,&DAT_00528bb8,param_2), iVar1 == 0)))) {
    local_228[0] = '\0';
    iVar1 = FUN_0046e560(param_2,auStack_190,local_228);
    if (local_228[0] != '\0') {
      lVar5 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar5) = 0xb;
      return (short *)0x0;
    }
    iVar2 = FUN_0048d038(0);
    local_2c0 = &DAT_0046dda8;
    local_2a8 = 0;
    uStack_2a0 = 0;
    local_298 = 0;
    uStack_290 = 0;
    local_288 = 0;
    uStack_280 = 0;
    local_278 = 0;
    uStack_270 = 0;
    local_268 = 0;
    uStack_260 = 0;
    local_258 = 0;
    uStack_250 = 0;
    local_248 = 0;
    uStack_240 = 0;
    local_2b8 = 0;
    uStack_2b0 = 0;
    local_238 = 0;
    FUN_00419a78(0xe,&local_2c0,local_228);
    FUN_0048d038(10);
    uStack_2d8 = 0;
    local_2d0 = 0;
    uStack_2c8 = 0;
    local_2e0 = 1;
    iVar3 = FUN_0045eed0(DAT_00526cf4,7,&local_2e0);
    if (-1 < iVar3) {
      if (-1 < iVar1) goto LAB_0046eaa4;
      DAT_00528bb0 = FUN_00402730(DAT_00526cf4,0,2);
      if (DAT_00528bb0 % 400 != 0) {
        DAT_00528bb0 = DAT_00528bb0 - DAT_00528bb0 % 400;
        FUN_00402a40(DAT_00526cf4,DAT_00528bb0);
        lVar5 = FUN_00402730(DAT_00526cf4,0,2);
        if (lVar5 < 0) goto LAB_0046ead8;
      }
      iVar1 = FUN_00402470(DAT_00526cf4,param_2,400);
      if (iVar1 == 400) goto LAB_0046e9fc;
      param_2 = (short *)0x0;
      FUN_00402a40(DAT_00526cf4,DAT_00528bb0);
      goto LAB_0046eadc;
    }
  }
  else {
    iVar2 = FUN_0048d038(0);
    local_2c0 = &DAT_0046dda8;
    local_2a8 = 0;
    uStack_2a0 = 0;
    local_298 = 0;
    uStack_290 = 0;
    local_288 = 0;
    uStack_280 = 0;
    local_278 = 0;
    uStack_270 = 0;
    local_268 = 0;
    uStack_260 = 0;
    local_258 = 0;
    uStack_250 = 0;
    local_248 = 0;
    uStack_240 = 0;
    local_2b8 = 0;
    uStack_2b0 = 0;
    local_238 = 0;
    FUN_00419a78(0xe,&local_2c0,local_228);
    FUN_0048d038(10);
    uStack_2d8 = 0;
    local_2d0 = 0;
    uStack_2c8 = 0;
    local_2e0 = 1;
    iVar1 = FUN_0045eed0(DAT_00526cf4,7,&local_2e0);
    if (-1 < iVar1) {
LAB_0046eaa4:
      DAT_00528bb0 = DAT_00528bb0 - 400;
      FUN_00402730(DAT_00526cf4,DAT_00528bb0,0);
      iVar1 = FUN_00402470(DAT_00526cf4,param_2,400);
      if (iVar1 == 400) {
LAB_0046e9fc:
        DAT_00528bb0 = DAT_00528bb0 + 400;
      }
      else {
LAB_0046ead8:
        param_2 = (short *)0x0;
      }
LAB_0046eadc:
      local_2e0 = CONCAT62(local_2e0._2_6_,2);
      FUN_0045eed0(DAT_00526cf4,7,&local_2e0);
      goto LAB_0046eaf4;
    }
  }
  param_2 = (short *)0x0;
LAB_0046eaf4:
  FUN_0048d038(0);
  FUN_00419a78(0xe,local_228,0);
  if (iVar2 != 0) {
    FUN_0048d038(iVar2);
  }
  return param_2;
}

