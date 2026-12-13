// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: bind_variable
// address: 0x433448
// body: available
// range: 0x433448-0x43368f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43360c to 0x4541a8 assign_array_element (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43363c to 0x432afc FUN_00432afc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void bind_variable(undefined8 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  size_t sVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  
  if (shell_variables == 0) {
    FUN_00432a0c();
  }
  if (((temporary_env != 0) && (param_2 != (char *)0x0)) &&
     (lVar2 = FUN_004304ec(param_1), lVar2 != 0)) {
    if (*(void **)(lVar2 + 8) != (void *)0x0) {
      free(*(void **)(lVar2 + 8));
    }
    sVar3 = strlen(param_2);
    pcVar4 = (char *)xmalloc(sVar3 + 1);
    pcVar4 = strcpy(pcVar4,param_2);
    *(char **)(lVar2 + 8) = pcVar4;
    if (*(void **)(lVar2 + 0x10) != (void *)0x0) {
      free(*(void **)(lVar2 + 0x10));
      *(undefined8 *)(lVar2 + 0x10) = 0;
    }
  }
  lVar2 = shell_variables;
  do {
    if (lVar2 == 0) {
      uVar8 = *(undefined8 *)(global_variables + 0x20);
LAB_00433624:
      FUN_00432afc(param_1,param_2,uVar8,0,param_3);
      return;
    }
    if (((*(uint *)(lVar2 + 0xc) & 0xc) != 0) &&
       (puVar5 = (undefined8 *)FUN_004304ec(param_1,*(undefined8 *)(lVar2 + 0x20)),
       puVar5 != (undefined8 *)0x0)) {
      lVar10 = lVar2;
      if ((*(uint *)(puVar5 + 5) >> 0xb & 1) == 0) {
        puVar6 = puVar5;
      }
      else {
        lVar9 = lVar2;
        puVar7 = puVar5;
        do {
          puVar6 = (undefined8 *)FUN_00430744(puVar7,lVar10 + 0x20);
          if (puVar6 == &DAT_004b0d40) goto LAB_00433648;
          if (puVar6 != (undefined8 *)0x0) {
            if ((*(uint *)(puVar6 + 5) >> 0xb & 1) == 0) goto LAB_00433584;
            lVar9 = lVar10;
            puVar7 = puVar6;
          }
          puVar6 = puVar7;
          lVar10 = *(long *)(lVar10 + 0x18);
          puVar7 = puVar6;
        } while (lVar10 != 0);
        lVar10 = lVar9;
LAB_00433584:
        if ((*(uint *)(puVar6 + 5) >> 0xb & 1) != 0) {
          lVar9 = lVar2;
          puVar6 = puVar5;
          do {
            puVar7 = (undefined8 *)FUN_00430744(puVar6,lVar9 + 0x20);
            if (puVar7 == &DAT_004b0d40) {
              puVar6 = &DAT_004b0d40;
              goto LAB_00433668;
            }
            if (puVar7 != (undefined8 *)0x0) {
              lVar10 = lVar9;
              puVar6 = puVar7;
            }
            lVar9 = *(long *)(lVar9 + 0x18);
          } while (lVar9 != 0);
          if ((*(uint *)(puVar6 + 5) >> 0xb & 1) == 0) goto LAB_004335cc;
LAB_00433668:
          if ((*(uint *)(puVar6 + 5) >> 0xb & 1) != 0) {
            if (puVar6[1] == 0) goto LAB_00433678;
            iVar1 = valid_array_reference(puVar6[1],0);
            if (iVar1 != 0) {
              assign_array_element(puVar6[1],param_2,param_3);
              return;
            }
            param_1 = puVar6[1];
            uVar8 = *(undefined8 *)(lVar10 + 0x20);
            goto LAB_00433624;
          }
        }
        if (puVar6 == &DAT_004b0d40) {
LAB_00433648:
          internal_warning("%s: circular name reference",*puVar5);
          goto LAB_004335cc;
        }
      }
LAB_00433678:
      param_1 = *puVar6;
      uVar8 = *(undefined8 *)(lVar10 + 0x20);
      goto LAB_00433624;
    }
LAB_004335cc:
    lVar2 = *(long *)(lVar2 + 0x18);
  } while( true );
}

