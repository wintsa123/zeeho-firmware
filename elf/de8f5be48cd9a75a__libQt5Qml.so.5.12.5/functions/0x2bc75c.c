// 功能：功能未能确认；可见对 QQmlVMEMetaObject::activate、QQmlPropertyCache::property 的调用。
// rea decompile_all
// name: FUN_002bc75c
// address: 0x2bc75c
// body: available
// range: 0x2bc75c-0x2bc867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2bc7bc to 0x1b2d10 QQmlVMEMetaObject::activate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bc75c(long param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  QQmlVMEMetaObject *this;
  long lVar4;
  long lVar5;
  long lVar6;
  
  this = (QQmlVMEMetaObject *)(*(ulong *)(param_1 + 0x20) & 0xfffffffffffffffc);
  lVar4 = *(long *)(this + 0xa0);
  iVar3 = (int)(param_1 - *(long *)(this + 0x80) >> 3) * -0x33333333;
  if ((*(ulong *)(param_1 + 0x20) & 1) != 0) {
    QQmlVMEMetaObject::activate
              (this,*(QObject **)(this + 0x38),
               *(int *)(*(long *)(this + 0x40) + 0x1c) + iVar3 + (uint)*(ushort *)(lVar4 + 0x12),
               (void **)0x0);
    return;
  }
  lVar4 = lVar4 + (ulong)*(uint *)(lVar4 + 0x1c) + (long)iVar3 * 0x14;
  if (*(int *)(lVar4 + 8) != -1) {
    lVar6 = *(long *)(this + 0x68);
    lVar5 = *(long *)(*(long *)(lVar6 + 0x98) + (ulong)(*(uint *)(lVar4 + 4) & 0x7fffffff) * 0x30 +
                     8);
    if (lVar5 == 0) {
      return;
    }
    lVar1 = FUN_001c05e8(lVar5,0);
    if (lVar1 == 0) {
      return;
    }
    uVar2 = *(uint *)(lVar4 + 8);
    if (uVar2 != 0xffffffff) {
      uVar2 = uVar2 & 0xffff;
    }
    lVar4 = QQmlPropertyCache::property(*(QQmlPropertyCache **)(lVar1 + 0x78),uVar2);
    if (lVar4 == 0) {
      return;
    }
    if (*(short *)(lVar4 + 8) != -1) {
      FUN_002fdd58(param_1,lVar5,(long)*(short *)(lVar4 + 8),*(undefined8 *)(lVar6 + 8),1);
    }
  }
  *(ulong *)(param_1 + 0x20) = *(ulong *)(param_1 + 0x20) | 1;
  return;
}

