// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 0x1b8 处的操作。
// rea decompile_all
// name: FUN_00338abc
// address: 0x338abc
// body: available
// range: 0x338abc-0x338abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00338abc(long *param_1)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  lVar7 = *param_1;
  uVar6 = 0xffffffffffffffbf;
  if (param_1[0x45] != 0) {
    uVar6 = 0xffffffffffffffff;
  }
  iVar4 = *(int *)(lVar7 + 0x168);
  if (iVar4 - 100U < 100) {
    return 0;
  }
  if ((*(byte *)(lVar7 + 0x15b4) >> 5 & 1) != 0) {
    if (*(char *)(lVar7 + 0xee9) < '\0') {
      return 0x16;
    }
    return 0;
  }
  bVar1 = *(byte *)((long)param_1 + 0x38d) & 1;
  if (param_1[0x45] != 0) {
    bVar1 = 1;
  }
  if ((bVar1 != 0) && ((iVar4 == 0x191 || ((iVar4 < 300 & *(byte *)((long)param_1 + 0x38e)) != 0))))
  {
    cVar2 = FUN_003380f0(lVar7 + 0x11f8,uVar6);
    if (cVar2 == '\0') {
      *(byte *)(lVar7 + 0x15b4) = *(byte *)(lVar7 + 0x15b4) | 0x20;
    }
    if ((*(long *)(lVar7 + 0x1200) == 8) && (0xb < (int)param_1[0x47])) {
      FUN_0033cca8(lVar7,"Forcing HTTP/1.1 for NTLM");
      FUN_00323bb0(param_1,1);
      *(undefined8 *)(*param_1 + 0xa28) = 2;
    }
    if ((*(byte *)((long)param_1 + 0x38d) >> 1 & 1) != 0) {
      iVar4 = *(int *)(lVar7 + 0x168);
      goto LAB_00338b60;
    }
    goto LAB_00338b7c;
  }
  if ((*(byte *)((long)param_1 + 0x38d) >> 1 & 1) == 0) {
LAB_00338c3c:
    if ((((iVar4 < 300) && ((*(byte *)(lVar7 + 0x1210) & 1) == 0)) &&
        ((*(byte *)((long)param_1 + 0x38e) & 1) != 0)) &&
       (*(int *)(lVar7 + 0xa20) != 1 && *(int *)(lVar7 + 0xa20) != 6)) {
      lVar5 = (*(code *)PTR_strdup_004f1848)(*(undefined8 *)(lVar7 + 0xef0));
      *(long *)(lVar7 + 0x1b8) = lVar5;
      if (lVar5 == 0) {
        return 0x1b;
      }
      *(byte *)(lVar7 + 0x1210) = *(byte *)(lVar7 + 0x1210) | 1;
    }
  }
  else {
    cVar2 = '\0';
LAB_00338b60:
    if ((iVar4 == 0x197) || ((iVar4 < 300 & *(byte *)((long)param_1 + 0x38e)) != 0)) {
      cVar3 = FUN_003380f0(lVar7 + 0x1218,0xffffffffffffffbf);
      if (cVar3 == '\0') {
        *(byte *)(lVar7 + 0x15b4) = *(byte *)(lVar7 + 0x15b4) | 0x20;
        goto LAB_00338b7c;
      }
    }
    else {
LAB_00338b7c:
      if (cVar2 == '\0') {
        iVar4 = *(int *)(lVar7 + 0x168);
        goto LAB_00338c3c;
      }
    }
    if (((*(int *)(lVar7 + 0xa20) != 1 && *(int *)(lVar7 + 0xa20) != 6) &&
        ((*(byte *)((long)param_1 + 0x38e) >> 1 & 1) == 0)) &&
       (uVar6 = FUN_00338460(param_1), (int)uVar6 != 0)) {
      return uVar6;
    }
    (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar7 + 0x1b8));
    *(undefined8 *)(lVar7 + 0x1b8) = 0;
    lVar5 = (*(code *)PTR_strdup_004f1848)(*(undefined8 *)(lVar7 + 0xef0));
    *(long *)(lVar7 + 0x1b8) = lVar5;
    if (lVar5 == 0) {
      return 0x1b;
    }
  }
  iVar4 = FUN_003387a8(*param_1,param_1 + 0x71);
  if (iVar4 == 0) {
    return 0;
  }
  FUN_0033cde0(lVar7,"The requested URL returned error: %d",*(undefined4 *)(lVar7 + 0x168));
  return 0x16;
}

