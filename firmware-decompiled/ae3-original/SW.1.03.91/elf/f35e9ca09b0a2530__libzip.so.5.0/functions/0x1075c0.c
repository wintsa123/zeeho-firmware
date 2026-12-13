// 功能：功能未能确认；可见对 zip_source_seek、__errno_location 的调用。
// rea decompile_all
// name: FUN_001075c0
// address: 0x1075c0
// body: available
// range: 0x1075c0-0x107797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001075c0(undefined8 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  char cVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  void *__ptr;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined1 auStack_10 [8];
  long local_8;
  
  if (param_2 < (ulong)param_1[9]) {
    lVar10 = param_2 * 0x20;
    lVar11 = param_1[0xb];
    lVar6 = *(long *)(lVar11 + lVar10);
    if (lVar6 == 0) {
      return 0;
    }
    if (*(char *)(lVar6 + 4) != '\0') {
      return 0;
    }
    puVar1 = param_1 + 2;
    lVar6 = *(long *)(lVar6 + 0x60) + 0x1a;
    if (lVar6 < 0) {
      iVar5 = 0x1b;
    }
    else {
      iVar5 = zip_source_seek(*param_1,lVar6,0);
      if (iVar5 < 0) {
        FUN_00106be0(puVar1,*param_1);
        return 0xffffffff;
      }
      lVar6 = FUN_00104124(*param_1,4,auStack_10,puVar1);
      if (lVar6 == 0) {
        return 0xffffffff;
      }
      uVar3 = FUN_00104224();
      sVar4 = FUN_00104224(lVar6);
      cVar2 = FUN_0010405c(lVar6);
      if (cVar2 == '\0') {
        FUN_00104024(lVar6);
        iVar5 = 0;
        uVar8 = 0x14;
        goto LAB_001075f8;
      }
      FUN_00104024(lVar6);
      if (sVar4 == 0) {
LAB_0010776c:
        lVar9 = *(long *)(lVar11 + lVar10);
        lVar6 = *(long *)(lVar11 + lVar10 + 8);
        *(undefined1 *)(lVar9 + 4) = 1;
        if ((lVar6 != 0) && (*(char *)(lVar6 + 4) == '\0')) {
          uVar8 = *(undefined8 *)(lVar9 + 0x40);
          *(undefined1 *)(lVar6 + 4) = 1;
          *(undefined8 *)(lVar6 + 0x40) = uVar8;
        }
        return 0;
      }
      iVar5 = zip_source_seek(*param_1,uVar3,1);
      if (-1 < iVar5) {
        __ptr = (void *)FUN_00109860(0,*param_1,sVar4,0,puVar1);
        if (__ptr == (void *)0x0) {
          return 0xffffffff;
        }
        cVar2 = FUN_00107258(__ptr,sVar4,0x100,&local_8,puVar1);
        if (cVar2 == '\0') {
          free(__ptr);
          return 0xffffffff;
        }
        free(__ptr);
        if (local_8 != 0) {
          local_8 = FUN_00107400();
          lVar6 = *(long *)(lVar11 + lVar10);
          uVar8 = FUN_00107078(*(undefined8 *)(lVar6 + 0x40),local_8);
          *(undefined8 *)(lVar6 + 0x40) = uVar8;
        }
        goto LAB_0010776c;
      }
      piVar7 = __errno_location();
      iVar5 = *piVar7;
    }
    uVar8 = 4;
  }
  else {
    iVar5 = 0;
    uVar8 = 0x12;
  }
LAB_001075f8:
  zip_error_set(param_1 + 2,uVar8,iVar5);
  return 0xffffffff;
}

