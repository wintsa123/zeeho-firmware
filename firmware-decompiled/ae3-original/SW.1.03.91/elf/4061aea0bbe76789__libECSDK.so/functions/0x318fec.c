// 功能：功能未能确认；可见对 ECSDK_MARKUP::CMarkup::x_CreateNode、ECSDK_MARKUP::CMarkup::x_InsertNew 的调用。
// rea decompile_all
// name: FUN_00318fec
// address: 0x318fec
// body: available
// range: 0x318fec-0x318fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00318fec(CMarkup *param_1,uint param_2,char *param_3,uint param_4)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  int *piVar9;
  int iStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined1 *puStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_8;
  
  if ((*(uint *)(param_1 + 0x60) >> 4 & 1) != 0) {
    return '\0';
  }
  uStack_54 = param_4 | 2;
  if ((param_2 & 0x70) != 0) {
    uStack_54 = param_4;
  }
  puStack_50 = auStack_40;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_48 = 0;
  auStack_40[0] = 0;
  cVar3 = ECSDK_MARKUP::CMarkup::x_CreateNode((string *)&puStack_50,param_2,param_3);
  if (cVar3 == '\0') {
    if (puStack_50 == auStack_40) {
      return '\0';
    }
  }
  else {
    iStack_64 = *(int *)(param_1 + 0x44);
    uStack_5c = *(undefined4 *)(param_1 + 0x58);
    uStack_58 = *(uint *)(param_1 + 0x5c);
    uStack_60 = param_2;
    iVar4 = ECSDK_MARKUP::CMarkup::x_InsertNew
                      (param_1,*(int *)(param_1 + 0x40),&iStack_64,(NodePos *)&uStack_60);
    if (param_2 == 1) {
      uVar6 = ECSDK_MARKUP::CMarkup::x_GetFreePos(param_1);
      iVar8 = (int)uVar6;
      lVar2 = (uVar6 & 0xffff) * 0x20;
      lVar7 = *(long *)(**(long **)(param_1 + 0x78) + (long)(iVar8 >> 0x10) * 8);
      piVar9 = (int *)(lVar7 + lVar2);
      *(undefined4 *)(lVar7 + lVar2) = uStack_5c;
      piVar9[3] = 0;
      piVar9[5] = 0;
      uVar1 = piVar9[2] & 0xffc00000U | uStack_58 & 0x3fffff;
      piVar9[1] = uStack_58;
      piVar9[2] = uVar1;
      *(ushort *)((long)piVar9 + 10) = (ushort)(uVar1 >> 0x10) & 0x3f;
      uStack_5c = 0;
      uStack_58 = 0;
      ECSDK_MARKUP::CMarkup::x_LinkElem(param_1,*(int *)(param_1 + 0x40),iStack_64,iVar8);
    }
    else {
      piVar9 = (int *)0x0;
      iVar8 = iStack_64;
    }
    if ((*(uint *)(param_1 + 0x60) >> 5 & 1) == 0) {
      ECSDK_MARKUP::CMarkup::x_AdjustForNode
                (param_1,*(int *)(param_1 + 0x40),iVar8,(int)uStack_48 - iVar4);
    }
    else {
      uVar5 = ECSDK_MARKUP::CMarkup::x_UnlinkPrevElem
                        (param_1,*(int *)(param_1 + 0x40),iStack_64,iVar8);
      *(undefined4 *)(param_1 + 0x40) = uVar5;
      if (param_2 == 1) {
        uStack_28 = 0;
        uStack_18 = *(undefined4 *)(param_1 + 0x60);
        uStack_20 = *(undefined8 *)param_1;
        iStack_30 = *piVar9 + 1;
        iStack_2c = *piVar9 + piVar9[1] + -3;
        uStack_8 = 0;
        ECSDK_MARKUP::ElemStack::PushTagAndCount
                  ((ElemStack *)(*(long *)(param_1 + 0x68) + 0x78),(TokenPos *)&iStack_30);
      }
    }
    *(int *)(param_1 + 0x44) = iVar8;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(uint *)(param_1 + 0x54) = param_2;
    *(undefined4 *)(param_1 + 0x58) = uStack_5c;
    *(uint *)(param_1 + 0x5c) = uStack_58;
    if (puStack_50 == auStack_40) {
      return cVar3;
    }
  }
  operator_delete(puStack_50);
  return cVar3;
}

