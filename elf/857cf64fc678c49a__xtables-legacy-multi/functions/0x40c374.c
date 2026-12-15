// 功能：功能未能确认；可见对 xtables_option_tpcall、xtables_calloc 的调用。
// rea decompile_all
// name: FUN_0040c374
// address: 0x40c374
// body: available
// range: 0x40c374-0x40c57b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fc49f27794901f1f443151bcebfbf3f0822470c3bba3e6f7b4c7c2568638675c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040c374(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  char *pcVar6;
  long *extraout_x1;
  long lVar7;
  code *pcVar8;
  
  lVar7 = *(long *)(param_1 + 0xe0);
  if ((lVar7 != 0) && ((*(long *)(lVar7 + 0x48) != 0 || (*(long *)(lVar7 + 0x78) != 0)))) {
    uVar1 = *(uint *)(param_1 + 0xc4);
    if ((*(uint *)(lVar7 + 0xa8) <= uVar1) && (uVar1 < *(uint *)(lVar7 + 0xa8) + 0x100)) {
      xtables_option_tpcall
                (uVar1,*(undefined8 *)(param_1 + 0x110),*(int *)(param_1 + 0xc0) != 0,lVar7,param_1)
      ;
      return 0;
    }
  }
  plVar5 = *(long **)(param_1 + 0xd0);
  do {
    if (plVar5 == (long *)0x0) {
      lVar7 = FUN_0040c160(param_1);
      if (lVar7 == 0) {
        iVar2 = *(int *)(param_1 + 0xc4);
        pcVar8 = *(code **)(xt_params + 0x28);
        if (iVar2 != 0x3a) goto LAB_0040c540;
        pcVar6 = "option \"%s\" requires an argument";
        uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x110) + (long)optind * 8 + -8);
        do {
          while( true ) {
            iVar2 = (*pcVar8)(2,pcVar6,uVar4);
LAB_0040c540:
            if (iVar2 != 0x3f) break;
            pcVar6 = "unknown option \"%s\"";
            uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x110) + (long)optind * 8 + -8);
          }
          pcVar6 = "Unknown arg \"%s\"";
          uVar4 = optarg;
        } while( true );
      }
      *(undefined4 *)(param_1 + 0x100) = 1;
      param_1 = *(long *)(lVar7 + 0x28) + 0x20;
      puVar3 = (undefined2 *)xtables_calloc(1,param_1);
      pcVar6 = *(char **)(lVar7 + 0x10);
      *(undefined2 **)(lVar7 + 0xb0) = puVar3;
      *puVar3 = (short)param_1;
      strcpy((char *)(puVar3 + 1),pcVar6);
      *(undefined1 *)(*(long *)(lVar7 + 0xb0) + 0x1f) = *(undefined1 *)(lVar7 + 0x20);
      FUN_0040c318(lVar7);
      if (*(long *)(lVar7 + 0x88) == 0) {
        uVar4 = xtables_merge_options
                          (*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x20),
                           *(undefined8 *)(lVar7 + 0x70),lVar7 + 0xa8);
      }
      else {
        uVar4 = xtables_options_xfrm
                          (*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x20));
      }
      *(undefined8 *)(param_2 + 0x20) = uVar4;
      if (*(long *)(param_2 + 0x20) != 0) {
        optind = optind + -1;
        return 1;
      }
      (**(code **)(xt_params + 0x28))(1,"can\'t alloc memory!");
      plVar5 = extraout_x1;
    }
    if (((char)plVar5[2] == '\0') &&
       ((lVar7 = plVar5[1], *(long *)(lVar7 + 0x78) != 0 || (*(long *)(lVar7 + 0x48) != 0)))) {
      uVar1 = *(uint *)(param_1 + 0xc4);
      if ((*(uint *)(lVar7 + 0xa8) <= uVar1) && (uVar1 < *(uint *)(lVar7 + 0xa8) + 0x100)) {
        xtables_option_mpcall
                  (uVar1,*(undefined8 *)(param_1 + 0x110),*(int *)(param_1 + 0xc0) != 0,lVar7,
                   param_1);
        return 0;
      }
    }
    plVar5 = (long *)*plVar5;
  } while( true );
}

