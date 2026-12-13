// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: QV4::Function::call
// address: 0x22af1c
// body: available
// range: 0x22af1c-0x22b083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Function::call(QV4::Value const*, QV4::Value const*, int, QV4::ExecutionContext const*) */

void __thiscall
QV4::Function::call(Function *this,Value *param_1,Value *param_2,int param_3,
                   ExecutionContext *param_4)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  void *pvVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  size_t __n;
  long *local_58;
  long local_50;
  long local_48;
  Function *local_40;
  undefined8 *local_38;
  Value *local_30;
  int local_28;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  plVar7 = *(long **)param_4;
  plVar10 = *(long **)(*plVar7 + 8);
  local_24 = 0;
  local_1c = 0;
  local_14 = 0;
  local_c = 0;
  local_4 = 0;
  local_3 = 0;
  local_2 = 0;
  local_1 = 0;
  puVar8 = (undefined8 *)plVar10[1];
  if (param_1 == (Value *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined8 *)param_1;
  }
  uVar1 = *(uint *)(this + 0x30);
  if ((uint)param_3 < *(uint *)(this + 0x30)) {
    uVar1 = param_3;
  }
  uVar2 = *(ushort *)(*(long *)this + 0x26);
  *puVar8 = 0;
  puVar8[1] = plVar7;
  puVar8[2] = 0;
  puVar8[3] = uVar6;
  puVar8[4] = 0;
  __n = (ulong)uVar1 * 8;
  puVar8[5] = (ulong)uVar1 | 0x3800000000000;
  local_58 = plVar10;
  local_40 = this;
  local_38 = puVar8;
  local_30 = param_2;
  local_28 = param_3;
  pvVar4 = memcpy(puVar8 + 6,param_2,__n);
  memset((void *)((long)pvVar4 + __n),0,(ulong)(uVar2 - uVar1) << 3);
  if ((local_40 != (Function *)0x0) && (lVar5 = *(long *)local_40, lVar5 != 0)) {
    uVar2 = *(ushort *)(lVar5 + 0x22);
    uVar3 = *(ushort *)(lVar5 + 0x24);
    for (puVar9 = puVar8 + uVar2; puVar9 < puVar8 + (ulong)uVar3 + (ulong)uVar2; puVar9 = puVar9 + 1
        ) {
      *puVar9 = 0x2000000000000;
    }
  }
  local_48 = *local_58;
  *local_58 = (long)&local_58;
  local_50 = local_58[1];
  plVar10[1] = plVar10[1] + ((ulong)*(ushort *)(*(long *)local_40 + 0x26) + 6) * 8;
  FUN_00267a38(&local_58,plVar10);
  *local_58 = local_48;
  local_58[1] = local_50;
  return;
}

