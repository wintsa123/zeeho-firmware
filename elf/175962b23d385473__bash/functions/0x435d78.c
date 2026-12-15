// 功能：复制 command。
// rea decompile_all
// name: copy_command
// address: 0x435d78
// body: available
// range: 0x435d78-0x4360c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * copy_command(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  size_t sVar5;
  char *pcVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  undefined4 *puVar10;
  long *plVar11;
  
  if (param_1 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  puVar2 = (undefined8 *)xmalloc(0x20);
  uVar3 = param_1[1];
  *puVar2 = *param_1;
  puVar2[1] = uVar3;
  uVar3 = param_1[3];
  puVar2[2] = param_1[2];
  puVar2[3] = uVar3;
  *(undefined4 *)((long)puVar2 + 4) = *(undefined4 *)((long)param_1 + 4);
  *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_1 + 1);
  if (param_1[2] != 0) {
    uVar3 = copy_redirects();
    puVar2[2] = uVar3;
  }
  switch(*(undefined4 *)param_1) {
  case 0:
  case 5:
    uVar3 = FUN_00436164(param_1[3]);
    goto LAB_00435e68;
  case 1:
    puVar10 = (undefined4 *)param_1[3];
    puVar4 = (undefined4 *)xmalloc(0x18);
    *puVar4 = *puVar10;
    puVar4[1] = puVar10[1];
    uVar3 = copy_word(*(undefined8 *)(puVar10 + 2));
    plVar11 = *(long **)(puVar10 + 4);
    *(undefined8 *)(puVar4 + 2) = uVar3;
    plVar7 = (long *)0x0;
    for (; plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
      plVar8 = (long *)xmalloc(0x20);
      lVar9 = copy_word_list(plVar11[1]);
      plVar8[1] = lVar9;
      lVar9 = copy_command(plVar11[2]);
      plVar8[2] = lVar9;
      uVar1 = *(undefined4 *)(plVar11 + 3);
      *plVar8 = (long)plVar7;
      *(undefined4 *)(plVar8 + 3) = uVar1;
      plVar7 = plVar8;
    }
    if ((plVar7 != (long *)0x0) && (*plVar7 != 0)) {
      plVar7 = (long *)list_reverse(plVar7);
    }
    *(long **)(puVar4 + 4) = plVar7;
    puVar2[3] = puVar4;
    return puVar2;
  case 2:
  case 8:
    puVar10 = (undefined4 *)param_1[3];
    puVar4 = (undefined4 *)xmalloc(0x18);
    *puVar4 = *puVar10;
    uVar3 = copy_command(*(undefined8 *)(puVar10 + 2));
    *(undefined8 *)(puVar4 + 2) = uVar3;
    uVar3 = copy_command(*(undefined8 *)(puVar10 + 4));
    *(undefined8 *)(puVar4 + 4) = uVar3;
    break;
  case 3:
    puVar10 = (undefined4 *)param_1[3];
    puVar4 = (undefined4 *)xmalloc(0x20);
    *puVar4 = *puVar10;
    uVar3 = copy_command(*(undefined8 *)(puVar10 + 2));
    *(undefined8 *)(puVar4 + 2) = uVar3;
    uVar3 = copy_command(*(undefined8 *)(puVar10 + 4));
    *(undefined8 *)(puVar4 + 4) = uVar3;
    uVar3 = 0;
    if (*(long *)(puVar10 + 6) != 0) {
      uVar3 = copy_command();
    }
    *(undefined8 *)(puVar4 + 6) = uVar3;
    break;
  case 4:
    puVar10 = (undefined4 *)param_1[3];
    puVar4 = (undefined4 *)xmalloc(0x18);
    *puVar4 = *puVar10;
    uVar3 = copy_word_list(*(undefined8 *)(puVar10 + 2));
    *(undefined8 *)(puVar4 + 2) = uVar3;
    uVar3 = 0;
    if (*(long *)(puVar10 + 4) != 0) {
      uVar3 = copy_redirects();
    }
    *(undefined8 *)(puVar4 + 4) = uVar3;
    goto LAB_00436028;
  case 6:
    lVar9 = xmalloc(0x20);
    uVar3 = *(undefined8 *)(param_1[3] + 8);
    *(undefined4 *)(lVar9 + 0x18) = *(undefined4 *)(param_1[3] + 0x18);
    uVar3 = copy_command(uVar3);
    *(undefined8 *)(lVar9 + 8) = uVar3;
    uVar3 = copy_command(*(undefined8 *)(param_1[3] + 0x10));
    *(undefined8 *)(lVar9 + 0x10) = uVar3;
    puVar2[3] = lVar9;
    return puVar2;
  case 7:
    uVar3 = copy_function_def(param_1[3]);
    goto LAB_00435e68;
  case 9:
    lVar9 = param_1[3];
    puVar4 = (undefined4 *)xmalloc(0x10);
    uVar3 = copy_command(*(undefined8 *)(lVar9 + 8));
    *(undefined8 *)(puVar4 + 2) = uVar3;
    break;
  case 10:
    puVar10 = (undefined4 *)param_1[3];
    puVar4 = (undefined4 *)xmalloc(0x10);
    *puVar4 = *puVar10;
    uVar3 = copy_word_list(*(undefined8 *)(puVar10 + 2));
    *(undefined8 *)(puVar4 + 2) = uVar3;
LAB_00436028:
    puVar4[1] = puVar10[1];
    break;
  case 0xb:
    uVar3 = FUN_00435b94(param_1[3]);
LAB_00435e68:
    puVar2[3] = uVar3;
    return puVar2;
  case 0xc:
    puVar10 = (undefined4 *)param_1[3];
    puVar4 = (undefined4 *)xmalloc(0x28);
    *puVar4 = *puVar10;
    puVar4[1] = puVar10[1];
    uVar3 = copy_word_list(*(undefined8 *)(puVar10 + 2));
    *(undefined8 *)(puVar4 + 2) = uVar3;
    uVar3 = copy_word_list(*(undefined8 *)(puVar10 + 4));
    *(undefined8 *)(puVar4 + 4) = uVar3;
    uVar3 = copy_word_list(*(undefined8 *)(puVar10 + 6));
    *(undefined8 *)(puVar4 + 6) = uVar3;
    uVar3 = copy_command(*(undefined8 *)(puVar10 + 8));
    *(undefined8 *)(puVar4 + 8) = uVar3;
    break;
  case 0xd:
    puVar10 = (undefined4 *)param_1[3];
    puVar4 = (undefined4 *)xmalloc(0x10);
    uVar3 = copy_command(*(undefined8 *)(puVar10 + 2));
    *(undefined8 *)(puVar4 + 2) = uVar3;
    goto LAB_00435eac;
  case 0xe:
    puVar10 = (undefined4 *)param_1[3];
    puVar4 = (undefined4 *)xmalloc(0x18);
    sVar5 = strlen(*(char **)(puVar10 + 2));
    pcVar6 = (char *)xmalloc(sVar5 + 1);
    pcVar6 = strcpy(pcVar6,*(char **)(puVar10 + 2));
    *(char **)(puVar4 + 2) = pcVar6;
    uVar3 = copy_command(*(undefined8 *)(puVar10 + 4));
    *(undefined8 *)(puVar4 + 4) = uVar3;
LAB_00435eac:
    *puVar4 = *puVar10;
    break;
  default:
    goto switchD_00435df0_default;
  }
  puVar2[3] = puVar4;
switchD_00435df0_default:
  return puVar2;
}

