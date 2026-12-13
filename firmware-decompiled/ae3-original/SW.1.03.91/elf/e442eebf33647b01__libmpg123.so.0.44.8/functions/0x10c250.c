// 功能：功能未能确认；通过 param_1 + 0x6fd0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0010c250
// address: 0x10c250
// body: available
// range: 0x10c250-0x10c4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_0010c250(long param_1,long param_2,long param_3)

{
  uint uVar1;
  void *pvVar2;
  char *__format;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong param3;
  ulong uVar7;
  byte local_1;
  
  if ((*(uint *)(param_1 + 0x6fc0) >> 2 & 1) != 0) {
    if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
      __format = 
      "[src/libmpg123/readers.c:%i] error: mpg123 programmer error: I don\'t do ICY on seekable streams.\n"
      ;
      uVar3 = 0x61;
LAB_0010c30c:
      fprintf(_stderr,__format,uVar3);
    }
    return -1;
  }
  lVar5 = 0;
LAB_0010c29c:
  if (param_3 <= lVar5) {
    return lVar5;
  }
  lVar6 = param_3 - lVar5;
  if (lVar6 <= *(long *)(param_1 + 0x72f0)) {
    lVar4 = FUN_0010b5a0(param_1,param_2 + lVar5,lVar6);
    if (lVar4 < 0) {
      if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
        fprintf(_stderr,"[src/libmpg123/readers.c:%i] error: reading the rest of %li\n",0xba,lVar6);
        return -1;
      }
      return -1;
    }
    if (lVar4 == 0) {
      return lVar5;
    }
    lVar5 = lVar5 + lVar4;
    lVar4 = *(long *)(param_1 + 0x72f0) - lVar4;
    goto LAB_0010c434;
  }
  if (*(long *)(param_1 + 0x72f0) < 1) goto LAB_0010c34c;
  lVar6 = (**(code **)(param_1 + 0x6fd0))(param_1,param_2 + lVar5);
  if (0 < lVar6) goto LAB_0010c320;
  if (lVar6 == 0) {
    return lVar5;
  }
  if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
    return -1;
  }
  __format = "[src/libmpg123/readers.c:%i] error: icy boundary read\n";
  uVar3 = 0x7e;
  goto LAB_0010c30c;
LAB_0010c320:
  if ((*(uint *)(param_1 + 0x6fc0) >> 3 & 1) == 0) {
    *(long *)(param_1 + 0x6fa8) = *(long *)(param_1 + 0x6fa8) + lVar6;
  }
  lVar5 = lVar5 + lVar6;
  lVar6 = *(long *)(param_1 + 0x72f0) - lVar6;
  *(long *)(param_1 + 0x72f0) = lVar6;
  if (lVar6 < 1) {
LAB_0010c34c:
    lVar6 = (**(code **)(param_1 + 0x6fd0))(param_1,&local_1,1);
    if (lVar6 < 0) {
      if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
        return -1;
      }
      __format = "[src/libmpg123/readers.c:%i] error: reading icy size\n";
      uVar3 = 0x91;
      goto LAB_0010c30c;
    }
    if (lVar6 == 0) {
      return lVar5;
    }
    if ((*(uint *)(param_1 + 0x6fc0) >> 3 & 1) == 0) {
      *(long *)(param_1 + 0x6fa8) = *(long *)(param_1 + 0x6fa8) + lVar6;
    }
    param3 = (ulong)local_1 * 0x10;
    if ((ulong)local_1 != 0) {
      pvVar2 = malloc(param3 + 1);
      uVar7 = param3;
      if (pvVar2 == (void *)0x0) {
        if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
          fprintf(_stderr,
                  "[src/libmpg123/readers.c:%i] error: cannot allocate memory for meta_buff (%lu bytes) ... trying to skip the metadata!\n"
                  ,0xb1,param3);
        }
        (**(code **)(*(long *)(param_1 + 0x6f98) + 0x28))(param_1,param3);
      }
      else {
        do {
          lVar6 = (**(code **)(param_1 + 0x6fd0))(param_1,(long)pvVar2 + (param3 - uVar7),uVar7);
          if (lVar6 < 1) {
            if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
              return -1;
            }
            __format = "[src/libmpg123/readers.c:%i] error: reading icy-meta\n";
            uVar3 = 0xa4;
            goto LAB_0010c30c;
          }
          uVar7 = uVar7 - lVar6;
        } while (0 < (long)uVar7);
        uVar1 = *(uint *)(param_1 + 0x6fc0);
        *(undefined1 *)((long)pvVar2 + param3) = 0;
        if ((uVar1 >> 3 & 1) == 0) {
          *(long *)(param_1 + 0x6fa8) = *(long *)(param_1 + 0x6fa8) + lVar6;
        }
        if (*(void **)(param_1 + 0x72e0) != (void *)0x0) {
          free(*(void **)(param_1 + 0x72e0));
        }
        *(void **)(param_1 + 0x72e0) = pvVar2;
        *(uint *)(param_1 + 0x71e0) = *(uint *)(param_1 + 0x71e0) | 4;
      }
    }
    lVar4 = *(long *)(param_1 + 0x72e8);
LAB_0010c434:
    *(long *)(param_1 + 0x72f0) = lVar4;
  }
  goto LAB_0010c29c;
}

