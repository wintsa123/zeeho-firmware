// 功能：功能未能确认；可见将 0xffff 写入 lVar9 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00171f20
// address: 0x171f20
// body: available
// range: 0x171f20-0x172237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00171f20(undefined8 *param_1,long param_2,long param_3,long param_4,long *param_5,
                 long param_6,undefined4 param_7,int param_8)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  short local_58;
  undefined8 *local_38;
  long lStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uVar10 = *param_1;
  uVar4 = FUN_0013a18c();
  if (param_8 == -1) {
    iVar3 = FUN_0013a0f4(uVar4,0x2e,*(undefined1 *)((long)param_5 + 0x2c),0);
  }
  else {
    iVar3 = 0;
  }
  uVar11 = 0;
  for (lVar9 = 0; (int)lVar9 < (int)param_5[5]; lVar9 = lVar9 + 1) {
    if (param_4 == 0) {
      lVar6 = 0xffffffff;
    }
    else {
      lVar6 = (long)*(short *)(*(long *)(param_4 + 8) + lVar9 * 2);
    }
    uVar5 = FUN_0012ac80(param_1,param_3,param_7,lVar6);
    if (param_6 == 0) {
      local_58 = (short)param_5[8];
    }
    else {
      local_58 = (short)*(undefined4 *)(param_6 + lVar9 * 4);
    }
    uVar8 = FUN_0012575c(uVar10,0x3b,
                         *(undefined8 *)
                          (*(long *)(*param_5 + 8) +
                          (-((ulong)(long)local_58 >> 0x1f & 1) & 0xffffffe000000000 |
                          ((long)local_58 & 0xffffffffU) << 5)));
    uVar5 = FUN_00145c6c(param_1,0x35,uVar5,uVar8);
    uVar11 = FUN_0012e248(uVar10,uVar11,uVar5);
  }
  if ((*param_5 == param_3) && (param_8 == 1)) {
    if ((*(uint *)(param_3 + 0x40) >> 5 & 1) == 0) {
      uVar5 = FUN_0012ac80(param_1,param_3,param_7,0xffffffff);
      uVar1 = *(undefined4 *)(param_2 + 0x48);
      lVar9 = FUN_0012575c(uVar10,0x9e,0);
      if (lVar9 != 0) {
        *(undefined4 *)(lVar9 + 0x2c) = uVar1;
        *(undefined2 *)(lVar9 + 0x30) = 0xffff;
        *(long *)(lVar9 + 0x40) = param_3;
      }
      uVar8 = 0x34;
    }
    else {
      lVar6 = FUN_0011ea28(*(undefined8 *)(param_3 + 0x10));
      uVar5 = 0;
      for (lVar9 = 0; (int)lVar9 < (int)(uint)*(ushort *)(lVar6 + 0x5e); lVar9 = lVar9 + 1) {
        sVar2 = *(short *)(*(long *)(param_4 + 8) + lVar9 * 2);
        uVar8 = FUN_0012ac80(param_1,param_3,param_7,(int)sVar2);
        uVar1 = *(undefined4 *)(param_2 + 0x48);
        lVar7 = FUN_0012575c(uVar10,0x9e,0);
        if (lVar7 != 0) {
          *(undefined4 *)(lVar7 + 0x2c) = uVar1;
          *(short *)(lVar7 + 0x30) = sVar2;
          *(long *)(lVar7 + 0x40) = param_3;
        }
        uVar8 = FUN_00145c6c(param_1,0x35,uVar8,lVar7);
        uVar5 = FUN_0012e248(uVar10,uVar5,uVar8);
      }
      lVar9 = 0;
      uVar8 = 0x13;
    }
    uVar5 = FUN_00145c6c(param_1,uVar8,uVar5,lVar9);
    uVar11 = FUN_0012e248(uVar10,uVar11,uVar5);
  }
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  local_38 = param_1;
  lStack_30 = param_2;
  FUN_001459ec(&local_38,uVar11);
  if (*(int *)(param_1 + 6) == 0) {
    lVar9 = FUN_0016f124(param_1,param_2,uVar11,0,0,0,0);
    FUN_0013a0f4(uVar4,0x97,*(undefined1 *)((long)param_5 + 0x2c),param_8);
    if (lVar9 != 0) {
      FUN_0013a934(lVar9);
    }
  }
  FUN_0012d1c4(uVar10,uVar11);
  if (iVar3 != 0) {
    FUN_00124204(uVar4,iVar3);
  }
  return;
}

