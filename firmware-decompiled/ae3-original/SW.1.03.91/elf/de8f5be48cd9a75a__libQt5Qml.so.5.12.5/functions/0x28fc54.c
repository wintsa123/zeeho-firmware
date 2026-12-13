// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0028fc54
// address: 0x28fc54
// body: available
// range: 0x28fc54-0x28fdf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0028fc54(long *param_1,undefined8 *param_2,undefined8 param_3,Value *param_4,int param_5)

{
  long lVar1;
  FunctionObject *pFVar2;
  byte bVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uVar6;
  long local_20;
  long lStack_18;
  long local_10;
  long local_8;
  
  bVar3 = *(byte *)(*param_1 + 0x34);
  if ((bVar3 >> 1 & 1) == 0) {
    if ((bVar3 & 1) != 0) {
      lVar1 = FUN_002427c4(*param_1 + 0x20);
      if (lVar1 == 0) goto LAB_0028fc74;
      FUN_002787a0(param_1);
    }
    uVar4 = *(undefined8 *)(*param_1 + 0x18);
    if ((param_5 == 1) &&
       (pFVar2 = QV4::Value::as<QV4::FunctionObject>(param_4), pFVar2 != (FunctionObject *)0x0)) {
      uVar6 = *(undefined8 *)(*(long *)*param_2 + 8);
      FUN_00280950(&local_10,uVar4);
      FUN_00280984(&local_8,*(undefined8 *)(*param_1 + 0x18));
      FUN_0028f7c8(&local_10,&local_8,uVar6,param_4);
    }
    else {
      FUN_00280950(&local_20,uVar4);
      FUN_00280984(&lStack_18,*(undefined8 *)(*param_1 + 0x18));
      if (local_20 != lStack_18) {
        iVar5 = (int)(lStack_18 - local_20 >> 3);
        local_10 = lStack_18;
        local_8 = local_20;
        FUN_0028fa28(&local_8,&local_10,(0x1f - (int)LZCOUNT(iVar5)) * 2,0);
        local_8 = local_20;
        if (iVar5 < 0x11) {
          local_10 = lStack_18;
          FUN_00288020(&local_8,&local_10,0);
        }
        else {
          lVar1 = local_20 + 0x80;
          local_10 = lVar1;
          FUN_00288020(&local_8,&local_10,0);
          for (; lStack_18 != lVar1; lVar1 = lVar1 + 8) {
            local_8 = lVar1;
            FUN_0026ec0c(&local_8);
          }
        }
      }
    }
    bVar3 = *(byte *)(*param_1 + 0x34) & 1;
    if ((*(byte *)(*param_1 + 0x34) & 1) == 0) {
      bVar3 = 1;
    }
    else {
      FUN_00278abc(param_1);
    }
  }
  else {
LAB_0028fc74:
    bVar3 = 0;
  }
  return bVar3;
}

