// 功能：功能未能确认；可见对 ECSDK_MARKUP::TokenPos::ParseNode、ECSDK_MARKUP::CMarkup::x_SetPos 的调用。
// rea decompile_all
// name: FUN_0031509c
// address: 0x31509c
// body: available
// range: 0x31509c-0x31509f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0031509c(CMarkup *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uStack_60;
  int iStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_38;
  NodePos aNStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  iStack_58 = *(int *)(param_1 + 0x58);
  uVar3 = *(uint *)(param_1 + 0x44);
  uVar8 = (ulong)uVar3;
  if (*(int *)(param_1 + 0x54) < 2) {
    if (uVar3 == 0) {
      uVar3 = *(uint *)(param_1 + 0x40);
      if (uVar3 != 0) {
        lVar6 = ((ulong)uVar3 & 0xffff) * 0x20;
        lVar4 = *(long *)(**(long **)(param_1 + 0x78) + (long)((int)uVar3 >> 0x10) * 8);
        lVar5 = lVar4 + lVar6;
        uVar3 = *(uint *)(lVar5 + 8) & 0x3fffff;
        if (uVar3 == *(uint *)(lVar5 + 4)) {
          return 0;
        }
        iStack_58 = uVar3 + *(int *)(lVar4 + lVar6);
      }
    }
    else {
      lVar5 = (uVar8 & 0xffff) * 0x20;
      lVar6 = *(long *)(**(long **)(param_1 + 0x78) + (long)((int)uVar3 >> 0x10) * 8);
      iStack_58 = *(int *)(lVar6 + lVar5) + *(int *)(lVar6 + lVar5 + 4);
    }
  }
  else {
    iStack_58 = iStack_58 + *(int *)(param_1 + 0x5c);
  }
  uStack_48 = *(undefined4 *)(param_1 + 0x60);
  puStack_20 = auStack_10;
  uStack_50 = *(undefined8 *)param_1;
  uStack_60 = 0xffffffff00000000;
  uStack_38 = 0;
  uStack_18 = 0;
  auStack_10[0] = 0;
LAB_00315120:
  do {
    iVar2 = iStack_58;
    uVar3 = ECSDK_MARKUP::TokenPos::ParseNode((TokenPos *)&uStack_60,aNStack_30);
    iVar7 = (int)uVar8;
    if (uVar3 == 0) {
      uVar1 = *(uint *)(param_1 + 0x40);
      if ((uVar1 == 0) ||
         (lVar6 = ((ulong)uVar1 & 0xffff) * 0x20,
         lVar4 = *(long *)(**(long **)(param_1 + 0x78) + (long)((int)uVar1 >> 0x10) * 8),
         lVar5 = lVar4 + lVar6,
         (*(int *)(lVar5 + 4) - (uint)(*(ushort *)(lVar5 + 10) >> 6)) + *(int *)(lVar4 + lVar6) !=
         iVar2)) {
        uVar3 = 0x80;
        goto joined_r0x00315258;
      }
LAB_003151b4:
      if (puStack_20 == auStack_10) {
        return uVar3;
      }
      goto LAB_003151c4;
    }
    if ((int)uVar3 < 0) {
      if (uVar3 == 0xfffffffe) goto LAB_00315350;
      uVar3 = 0x8000;
    }
    else if (uVar3 == 1) {
      lVar5 = **(long **)(param_1 + 0x78);
      if (iVar7 == 0) {
        uVar3 = *(uint *)(*(long *)(lVar5 + (long)((int)*(uint *)(param_1 + 0x40) >> 0x10) * 8) +
                          ((ulong)*(uint *)(param_1 + 0x40) & 0xffff) * 0x20 + 0x14);
      }
      else {
        uVar3 = *(uint *)(*(long *)(lVar5 + (long)(iVar7 >> 0x10) * 8) + (uVar8 & 0xffff) * 0x20 +
                         0x18);
      }
      uVar8 = (ulong)uVar3;
      if (uVar3 == 0) {
LAB_00315350:
        uVar3 = 0;
        goto LAB_003151b4;
      }
      if ((param_2 == 0) || ((param_2 & 1) != 0)) {
        ECSDK_MARKUP::CMarkup::x_SetPos(param_1,*(int *)(param_1 + 0x40),uVar3,0);
        uVar3 = *(uint *)(param_1 + 0x54);
        goto LAB_003151b4;
      }
      lVar6 = (uVar8 & 0xffff) * 0x20;
      lVar5 = *(long *)(lVar5 + (long)((int)uVar3 >> 0x10) * 8);
      iStack_58 = *(int *)(lVar5 + lVar6) + *(int *)(lVar5 + lVar6 + 4);
      goto LAB_00315120;
    }
joined_r0x00315258:
    if ((param_2 == 0) || ((uVar3 & param_2) != 0)) {
      *(int *)(param_1 + 0x44) = iVar7;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(uint *)(param_1 + 0x54) = uVar3;
      *(undefined4 *)(param_1 + 0x58) = uStack_2c;
      *(undefined4 *)(param_1 + 0x5c) = uStack_28;
      if (puStack_20 == auStack_10) {
        return uVar3;
      }
LAB_003151c4:
      operator_delete(puStack_20);
      return uVar3;
    }
  } while( true );
}

