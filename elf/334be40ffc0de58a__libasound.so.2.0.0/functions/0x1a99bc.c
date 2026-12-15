// 功能：功能未能确认；可见对 tplg_elem_lookup、memcpy 的调用。
// rea decompile_all
// name: tplg_build_controls
// address: 0x1a99bc
// body: available
// range: 0x1a99bc-0x1a9c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tplg_build_controls(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  int *piVar7;
  
  plVar5 = *(long **)(param_1 + 400);
  while (plVar5 != (long *)(param_1 + 400)) {
    lVar4 = (long)(plVar5 + -0xb);
    for (plVar6 = (long *)plVar5[-2]; plVar5 + -2 != plVar6; plVar6 = (long *)*plVar6) {
      if (plVar6[-7] == 0) {
        if (*(int *)(plVar6 + -8) == 0) {
          lVar1 = tplg_elem_lookup(param_1 + 0xa0,plVar6 + -6,0,
                                   *(undefined4 *)((long)plVar5 + -0x2c));
          plVar6[-7] = lVar1;
          if (lVar1 != 0) {
            memcpy((void *)(plVar5[-3] + 0x44),*(void **)(lVar1 + 0x40),0x88);
LAB_001a9a88:
            if (plVar6[-7] != 0) goto LAB_001a9b0c;
          }
        }
        else if (*(int *)(plVar6 + -8) == 4) {
          uVar2 = tplg_copy_data(param_1,lVar4,plVar6 + -8);
          if ((int)uVar2 < 0) {
            return uVar2;
          }
          goto LAB_001a9a88;
        }
        pcVar3 = "tplg_build_mixer_control";
        uVar2 = 0x96;
        goto LAB_001a9ac0;
      }
LAB_001a9b0c:
    }
    plVar5 = (long *)*plVar5;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  }
  plVar5 = *(long **)(param_1 + 0x1a0);
  do {
    if (plVar5 == (long *)(param_1 + 0x1a0)) {
      plVar5 = *(long **)(param_1 + 0x1b0);
      do {
        if (plVar5 == (long *)(param_1 + 0x1b0)) {
          return 0;
        }
        for (plVar6 = (long *)plVar5[-2]; plVar5 + -2 != plVar6; plVar6 = (long *)*plVar6) {
          if (((plVar6[-7] == 0) && (*(int *)(plVar6 + -8) == 4)) &&
             (uVar2 = tplg_copy_data(param_1,plVar5 + -0xb,plVar6 + -8), (int)uVar2 < 0)) {
            return uVar2;
          }
        }
        plVar5 = (long *)*plVar5;
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
      } while( true );
    }
    lVar4 = (long)(plVar5 + -0xb);
    for (plVar6 = (long *)plVar5[-2]; plVar5 + -2 != plVar6; plVar6 = (long *)*plVar6) {
      if (plVar6[-7] == 0) {
        if (*(int *)(plVar6 + -8) == 3) {
          lVar1 = tplg_elem_lookup(param_1 + 0x110,plVar6 + -6,3,
                                   *(undefined4 *)((long)plVar5 + -0x2c));
          plVar6[-7] = lVar1;
          if (lVar1 == 0) goto LAB_001a9b9c;
          piVar7 = *(int **)(lVar1 + 0x40);
          lVar1 = plVar5[-3];
          memcpy((void *)(lVar1 + 0x160),piVar7 + 1,0x2c0);
          *(int *)(lVar1 + 0x154) = *(int *)(lVar1 + 0x154) + *piVar7;
        }
        else {
          if (*(int *)(plVar6 + -8) != 4) goto LAB_001a9b9c;
          uVar2 = tplg_copy_data(param_1,lVar4,plVar6 + -8);
          if ((int)uVar2 < 0) {
            return uVar2;
          }
        }
        if (plVar6[-7] == 0) {
LAB_001a9b9c:
          pcVar3 = "tplg_build_enum_control";
          uVar2 = 199;
LAB_001a9ac0:
          (*(code *)snd_lib_error)
                    ("ctl.c",uVar2,pcVar3,0,
                     "error: cannot find \'%s\' referenced by control \'%s\'\n",(long)plVar6 + -0x30
                     ,lVar4);
          return 0xffffffea;
        }
      }
    }
    plVar5 = (long *)*plVar5;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  } while( true );
}

