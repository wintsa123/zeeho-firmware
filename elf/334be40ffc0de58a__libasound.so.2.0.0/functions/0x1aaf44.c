// 功能：功能未能确认；可见对 tplg_copy_data、tplg_elem_lookup 的调用。
// rea decompile_all
// name: tplg_build_widgets
// address: 0x1aaf44
// body: available
// range: 0x1aaf44-0x1ab12f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int tplg_build_widgets(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  
  plVar8 = *(long **)(param_1 + 0xb0);
  do {
    if (plVar8 == (long *)(param_1 + 0xb0)) {
      return 0;
    }
    lVar7 = (long)(plVar8 + -0xb);
    if ((plVar8[-3] == 0) || (*(int *)(plVar8 + -5) != 9)) {
      (*(code *)snd_lib_error)
                ("dapm.c",0xef,"tplg_build_widgets",0,"error: invalid widget \'%s\'\n",lVar7);
      return -0x16;
    }
    iVar2 = 0;
    for (plVar6 = (long *)plVar8[-2]; plVar8 + -2 != plVar6; plVar6 = (long *)*plVar6) {
      if ((*(int *)(plVar6 + -8) == 4) &&
         (iVar2 = tplg_copy_data(param_1,lVar7,plVar6 + -8), iVar2 < 0)) {
        return iVar2;
      }
    }
    for (plVar6 = (long *)plVar8[-2]; plVar8 + -2 != plVar6; plVar6 = (long *)*plVar6) {
      iVar1 = *(int *)(plVar6 + -8);
      lVar3 = plVar6[-7];
      if (iVar1 == 2) {
        if (lVar3 == 0) {
          uVar5 = *(undefined4 *)((long)plVar8 + -0x2c);
          lVar3 = param_1 + 0x1a0;
LAB_001ab098:
          uVar4 = tplg_elem_lookup(lVar3,plVar6 + -6,iVar1,uVar5);
          plVar6[-7] = uVar4;
        }
LAB_001ab0a0:
        if (plVar6[-7] != 0) {
          iVar2 = FUN_001aad14(lVar7);
        }
      }
      else {
        if (iVar1 == 5) {
          if (lVar3 == 0) {
            uVar5 = *(undefined4 *)((long)plVar8 + -0x2c);
            lVar3 = param_1 + 0x1b0;
            goto LAB_001ab098;
          }
          goto LAB_001ab0a0;
        }
        if (iVar1 == 1) {
          if (lVar3 == 0) {
            uVar5 = *(undefined4 *)((long)plVar8 + -0x2c);
            lVar3 = param_1 + 400;
            goto LAB_001ab098;
          }
          goto LAB_001ab0a0;
        }
      }
      if (plVar6[-7] == 0) {
        (*(code *)snd_lib_error)
                  ("dapm.c",0xd7,"tplg_build_widget",0,
                   "error: cannot find \'%s\' referenced by widget \'%s\'\n",plVar6 + -6,lVar7);
        return -0x16;
      }
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    plVar8 = (long *)*plVar8;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  } while( true );
}

