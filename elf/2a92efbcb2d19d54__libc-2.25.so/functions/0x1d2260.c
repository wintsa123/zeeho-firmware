// 功能：功能未能确认；可见对 dcgettext、strlen 的调用。
// rea decompile_all
// name: FUN_001d2260
// address: 0x1d2260
// body: available
// range: 0x1d2260-0x1d24cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d22e8 to 0x11f1d0 free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d2260(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  char *__s;
  long *plVar4;
  size_t __n;
  undefined1 *puVar5;
  ulong uVar6;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  long lVar10;
  
  pcVar3 = (char *)dcgettext(*(undefined8 *)(param_2 + 0x30),param_1,5);
  __s = pcVar3;
  if (*(long *)(param_2 + 0x28) != 0) {
    __s = (char *)FUN_001d1fc0(pcVar3,0x2000003,param_2,*(undefined8 *)(param_3 + 0x20));
  }
  if (__s == (char *)0x0) goto LAB_001d22cc;
  plVar4 = *(long **)(param_3 + 0x10);
  if (*__s != '\0') {
    lVar7 = *(long *)(param_3 + 8);
    if (*plVar4 != 0) {
      puVar8 = *(undefined1 **)(lVar7 + 0x38);
      if (puVar8 < *(undefined1 **)(lVar7 + 0x40)) {
LAB_001d2310:
        *(undefined1 **)(lVar7 + 0x38) = puVar8 + 1;
        *puVar8 = 10;
      }
      else {
        iVar2 = FUN_001d07b0(lVar7,1);
        if (iVar2 != 0) {
          puVar8 = *(undefined1 **)(lVar7 + 0x38);
          goto LAB_001d2310;
        }
      }
      lVar7 = *(long *)(param_3 + 8);
    }
    FUN_001d0db8(lVar7,DAT_002471e8);
    lVar7 = *(long *)(param_3 + 8);
    lVar9 = (long)DAT_002471e8;
    puVar8 = *(undefined1 **)(lVar7 + 0x38);
    if (*(ulong *)(lVar7 + 0x20) < (ulong)((long)puVar8 - *(long *)(lVar7 + 0x30))) {
      FUN_001d0258(lVar7);
      iVar2 = DAT_002471e8;
      lVar10 = *(long *)(param_3 + 8);
      lVar1 = *(long *)(lVar10 + 0x30);
      puVar8 = *(undefined1 **)(lVar10 + 0x38);
      uVar6 = *(ulong *)(lVar10 + 0x20);
      *(long *)(lVar7 + 8) = lVar9;
      if (uVar6 < (ulong)((long)puVar8 - lVar1)) {
        FUN_001d0258(lVar10);
        lVar9 = (long)iVar2;
        puVar8 = *(undefined1 **)(*(long *)(param_3 + 8) + 0x38);
        lVar7 = *(long *)(param_3 + 8);
      }
      else {
        lVar9 = (long)iVar2;
        lVar7 = lVar10;
      }
    }
    else {
      *(long *)(lVar7 + 8) = lVar9;
      lVar10 = lVar7;
    }
    *(long *)(lVar10 + 0x18) = lVar9;
    __n = strlen(__s);
    if (__n == 0) {
      if ((ulong)((long)puVar8 - *(long *)(lVar7 + 0x30)) <= *(ulong *)(lVar7 + 0x20))
      goto LAB_001d2388;
LAB_001d2430:
      FUN_001d0258(lVar7);
      lVar9 = *(long *)(param_3 + 8);
      puVar8 = *(undefined1 **)(lVar9 + 0x38);
      puVar5 = *(undefined1 **)(lVar9 + 0x40);
      *(undefined8 *)(lVar7 + 8) = 0;
      if (puVar5 <= puVar8) goto LAB_001d2450;
LAB_001d2398:
      *(undefined1 **)(lVar9 + 0x38) = puVar8 + 1;
      *puVar8 = 10;
    }
    else {
      if (*(undefined1 **)(lVar7 + 0x40) < puVar8 + __n) {
        iVar2 = FUN_001d07b0(lVar7,__n);
        if (iVar2 != 0) {
          puVar8 = *(undefined1 **)(lVar7 + 0x38);
          goto LAB_001d23f4;
        }
      }
      else {
LAB_001d23f4:
        memcpy(puVar8,__s,__n);
        *(size_t *)(lVar7 + 0x38) = *(long *)(lVar7 + 0x38) + __n;
      }
      lVar7 = *(long *)(param_3 + 8);
      puVar8 = *(undefined1 **)(lVar7 + 0x38);
      if (*(ulong *)(lVar7 + 0x20) < (ulong)((long)puVar8 - *(long *)(lVar7 + 0x30)))
      goto LAB_001d2430;
LAB_001d2388:
      *(undefined8 *)(lVar7 + 8) = 0;
      lVar9 = lVar7;
      if (puVar8 < *(undefined1 **)(lVar7 + 0x40)) goto LAB_001d2398;
LAB_001d2450:
      iVar2 = FUN_001d07b0(lVar9,1);
      if (iVar2 != 0) {
        puVar8 = *(undefined1 **)(lVar9 + 0x38);
        goto LAB_001d2398;
      }
    }
    plVar4 = *(long **)(param_3 + 0x10);
  }
  *(undefined4 *)(plVar4 + 1) = 1;
LAB_001d22cc:
  if (pcVar3 == __s) {
    return;
  }
  free(__s);
  return;
}

