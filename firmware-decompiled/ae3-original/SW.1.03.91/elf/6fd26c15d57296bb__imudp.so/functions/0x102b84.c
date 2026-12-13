// 功能：功能未能确认；可见对 dbgprintf、calloc 的调用。
// rea decompile_all
// name: FUN_00102b84
// address: 0x102b84
// body: available
// range: 0x102b84-0x102f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a48e023e3499772f8a358414f009980eeca2f9ba42f27105dc8991c3fc3a306c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00102b84(long param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  int *__ptr;
  undefined8 *__ptr_00;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 *puVar7;
  char *param5;
  char *param4;
  long lVar8;
  char *local_d0;
  char acStack_c0 [63];
  undefined1 local_81;
  char acStack_80 [127];
  undefined1 local_1;
  
  puVar7 = *(undefined8 **)(param_1 + 8);
  DAT_00115808 = param_1;
  do {
    if (puVar7 == (undefined8 *)0x0) {
      if (DAT_00115830 == (undefined8 *)0x0) {
        (*DAT_00115270)(0,0xffffffff,"imudp: no listeners could be started, input not activated.\n")
        ;
        uVar3 = 3;
      }
      else {
        uVar3 = 0;
      }
      return uVar3;
    }
    pcVar6 = (char *)*puVar7;
    if (pcVar6 == (char *)0x0) {
LAB_00102ca8:
      param4 = "*";
    }
    else {
      if ((*pcVar6 == '*') && (pcVar6[1] == '\0')) {
        pcVar6 = (char *)0x0;
        goto LAB_00102ca8;
      }
      param4 = pcVar6;
    }
    pcVar5 = (char *)puVar7[1];
    if (pcVar5 == (char *)0x0) {
      param5 = "514";
    }
    else {
      param5 = "514";
      if (*pcVar5 != '\0') {
        param5 = pcVar5;
      }
    }
    if (_Debug != 0) {
      dbgprintf("Trying to open syslog UDP ports at %s:%s.\n",param4);
    }
    __ptr = (int *)(*DAT_001151f8)(pcVar6,param5,1,*(undefined4 *)(puVar7 + 7),
                                   *(undefined4 *)((long)puVar7 + 0x3c));
    if (__ptr != (int *)0x0) {
      local_d0 = "imudp";
      for (lVar8 = 1; (int)lVar8 <= *__ptr; lVar8 = lVar8 + 1) {
        __ptr_00 = calloc(1,0x70);
        if (__ptr_00 == (undefined8 *)0x0) {
LAB_00102ee4:
          for (lVar8 = (long)(int)lVar8; (int)lVar8 <= *__ptr; lVar8 = lVar8 + 1) {
            close(__ptr[lVar8]);
          }
          break;
        }
        *__ptr_00 = 0;
        *(int *)(__ptr_00 + 1) = __ptr[lVar8];
        __ptr_00[2] = puVar7[4];
        __ptr_00[6] = puVar7[5];
        pcVar6 = (char *)puVar7[3];
        if ((char *)puVar7[3] == (char *)0x0) {
          pcVar6 = local_d0;
        }
        snprintf(acStack_c0,0x40,"%s(%s:%s)",pcVar6,param4,param5);
        local_81 = 0;
        iVar2 = ratelimitNew(__ptr_00 + 5,acStack_c0,0);
        if (iVar2 != 0) {
LAB_00102ea0:
          if (__ptr_00[5] != 0) {
            ratelimitDestruct();
          }
          if (__ptr_00[3] != 0) {
            (*DAT_001155f8)(__ptr_00 + 3);
          }
          if (__ptr_00[4] != 0) {
            (*DAT_00115500)(__ptr_00 + 4);
          }
          free(__ptr_00);
          goto LAB_00102ee4;
        }
        pcVar5 = pcVar6;
        if (*(char *)(puVar7 + 9) != '\0') {
          pcVar5 = acStack_80;
          snprintf(pcVar5,0x80,"%s%s",pcVar6,param5);
          local_1 = 0;
        }
        iVar2 = (*DAT_001155e8)(__ptr_00 + 3);
        if (iVar2 != 0) goto LAB_00102ea0;
        sVar4 = strlen(pcVar5);
        iVar2 = (*DAT_00115600)(__ptr_00[3],pcVar5,sVar4 & 0xffffffff);
        if ((iVar2 != 0) || (iVar2 = (*DAT_001155f0)(__ptr_00[3]), iVar2 != 0)) goto LAB_00102ea0;
        ratelimitSetLinuxLike
                  (__ptr_00[5],*(undefined2 *)(puVar7 + 6),*(undefined2 *)((long)puVar7 + 0x34));
        iVar2 = (*DAT_001154f0)(__ptr_00 + 4);
        if ((iVar2 != 0) ||
           ((iVar2 = (*DAT_00115508)(__ptr_00[4],acStack_c0), iVar2 != 0 ||
            (iVar2 = (*DAT_00115510)(__ptr_00[4],"imudp"), iVar2 != 0)))) goto LAB_00102ea0;
        pthread_mutex_init((pthread_mutex_t *)(__ptr_00 + 8),(pthread_mutexattr_t *)0x0);
        pcVar1 = DAT_00115538;
        __ptr_00[7] = 0;
        iVar2 = (*pcVar1)(__ptr_00[4],"submitted",0,1);
        if ((iVar2 != 0) || (iVar2 = (*DAT_001154f8)(__ptr_00[4]), iVar2 != 0)) goto LAB_00102ea0;
        if (DAT_00115830 == (undefined8 *)0x0) {
          DAT_00115830 = __ptr_00;
        }
        if (DAT_00115838 != (undefined8 *)0x0) {
          *DAT_00115838 = __ptr_00;
        }
        DAT_00115838 = __ptr_00;
      }
    }
    free(__ptr);
    puVar7 = (undefined8 *)puVar7[8];
  } while( true );
}

