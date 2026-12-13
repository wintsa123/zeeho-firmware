// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x1d0 处的操作。
// rea decompile_all
// name: FUN_001101e8
// address: 0x1101e8
// body: available
// range: 0x1101e8-0x1103fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001101e8(long *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  lVar6 = *param_1;
  iVar3 = *(int *)(lVar6 + 0x180);
  uVar5 = 0xffffffffffffffbf;
  if (param_1[0x45] != 0) {
    uVar5 = 0xffffffffffffffff;
  }
  if (99 < iVar3 - 100U) {
    if ((*(byte *)(lVar6 + 0x1594) >> 5 & 1) == 0) {
      if (((*(char *)((long)param_1 + 0x39c) < '\0') || (param_1[0x45] != 0)) &&
         ((iVar3 == 0x191 || ((*(char *)((long)param_1 + 0x39d) < '\0' && (iVar3 < 300)))))) {
        cVar1 = FUN_0010f7d8(lVar6 + 0x1230,uVar5);
        if (cVar1 == '\0') {
          *(byte *)(lVar6 + 0x1594) = *(byte *)(lVar6 + 0x1594) | 0x20;
        }
        if ((*(long *)(lVar6 + 0x1238) == 8) && (0xb < (int)param_1[0x46])) {
          FUN_001251b0(param_1,1);
          *(undefined8 *)(*param_1 + 0xa38) = 2;
        }
      }
      else {
        cVar1 = '\0';
      }
      if (((*(byte *)((long)param_1 + 0x39d) & 1) == 0) ||
         ((*(int *)(lVar6 + 0x180) != 0x197 &&
          ((-1 < (char)*(byte *)((long)param_1 + 0x39d) || (299 < *(int *)(lVar6 + 0x180))))))) {
        cVar2 = '\0';
      }
      else {
        cVar2 = FUN_0010f7d8(lVar6 + 0x1250,0xffffffffffffffbf);
        if (cVar2 == '\0') {
          *(byte *)(lVar6 + 0x1594) = *(byte *)(lVar6 + 0x1594) | 0x20;
        }
      }
      if (cVar1 == '\0' && cVar2 == '\0') {
        if ((((*(int *)(lVar6 + 0x180) < 300) && ((*(byte *)(lVar6 + 0x1248) & 1) == 0)) &&
            (*(char *)((long)param_1 + 0x39d) < '\0')) &&
           (*(int *)(lVar6 + 0xa30) != 1 && *(int *)(lVar6 + 0xa30) != 6)) {
          lVar4 = (*(code *)PTR_strdup_00161b30)(*(undefined8 *)(lVar6 + 0xf28));
          *(long *)(lVar6 + 0x1d0) = lVar4;
          if (lVar4 == 0) {
            return 0x1b;
          }
          *(byte *)(lVar6 + 0x1248) = *(byte *)(lVar6 + 0x1248) | 1;
        }
      }
      else {
        if (((*(int *)(lVar6 + 0xa30) != 1 && *(int *)(lVar6 + 0xa30) != 6) &&
            ((*(byte *)((long)param_1 + 0x39e) & 1) == 0)) &&
           (uVar5 = FUN_0010fb54(param_1), (int)uVar5 != 0)) {
          return uVar5;
        }
        (*(code *)PTR_free_00161b20)(*(undefined8 *)(lVar6 + 0x1d0));
        *(undefined8 *)(lVar6 + 0x1d0) = 0;
        lVar4 = (*(code *)PTR_strdup_00161b30)(*(undefined8 *)(lVar6 + 0xf28));
        *(long *)(lVar6 + 0x1d0) = lVar4;
        if (lVar4 == 0) {
          return 0x1b;
        }
      }
      iVar3 = FUN_0010f854(param_1);
      if (iVar3 != 0) {
        FUN_00113d60(lVar6,"The requested URL returned error: %d",*(undefined4 *)(lVar6 + 0x180));
        return 0x16;
      }
    }
    else if ((*(byte *)(lVar6 + 0xf22) & 1) != 0) {
      return 0x16;
    }
  }
  return 0;
}

