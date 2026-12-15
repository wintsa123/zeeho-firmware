// 功能：QQmlData：添加 Notify。
// rea decompile_all
// name: QQmlData::addNotify
// address: 0x2bf764
// body: available
// range: 0x2bf764-0x2bf847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlData::addNotify(int, QQmlNotifierEndpoint*) */

void __thiscall QQmlData::addNotify(QQmlData *this,int param_1,QQmlNotifierEndpoint *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  if (*(long *)(this + 0x18) == 0) {
    puVar2 = malloc(0x20);
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 1) = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *(undefined8 **)(this + 0x18) = puVar2;
  }
  if (0xfffd < param_1) {
    param_1 = 0xfffe;
  }
  puVar3 = *(ulong **)(this + 0x18);
  uVar1 = param_1 & 0x3f;
  if (-1 < -param_1) {
    uVar1 = -(-param_1 & 0x3fU);
  }
  *puVar3 = *puVar3 | 1L << ((ulong)uVar1 & 0x3f);
  if (param_1 < (int)(uint)*(ushort *)((long)puVar3 + 10)) {
    uVar4 = puVar3[3];
    uVar6 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)param_1 << 3;
    lVar5 = *(long *)(uVar4 + uVar6);
    *(long *)param_2 = lVar5;
    if (lVar5 != 0) {
      *(QQmlNotifierEndpoint **)(lVar5 + 8) = param_2;
    }
    *(ulong *)(param_2 + 8) = uVar4 + uVar6;
    *(QQmlNotifierEndpoint **)(uVar4 + uVar6) = param_2;
  }
  else {
    uVar1 = (uint)(ushort)puVar3[1];
    if ((int)(uint)(ushort)puVar3[1] < param_1) {
      uVar1 = param_1;
    }
    *(short *)(puVar3 + 1) = (short)uVar1;
    uVar4 = puVar3[2];
    *(ulong *)param_2 = uVar4;
    if (uVar4 != 0) {
      *(QQmlNotifierEndpoint **)(uVar4 + 8) = param_2;
    }
    *(ulong **)(param_2 + 8) = puVar3 + 2;
    puVar3[2] = (ulong)param_2;
  }
  return;
}

