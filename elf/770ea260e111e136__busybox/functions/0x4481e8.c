// 功能：功能未能确认；可见对 umask、strcmp 的调用。
// rea decompile_all
// name: FUN_004481e8
// address: 0x4481e8
// body: available
// range: 0x4481e8-0x448697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x448330 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004481e8(undefined8 param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  __pid_t _Var3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *param3;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  ulong uVar12;
  ssize_t sVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined *puVar16;
  long lVar17;
  uint unaff_w23;
  uint local_c8;
  int local_b4;
  char local_a0 [32];
  sigset_t local_80;
  
  pcVar6 = (char *)FUN_00408b4c(0x1080);
  DAT_004be088 = "/etc/mdev.conf";
  FUN_00486050();
  umask(0);
  FUN_00409138("/dev");
  if ((*(char **)(param_2 + 8) != (char *)0x0) &&
     (iVar2 = strcmp(*(char **)(param_2 + 8),"-s"), iVar2 == 0)) {
    _DAT_004be098 = FUN_00408b94(0x80);
    FUN_0040929c(&DAT_004a83e8,&local_80);
    DAT_004be068._0_4_ = gnu_dev_major(local_80.__val[0]);
    DAT_004be068._4_4_ = gnu_dev_minor(local_80.__val[0]);
    putenv("ACTION=add");
    FUN_0048430c("/sys/dev",3,&LAB_00448080,&LAB_00447724,pcVar6,0);
    return 0;
  }
  pcVar7 = getenv("DEVNAME");
  DAT_004be078 = getenv("SUBSYSTEM");
  pcVar8 = getenv("ACTION");
  param3 = getenv("DEVPATH");
  if (pcVar8 == (char *)0x0 || param3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  pcVar9 = getenv("FIRMWARE");
  pcVar10 = getenv("SEQNUM");
  iVar2 = FUN_00407d98(&DAT_004a68ca,pcVar8);
  _Var3 = getpid();
  iVar4 = open64("mdev.log",0x401);
  if (-1 < iVar4) {
    FUN_00408d9c(iVar4,2);
    uVar14 = DAT_004be028;
    DAT_004be070._0_4_ = 2;
    if (pcVar10 == (char *)0x0) {
      pcVar11 = (char *)FUN_004085d8(_Var3);
    }
    else {
      pcVar11 = pcVar10;
    }
    DAT_004be028 = FUN_00408f08("%s[%s]",uVar14,pcVar11);
  }
  if (pcVar10 != (char *)0x0) {
    uVar12 = atoll(pcVar10);
    iVar4 = -1;
    local_c8 = (uint)uVar12;
    sigemptyset(&local_80);
    sigaddset(&local_80,0x11);
    sigprocmask(0,&local_80,(sigset_t *)0x0);
    bVar1 = true;
    local_b4 = 0x3e;
    do {
      if (iVar4 == -1) {
        iVar4 = open64("mdev.seq",2);
        if (iVar4 < 0) goto LAB_004484d8;
        FUN_00408538();
      }
      sVar13 = pread64(iVar4,local_a0,0x19,0);
      if ((int)sVar13 < 0) {
LAB_00448464:
        close(iVar4);
        iVar4 = -1;
        goto LAB_004484d8;
      }
      local_a0[(int)sVar13] = '\0';
      if (local_a0[0] == '\0' || local_a0[0] == '\n') {
        uVar14 = FUN_004085d8(uVar12 & 0xffffffff);
        FUN_00408e00(iVar4,uVar14);
        FUN_00408e50(iVar4,0,0);
        if (1 < (int)DAT_004be070) {
          FUN_00408420("first seq written");
        }
        goto LAB_004484d8;
      }
      lVar15 = atoll(local_a0);
      if (local_c8 == (uint)lVar15) goto LAB_004484d8;
      if (local_c8 < (uint)lVar15) goto LAB_00448464;
      if ((bVar1) && (1 < (int)DAT_004be070)) {
        uVar14 = FUN_004481a4();
        FUN_00408420("%s mdev.seq=\'%s\', need \'%u\'",uVar14,local_a0,uVar12 & 0xffffffff);
      }
      iVar5 = sigtimedwait(&local_80,(siginfo_t *)0x0,(timespec *)&DAT_004892b0);
      if ((iVar5 < 0) && (local_b4 = local_b4 + -1, local_b4 == 0)) goto code_r0x00448658;
      bVar1 = false;
    } while( true );
  }
  iVar4 = -1;
  local_c8 = unaff_w23;
LAB_004484e8:
  if ((int)DAT_004be070 != 0) {
    uVar14 = FUN_004481a4();
    if (pcVar9 == (char *)0x0) {
      puVar16 = &DAT_004abdba;
      pcVar10 = "";
    }
    else {
      puVar16 = &DAT_004a69c9;
      pcVar10 = pcVar9;
    }
    FUN_00408420("%s ACTION:%s SUBSYSTEM:%s DEVNAME:%s DEVPATH:%s%s%s",uVar14,pcVar8,DAT_004be078,
                 pcVar7,param3,puVar16,pcVar10);
  }
  snprintf(pcVar6,0x1000,"/sys%s",param3);
  if ((iVar2 != 1) || (pcVar9 == (char *)0x0)) {
    FUN_00447800(pcVar7,pcVar6,iVar2);
  }
  if ((int)DAT_004be070 != 0) {
    uVar14 = FUN_004481a4();
    FUN_00408420("%s exiting",uVar14);
  }
  if (-1 < iVar4) {
    uVar14 = FUN_004085d8(local_c8 + 1);
    lVar17 = 0;
    FUN_00408e00(iVar4,uVar14);
    while (lVar17 = FUN_004822b0(lVar17,0x80), lVar17 != 0) {
      if ((_Var3 != *(int *)(lVar17 + 0x48)) && (*(long *)(lVar17 + 0x10) != 0)) {
        pcVar6 = (char *)FUN_00407f38();
        iVar2 = strcmp(pcVar6,"mdev");
        if (iVar2 == 0) {
          kill(*(__pid_t *)(lVar17 + 0x48),0x11);
        }
      }
    }
  }
  return 0;
code_r0x00448658:
  if ((int)DAT_004be070 != 0) {
    FUN_00408420("%s mdev.seq=\'%s\'","timed out",local_a0);
  }
LAB_004484d8:
  sigprocmask(1,&local_80,(sigset_t *)0x0);
  goto LAB_004484e8;
}

