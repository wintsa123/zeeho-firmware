// 功能：功能未能确认；可见对 __assert_fail、strcmp 的调用。
// rea decompile_all
// name: FUN_001fdb10
// address: 0x1fdb10
// body: available
// range: 0x1fdb10-0x1fe01b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1fe010 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001fdbd0) */
/* WARNING: Removing unreachable block (ram,0x001fdbd8) */
/* WARNING: Removing unreachable block (ram,0x001fdc04) */
/* WARNING: Removing unreachable block (ram,0x001fdf58) */
/* WARNING: Removing unreachable block (ram,0x001fdc14) */
/* WARNING: Removing unreachable block (ram,0x001fe014) */

short * FUN_001fdb10(undefined8 param_1,short *param_2)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  uint __seconds;
  uint __fd;
  int iVar4;
  __off64_t _Var5;
  char *__s1;
  short *psVar6;
  undefined2 local_2e0;
  undefined8 local_2de;
  undefined8 uStack_2d6;
  undefined8 local_2ce;
  undefined4 local_2c6;
  undefined2 local_2c2;
  _union_1457 local_2c0;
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
  _union_1457 local_228 [19];
  undefined1 auStack_190 [400];
  
  __s1 = PTR_s__var_run_utmp_002482b0;
  if ((int)DAT_00247220 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("file_fd >= 0","../login/utmp_file.c",400,"pututline_file");
  }
  if (DAT_0024ba80 == '\0') {
    iVar3 = strcmp(PTR_s__var_run_utmp_002482b0,"/var/run/utmp");
    if (iVar3 == 0) {
      iVar3 = access("/var/run/utmpx",0);
      if (iVar3 == 0) goto LAB_001fdbac;
      __s1 = PTR_s__var_run_utmp_002482b0;
    }
    iVar3 = strcmp(__s1,"/var/log/wtmp");
    if (iVar3 == 0) {
      iVar3 = access("/var/log/wtmpx",0);
      if (iVar3 == 0) goto LAB_001fdbac;
      __s1 = PTR_s__var_run_utmp_002482b0;
    }
    iVar3 = strcmp(__s1,"/var/run/utmpx");
    if (iVar3 == 0) {
      iVar3 = access("/var/run/utmpx",0);
      if (iVar3 != 0) goto LAB_001fdbac;
      __s1 = PTR_s__var_run_utmp_002482b0;
    }
    iVar3 = strcmp(__s1,"/var/log/wtmpx");
    if (iVar3 == 0) {
      access("/var/log/wtmpx",0);
    }
LAB_001fdbac:
    CallSupervisor(0);
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar1) = 100;
    return (short *)0x0;
  }
  if ((0 < (long)DAT_0024ba88) &&
     ((((int)*param_2 == (int)DAT_0024ba90 && (((int)*param_2 - 1U & 0xffff) < 4)) ||
      (iVar3 = FUN_001fd2d0(param_1,&DAT_0024ba90,param_2), iVar3 != 0)))) {
    __seconds = alarm(0);
    local_2b8 = 0;
    uStack_2b0 = 0;
    local_2a8 = 0;
    uStack_2a0 = 0;
    local_298 = 0;
    uStack_290 = 0;
    local_288 = 0;
    uStack_280 = 0;
    local_278 = 0;
    uStack_270 = 0;
    psVar6 = (short *)0x0;
    local_268 = 0;
    uStack_260 = 0;
    local_258 = 0;
    uStack_250 = 0;
    local_248 = 0;
    uStack_240 = 0;
    local_2c0.sa_handler = (__sighandler_t)&DAT_001fce90;
    local_238 = 0;
    sigaction(0xe,(sigaction *)&local_2c0,(sigaction *)local_228);
    alarm(10);
    local_2ce = 0;
    local_2c6 = 0;
    local_2de = 0;
    uStack_2d6 = 0;
    local_2c2 = 0;
    local_2e0 = 1;
    iVar3 = FUN_001bd440(DAT_00247220,7,&local_2e0);
    if (iVar3 < 0) goto LAB_001fdd54;
    iVar3 = 1;
LAB_001fdcf4:
    DAT_0024ba88 = DAT_0024ba88 - 400;
    lseek64(DAT_00247220,DAT_0024ba88,0);
    goto LAB_001fdd0c;
  }
  local_228[0]._0_1_ = '\0';
  iVar3 = FUN_001fd870(param_2,auStack_190,local_228);
  if (local_228[0]._0_1_ != '\0') {
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar1) = 0xb;
    return (short *)0x0;
  }
  __seconds = alarm(0);
  local_2b8 = 0;
  uStack_2b0 = 0;
  local_2c0.sa_handler = (__sighandler_t)&DAT_001fce90;
  local_2a8 = 0;
  uStack_2a0 = 0;
  local_298 = 0;
  uStack_290 = 0;
  local_288 = 0;
  uStack_280 = 0;
  local_278 = 0;
  uStack_270 = 0;
  psVar6 = (short *)0x0;
  local_268 = 0;
  uStack_260 = 0;
  local_258 = 0;
  uStack_250 = 0;
  local_248 = 0;
  uStack_240 = 0;
  local_238 = 0;
  sigaction(0xe,(sigaction *)&local_2c0,(sigaction *)local_228);
  alarm(10);
  local_2ce = 0;
  local_2c6 = 0;
  local_2c2 = 0;
  local_2de = 0;
  uStack_2d6 = 0;
  local_2e0 = 1;
  iVar4 = FUN_001bd440(DAT_00247220,7,&local_2e0);
  if (iVar4 < 0) goto LAB_001fdd54;
  if (-1 < iVar3) goto LAB_001fdcf4;
  DAT_0024ba88 = lseek64(DAT_00247220,0,2);
  if (DAT_0024ba88 % 400 == 0) {
LAB_001fdd0c:
    __fd = DAT_00247220;
    CallSupervisor(0);
    if (DAT_00247220 < 0xfffff001) {
      if (DAT_00247220 == 400) {
        DAT_0024ba88 = DAT_0024ba88 + 400;
        psVar6 = param_2;
        goto LAB_001fdd40;
      }
    }
    else {
      puVar2 = PTR_00246e40;
      lVar1 = tpidr_el0;
      *(uint *)(puVar2 + lVar1) = -DAT_00247220;
    }
    psVar6 = (short *)0x0;
    if (iVar3 < 0) {
      ftruncate64(__fd,DAT_0024ba88);
      __fd = DAT_00247220;
    }
  }
  else {
    DAT_0024ba88 = DAT_0024ba88 - DAT_0024ba88 % 400;
    ftruncate64(DAT_00247220,DAT_0024ba88);
    _Var5 = lseek64(DAT_00247220,0,2);
    if (-1 < _Var5) goto LAB_001fdd0c;
    __fd = DAT_00247220;
  }
LAB_001fdd40:
  local_2e0 = 2;
  FUN_001bd440(__fd,7,&local_2e0);
LAB_001fdd54:
  alarm(0);
  sigaction(0xe,(sigaction *)local_228,(sigaction *)0x0);
  if (__seconds == 0) {
    return psVar6;
  }
  alarm(__seconds);
  return psVar6;
}

