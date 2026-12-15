// 功能：ExecutionContext：创建 MutableBinding。
// rea decompile_all
// name: QV4::ExecutionContext::createMutableBinding
// address: 0x2161e4
// body: available
// range: 0x2161e4-0x216383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ExecutionContext::createMutableBinding(QV4::String*, bool) */

void __thiscall
QV4::ExecutionContext::createMutableBinding(ExecutionContext *this,String *param_1,bool param_2)

{
  char cVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  byte local_20 [8];
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 local_8;
  
  FUN_0021652c(&local_10,this);
  puVar6 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar6 + 1;
  *puVar6 = 0;
  plVar7 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar7 + 1;
  lVar3 = *(long *)this;
  local_18 = puVar6;
  do {
    *plVar7 = lVar3;
    cVar1 = FUN_001c05cc(plVar7);
    if (cVar1 == '\0') {
      uVar5 = StringOrSymbol::toPropertyKey((StringOrSymbol *)param_1);
      bVar2 = (**(code **)(*(long *)(*(long *)*puVar6 + 0x10) + 0x58))(puVar6,uVar5,0);
      FUN_001d5fb8(local_20,0xff);
      if (local_20[0] == bVar2) {
        puVar8 = *(undefined8 **)(local_10 + 8);
        *(undefined8 **)(local_10 + 8) = puVar8 + 2;
        *puVar8 = 0;
        puVar8[1] = 0;
        FUN_001d5fb8(local_20,0);
        local_20[0] = local_20[0] & 0xf0 | local_20[0] & 7 | param_2 << 3 | 0x80;
        cVar1 = (**(code **)(*(long *)(*(long *)*puVar6 + 0x10) + 0x60))(puVar6,uVar5,puVar8);
        if (cVar1 == '\0') {
          ExecutionEngine::throwTypeError(local_10);
        }
      }
      *(undefined8 *)(local_10 + 8) = local_8;
      return;
    }
    lVar3 = *plVar7;
    cVar1 = *(char *)(lVar3 + 0x18);
    if (cVar1 == '\x03') {
LAB_002162a8:
      *puVar6 = *(undefined8 *)(lVar3 + 0x10);
    }
    else if (cVar1 == '\x05') {
      lVar4 = FUN_002127a0(&local_18);
      if (lVar4 == 0) {
        if (*(long *)(lVar3 + 0x10) == 0) {
          uVar5 = ExecutionEngine::newObject(local_10);
          *(undefined8 *)(lVar3 + 0x10) = uVar5;
        }
        goto LAB_002162a8;
      }
    }
    else if ((cVar1 == '\x01') && (lVar4 = FUN_002127a0(&local_18), lVar4 == 0)) goto LAB_002162a8;
    lVar3 = *(long *)(*plVar7 + 8);
  } while( true );
}

