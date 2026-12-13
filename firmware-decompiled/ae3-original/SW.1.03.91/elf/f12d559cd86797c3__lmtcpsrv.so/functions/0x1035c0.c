// 功能：功能未能确认；可见对 dbgprintf、__errno_location 的调用。
// rea decompile_all
// name: FUN_001035c0
// address: 0x1035c0
// body: available
// range: 0x1035c0-0x103a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f76a44ace03ec301d269ea1a3d440739582ad668ae6ee00e759c4ab1f15d46fa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001035c0(long param_1,long param_2,uint param_3,long param_4)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long local_30;
  long local_28;
  long local_20;
  undefined8 local_18;
  void *local_10;
  undefined8 local_8;
  
  local_30 = 0;
  if (_Debug != 0) {
    dbgprintf("tcpsrv: processing item %d, pUsr %p, bAbortConn\n",(ulong)param_3,param_4);
  }
  if (*(long *)(param_1 + 0x68) == param_4) {
    uVar4 = -(ulong)(param_3 >> 0x1f) & 0xfffffff800000000 | (ulong)param_3 << 3;
    if (_Debug != 0) {
      dbgprintf("New connect on NSD %p.\n",*(undefined8 *)(param_4 + uVar4));
    }
    uVar6 = *(undefined8 *)(*(long *)(param_1 + 0x70) + uVar4);
    local_28 = 0;
    local_20 = 0;
    local_10 = (void *)0x0;
    iVar1 = (*DAT_001167d8)(*(undefined8 *)(*(long *)(param_1 + 0x68) + uVar4),&local_20);
    if (iVar1 == 0) {
      lVar2 = 0;
      do {
        if (*(int *)(param_1 + 0x7c) <= (int)lVar2) {
          piVar3 = __errno_location();
          *piVar3 = 0;
          iVar1 = -0x81f;
          (*DAT_00116630)(0,0xfffff7e1,"too many tcp sessions - dropping incoming request");
          goto LAB_001037a8;
        }
        lVar5 = lVar2 * 8;
        lVar2 = lVar2 + 1;
      } while (*(long *)(*(long *)(param_1 + 0xa0) + lVar5) != 0);
      if ((((*(int *)(param_1 + 0x10) == 0) ||
           ((((iVar1 = (*DAT_00116840)(local_20,*(undefined4 *)(param_1 + 0x18)), iVar1 == 0 &&
              (iVar1 = (*DAT_00116848)(local_20,*(undefined4 *)(param_1 + 0x1c)), iVar1 == 0)) &&
             (iVar1 = (*DAT_00116850)(local_20,*(undefined4 *)(param_1 + 0x14)), iVar1 == 0)) &&
            (iVar1 = (*DAT_00116838)(local_20), iVar1 == 0)))) &&
          (((iVar1 = (*DAT_00116650)(&local_28), iVar1 == 0 &&
            (iVar1 = (*DAT_00116680)(local_28,param_1), iVar1 == 0)) &&
           (iVar1 = (*DAT_00116688)(local_28,uVar6), iVar1 == 0)))) &&
         (((*(long *)(param_1 + 0x100) == 0 || (iVar1 = (*DAT_001166b8)(local_28), iVar1 == 0)) &&
          ((iVar1 = (*DAT_001167f8)(local_20,&local_10), iVar1 == 0 &&
           ((iVar1 = (*DAT_00116800)(local_20,&local_8), iVar1 == 0 &&
            (iVar1 = (*DAT_00116830)(local_20,&local_18), iVar1 == 0)))))))) {
        iVar1 = (**(code **)(param_1 + 0xb0))
                          (local_18,local_10,*(undefined8 *)(param_1 + 0xa8),
                           *(undefined8 *)(local_28 + 0x58));
        if (iVar1 == 0) {
          if (_Debug != 0) {
            dbgprintf("%s is not an allowed sender\n",local_10);
          }
          iVar1 = (*DAT_00116970)();
          if (iVar1 != 0) {
            piVar3 = __errno_location();
            *piVar3 = 0;
            (*DAT_00116630)(0,0xfffff7f1,"TCP message from disallowed sender %s discarded",local_10)
            ;
          }
          iVar1 = -0x80f;
        }
        else {
          iVar1 = (*DAT_00116698)(local_28,local_10);
          if (iVar1 == 0) {
            local_10 = (void *)0x0;
            iVar1 = (*DAT_001166a0)(local_28,local_8);
            if ((iVar1 == 0) && (iVar1 = (*DAT_001166a8)(local_28,local_20), iVar1 == 0)) {
              local_20 = 0;
              iVar1 = (*DAT_001166b0)(local_28,0);
              if (((iVar1 == 0) && (iVar1 = (*DAT_00116658)(local_28), iVar1 == 0)) &&
                 ((*(code **)(param_1 + 0xe8) == (code *)0x0 ||
                  (iVar1 = (**(code **)(param_1 + 0xe8))(param_1,local_28), iVar1 == 0)))) {
                local_30 = local_28;
                if (*(char *)(param_1 + 0x61) == '\0') {
                  *(long *)(*(long *)(param_1 + 0xa0) + lVar5) = local_28;
                }
                if ((param_2 != 0) &&
                   (iVar1 = (*DAT_00116900)(param_2,*(undefined8 *)(local_28 + 0x20),0,local_28,1),
                   iVar1 != 0)) {
                  return iVar1;
                }
                if (_Debug != 0) {
                  dbgprintf("New session created with NSD %p.\n",local_30);
                }
                goto LAB_00103970;
              }
            }
          }
        }
      }
    }
LAB_001037a8:
    if (local_28 != 0) {
      (*DAT_00116660)(&local_28);
    }
    if (local_20 != 0) {
      (*DAT_001167c0)(&local_20);
    }
    free(local_10);
    if (_Debug != 0) {
      dbgprintf("tcpsrv: error %d during accept\n",iVar1);
    }
  }
  else {
    local_30 = param_4;
    FUN_00103404(param_1,&local_30,param_2);
    if ((param_2 == 0) && (local_30 == 0)) {
      *(undefined8 *)(*(long *)(param_1 + 0xa0) + (long)(int)param_3 * 8) = 0;
    }
LAB_00103970:
    iVar1 = 0;
  }
  return iVar1;
}

