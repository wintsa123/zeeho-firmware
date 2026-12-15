// 功能：功能未能确认；可见对 make_bare_word、make_word_list 的调用。
// rea decompile_all
// name: complete_builtin
// address: 0x474984
// body: available
// range: 0x474984-0x474c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 complete_builtin(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  size_t sVar7;
  long *plVar8;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_1 == 0) goto LAB_0047499c;
  DAT_004b2ac0 = (char *)0x0;
  DAT_004b2ac8 = (char *)0x0;
  DAT_004b2ad0 = (char *)0x0;
  DAT_004b2ad8 = (char *)0x0;
  DAT_004b2ae0 = (char *)0x0;
  DAT_004b2ae8 = (char *)0x0;
  DAT_004b2af0 = (char *)0x0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  iVar1 = FUN_004744a8(param_1,&local_10,&local_20,&local_18);
  plVar8 = (long *)loptend;
  if (iVar1 == 0x102) {
    return 0x102;
  }
  if ((int)local_8 == 0) {
    if (local_8._4_4_ != 0) {
      pcVar3 = "_EmptycmD_";
      goto LAB_00474a18;
    }
    lVar5 = 0;
  }
  else {
    pcVar3 = "_DefaultCmD_";
LAB_00474a18:
    uVar4 = make_bare_word(pcVar3);
    lVar5 = make_word_list(uVar4,0);
  }
  if ((int)local_10 == 0) {
    if (!(plVar8 == (long *)0x0 && iVar1 == 1)) {
      if (local_10._4_4_ == 0) {
        if ((lVar5 == 0 && plVar8 == (long *)0x0) && (iVar1 != 1)) {
          builtin_usage();
          return 0x102;
        }
        lVar6 = compspec_create();
        *(undefined8 *)(lVar6 + 8) = local_20;
        *(undefined8 *)(lVar6 + 0x10) = local_18;
        pcVar3 = (char *)0x0;
        if (DAT_004b2ad0 != (char *)0x0) {
          sVar7 = strlen(DAT_004b2ad0);
          pcVar3 = (char *)xmalloc(sVar7 + 1);
          pcVar3 = strcpy(pcVar3,DAT_004b2ad0);
        }
        *(char **)(lVar6 + 0x18) = pcVar3;
        pcVar3 = (char *)0x0;
        if (DAT_004b2ae8 != (char *)0x0) {
          sVar7 = strlen(DAT_004b2ae8);
          pcVar3 = (char *)xmalloc(sVar7 + 1);
          pcVar3 = strcpy(pcVar3,DAT_004b2ae8);
        }
        *(char **)(lVar6 + 0x20) = pcVar3;
        pcVar3 = (char *)0x0;
        if (DAT_004b2ad8 != (char *)0x0) {
          sVar7 = strlen(DAT_004b2ad8);
          pcVar3 = (char *)xmalloc(sVar7 + 1);
          pcVar3 = strcpy(pcVar3,DAT_004b2ad8);
        }
        *(char **)(lVar6 + 0x28) = pcVar3;
        pcVar3 = (char *)0x0;
        if (DAT_004b2ae0 != (char *)0x0) {
          sVar7 = strlen(DAT_004b2ae0);
          pcVar3 = (char *)xmalloc(sVar7 + 1);
          pcVar3 = strcpy(pcVar3,DAT_004b2ae0);
        }
        *(char **)(lVar6 + 0x30) = pcVar3;
        pcVar3 = (char *)0x0;
        if (DAT_004b2ac8 != (char *)0x0) {
          sVar7 = strlen(DAT_004b2ac8);
          pcVar3 = (char *)xmalloc(sVar7 + 1);
          pcVar3 = strcpy(pcVar3,DAT_004b2ac8);
        }
        *(char **)(lVar6 + 0x38) = pcVar3;
        pcVar3 = (char *)0x0;
        if (DAT_004b2ac0 != (char *)0x0) {
          sVar7 = strlen(DAT_004b2ac0);
          pcVar3 = (char *)xmalloc(sVar7 + 1);
          pcVar3 = strcpy(pcVar3,DAT_004b2ac0);
        }
        *(char **)(lVar6 + 0x40) = pcVar3;
        pcVar3 = (char *)0x0;
        if (DAT_004b2af0 != (char *)0x0) {
          sVar7 = strlen(DAT_004b2af0);
          pcVar3 = (char *)xmalloc(sVar7 + 1);
          pcVar3 = strcpy(pcVar3,DAT_004b2af0);
        }
        uVar2 = 0;
        if (lVar5 != 0) {
          plVar8 = (long *)lVar5;
        }
        *(char **)(lVar6 + 0x50) = pcVar3;
        for (; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
          iVar1 = progcomp_insert(*(undefined8 *)plVar8[1],lVar6);
          if (iVar1 == 0) {
            uVar2 = 1;
          }
        }
      }
      else {
        if (lVar5 == 0) {
          if (plVar8 == (long *)0x0) {
            progcomp_flush();
            return 0;
          }
          uVar2 = FUN_00474444(plVar8);
          return uVar2;
        }
        uVar2 = FUN_00474444(lVar5);
      }
      goto LAB_00474a88;
    }
    if (lVar5 == 0) goto LAB_0047499c;
  }
  else if (lVar5 == 0) {
    if (plVar8 != (long *)0x0) {
      uVar2 = FUN_004743d0(plVar8);
      return uVar2;
    }
LAB_0047499c:
    progcomp_walk(&LAB_004743c4);
    return 0;
  }
  uVar2 = FUN_004743d0(lVar5);
LAB_00474a88:
  dispose_words(lVar5);
  return uVar2;
}

