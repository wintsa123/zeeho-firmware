// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、NAN 的调用。
// rea decompile_all
// name: FUN_002271a0
// address: 0x2271a0
// body: available
// range: 0x2271a0-0x2272f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002271a0(undefined8 *param_1,undefined8 param_2,long param_3,int param_4)

{
  long *plVar1;
  undefined8 uVar2;
  ExecutionEngine *this;
  double dVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  double dVar6;
  undefined8 local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  plVar1 = (long *)FUN_002293bc(param_2);
  if (plVar1 == (long *)0x0) {
    uVar2 = QV4::ExecutionEngine::throwTypeError(this);
  }
  else {
    dVar3 = (double)FUN_00224d64(*(undefined8 *)(*plVar1 + 0x18),*(undefined8 *)(this + 0x470));
    if (this[0x10] == (ExecutionEngine)0x0) {
      if (NAN(dVar3)) {
        dVar3 = 0.0;
      }
      if (param_4 == 0) {
        uVar2 = 0x7ff8000000000000;
      }
      else {
        uVar2 = FUN_00212568(param_3);
      }
      if (this[0x10] == (ExecutionEngine)0x0) {
        if (param_4 < 2) {
          uVar4 = FUN_00224ffc(dVar3);
        }
        else {
          uVar4 = FUN_00212568(param_3 + 8);
        }
        if (this[0x10] == (ExecutionEngine)0x0) {
          if (param_4 < 3) {
            uVar5 = FUN_00225cd4(dVar3);
          }
          else {
            uVar5 = FUN_00212568(param_3 + 0x10);
          }
          if (this[0x10] == (ExecutionEngine)0x0) {
            dVar6 = (double)FUN_00225688(uVar2,uVar4,uVar5);
            dVar3 = (double)FUN_00224c88(dVar3);
            FUN_00224d3c(dVar3 + dVar6 * 86400000.0,*(undefined8 *)(this + 0x470));
            uVar2 = FUN_00225328();
            *(undefined8 *)(*plVar1 + 0x18) = uVar2;
            FUN_001ebd14(*(undefined8 *)(*plVar1 + 0x18),&local_8);
            return local_8;
          }
        }
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}

