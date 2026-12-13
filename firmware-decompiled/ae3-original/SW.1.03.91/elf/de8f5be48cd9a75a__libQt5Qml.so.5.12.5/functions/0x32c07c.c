// 功能：功能未能确认；可见对 QMetaObject::enumeratorCount、QMetaObject::enumerator 的调用。
// rea decompile_all
// name: FUN_0032c07c
// address: 0x32c07c
// body: available
// range: 0x32c07c-0x32c28f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0032c07c(long *param_1,QString *param_2,undefined1 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  String *this;
  ExecutionEngine *this_00;
  ulong *puVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  undefined8 *local_20;
  undefined8 local_18;
  undefined1 local_10 [16];
  
  this_00 = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  plVar7 = *(long **)(this_00 + 8);
  *(long **)(this_00 + 8) = plVar7 + 1;
  *plVar7 = *param_1;
  local_20 = *(undefined8 **)(this_00 + 8);
  *(undefined8 **)(this_00 + 8) = local_20 + 1;
  *local_20 = 0;
  puVar6 = *(ulong **)(this_00 + 8);
  *(ulong **)(this_00 + 8) = puVar6 + 1;
  *puVar6 = 0;
  iVar2 = QMetaObject::enumeratorCount();
  do {
    if (iVar2 <= *(int *)(*param_1 + 0x28)) {
      *(undefined4 *)(*param_1 + 0x28) = 0xffffffff;
      *param_3 = 0;
      uVar5 = 0;
LAB_0032c230:
      *(long **)(this_00 + 8) = plVar7;
      return uVar5;
    }
    auVar8 = QMetaObject::enumerator(0x43a228);
    local_10 = auVar8;
    iVar3 = QMetaEnum::keyCount();
    while (*(int *)(*param_1 + 0x2c) < iVar3) {
      uVar4 = QMetaEnum::key((int)local_10);
      FUN_001be5a8((QString *)&local_18,uVar4,0xffffffff);
      uVar4 = QV4::ExecutionEngine::newString(this_00,(QString *)&local_18);
      *local_20 = uVar4;
      FUN_001be5ec((QString *)&local_18);
      uVar5 = QMetaEnum::value((int)local_10);
      *puVar6 = uVar5 & 0xffffffff | 0x3800000000000;
      uVar4 = FUN_001d62f8(&local_20);
      FUN_002165d4(plVar7,uVar4,puVar6,0);
      if (param_2 != (QString *)0x0) {
        this = (String *)*local_20;
        if (3 < *(uint *)(this + 0x18)) {
          QV4::Heap::String::simplifyString(this);
        }
        uVar4 = *(undefined8 *)(this + 8);
        FUN_001b9930(uVar4);
        local_18 = uVar4;
        cVar1 = operator==((QString *)&local_18,param_2);
        FUN_001be5ec((QString *)&local_18);
        if (cVar1 != '\0') {
          *(int *)(*param_1 + 0x2c) = *(int *)(*param_1 + 0x2c) + 1;
          *param_3 = 1;
          uVar5 = *puVar6;
          goto LAB_0032c230;
        }
      }
      *(int *)(*param_1 + 0x2c) = *(int *)(*param_1 + 0x2c) + 1;
    }
    *(undefined4 *)(*param_1 + 0x2c) = 0;
    *(int *)(*param_1 + 0x28) = *(int *)(*param_1 + 0x28) + 1;
  } while( true );
}

