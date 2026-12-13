// 功能：功能未能确认；可见对 dbgprintf、umask 的调用。
// rea decompile_all
// name: FUN_0011c508
// address: 0x11c508
// body: available
// range: 0x11c508-0x11ca1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0011c508(long param_1)

{
  char *pcVar1;
  __mode_t __mask;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  __mask = *(__mode_t *)(param_1 + 0x3c);
  runConf = param_1;
  if (__mask == 0xffffffff) {
LAB_0011c568:
    if (Debug != 0) {
      dbgprintf("telling modules to activate config (before dropping privs) %p\n",runConf);
    }
  }
  else {
    umask(__mask);
    if (Debug != 0) {
      dbgprintf("umask set to 0%3.3o.\n",__mask);
      goto LAB_0011c568;
    }
  }
  for (lVar4 = (*DAT_00169e08)(runConf,0,5); lVar4 != 0; lVar4 = (*DAT_00169e08)(runConf,lVar4,5)) {
    lVar6 = *(long *)(lVar4 + 8);
    if (((*(long *)(lVar6 + 0x88) != 0) && (*(long *)(lVar6 + 0xa8) != 0)) &&
       (*(char *)(lVar4 + 0x18) != '\0')) {
      if (Debug != 0) {
        dbgprintf("pre priv drop activating config %p for module %s\n",runConf,
                  *(undefined8 *)(lVar6 + 0x20));
      }
      iVar2 = (**(code **)(*(long *)(lVar4 + 8) + 0xa8))(*(undefined8 *)(lVar4 + 0x10));
      if (iVar2 != 0) {
        (*DAT_00169ef0)(0,iVar2,"activation of module %s failed",
                        *(undefined8 *)(*(long *)(lVar4 + 8) + 0x20));
        *(undefined1 *)(lVar4 + 0x18) = 0;
      }
    }
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar2 = FUN_0011c100();
    if (iVar2 != 0) {
      return iVar2;
    }
    if (Debug != 0) {
      dbgprintf("group privileges have been dropped to gid %u\n",*(undefined4 *)(_ourConf + 0x34));
    }
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0011c250(*(undefined4 *)(_ourConf + 0x30));
    if (Debug == 0) goto LAB_0011c65c;
    dbgprintf("user privileges have been dropped to uid %u\n",*(undefined4 *)(_ourConf + 0x30));
  }
  if (Debug != 0) {
    dbgprintf("telling modules to activate config %p\n",runConf);
  }
LAB_0011c65c:
  for (lVar4 = (*DAT_00169e08)(runConf,0,5); lVar4 != 0; lVar4 = (*DAT_00169e08)(runConf,lVar4,5)) {
    if ((*(long *)(*(long *)(lVar4 + 8) + 0x88) != 0) && (*(char *)(lVar4 + 0x18) != '\0')) {
      if (Debug != 0) {
        dbgprintf("activating config %p for module %s\n",runConf,
                  *(undefined8 *)(*(long *)(lVar4 + 8) + 0x20));
      }
      iVar2 = (**(code **)(*(long *)(lVar4 + 8) + 0xb0))(*(undefined8 *)(lVar4 + 0x10));
      if (iVar2 != 0) {
        (*DAT_00169ef0)(0,iVar2,"activation of module %s failed",
                        *(undefined8 *)(*(long *)(lVar4 + 8) + 0x20));
        *(undefined1 *)(lVar4 + 0x18) = 0;
      }
    }
  }
  for (lVar4 = (*DAT_00169e08)(runConf,0,0); lVar4 != 0; lVar4 = (*DAT_00169e08)(runConf,lVar4,0)) {
    if (*(char *)(lVar4 + 0x18) == '\0') {
      *(undefined1 *)(lVar4 + 0x19) = 0;
    }
    else {
      iVar2 = (**(code **)(*(long *)(lVar4 + 8) + 0xc0))();
      *(bool *)(lVar4 + 0x19) = iVar2 == 0;
      if ((iVar2 != 0) && (Debug != 0)) {
        dbgprintf("module %s will not run, iRet %d\n",*(undefined8 *)(*(long *)(lVar4 + 8) + 0x20),
                  iVar2);
      }
    }
  }
  iVar2 = activateActions();
  if (iVar2 == 0) {
    iVar2 = activateRulesetQueues();
    if (iVar2 == 0) {
      lVar4 = (*DAT_00169f88)();
      if (Debug != 0) {
        dbgprintf("activateMainQueue: mainq cnf obj ptr is %p\n",lVar4);
      }
      if (lVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined8 *)(lVar4 + 8);
      }
      iVar2 = createMainQueue(&pMsgQueue,"main Q",uVar5);
      if (iVar2 == 0) {
        iVar2 = startMainQueue(_pMsgQueue);
        if (iVar2 == 0) {
          _bHaveMainQueue = (uint)(*(int *)(_ourConf + 0x68) != 3);
          if (Debug != 0) {
            dbgprintf("Main processing queue is initialized and running\n");
          }
          glblDestructMainqCnfObj();
          for (lVar4 = (*DAT_00169e08)(runConf,0,0); lVar4 != 0;
              lVar4 = (*DAT_00169e08)(runConf,lVar4,0)) {
            if (*(char *)(lVar4 + 0x19) != '\0') {
              iVar2 = (**(code **)(*(long *)(lVar4 + 8) + 0x48))(2);
              if (Debug != 0) {
                pcVar1 = "cancel";
                if (iVar2 == 0) {
                  pcVar1 = "cooperative/SIGTTIN";
                }
                dbgprintf("running module %s with config %p, term mode: %s\n",
                          *(undefined8 *)(*(long *)(lVar4 + 8) + 0x20),lVar4,pcVar1);
              }
              lVar6 = *(long *)(lVar4 + 8);
              lVar7 = *(long *)(lVar6 + 0x28);
              if (lVar7 == 0) {
                lVar7 = *(long *)(lVar6 + 0x20);
              }
              thrdCreate(*(undefined8 *)(lVar6 + 200),*(undefined8 *)(lVar6 + 0xd0),iVar2 != 0,lVar7
                        );
            }
          }
          dbgprintf("configuration %p activated\n",param_1);
          return 0;
        }
      }
      iVar3 = fprintf(_stderr,
                      "fatal error %d: could not create message queue - rsyslogd can not run!\n",
                      iVar2);
      glblDestructMainqCnfObj(iVar3);
    }
  }
  return iVar2;
}

