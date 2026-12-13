// 功能：功能未能确认；可见对 QV4::Value::toInteger、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: FUN_0024a658
// address: 0x24a658
// body: available
// range: 0x24a658-0x24a80f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0024a658(undefined8 *param_1,undefined8 param_2,Value *param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  undefined2 *__dest;
  ExecutionEngine *this;
  long *plVar6;
  uint uVar7;
  undefined8 uVar8;
  ulong __n;
  double dVar9;
  long local_10;
  long local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  cVar2 = FUN_002234e8(param_2);
  if (cVar2 == '\0') {
    uVar8 = *(undefined8 *)(this + 8);
    lVar4 = FUN_0024a5f4(this,param_2);
    plVar6 = *(long **)(this + 8);
    *(long **)(this + 8) = plVar6 + 1;
    *plVar6 = lVar4;
    if (this[0x10] == (ExecutionEngine)0x0) {
      if (param_4 != 0) {
        dVar9 = (double)QV4::Value::toInteger(param_3);
        lVar4 = *plVar6;
        if (*(long *)(lVar4 + 8) == 0) {
          iVar3 = *(int *)(lVar4 + 0x34);
        }
        else {
          iVar3 = *(int *)(*(long *)(lVar4 + 8) + 4);
        }
        if (iVar3 < (int)dVar9) {
          if ((param_4 < 2) || (*(long *)(param_3 + 8) == 0)) {
            local_10 = QString::fromLatin1_helper(" ",1);
          }
          else {
            QV4::Value::toQString();
          }
          if (this[0x10] == (ExecutionEngine)0x0) {
            lVar4 = *plVar6;
            if (*(int *)(local_10 + 4) != 0) {
              FUN_001d6254((QString *)&local_8,lVar4);
              iVar3 = *(int *)(local_8 + 4);
              QString::resize((int)(QString *)&local_8);
              lVar4 = FUN_0024c208((QString *)&local_8);
              __dest = (undefined2 *)(lVar4 + (long)iVar3 * 2);
              for (uVar7 = (int)dVar9 - iVar3; uVar7 != 0; uVar7 = uVar7 - uVar1) {
                uVar1 = *(uint *)(local_10 + 4);
                if ((int)uVar7 < (int)*(uint *)(local_10 + 4)) {
                  uVar1 = uVar7;
                }
                __n = -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1;
                pvVar5 = memcpy(__dest,(void *)(local_10 + *(long *)(local_10 + 0x10)),__n);
                __dest = (undefined2 *)((long)pvVar5 + __n);
              }
              *__dest = 0;
              lVar4 = QV4::ExecutionEngine::newString(this,(QString *)&local_8);
              FUN_001be5ec((QString *)&local_8);
            }
          }
          else {
            lVar4 = 0;
          }
          FUN_001be5ec(&local_10);
        }
      }
    }
    else {
      lVar4 = 0;
    }
    *(undefined8 *)(this + 8) = uVar8;
  }
  else {
    lVar4 = QV4::ExecutionEngine::throwTypeError(this);
  }
  return lVar4;
}

