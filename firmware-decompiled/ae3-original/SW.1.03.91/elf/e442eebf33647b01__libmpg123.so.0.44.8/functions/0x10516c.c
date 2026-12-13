// 功能：功能未能确认；可见将 0x100000001 写入 param_1 偏移 0x4e64 处的操作。
// rea decompile_all
// name: FUN_0010516c
// address: 0x10516c
// body: available
// range: 0x10516c-0x105617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0010516c(long param_1,ulong param_2,int *param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char *__format;
  long lVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  ulong local_8;
  
  uVar4 = (uint)param_2;
  *(uint *)(param_1 + 0x4e74) = 4 - (uVar4 >> 0x11 & 3);
  uVar3 = uVar4 >> 10 & 3;
  if ((uVar4 >> 0x14 & 1) == 0) {
    iVar9 = uVar3 + 6;
    *(undefined8 *)(param_1 + 0x4e64) = 0x100000001;
  }
  else {
    *(undefined4 *)(param_1 + 0x4e68) = 0;
    uVar2 = ((uint)(param_2 >> 0x13) ^ 1) & 1;
    *(uint *)(param_1 + 0x4e64) = uVar2;
    iVar9 = uVar3 + uVar2 * 3;
  }
  uVar3 = uVar4 >> 6 & 3;
  uVar2 = uVar4 >> 9 & 1;
  *(uint *)(param_1 + 0x4e50) = (uVar3 != 3) + 1;
  *(uint *)(param_1 + 0x4e88) = ((uint)(param_2 >> 0x10) ^ 1) & 1;
  *(uint *)(param_1 + 0x4e8c) = uVar4 >> 0xc & 0xf;
  *(int *)(param_1 + 0x4e90) = iVar9;
  *(uint *)(param_1 + 0x4e94) = uVar2;
  *(uint *)(param_1 + 0x4e98) = uVar4 >> 8 & 1;
  *(uint *)(param_1 + 0x4e9c) = uVar3;
  *(uint *)(param_1 + 0x4ea0) = uVar4 >> 4 & 3;
  *(uint *)(param_1 + 0x4ea4) = uVar4 >> 3 & 1;
  *(uint *)(param_1 + 0x4ea8) = uVar4 >> 2 & 1;
  *(uint *)(param_1 + 0x4eac) = uVar4 & 3;
  *(uint *)(param_1 + 0x4ef0) = (uint)((param_2 & 0xf000) == 0);
  if ((param_2 & 0xf000) == 0) {
    if (*(long *)(param_1 + 0x4ef8) < 0) {
      iVar9 = *param_3;
      *param_3 = iVar9 + 1;
      if (5 < iVar9 + 1) {
        if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
          return 0;
        }
        if (*(int *)(param_1 + 0x7068) < 3) {
          return 0;
        }
        fprintf(_stderr,
                "[src/libmpg123/parse.c:%i] error: You fooled me too often. Refusing to guess free format frame size _again_.\n"
                ,0x317);
        return 0;
      }
      uVar3 = *(uint *)(param_1 + 0x6fc0) & 0xc;
      if ((*(uint *)(param_1 + 0x6fc0) & 0xc) == 0) {
        if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
          fprintf(_stderr,
                  "[src/libmpg123/parse.c:%i] error: Cannot look for freeformat frame size with non-seekable and non-buffered stream!\n"
                  ,0x2c0);
        }
      }
      else {
        uVar3 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x18))(param_1,&local_8);
        if ((int)uVar3 < 1) {
LAB_0010560c:
          if (uVar3 == 0xfffffff6) {
            return 0xfffffff6;
          }
        }
        else {
          lVar5 = 4;
          do {
            uVar3 = (**(code **)(*(long *)(param_1 + 0x6f98) + 0x20))(param_1,&local_8);
            if ((int)uVar3 < 1) goto LAB_0010560c;
            lVar1 = lVar5 + 1;
            if (((param_2 ^ local_8) & 0xfffefcc0) == 0) {
              iVar9 = (int)lVar5 + -3;
              (**(code **)(*(long *)(param_1 + 0x6f98) + 0x38))(param_1);
              *(int *)(param_1 + 0x4eb0) = iVar9;
              lVar5 = (long)(iVar9 - *(int *)(param_1 + 0x4e94));
              *(long *)(param_1 + 0x4ef8) = lVar5;
              if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) &&
                 (1 < *(int *)(param_1 + 0x7068))) {
                fprintf(_stderr,"Note: free format frame size %li\n",lVar5);
              }
              goto LAB_001053ac;
            }
            lVar5 = lVar1;
          } while (lVar1 != 0xd84);
          uVar3 = 0;
          (**(code **)(*(long *)(param_1 + 0x6f98) + 0x38))(param_1);
        }
      }
      if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
        return uVar3;
      }
      if (*(int *)(param_1 + 0x7068) < 3) {
        return uVar3;
      }
      fprintf(_stderr,
              "[src/libmpg123/parse.c:%i] error: Encountered free format header, but failed to guess frame size.\n"
              ,0x326);
      return uVar3;
    }
    *(uint *)(param_1 + 0x4eb0) = uVar2 + (int)*(long *)(param_1 + 0x4ef8);
  }
