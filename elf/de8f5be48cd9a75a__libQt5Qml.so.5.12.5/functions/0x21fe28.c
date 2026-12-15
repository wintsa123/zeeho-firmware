// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::ExecutionEngine::newArrayObject 的调用。
// rea decompile_all
// name: FUN_0021fe28
// address: 0x21fe28
// body: available
// range: 0x21fe28-0x220003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021fe28(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  Value *pVVar6;
  Object *this;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  uVar3 = FUN_002183c0(param_2,local_10);
  puVar5 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar5 + 1;
  *puVar5 = uVar3;
  local_30 = puVar5;
  lVar4 = FUN_002127a0(&local_30);
  if (lVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar2 = FUN_0021e234(puVar5);
    if ((param_4 == 0) || (cVar1 = FUN_00218404(param_3), cVar1 == '\0')) {
      uVar3 = QV4::ExecutionEngine::throwTypeError(local_10);
    }
    else {
      uVar3 = QV4::ExecutionEngine::newArrayObject(local_10,0);
      this = *(Object **)(local_10 + 8);
      *(Object **)(local_10 + 8) = this + 8;
      *(undefined8 *)this = uVar3;
      FUN_0022360c(this,uVar2);
      FUN_00223574(&local_28,&local_10);
      if (param_4 < 2) {
        local_18 = 0;
      }
      else {
        local_18 = *(undefined8 *)(param_3 + 8);
      }
      FUN_00223590(&local_20,&local_10,&local_18);
      pVVar6 = *(Value **)(local_10 + 8);
      *(Value **)(local_10 + 8) = pVVar6 + 0x18;
      *(undefined8 *)pVVar6 = 0;
      *(undefined8 *)(pVVar6 + 8) = 0;
      *(undefined8 *)(pVVar6 + 0x10) = 0;
      uVar8 = 0;
      for (uVar7 = 0; puVar5 = local_30, uVar7 < uVar2; uVar7 = uVar7 + 1) {
        uVar3 = FUN_0022361c(local_30,uVar7,&local_18,0);
        *(undefined8 *)pVVar6 = uVar3;
        uVar9 = uVar8;
        if ((char)local_18 != '\0') {
          uVar3 = FUN_0022352c((double)uVar7);
          *(undefined8 *)(pVVar6 + 8) = uVar3;
          *(undefined8 *)(pVVar6 + 0x10) = *puVar5;
          uVar3 = FUN_00218594(param_3,local_20,pVVar6,3);
          *local_28 = uVar3;
          cVar1 = FUN_0022350c(local_28);
          if (cVar1 != '\0') {
            uVar9 = uVar8 + 1;
            QV4::Object::arraySet(this,uVar8,pVVar6);
          }
        }
        uVar8 = uVar9;
      }
      uVar3 = *(undefined8 *)this;
    }
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar3;
}

