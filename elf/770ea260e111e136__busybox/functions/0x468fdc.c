// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00468fdc
// address: 0x468fdc
// body: available
// range: 0x468fdc-0x46919f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00468fdc(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *__s;
  size_t sVar3;
  char *__s_00;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  long lVar10;
  double dVar11;
  undefined1 auStack_4 [4];
  
  lVar5 = DAT_004be038;
  if ((*param_1 >> 10 & 1) == 0) {
    return;
  }
  if (*(uint **)(DAT_004be038 + 0x98) == param_1) {
    dVar11 = (double)FUN_00468698();
    iVar7 = 0;
    lVar6 = 0;
    FUN_004683bc((int)dVar11);
    __s = (char *)FUN_00468be4(*(undefined8 *)(lVar5 + 0x30));
    sVar3 = strlen(__s);
    iVar1 = (int)sVar3;
    for (lVar10 = 0; (int)lVar10 < (int)dVar11; lVar10 = lVar10 + 1) {
      __s_00 = (char *)FUN_00468be4(*(long *)(lVar5 + -0x38) + lVar10 * 0x20);
      sVar3 = strlen(__s_00);
      iVar8 = iVar7;
      if (lVar6 != 0) {
        iVar8 = iVar7 + iVar1;
        memcpy((void *)(lVar6 + iVar7),__s,(long)iVar1);
      }
      iVar7 = iVar8 + (int)sVar3;
      lVar6 = FUN_00468350(lVar6,iVar7 + iVar1,auStack_4);
      memcpy((void *)(lVar6 + iVar8),__s_00,(long)(int)sVar3);
    }
    if (lVar6 != 0) {
      *(undefined1 *)(lVar6 + iVar7) = 0;
    }
    FUN_004691a0(*(undefined8 *)(lVar5 + 0x60),lVar6);
    *(undefined4 *)(lVar5 + -8) = 1;
  }
  else if (*(uint **)(DAT_004be038 + 0x60) == param_1) {
    *(undefined4 *)(DAT_004be038 + -8) = 0;
  }
  else {
    puVar9 = *(uint **)(DAT_004be038 + 0x28);
    if (puVar9 == param_1) {
      FUN_00468f18();
      uVar4 = FUN_00468be4(puVar9);
      lVar5 = lVar5 + 0x200;
    }
    else {
      if (*(uint **)(DAT_004be038 + 0x40) != param_1) {
        if (*(uint **)(DAT_004be038 + 0xa0) == param_1) {
          uVar2 = FUN_00468714();
          *(undefined4 *)(lVar5 + -0x18) = uVar2;
          return;
        }
        dVar11 = (double)FUN_00468698(*(uint **)(DAT_004be038 + 0x98));
        lVar10 = (long)param_1 - *(long *)(lVar5 + -0x38) >> 5;
        if (lVar10 < (int)dVar11) {
          dVar11 = (double)(int)dVar11;
        }
        else {
          dVar11 = (double)(lVar10 + 1);
        }
        FUN_00469310(dVar11,*(undefined8 *)(lVar5 + 0x98));
        return;
      }
      uVar4 = FUN_00468be4();
      lVar5 = lVar5 + 0x2a0;
    }
    FUN_0046856c(uVar4,lVar5);
  }
  return;
}

