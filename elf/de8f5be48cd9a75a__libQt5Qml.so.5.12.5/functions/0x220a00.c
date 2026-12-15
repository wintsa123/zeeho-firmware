// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::ExecutionEngine::newArrayObject 的调用。
// rea decompile_all
// name: FUN_00220a00
// address: 0x220a00
// body: available
// range: 0x220a00-0x220c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00220a00(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  undefined8 *puVar1;
  ExecutionEngine *this;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  Object *this_00;
  ulong uVar7;
  undefined8 *local_38;
  undefined1 auStack_30 [8];
  Value *local_28;
  undefined8 local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  uVar3 = FUN_002183c0(param_2,local_10);
  puVar6 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar6 + 1;
  *puVar6 = uVar3;
  local_38 = puVar6;
  lVar4 = FUN_002127a0(&local_38);
  if (lVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar5 = FUN_0021e234(puVar6);
    if ((param_4 == 0) || (cVar2 = FUN_00218404(param_3), this = local_10, cVar2 == '\0')) {
      uVar3 = QV4::ExecutionEngine::throwTypeError(local_10);
    }
    else if ((long)uVar5 < 0xffffffff) {
      uVar3 = QV4::ExecutionEngine::newArrayObject(local_10,0);
      this_00 = *(Object **)(local_10 + 8);
      *(Object **)(local_10 + 8) = this_00 + 8;
      *(undefined8 *)this_00 = uVar3;
      FUN_0022360c(this_00,uVar5 & 0xffffffff);
      QV4::Object::setArrayLengthUnchecked(this_00,(uint)uVar5);
      FUN_00223574(auStack_30,&local_10);
      FUN_00223574(&local_28,&local_10);
      if (param_4 < 2) {
        local_18 = 0;
      }
      else {
        local_18 = *(undefined8 *)(param_3 + 8);
      }
      FUN_00223590(&local_20,&local_10,(QString *)&local_18);
      puVar6 = *(undefined8 **)(local_10 + 8);
      *(undefined8 **)(local_10 + 8) = puVar6 + 3;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      for (uVar7 = 0; puVar1 = local_38, (long)uVar7 < (long)uVar5; uVar7 = (ulong)((uint)uVar7 + 1)
          ) {
        uVar3 = FUN_0022361c(local_38,uVar7,(QString *)&local_18,0);
        *puVar6 = uVar3;
        if (local_18._0_1_ != (QString)0x0) {
          uVar3 = FUN_0022352c((double)uVar7);
          puVar6[1] = uVar3;
          puVar6[2] = *puVar1;
          uVar3 = FUN_00218594(param_3,local_20,puVar6,3);
          *(undefined8 *)local_28 = uVar3;
          QV4::Object::arraySet(this_00,(uint)uVar7,local_28);
        }
      }
      uVar3 = *(undefined8 *)this_00;
    }
    else {
      FUN_001cbf34((QString *)&local_18,"Array length out of range.",0xffffffff);
      uVar3 = QV4::ExecutionEngine::throwRangeError(this,(QString *)&local_18);
      FUN_001be5ec((QString *)&local_18);
    }
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar3;
}

