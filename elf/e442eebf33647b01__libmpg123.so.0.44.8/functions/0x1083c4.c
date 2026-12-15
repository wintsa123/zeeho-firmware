// 功能：功能未能确认；可见对 mpg123_encsize 的调用。
// rea decompile_all
// name: FUN_001083c4
// address: 0x1083c4
// body: available
// range: 0x1083c4-0x10878f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001083c4(long param_1)

{
  char *pcVar1;
  FILE *param0;
  int iVar2;
  undefined4 uVar3;
  long param5;
  long lVar4;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  int local_20 [4];
  int local_10;
  long local_8;
  
  uVar6 = *(ulong *)(param_1 + 0x7070);
  local_10 = *(int *)(param_1 + 0x4e50);
  uVar3 = 8;
  if ((uVar6 & 0x400) == 0) {
    uVar3 = 0xc;
  }
  uVar8 = ((uint)uVar6 >> 4 & 1) << 3;
  if ((uVar6 & 0x400) != 0) {
    uVar8 = 6;
  }
  if ((uVar6 & 7) != 0) {
    local_10 = 1;
  }
  if (((uint)uVar6 >> 3 & 1) != 0) {
    local_10 = 2;
  }
  if (*(long *)(param_1 + 0x7078) == 0) {
    iVar2 = FUN_00108148(param_1,local_20,uVar8,2);
    if (iVar2 == 0) {
      uVar9 = uVar8;
      if (uVar8 < 2) {
        uVar9 = 2;
      }
      iVar2 = FUN_00108148(param_1,local_20,uVar9,uVar3);
      if (iVar2 == 0) {
        if (local_10 == 2) {
          if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 3 & 1) == 0) {
            local_10 = 1;
          }
        }
        else if ((local_10 == 1) && ((*(ulong *)(param_1 + 0x7070) & 7) == 0)) {
          local_10 = 2;
        }
        iVar2 = FUN_00108148(param_1,local_20,uVar8,2);
        if (iVar2 == 0) {
          iVar2 = FUN_00108148(param_1,local_20,uVar9,uVar3);
          param0 = _stderr;
          if (iVar2 == 0) {
            uVar6 = *(ulong *)(param_1 + 0x7070);
            if (((uint)uVar6 >> 5 & 1) == 0) {
              if (((uint)uVar6 >> 3 & 1) == 0) {
                pcVar7 = "";
                if ((uVar6 & 7) != 0) {
                  pcVar7 = "mono, ";
                }
              }
              else {
                pcVar7 = "stereo, ";
              }
              pcVar1 = "";
              if ((uVar6 & 0x10) != 0) {
                pcVar1 = "8bit, ";
              }
              param5 = FUN_001057ac(param_1);
              lVar4 = FUN_001057ac(param_1);
              lVar5 = FUN_001057ac(param_1);
              fprintf(param0,
                      "[src/libmpg123/format.c:%i] error: Unable to set up output format! Constraints: %s%s%li, %li or %liHz.\n"
                      ,0x11c,pcVar7,pcVar1,param5,lVar4 >> 1,lVar5 >> 2);
            }
            goto LAB_00108528;
          }
        }
      }
    }
  }
  else {
    local_8 = *(long *)(param_1 + 0x7078);
    iVar2 = FUN_00108058(param_1,local_20,uVar8,2);
    if (iVar2 == 0) {
      uVar9 = uVar8;
      if (uVar8 < 2) {
        uVar9 = 2;
      }
      iVar2 = FUN_00108058(param_1,local_20,uVar9,uVar3);
      if (iVar2 == 0) {
        if (local_10 == 2) {
          if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 3 & 1) == 0) {
            local_10 = 1;
          }
        }
        else if ((local_10 == 1) && ((*(ulong *)(param_1 + 0x7070) & 7) == 0)) {
          local_10 = 2;
        }
        iVar2 = FUN_00108058(param_1,local_20,uVar8,2);
        if ((iVar2 == 0) && (iVar2 = FUN_00108058(param_1,local_20,uVar9,uVar3), iVar2 == 0)) {
          uVar6 = *(ulong *)(param_1 + 0x7070);
          if (((uint)uVar6 >> 5 & 1) == 0) {
            if (((uint)uVar6 >> 3 & 1) == 0) {
              pcVar7 = "";
              if ((uVar6 & 7) != 0) {
                pcVar7 = "mono, ";
              }
            }
            else {
              pcVar7 = "stereo, ";
            }
            pcVar1 = "";
            if ((uVar6 & 0x10) != 0) {
              pcVar1 = "8bit, ";
            }
            fprintf(_stderr,
                    "[src/libmpg123/format.c:%i] error: Unable to set up output format! Constraints: %s%s%liHz.\n"
                    ,0x103,pcVar7,pcVar1,*(long *)(param_1 + 0x7078));
          }
          goto LAB_00108528;
        }
      }
    }
  }
  if (((local_8 == *(long *)(param_1 + 0x6f18)) && (*(int *)(param_1 + 0x6f10) == local_10)) &&
     (*(int *)(param_1 + 0x6f00) == local_20[0])) {
    return 0;
  }
  *(long *)(param_1 + 0x6f18) = local_8;
  *(int *)(param_1 + 0x6f00) = local_20[0];
  *(int *)(param_1 + 0x6f10) = local_10;
  iVar2 = mpg123_encsize();
  *(int *)(param_1 + 0x6f04) = iVar2;
  if (iVar2 < 1) {
    if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
      fprintf(_stderr,"[src/libmpg123/format.c:%i] error: Some unknown encoding??? (%i)\n",0x134,
              *(int *)(param_1 + 0x6f00));
    }
LAB_00108528:
    *(undefined4 *)(param_1 + 0x71c8) = 1;
    return 0xffffffff;
  }
  iVar2 = *(int *)(param_1 + 0x6f00);
  if (iVar2 != 0x2100) {
    if (iVar2 < 0x2101) {
      if (iVar2 == 0x60) {
        iVar2 = 0xd0;
      }
      goto LAB_0010874c;
    }
    if ((iVar2 != 0x5080) && (iVar2 != 0x6000)) goto LAB_0010874c;
  }
  iVar2 = 0x1180;
LAB_0010874c:
  *(int *)(param_1 + 0x6f08) = iVar2;
  uVar3 = mpg123_encsize(*(undefined4 *)(param_1 + 0x6f08));
  *(undefined4 *)(param_1 + 0x6f0c) = uVar3;
  return 1;
}

