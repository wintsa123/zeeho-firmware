// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newArrayObject、QV4::ArrayData::realloc 的调用。
// rea decompile_all
// name: FUN_00244a9c
// address: 0x244a9c
// body: available
// range: 0x244a9c-0x244d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00244a9c(long *param_1,ExecutionEngine *param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  Object *this;
  ulong uVar10;
  int aiStack_280 [128];
  long local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_00214b30(&local_20,param_3);
  uStack_8 = *(undefined8 *)(param_2 + 8);
  local_10 = param_2;
  if ((*(uint *)(*(long *)(*param_1 + 0x18) + 0x2c) & 0x11) == 0) {
    iVar5 = 0;
LAB_00244b50:
    if (*(int *)(local_20 + 4) < iVar5) goto LAB_00244b04;
    lVar8 = *(long *)(*param_1 + 0x18);
    uVar6 = *(int *)(lVar8 + 0x28) + 1;
    lVar4 = -((-(ulong)((uVar6 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 | (ulong)(uVar6 * 2) << 2
              ) + 0x1e & 0xfffffffffffffff0);
    plVar7 = *(long **)(local_10 + 8);
    *(long **)(local_10 + 8) = plVar7 + 1;
    *plVar7 = lVar8;
    uVar6 = FUN_0024d5a8(plVar7,&local_20,iVar5,(long)aiStack_280 + lVar4 + 0x200);
    lVar8 = *(long *)(local_10 + 0x408);
    FUN_002440ac(*(undefined8 *)(lVar8 + 400));
    if (uVar6 != 0xffffffff) {
      uVar9 = QV4::ExecutionEngine::newArrayObject(local_10,*(InternalClass **)(local_10 + 0x374));
      this = *(Object **)(local_10 + 8);
      *(Object **)(local_10 + 8) = this + 8;
      *(undefined8 *)this = uVar9;
      uVar1 = *(int *)(*(long *)(*param_1 + 0x18) + 0x28) + 1;
      QV4::ArrayData::realloc(this,0,uVar1,0);
      FUN_00223574(&local_18,&local_10);
      iVar5 = *(int *)(local_20 + 4);
      for (uVar10 = 0; (int)uVar10 < (int)uVar1; uVar10 = uVar10 + 1) {
        iVar3 = *(int *)((long)aiStack_280 + uVar10 * 8 + lVar4 + 0x200);
        if (iVar3 == -1) {
          uVar9 = 0;
        }
        else {
          iVar2 = *(int *)((long)aiStack_280 + uVar10 * 8 + lVar4 + 0x204);
          if (iVar5 < iVar2) {
            iVar2 = iVar5;
          }
          uVar9 = FUN_0024738c(*(undefined8 *)(local_10 + 0x18),*param_3,iVar3,iVar2 - iVar3);
        }
        *local_18 = uVar9;
        FUN_00223f0c(this,uVar10 & 0xffffffff);
      }
      QV4::Object::setArrayLengthUnchecked(this,uVar1);
      FUN_00243acc(*(undefined8 *)this,1,(ulong)uVar6 | 0x3800000000000);
      FUN_00243acc(*(undefined8 *)this,2,*param_3);
      lVar8 = *(long *)(lVar8 + 400);
      *(undefined8 *)(lVar8 + 0x40) = *(undefined8 *)this;
      *(undefined8 *)(lVar8 + 0x48) = *param_3;
      *(undefined4 *)(lVar8 + 0x50) = *(undefined4 *)((long)aiStack_280 + lVar4 + 0x200);
      *(undefined4 *)(lVar8 + 0x54) = *(undefined4 *)((long)aiStack_280 + lVar4 + 0x204);
      if ((*(uint *)(*(long *)(*param_1 + 0x18) + 0x2c) & 0x11) != 0) {
        FUN_00247358(param_1,*(undefined4 *)((long)aiStack_280 + lVar4 + 0x204));
      }
      uVar9 = *(undefined8 *)this;
      goto LAB_00244b18;
    }
    if ((*(uint *)(*(long *)(*param_1 + 0x18) + 0x2c) & 0x11) != 0) goto LAB_00244b04;
  }
  else {
    iVar5 = FUN_0024732c(param_1);
    if (-1 < iVar5) goto LAB_00244b50;
LAB_00244b04:
    FUN_00247358(param_1,0);
  }
  uVar9 = 0x2800000000000;
LAB_00244b18:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  FUN_001be5ec(&local_20);
  return uVar9;
}

