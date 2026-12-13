// 功能：QQmlPropertyCache：设置 NamedProperty。
// rea decompile_all
// name: QQmlPropertyCache::setNamedProperty<QHashedString>
// address: 0x2fcc88
// body: available
// range: 0x2fcc88-0x2fcd8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void QQmlPropertyCache::setNamedProperty<QHashedString>(QHashedString const&, int,
   QQmlPropertyData*, bool) */

void __thiscall
QQmlPropertyCache::setNamedProperty<QHashedString>
          (QQmlPropertyCache *this,QHashedString *param_1,int param_2,QQmlPropertyData *param_3,
          bool param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  piVar3 = *(int **)(this + 0x60);
  if ((piVar3 == (int *)0x0) || (iVar1 = piVar3[1], iVar1 == *piVar3)) {
    pvVar4 = operator_new(0x38);
    FUN_002dfc8c(pvVar4,param_1);
    uVar5 = *(undefined8 *)(this + 0x58);
    *(int *)((long)pvVar4 + 0x20) = param_2;
    *(QQmlPropertyData **)((long)pvVar4 + 0x28) = param_3;
    *(undefined8 *)((long)pvVar4 + 0x30) = uVar5;
    *(void **)(this + 0x58) = pvVar4;
  }
  else {
    lVar7 = *(long *)(piVar3 + 2);
    piVar3[1] = iVar1 + 1;
    lVar6 = (long)iVar1 * 0x30;
    pvVar4 = (void *)(lVar7 + lVar6);
    *(undefined4 *)((long)pvVar4 + 8) = *(undefined4 *)(*(long *)param_1 + 4);
    uVar2 = FUN_002dfc18(param_1);
    *(undefined4 *)((long)pvVar4 + 0xc) = uVar2;
    *(undefined8 *)((long)pvVar4 + 0x18) = *(undefined8 *)param_1;
    FUN_001b9930();
    *(ulong *)(lVar7 + lVar6) = *(ulong *)(lVar7 + lVar6) | 1;
    *(int *)((long)pvVar4 + 0x20) = param_2;
    *(QQmlPropertyData **)((long)pvVar4 + 0x28) = param_3;
  }
  uVar2 = FUN_002dfc18(param_1);
  FUN_002fcbc0(this + 0x40,pvVar4,uVar2);
  this[0x80] = (QQmlPropertyCache)((byte)this[0x80] & 0xfe | param_4 | (byte)this[0x80] & 1);
  return;
}

