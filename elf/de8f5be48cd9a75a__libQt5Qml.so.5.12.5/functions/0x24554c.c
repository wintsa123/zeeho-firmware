// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::ExecutionEngine::newArrayObject 的调用。
// rea decompile_all
// name: FUN_0024554c
// address: 0x24554c
// body: available
// range: 0x24554c-0x245867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0024554c(undefined8 param_1,long param_2,undefined8 *param_3,int param_4)

{
  ExecutionEngine *pEVar1;
  char cVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  int iVar10;
  Object *this;
  undefined8 *local_48;
  undefined8 *local_40;
  ulong *local_38;
  undefined8 *local_30;
  Value *local_28;
  undefined8 local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  puVar9 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar9 + 1;
  local_48 = puVar9;
  if ((param_2 == 0) || (puVar4 = (undefined8 *)FUN_00214b08(param_2), puVar4 == (undefined8 *)0x0))
  {
    uVar5 = 0;
  }
  else {
    uVar5 = *puVar4;
  }
  *puVar9 = uVar5;
  lVar6 = FUN_002127a0(&local_48);
  if (lVar6 == 0) {
    uVar5 = QV4::ExecutionEngine::throwTypeError(local_10);
  }
  else {
    if (param_4 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = *param_3;
    }
    uVar5 = FUN_0021e0e8(&local_18,local_10);
    local_40 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = local_40 + 1;
    *local_40 = uVar5;
    if (local_10[0x10] == (ExecutionEngine)0x0) {
      local_20 = FUN_0021655c(local_48,*(long *)(local_10 + 0x420) + 0x158,0,0);
      FUN_00214bc4(&local_18,&local_10,&local_20);
      cVar2 = FUN_0022350c(local_18);
      pEVar1 = local_10;
      if (cVar2 == '\0') {
        uVar5 = FUN_002127a0(&local_48);
        uVar7 = FUN_001d62f8(&local_40);
        uVar5 = FUN_002453ac(pEVar1,uVar5,uVar7);
        goto LAB_002455c8;
      }
      local_20 = FUN_0021655c(local_48,*(long *)(local_10 + 0x420) + 0x170,0,0);
      FUN_00214bc4(&local_18,&local_10,&local_20);
      uVar3 = FUN_0022350c(local_18);
      local_18 = 0x3800000000000;
      FUN_002165d4(local_48,*(long *)(local_10 + 0x420) + 0x130,&local_18,0);
      uVar5 = QV4::ExecutionEngine::newArrayObject(local_10,0);
      this = *(Object **)(local_10 + 8);
      *(Object **)(local_10 + 8) = this + 8;
      *(undefined8 *)this = uVar5;
      FUN_00223574(&local_38,&local_10);
      FUN_00223574(&local_30,&local_10);
      local_28 = *(Value **)(local_10 + 8);
      *(Value **)(local_10 + 8) = local_28 + 8;
      *(undefined8 *)local_28 = 0;
      iVar10 = 0;
      FUN_00223574(&local_20,&local_10);
      while( true ) {
        uVar5 = FUN_002127a0(&local_48);
        uVar7 = FUN_001d62f8(&local_40);
        uVar8 = FUN_002453ac(local_10,uVar5,uVar7);
        *local_38 = uVar8;
        if (local_10[0x10] != (ExecutionEngine)0x0) break;
        if (uVar8 >> 0x20 == 0x28000) {
          if (iVar10 == 0) {
            uVar5 = 0x2800000000000;
          }
          else {
            uVar5 = *(undefined8 *)this;
          }
          goto LAB_002455c8;
        }
        uVar5 = FUN_002165b8(local_38,0x3800000000000,0,0);
        *local_30 = uVar5;
        uVar5 = FUN_0021e0e8(local_30,local_10);
        *(undefined8 *)local_28 = uVar5;
        if (local_10[0x10] != (ExecutionEngine)0x0) break;
        iVar10 = iVar10 + 1;
        QV4::Object::push_back(this,local_28);
        uVar5 = FUN_002127a0(&local_48);
        uVar7 = FUN_001d62f8(&local_28);
        pEVar1 = local_10;
        FUN_00214b30(&local_18,local_40);
        FUN_00243b88(pEVar1,uVar3,uVar5,uVar7,&local_18);
        FUN_001be5ec(&local_18);
      }
    }
    uVar5 = 0;
  }
LAB_002455c8:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar5;
}

