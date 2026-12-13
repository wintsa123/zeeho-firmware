// 功能：功能未能确认；可见对 __ctype_b_loc、strdup 的调用。
// rea decompile_all
// name: FUN_00103114
// address: 0x103114
// body: available
// range: 0x103114-0x103387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f76a44ace03ec301d269ea1a3d440739582ad668ae6ee00e759c4ab1f15d46fa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00103114(long param_1,byte *param_2,undefined1 param_3,char *param_4)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  ushort **ppuVar4;
  undefined8 *__ptr;
  char *pcVar5;
  undefined8 uVar6;
  size_t sVar7;
  byte *pbVar8;
  char acStack_40 [63];
  undefined1 local_1;
  
  ppuVar4 = __ctype_b_loc();
  uVar3 = 0;
  pbVar8 = param_2;
  while (bVar1 = *pbVar8, ((*ppuVar4)[bVar1] >> 0xb & 1) != 0) {
    pbVar8 = pbVar8 + 1;
    uVar3 = ((uint)bVar1 + uVar3 * 10) - 0x30;
  }
  if (0xffff < uVar3) {
    (*DAT_00116630)(0,0xffffffff,"Invalid TCP listen port %s - ignored.\n",param_2);
    return 0;
  }
  __ptr = malloc(0x90);
  if (__ptr != (undefined8 *)0x0) {
    pcVar5 = strdup((char *)param_2);
    *__ptr = pcVar5;
    if (pcVar5 == (char *)0x0) {
      if (_Debug != 0) {
        dbgprintf("tcpsrv/addNewLstnPort: OOM in strdup()\n");
      }
    }
    else {
      __ptr[1] = 0;
      if (param_4 == (char *)0x0) {
LAB_00103214:
        strcpy((char *)(__ptr + 8),(char *)(param_1 + 0x80));
        *(undefined1 *)(__ptr + 6) = param_3;
        pcVar2 = DAT_001166d0;
        *(undefined1 *)(__ptr + 9) = *(undefined1 *)(param_1 + 99);
        uVar6 = *(undefined8 *)(param_1 + 0x50);
        __ptr[3] = param_1;
        __ptr[4] = uVar6;
        uVar6 = (*pcVar2)(__ptr + 2);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        pcVar5 = *(char **)(param_1 + 0x40);
        sVar7 = strlen(pcVar5);
        uVar6 = (*DAT_001166e8)(__ptr[2],pcVar5,sVar7 & 0xffffffff);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        uVar6 = (*DAT_001166d8)(__ptr[2]);
        pcVar2 = DAT_00116728;
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        __ptr[0x11] = *(undefined8 *)(param_1 + 0x88);
        *(undefined8 **)(param_1 + 0x88) = __ptr;
        uVar6 = (*pcVar2)(__ptr + 5);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        snprintf(acStack_40,0x40,"%s(%s)",*(char **)(param_1 + 0x40),(char *)param_2);
        local_1 = 0;
        uVar6 = (*DAT_00116740)(__ptr[5],acStack_40);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        uVar6 = (*DAT_00116748)(__ptr[5],*(undefined8 *)(param_1 + 0x48));
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        uVar6 = ratelimitNew(__ptr + 7,"tcperver",0);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        ratelimitSetLinuxLike
                  (__ptr[7],*(undefined2 *)(param_1 + 0x98),*(undefined2 *)(param_1 + 0x9c));
        ratelimitSetThreadSafe(__ptr[7]);
        pthread_mutex_init((pthread_mutex_t *)(__ptr + 0xb),(pthread_mutexattr_t *)0x0);
        pcVar2 = DAT_00116770;
        __ptr[10] = 0;
        uVar6 = (*pcVar2)(__ptr[5],"submitted",0,1);
        if ((int)uVar6 == 0) {
          uVar6 = (*DAT_00116730)(__ptr[5]);
          return uVar6;
        }
        return uVar6;
      }
      pcVar5 = strdup(param_4);
      __ptr[1] = pcVar5;
      if (pcVar5 != (char *)0x0) goto LAB_00103214;
      if (_Debug != 0) {
        dbgprintf("tcpsrv/addNewLstnPort: OOM in strdup() 2\n");
      }
      free((void *)*__ptr);
    }
    free(__ptr);
  }
  return 0xfffffffa;
}

