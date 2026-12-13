// 功能：功能未能确认；可见对 strlen、strtoul 的调用。
// rea decompile_all
// name: FUN_0031fbd0
// address: 0x31fbd0
// body: available
// range: 0x31fbd0-0x31fd97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0031fbd0(undefined8 param_1,byte *param_2,size_t param_3,undefined8 *param_4,long *param_5,
            char param_6)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  byte local_10;
  byte local_f;
  undefined1 local_e;
  char *pcStack_8;
  
  if (param_3 == 0) {
    param_3 = strlen((char *)param_2);
  }
  puVar4 = (undefined1 *)(*(code *)PTR_malloc_004f1830)(param_3 + 1);
  if (puVar4 == (undefined1 *)0x0) {
    return 0x1b;
  }
  if (param_3 == 0) {
    lVar7 = 0;
    puVar5 = puVar4;
  }
  else {
    lVar1 = 0;
    uVar8 = param_3 + 1;
    do {
      while (lVar7 = lVar1, uVar6 = param_3, bVar2 = *param_2, bVar2 != 0x25 || uVar6 < 3) {
        if (param_6 != '\0' && bVar2 < 0x20) {
LAB_0031fd34:
          (*(code *)PTR_free_004f1838)(puVar4);
          return 3;
        }
LAB_0031fc5c:
        param_2 = param_2 + 1;
        puVar5 = puVar4 + lVar7 + 1;
        puVar5[-1] = bVar2;
        param_3 = uVar6 - 1;
        lVar1 = lVar7 + 1;
        uVar8 = uVar6;
        if (uVar6 - 1 == 0) goto LAB_0031fcb0;
      }
      iVar3 = FUN_00331400(param_2[1]);
      if ((iVar3 != 0) && (iVar3 = FUN_00331400(param_2[2]), iVar3 != 0)) {
        local_10 = param_2[1];
        param_2 = param_2 + 2;
        local_f = *param_2;
        uVar6 = uVar8 - 3;
        local_e = 0;
        strtoul((char *)&local_10,&pcStack_8,0x10);
        bVar2 = FUN_00329918();
        if (param_6 != '\0' && bVar2 < 0x20) goto LAB_0031fd34;
        goto LAB_0031fc5c;
      }
      puVar5 = puVar4 + lVar7 + 1;
      param_2 = param_2 + 1;
      puVar5[-1] = 0x25;
      param_3 = uVar6 - 1;
      lVar1 = lVar7 + 1;
      uVar8 = uVar6;
    } while (uVar6 - 1 != 0);
LAB_0031fcb0:
    lVar7 = lVar7 + 1;
  }
  *puVar5 = 0;
  if (param_5 != (long *)0x0) {
    *param_5 = lVar7;
  }
  *param_4 = puVar4;
  return 0;
}

