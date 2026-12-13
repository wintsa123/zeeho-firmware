// 功能：功能未能确认；可见对 strlen、mempcpy 的调用。
// rea decompile_all
// name: FUN_0047b1b8
// address: 0x47b1b8
// body: available
// range: 0x47b1b8-0x47bacf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47b8f0 to 0x404dc0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47b9ec to 0x404dc0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0047b1b8(char *param_1,char *param_2,uint param_3,code *param_4,long *param_5,long param_6)

{
  undefined8 uVar1;
  size_t *__ptr;
  char cVar2;
  int iVar3;
  char *pcVar4;
  void *pvVar5;
  undefined1 *puVar6;
  long lVar7;
  size_t *psVar8;
  int *piVar9;
  undefined1 auVar10 [16];
  uint local_374;
  undefined1 auStack_360 [128];
  undefined1 local_2e0 [16];
  size_t local_2d0 [67];
  int local_b4;
  size_t *local_b0;
  size_t *local_a8;
  void *local_a0;
  size_t local_98;
  char local_89;
  size_t local_88;
  size_t local_80;
  undefined8 local_78;
  size_t local_70;
  uint local_64;
  int local_60;
  int local_5c;
  size_t local_58;
  ulong local_50;
  ulong local_48;
  size_t *local_40;
  void *local_38;
  undefined4 local_2c;
  size_t local_28;
  ulong local_20;
  size_t *local_18;
  size_t *local_10;
  DIR *local_8;
  
  local_58 = strlen(param_2);
  local_8 = (DIR *)0x0;
  local_10 = local_2d0 + 1;
  local_18 = local_2d0 + 1;
  local_20 = 0;
  local_28 = 0;
  local_2d0[1] = 0;
  local_2d0[2] = 0x40;
  local_5c = FUN_0047af40(param_1,(param_3 & 0x40) == 0);
  auVar10._8_8_ = local_2e0._8_8_;
  auVar10._0_8_ = local_2e0._0_8_;
  if ((local_5c == 0) && ((param_3 & 0x810) != 0)) {
    local_374 = param_3 | 0x10;
LAB_0047b71c:
    local_2e0 = auVar10;
    if ((local_20 == 0) && ((local_374 & 0x10) != 0)) {
      local_98 = strlen(param_1);
      local_20 = 1;
      pvVar5 = malloc(local_98 + 1);
      local_10[local_28 + 2] = (size_t)pvVar5;
      if (local_10[local_28 + 2] == 0) goto LAB_0047b868;
      lVar7 = local_28 + 2;
      local_28 = local_28 + 1;
      puVar6 = mempcpy((void *)local_10[lVar7],param_1,local_98);
      *puVar6 = 0;
    }
    local_2c = 3;
    if (local_20 == 0) goto LAB_0047ba68;
    local_2c = 0;
    if (param_5[2] + local_20 + 1 <= 0x1fffffffffffffffU - *param_5) {
      local_a0 = realloc((void *)param_5[1],(*param_5 + param_5[2] + local_20 + 1) * 8);
      if (local_a0 != (void *)0x0) {
        while( true ) {
          __ptr = local_10;
          local_a8 = local_10;
          for (local_50 = 0; local_50 < local_28; local_50 = local_50 + 1) {
            lVar7 = *param_5;
            *param_5 = lVar7 + 1;
            *(size_t *)((long)local_a0 + (param_5[2] + lVar7) * 8) = local_10[local_50 + 2];
          }
          psVar8 = (size_t *)*local_10;
          if (psVar8 == (size_t *)0x0) break;
          local_28 = psVar8[1];
          if (local_10 == local_18) {
            local_18 = psVar8;
            local_10 = psVar8;
          }
          else {
            local_10 = psVar8;
            free(__ptr);
          }
        }
        if (local_10 != local_2d0 + 1) {
          local_10 = psVar8;
                    /* WARNING: Subroutine does not return */
          __assert_fail("old == &init_names",
                        "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../gnulib/import/glob.c"
                        ,0x6f3,"glob_in_dir");
        }
        param_5[1] = (long)local_a0;
        *(undefined8 *)(param_5[1] + (param_5[2] + *param_5) * 8) = 0;
        *(uint *)(param_5 + 3) = local_374;
        local_10 = (size_t *)0x0;
        goto LAB_0047ba68;
      }
    }
  }
  else {
    local_374 = param_3;
    if (local_5c == 0) {
      local_88 = strlen(param_1);
      cVar2 = FUN_00478d5c(local_58 + 1,local_88 + 1,local_2d0);
      if ((cVar2 == '\x01') || (cVar2 = FUN_00478dac(param_6 + 0x210,local_2d0[0]), cVar2 == '\0'))
      {
        local_89 = '\0';
      }
      else {
        local_89 = '\x01';
      }
      if (local_89 == '\0') {
        local_38 = malloc(local_2d0[0]);
        if (local_38 == (void *)0x0) {
          return 1;
        }
      }
      else {
        local_38 = (void *)0x0;
      }
      pvVar5 = mempcpy(local_38,param_2,local_58);
      pvVar5 = mempcpy(pvVar5,&DAT_00494048,1);
      mempcpy(pvVar5,param_1,local_88 + 1);
      if ((param_3 & 0x200) == 0) {
        iVar3 = FUN_0047f8e0(local_38,auStack_360);
      }
      else {
        iVar3 = (*(code *)param_5[8])(local_38,auStack_360);
      }
      auVar10._8_8_ = local_2e0._8_8_;
      auVar10._0_8_ = local_2e0._0_8_;
      if (iVar3 == 0) {
        local_374 = param_3 | 0x10;
      }
      if (local_89 != '\x01') {
        free(local_38);
        auVar10._8_8_ = local_2e0._8_8_;
        auVar10._0_8_ = local_2e0._0_8_;
      }
      goto LAB_0047b71c;
    }
    if ((param_3 & 0x200) == 0) {
      local_8 = opendir(param_2);
    }
    else {
      local_8 = (DIR *)(*(code *)param_5[6])(param_2);
    }
    if (local_8 == (DIR *)0x0) {
      piVar9 = __errno_location();
      auVar10._8_8_ = local_2e0._8_8_;
      auVar10._0_8_ = local_2e0._0_8_;
      if (*piVar9 != 0x14) {
        if (param_4 != (code *)0x0) {
          piVar9 = __errno_location();
          iVar3 = (*param_4)(param_2,*piVar9);
          if (iVar3 != 0) {
            return 2;
          }
        }
        auVar10._8_8_ = local_2e0._8_8_;
        auVar10._0_8_ = local_2e0._0_8_;
        if ((param_3 & 1) != 0) {
          return 2;
        }
      }
      goto LAB_0047b71c;
    }
    if ((param_3 & 0x200) == 0) {
      local_60 = dirfd(local_8);
    }
    else {
      local_60 = -1;
    }
    auVar10._8_8_ = local_2e0._8_8_;
    auVar10._0_8_ = local_2e0._0_8_;
    if ((param_3 & 0x80) == 0) {
      local_64 = 4;
    }
    else {
      local_64 = 0;
    }
    local_64 = local_64 | (int)param_3 >> 5 & 2U;
    local_374 = param_3 | 0x100;
LAB_0047b4fc:
    do {
      do {
        local_2e0 = auVar10;
        if ((param_3 & 0x200) == 0) {
          readdir(local_8);
          auVar10 = FUN_00478d00();
        }
        else {
          (*(code *)param_5[5])(local_8);
          auVar10 = FUN_00478d00();
        }
        local_2e0._8_8_ = auVar10._8_8_;
        uVar1 = local_2e0._8_8_;
        local_2e0._0_8_ = auVar10._0_8_;
        if (local_2e0._0_8_ == 0) goto LAB_0047b71c;
        local_2e0[9] = auVar10[9];
      } while (local_2e0[9] != '\0');
      if ((param_3 & 0x2000) != 0) {
        cVar2 = FUN_00478cb8(local_2e0._0_8_,uVar1);
        local_2e0 = auVar10;
        auVar10 = local_2e0;
        if (cVar2 != '\x01') goto LAB_0047b4fc;
      }
      local_2e0._0_8_ = auVar10._0_8_;
      iVar3 = FUN_0047ed54(param_1,local_2e0._0_8_,local_64);
      local_2e0 = auVar10;
      auVar10 = local_2e0;
      if (iVar3 != 0) goto LAB_0047b4fc;
      cVar2 = FUN_00478c7c(local_2e0._0_8_,local_2e0._8_8_);
      if (cVar2 == '\x01') {
        iVar3 = FUN_0047b140(local_60,param_2,local_58,local_2e0._0_8_,param_5,local_374);
        auVar10 = local_2e0;
        if (iVar3 == 0) goto LAB_0047b4fc;
      }
      if (local_28 == local_10[1]) {
        local_70 = local_10[1] << 1;
        local_78 = 0x10;
        local_80 = local_10[1] * 0x10 + 0x10;
        if (0xffffffffffffffe < local_10[1]) break;
        cVar2 = FUN_00478dac(param_6 + 0x210,local_80);
        if (cVar2 == '\0') {
          local_40 = malloc(local_80);
          if (local_40 == (size_t *)0x0) break;
        }
        else {
          local_18 = (size_t *)0x0;
          local_40 = (size_t *)0x0;
        }
        local_40[1] = local_70;
        *local_40 = (size_t)local_10;
        local_10 = local_40;
        local_28 = 0;
      }
      pcVar4 = strdup((char *)local_2e0._0_8_);
      local_10[local_28 + 2] = (size_t)pcVar4;
      if (local_10[local_28 + 2] == 0) break;
      local_28 = local_28 + 1;
      local_20 = local_20 + 1;
      auVar10 = local_2e0;
    } while (local_20 < (ulong)~param_5[2]);
  }
LAB_0047b868:
  while( true ) {
    local_b0 = local_10;
    for (local_48 = 0; local_48 < local_28; local_48 = local_48 + 1) {
      free((void *)local_10[local_48 + 2]);
    }
    local_10 = (size_t *)*local_10;
    if (local_10 == (size_t *)0x0) break;
    local_28 = local_10[1];
    if (local_b0 == local_18) {
      local_18 = local_10;
    }
    else {
      free(local_b0);
    }
  }
  if (local_b0 != local_2d0 + 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("old == &init_names",
                  "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../gnulib/import/glob.c"
                  ,0x6d8,"glob_in_dir");
  }
  local_2c = 1;
  local_10 = (size_t *)0x0;
LAB_0047ba68:
  if (local_8 != (DIR *)0x0) {
    piVar9 = __errno_location();
    local_b4 = *piVar9;
    if ((local_374 & 0x200) == 0) {
      closedir(local_8);
    }
    else {
      (*(code *)param_5[4])(local_8);
    }
    piVar9 = __errno_location();
    *piVar9 = local_b4;
  }
  return local_2c;
}

