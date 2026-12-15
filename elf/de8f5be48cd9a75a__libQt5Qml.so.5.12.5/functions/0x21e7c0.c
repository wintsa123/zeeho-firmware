// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::Object::setArrayLength 的调用。
// rea decompile_all
// name: FUN_0021e7c0
// address: 0x21e7c0
// body: available
// range: 0x21e7c0-0x21e963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021e7c0(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  Object *this;
  Object *local_30;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  uVar4 = FUN_002183c0(param_2,local_10);
  this = *(Object **)(local_10 + 8);
  *(Object **)(local_10 + 8) = this + 8;
  *(undefined8 *)this = uVar4;
  local_30 = this;
  lVar5 = FUN_002127a0(&local_30);
  if (lVar5 != 0) {
    iVar3 = FUN_0021e234(this);
    if (iVar3 == 0) {
      cVar2 = FUN_00223548(this);
      if (cVar2 == '\0') {
        lVar5 = *(long *)(local_10 + 0x420);
        local_20 = 0x3800000000000;
        FUN_00223590(&local_18,&local_10);
        FUN_002165d4(this,lVar5 + 0x60,local_18,0);
      }
    }
    else {
      uVar1 = iVar3 - 1;
      local_18 = FUN_0022361c(this,uVar1,0,0);
      FUN_00214bc4(&local_28,&local_10,&local_18);
      if (local_10[0x10] == (ExecutionEngine)0x0) {
        cVar2 = FUN_00216630(this,(ulong)uVar1 | 0x3800000000000);
        if (cVar2 == '\0') {
LAB_0021e8e8:
          uVar4 = QV4::ExecutionEngine::throwTypeError(local_10);
        }
        else {
          cVar2 = FUN_00223548(this);
          if (cVar2 == '\0') {
            lVar5 = *(long *)(local_10 + 0x420);
            local_20 = FUN_0022352c((double)uVar1);
            FUN_00223590(&local_18,&local_10);
            cVar2 = FUN_002165d4(this,lVar5 + 0x60,local_18,0);
            if (cVar2 == '\0') goto LAB_0021e8e8;
          }
          else {
            QV4::Object::setArrayLength(this,uVar1);
          }
          uVar4 = *local_28;
        }
        goto LAB_0021e820;
      }
    }
  }
  uVar4 = 0;
LAB_0021e820:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar4;
}

