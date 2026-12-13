// 功能：功能未能确认；可见对 putchar、FcStrListCreate 的调用。
// rea decompile_all
// name: FcLangSetContains
// address: 0x116fa8
// body: available
// range: 0x116fa8-0x11715f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FcLangSetContains(long param_1,long *param_2)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  char *param1;
  uint uVar6;
  uint uVar7;
  long lVar8;
  
  if ((DAT_001455f8 >> 1 & 1) != 0) {
    printf("FcLangSet ");
    FUN_0010f68c(param_1);
    printf(" contains ");
    FUN_0010f68c(param_2);
    putchar(10);
  }
  lVar8 = 0xc;
  uVar6 = *(uint *)(param_2 + 1);
  if (*(uint *)(param_1 + 8) < *(uint *)(param_2 + 1)) {
    uVar6 = *(uint *)(param_1 + 8);
  }
  iVar5 = 0;
  if (8 < (int)uVar6) {
    uVar6 = 8;
  }
  for (; iVar5 < (int)uVar6; iVar5 = iVar5 + 1) {
    uVar1 = *(uint *)((long)param_2 + lVar8) & (*(uint *)(param_1 + lVar8) ^ 0xffffffff);
    if (uVar1 != 0) {
      uVar7 = 0;
      do {
        if ((1 << (ulong)(uVar7 & 0x1f) & uVar1) != 0) {
          bVar2 = (&DAT_00130c0c)[(int)(uVar7 + iVar5 * 0x20)];
          iVar4 = FUN_001163f8(param_1,&DAT_00126b98 + (ulong)bVar2 * 0x28);
          if (iVar4 == 0) {
            if ((DAT_001455f8 >> 1 & 1) == 0) {
              return false;
            }
            printf("\tMissing bitmap %s\n",&DAT_00126b98 + (ulong)bVar2 * 0x28);
            return false;
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 != 0x20);
    }
    lVar8 = lVar8 + 4;
  }
  if ((*param_2 == 0) || (lVar8 = FcStrListCreate(), lVar8 == 0)) {
    bVar3 = true;
  }
  else {
    do {
      param1 = (char *)FcStrListNext(lVar8);
      if (param1 == (char *)0x0) goto LAB_0011714c;
      iVar5 = FUN_001163f8(param_1,param1);
    } while (iVar5 != 0);
    if ((DAT_001455f8 >> 1 & 1) != 0) {
      printf("\tMissing string %s\n",param1);
    }
LAB_0011714c:
    FcStrListDone(lVar8);
    bVar3 = param1 == (char *)0x0;
  }
  return bVar3;
}

