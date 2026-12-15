// 功能：功能未能确认；可见对 strlen、realloc 的调用。
// rea decompile_all
// name: FUN_00133360
// address: 0x133360
// body: available
// range: 0x133360-0x1336cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00133360(char *param_1,char *param_2,void *param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  size_t __n;
  long *__dest;
  long lVar5;
  size_t sVar6;
  void *pvVar7;
  long *plVar8;
  void *pvVar9;
  ulong uVar10;
  undefined8 uVar11;
  char *__s1;
  long *plVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_f0 [128];
  size_t local_10;
  
  __n = strlen(param_1);
  if (param_3 == (void *)0x0) {
    sVar6 = strlen(param_2);
    local_10 = sVar6 + 1;
  }
  do {
    uVar1 = DAT_00248a08;
    if (DAT_00248a08 != 0) break;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x248a08,0x10);
    if (bVar3) {
      DAT_00248a08 = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (uVar1 != 0) {
    FUN_001d5870();
  }
  plVar8 = DAT_00248a10;
  if ((environ == (long *)0x0) || (__s1 = (char *)*environ, __s1 == (char *)0x0)) {
    lVar13 = 0;
    __dest = realloc(DAT_00248a10,0x10);
    if (__dest == (long *)0x0) goto LAB_001334e0;
LAB_0013342c:
    if (plVar8 != environ) {
      memcpy(__dest,environ,lVar13 * 8);
    }
    plVar12 = __dest + lVar13;
    __dest[lVar13] = 0;
    plVar12[1] = 0;
    lVar5 = __dest[lVar13];
    DAT_00248a10 = __dest;
    environ = __dest;
LAB_00133468:
    if (param_4 != 0 || lVar5 == 0) {
      if (param_3 == (void *)0x0) {
        uVar10 = __n + 1 + local_10;
        if ((uVar10 < 0x8001) || (iVar4 = __libc_alloca_cutoff(uVar10), iVar4 != 0)) {
          lVar13 = -(uVar10 + 0x1e & 0xfffffffffffffff0);
          pvVar7 = memcpy(auStack_f0 + lVar13 + 0x80,param_1,__n);
          *(char *)((long)pvVar7 + __n) = '=';
          memcpy((void *)((long)pvVar7 + __n + 1),param_2,local_10);
          plVar8 = tfind(auStack_f0 + lVar13 + 0x80,(void **)&DAT_00248a18,strcmp);
          if ((plVar8 == (long *)0x0) || (param_3 = (void *)*plVar8, param_3 == (void *)0x0)) {
            pvVar7 = malloc(uVar10);
            if (pvVar7 != (void *)0x0) {
              memcpy(pvVar7,auStack_f0 + lVar13 + 0x80,uVar10);
              goto LAB_001335c0;
            }
            do {
              uVar1 = DAT_00248a08;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(0x248a08,0x10);
              if (bVar3) {
                DAT_00248a08 = 0;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            goto LAB_001336ac;
          }
        }
        else {
          pvVar7 = malloc(uVar10);
          if (pvVar7 == (void *)0x0) {
            do {
              uVar1 = DAT_00248a08;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(0x248a08,0x10);
              if (bVar3) {
                cVar2 = ExclusiveMonitorsStatus();
                DAT_00248a08 = 0;
              }
            } while (cVar2 != '\0');
LAB_001336ac:
            uVar10 = (ulong)uVar1;
            if ((int)uVar1 < 2) {
              uVar11 = 0xffffffff;
              goto LAB_0013349c;
            }
            goto LAB_001335fc;
          }
          pvVar9 = memcpy(pvVar7,param_1,__n);
          *(char *)((long)pvVar9 + __n) = '=';
          memcpy((void *)((long)pvVar9 + __n + 1),param_2,local_10);
          plVar8 = tfind(pvVar7,(void **)&DAT_00248a18,strcmp);
          if ((plVar8 == (long *)0x0) || (param_3 = (void *)*plVar8, param_3 == (void *)0x0)) {
LAB_001335c0:
            param_3 = pvVar7;
            tsearch(param_3,(void **)&DAT_00248a18,strcmp);
          }
          else {
            free(pvVar7);
          }
        }
      }
      *plVar12 = (long)param_3;
    }
    do {
      uVar1 = DAT_00248a08;
      uVar10 = (ulong)DAT_00248a08;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x248a08,0x10);
      if (bVar3) {
        DAT_00248a08 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    uVar11 = 0;
    if (1 < (int)uVar1) {
      uVar10 = 0x81;
      CallSupervisor(0);
    }
  }
  else {
    plVar12 = environ;
    lVar13 = 0;
    while( true ) {
      iVar4 = strncmp(__s1,param_1,__n);
      plVar8 = DAT_00248a10;
      if ((iVar4 == 0) && (__s1[__n] == '=')) {
        lVar5 = *plVar12;
        if (lVar5 != 0) goto LAB_00133468;
        lVar5 = lVar13 + 2;
        goto LAB_00133414;
      }
      plVar12 = plVar12 + 1;
      __s1 = (char *)*plVar12;
      if (__s1 == (char *)0x0) break;
      lVar13 = lVar13 + 1;
    }
    lVar5 = lVar13 + 3;
    lVar13 = lVar13 + 1;
LAB_00133414:
    __dest = realloc(DAT_00248a10,lVar5 * 8);
    if (__dest != (long *)0x0) goto LAB_0013342c;
LAB_001334e0:
    uVar10 = 0;
    do {
      uVar1 = DAT_00248a08;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x248a08,0x10);
      if (bVar3) {
        DAT_00248a08 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)uVar1 < 2) {
      uVar11 = 0xffffffff;
      goto LAB_0013349c;
    }
LAB_001335fc:
    uVar10 = 0x81;
    CallSupervisor(0);
    uVar11 = 0xffffffff;
  }
LAB_0013349c:
  auVar14._8_8_ = uVar10;
  auVar14._0_8_ = uVar11;
  return auVar14;
}

