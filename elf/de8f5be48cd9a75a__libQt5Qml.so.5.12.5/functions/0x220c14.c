// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QString::append 的调用。
// rea decompile_all
// name: FUN_00220c14
// address: 0x220c14
// body: available
// range: 0x220c14-0x220df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00220c14(undefined8 param_1,long param_2)

{
  Value *pVVar1;
  char cVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  String *this;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *local_38;
  undefined *local_30;
  undefined8 *local_28;
  Value *local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  puVar8 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar8 + 1;
  local_38 = puVar8;
  if ((param_2 == 0) || (puVar4 = (undefined8 *)FUN_00214b08(param_2), puVar4 == (undefined8 *)0x0))
  {
    uVar5 = 0;
  }
  else {
    uVar5 = *puVar4;
  }
  *puVar8 = uVar5;
  lVar6 = FUN_002127a0(&local_38);
  if (lVar6 == 0) {
    uVar5 = QV4::ExecutionEngine::throwTypeError(local_10);
  }
  else {
    uVar3 = FUN_0021e234(puVar8);
    local_30 = &DAT_00389110;
    local_28 = &QArrayData::shared_null;
    FUN_00223574(&local_20,&local_10);
    puVar4 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar4 + 1;
    *puVar4 = 0;
    for (uVar7 = 0; uVar7 < uVar3; uVar7 = uVar7 + 1) {
      if (uVar7 != 0) {
        QString::append((QString *)&local_28);
      }
      uVar5 = FUN_0022361c(puVar8,uVar7,0,0);
      pVVar1 = local_20;
      *(undefined8 *)local_20 = uVar5;
      cVar2 = FUN_002234e8(local_20);
      if (cVar2 == '\0') {
        uVar5 = QV4::Runtime::method_callElement
                          (local_10,pVVar1,(Value *)(*(long *)(local_10 + 0x420) + 0x100),
                           (Value *)0x0,0);
        *(undefined8 *)local_20 = uVar5;
        this = (String *)FUN_0021e0e8(local_20,local_10);
        *puVar4 = this;
        if (local_10[0x10] != (ExecutionEngine)0x0) {
          uVar5 = 0;
          goto LAB_00220ddc;
        }
        if (3 < *(uint *)(this + 0x18)) {
          QV4::Heap::String::simplifyString(this);
        }
        uVar5 = *(undefined8 *)(this + 8);
        FUN_001b9930(uVar5);
        local_18 = uVar5;
        QString::append((QString *)&local_28);
        FUN_001be5ec(&local_18);
      }
    }
    uVar5 = QV4::ExecutionEngine::newString(local_10,(QString *)&local_28);
LAB_00220ddc:
    FUN_001be5ec(&local_28);
    FUN_001be5ec(&local_30);
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar5;
}

