// 功能：功能未能确认；可见对 sigaction、close 的调用。
// rea decompile_all
// name: FUN_001ce918
// address: 0x1ce918
// body: available
// range: 0x1ce918-0x1ceb87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001ce918(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  _union_1457 *__act;
  _union_1457 *p_Var5;
  sigset_t sStack_230;
  sigset_t local_1b0;
  sigaction sStack_130;
  _union_1457 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  _union_1457 a_Stack_18 [3];
  
  local_90 = 0;
  uStack_88 = 0;
  local_98.sa_handler = (__sighandler_t)&DAT_001ce910;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  a_Stack_18[0].sa_handler = (__sighandler_t)0x0;
  a_Stack_18[2].sa_handler = (__sighandler_t)0x0;
  p_Var5 = a_Stack_18;
  do {
    __act = p_Var5 + -1;
    p_Var5->sa_handler = (__sighandler_t)0xffffffffffffffff;
    p_Var5 = __act;
  } while (__act != &local_98);
  a_Stack_18[1].sa_handler = (__sighandler_t)0x0;
  iVar4 = sigaction(0xe,(sigaction *)__act,&sStack_130);
  if (iVar4 < 0) {
    if (-1 < DAT_002471c8) {
      close(DAT_002471c8);
      DAT_002471c8 = -1;
    }
    do {
      iVar4 = DAT_0024a260;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x24a260,0x10);
      if (bVar2) {
        DAT_0024a260 = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (1 < iVar4) {
      CallSupervisor(0);
    }
  }
  else {
    local_1b0.__val[1] = 0;
    local_1b0.__val[2] = 0;
    local_1b0.__val[0] = 0x2000;
    local_1b0.__val[3] = 0;
    local_1b0.__val[4] = 0;
    local_1b0.__val[5] = 0;
    local_1b0.__val[6] = 0;
    local_1b0.__val[7] = 0;
    local_1b0.__val[8] = 0;
    local_1b0.__val[9] = 0;
    local_1b0.__val[10] = 0;
    local_1b0.__val[0xb] = 0;
    local_1b0.__val[0xc] = 0;
    local_1b0.__val[0xd] = 0;
    local_1b0.__val[0xe] = 0;
    local_1b0.__val[0xf] = 0;
    iVar4 = sigprocmask(1,&local_1b0,&sStack_230);
    if (-1 < iVar4) {
      alarm(0xf);
      iVar4 = fcntl(DAT_002471c8,7);
      alarm(0);
      sigprocmask(2,&sStack_230,(sigset_t *)0x0);
      sigaction(0xe,&sStack_130,(sigaction *)0x0);
      if ((iVar4 < 0) && (-1 < DAT_002471c8)) {
        close(DAT_002471c8);
        DAT_002471c8 = -1;
      }
      do {
        iVar3 = DAT_0024a260;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x24a260,0x10);
        if (bVar2) {
          DAT_0024a260 = 0;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 < 2) {
        return iVar4;
      }
      CallSupervisor(0);
      return iVar4;
    }
    sigaction(0xe,&sStack_130,(sigaction *)0x0);
    if (-1 < DAT_002471c8) {
      close(DAT_002471c8);
      DAT_002471c8 = -1;
    }
    do {
      iVar4 = DAT_0024a260;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x24a260,0x10);
      if (bVar2) {
        DAT_0024a260 = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (1 < iVar4) {
      CallSupervisor(0);
      return -1;
    }
  }
  return -1;
}