LAB_001053ac:
  uVar3 = *(uint *)(param_1 + 0x4e74);
  if (uVar3 == 2) {
    *(undefined8 *)(param_1 + 0x4e78) = 0x480;
    *(undefined1 **)(param_1 + 0x4e80) = &LAB_00114114;
    if (*(int *)(param_1 + 0x4ef0) == 0) {
      iVar9 = 0;
      if (*(long *)(&DAT_0011cb58 + (long)*(int *)(param_1 + 0x4e90) * 8) != 0) {
        iVar9 = (int)((long)(*(int *)(&DAT_0011c9d8 +
                                     ((long)*(int *)(param_1 + 0x4e8c) +
                                      (long)*(int *)(param_1 + 0x4e64) * 0x30 + 0x10) * 4) * 0x23280
                            ) / *(long *)(&DAT_0011cb58 + (long)*(int *)(param_1 + 0x4e90) * 8));
      }
      iVar9 = *(int *)(param_1 + 0x4e94) + -4 + iVar9;
LAB_001054f0:
      *(int *)(param_1 + 0x4eb0) = iVar9;
    }
  }
  else if (uVar3 == 3) {
    uVar3 = *(uint *)(param_1 + 0x4e64);
    uVar6 = 0x480;
    if (uVar3 != 0) {
      uVar6 = 0x240;
    }
    *(undefined8 *)(param_1 + 0x4e78) = uVar6;
    *(code **)(param_1 + 0x4e80) = FUN_001170c8;
    if (uVar3 == 0) {
      uVar7 = 0x20;
      uVar8 = 0x11;
    }
    else {
      uVar7 = 0x11;
      uVar8 = 9;
    }
    if (*(int *)(param_1 + 0x4e50) == 1) {
      uVar7 = uVar8;
    }
    *(undefined4 *)(param_1 + 0x4f6c) = uVar7;
    if (*(int *)(param_1 + 0x4e88) != 0) {
      *(int *)(param_1 + 0x4f6c) = *(int *)(param_1 + 0x4f6c) + 2;
    }
    if (*(int *)(param_1 + 0x4ef0) == 0) {
      lVar5 = *(long *)(&DAT_0011cb58 + (long)*(int *)(param_1 + 0x4e90) * 8) <<
              ((ulong)uVar3 & 0x3f);
      iVar9 = 0;
      if (lVar5 != 0) {
        iVar9 = (int)((long)(*(int *)(&DAT_0011c9d8 +
                                     ((long)*(int *)(param_1 + 0x4e8c) + (long)(int)uVar3 * 0x30 +
                                     0x20) * 4) * 0x23280) / lVar5);
      }
      iVar9 = *(int *)(param_1 + 0x4e94) + iVar9;
LAB_0010542c:
      iVar9 = iVar9 + -4;
      goto LAB_001054f0;
    }
  }
  else {
    if (uVar3 != 1) {
      if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
        return 0;
      }
      __format = "[src/libmpg123/parse.c:%i] error: Layer type %i not supported in this build!\n";
      uVar6 = 0x362;
      goto LAB_001055f0;
    }
    *(undefined8 *)(param_1 + 0x4e78) = 0x180;
    *(code **)(param_1 + 0x4e80) = FUN_001137f0;
    if (*(int *)(param_1 + 0x4ef0) == 0) {
      iVar9 = 0;
      if (*(long *)(&DAT_0011cb58 + (long)*(int *)(param_1 + 0x4e90) * 8) != 0) {
        iVar9 = (int)((long)(*(int *)(&DAT_0011c9d8 +
                                     ((long)*(int *)(param_1 + 0x4e8c) +
                                     (long)*(int *)(param_1 + 0x4e64) * 0x30) * 4) * 12000) /
                     *(long *)(&DAT_0011cb58 + (long)*(int *)(param_1 + 0x4e90) * 8));
      }
      iVar9 = (*(int *)(param_1 + 0x4e94) + iVar9) * 4;
      goto LAB_0010542c;
    }
  }
  if (*(int *)(param_1 + 0x4eb0) < 0xd81) {
    return 1;
  }
  if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
    return 0;
  }
  __format = "[src/libmpg123/parse.c:%i] error: Frame size too big: %d\n";
  uVar6 = 0x368;
  uVar3 = (*(int *)(param_1 + 0x4eb0) + 4) - *(int *)(param_1 + 0x4e94);
LAB_001055f0:
  fprintf(_stderr,__format,uVar6,(ulong)uVar3);
  return 0;
}

