// 功能：功能未能确认；可见对 builtin_error、get_working_directory 的调用。
// rea decompile_all
// name: pushd_builtin
// address: 0x46b4ac
// body: available
// range: 0x46b4ac-0x46b7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 pushd_builtin(long *param_1)

{
  long lVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  size_t sVar10;
  char *pcVar11;
  ulong uVar12;
  undefined8 *puVar13;
  char *pcVar14;
  long *plVar15;
  void *__ptr;
  void *pvVar16;
  long local_8;
  
  if (param_1 == (long *)0x0) {
LAB_0046b53c:
    if (DAT_004b2960 == 0) {
      builtin_error("no other directory");
    }
    else {
      lVar9 = get_working_directory("pushd");
      if (lVar9 != 0) {
        uVar12 = -(ulong)(DAT_004b2960 - 1U >> 0x1f) & 0xfffffff800000000 |
                 (ulong)(DAT_004b2960 - 1U) << 3;
        __ptr = *(void **)(DAT_004b2968 + uVar12);
        *(long *)(DAT_004b2968 + uVar12) = lVar9;
        uVar8 = FUN_0046b470(__ptr);
        goto LAB_0046b598;
      }
    }
LAB_0046b558:
    uVar8 = 1;
  }
  else {
    if ((undefined8 *)param_1[1] == (undefined8 *)0x0) {
LAB_0046b694:
      bVar6 = false;
      bVar5 = false;
      for (plVar15 = param_1; plVar15 != (long *)0x0; plVar15 = (long *)*plVar15) {
        pcVar14 = *(char **)plVar15[1];
        cVar2 = *pcVar14;
        if (cVar2 == '-') {
          cVar3 = pcVar14[1];
          if (pcVar14[2] != '\0') {
LAB_0046b61c:
            if (cVar3 != '\0') goto LAB_0046b620;
            break;
          }
          if (cVar3 != 'n') {
            if (cVar3 != '-') goto LAB_0046b61c;
            plVar15 = (long *)*plVar15;
            break;
          }
          bVar6 = true;
        }
        else {
          if (cVar2 != '+') break;
LAB_0046b620:
          iVar7 = legal_number(pcVar14 + 1,&local_8);
          if (iVar7 == 0) {
            sh_invalidnum(*(undefined8 *)plVar15[1]);
            builtin_usage();
            return 0x102;
          }
          if (cVar2 == '-') {
            local_8 = DAT_004b2960 - local_8;
          }
          if ((DAT_004b2960 < local_8) || (local_8 < 0)) {
            FUN_0046b008(DAT_004b2960,*(undefined8 *)plVar15[1]);
            goto LAB_0046b558;
          }
          bVar5 = true;
        }
      }
      iVar7 = (uint)bVar5 << 1;
      if (bVar5) {
        __ptr = (void *)get_working_directory("pushd");
        if (local_8 == 0) {
          if (bVar6) {
            uVar8 = 0;
          }
          else {
            uVar8 = FUN_0046b470();
          }
        }
        else {
          lVar9 = DAT_004b2968 + (long)DAT_004b2960 * 8;
          iVar7 = DAT_004b2960 + -2;
          lVar1 = DAT_004b2968 + (long)iVar7 * 8;
          pvVar16 = __ptr;
          do {
            __ptr = *(void **)(lVar9 + -8);
            puVar13 = (undefined8 *)(lVar1 + 8);
            for (iVar4 = iVar7; -1 < iVar4; iVar4 = iVar4 + -1) {
              *puVar13 = puVar13[-1];
              puVar13 = puVar13 + -1;
            }
            *puVar13 = pvVar16;
            local_8 = local_8 + -1;
            pvVar16 = __ptr;
          } while (local_8 != 0);
          local_8 = 0;
          if (bVar6) {
            uVar8 = 0;
          }
          else {
            uVar8 = FUN_0046b470(__ptr);
          }
        }
LAB_0046b598:
        free(__ptr);
        return uVar8;
      }
    }
    else {
      pcVar14 = *(char **)param_1[1];
      if ((*pcVar14 == '-') && (iVar7 = strcmp(pcVar14,"--help"), iVar7 == 0)) {
        builtin_help();
        return 0x102;
      }
      if (((*pcVar14 != '-') || (pcVar14[2] != '\0')) || (pcVar14[1] != '-')) goto LAB_0046b694;
      plVar15 = (long *)*param_1;
      if (plVar15 == (long *)0x0) goto LAB_0046b53c;
      bVar6 = false;
      iVar7 = 1;
    }
    if (plVar15 != (long *)0x0) {
      pcVar14 = (char *)get_working_directory("pushd");
      if (pcVar14 == (char *)0x0) goto LAB_0046b558;
      if (bVar6) {
        sVar10 = strlen(*(char **)plVar15[1]);
        pcVar11 = (char *)xmalloc(sVar10 + 1);
        pcVar11 = strcpy(pcVar11,*(char **)plVar15[1]);
      }
      else {
        if (iVar7 != 0) {
          plVar15 = param_1;
        }
        iVar7 = cd_builtin(plVar15);
        if (iVar7 != 0) {
          free(pcVar14);
          goto LAB_0046b558;
        }
        pcVar11 = pcVar14;
      }
      if (DAT_004b2960 == DAT_004b2970) {
        DAT_004b2970 = DAT_004b2960 + 10;
        DAT_004b2968 = strvec_resize(DAT_004b2968);
      }
      lVar9 = (long)DAT_004b2960;
      DAT_004b2960 = DAT_004b2960 + 1;
      *(char **)(DAT_004b2968 + lVar9 * 8) = pcVar11;
      dirs_builtin(0);
      if (bVar6) {
        free(pcVar14);
      }
    }
    uVar8 = 0;
  }
  return uVar8;
}

