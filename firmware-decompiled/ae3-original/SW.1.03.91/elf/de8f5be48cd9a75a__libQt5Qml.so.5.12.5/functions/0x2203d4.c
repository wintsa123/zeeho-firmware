// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: FUN_002203d4
// address: 0x2203d4
// body: available
// range: 0x2203d4-0x2205b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002203d4(undefined8 param_1,undefined8 param_2)

{
  ExecutionEngine *this;
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  char local_2a;
  char local_29;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  uVar2 = FUN_002183c0(param_2,local_10);
  puVar4 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar4 + 1;
  *puVar4 = uVar2;
  local_28 = puVar4;
  lVar3 = FUN_002127a0(&local_28);
  if (lVar3 == 0) {
LAB_002205ac:
    uVar2 = 0;
  }
  else {
    lVar3 = FUN_0021e234(puVar4);
    this = local_10;
    if (lVar3 < 0xffffffff) {
      uVar7 = (ulong)((int)lVar3 - 1);
      FUN_00223574(&local_20,&local_10);
      uVar5 = 0;
      FUN_00223574((QString *)&local_18,&local_10);
      uVar6 = uVar7;
      do {
        puVar4 = local_28;
        if ((int)uVar6 <= (int)uVar5) {
          uVar2 = *local_28;
          goto LAB_00220480;
        }
        uVar2 = FUN_0022361c(local_28,uVar5 & 0xffffffff,&local_2a,0);
        *local_20 = uVar2;
        uVar2 = FUN_0022361c(puVar4,uVar6 & 0xffffffff,&local_29,0);
        *local_18 = uVar2;
        if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_002205ac;
        if (local_29 == '\0') {
          cVar1 = FUN_00216630(puVar4,uVar5 | 0x3800000000000);
        }
        else {
          cVar1 = FUN_00223648(puVar4,uVar5 & 0xffffffff,local_18,0);
        }
        if (cVar1 == '\0') break;
        if (local_2a == '\0') {
          cVar1 = FUN_00216630(local_28,uVar7 - uVar5 | 0x3800000000000);
        }
        else {
          cVar1 = FUN_00223648(local_28,uVar6 & 0xffffffff,local_20,0);
        }
        uVar5 = uVar5 + 1;
        uVar6 = uVar6 - 1;
      } while (cVar1 != '\0');
      uVar2 = QV4::ExecutionEngine::throwTypeError(local_10);
    }
    else {
      local_18 = (undefined8 *)
                 QString::fromLatin1_helper("Array.prototype.reverse: Length out of range.",0x2d);
      uVar2 = QV4::ExecutionEngine::throwRangeError(this,(QString *)&local_18);
      FUN_001be5ec((QString *)&local_18);
    }
  }
LAB_00220480:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar2;
}

