// 功能：QQmlPropertyCache：追加 Method。
// rea decompile_all
// name: QQmlPropertyCache::appendMethod
// address: 0x2f9520
// body: available
// range: 0x2f9520-0x2f965f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyCache::appendMethod(QString const&, QQmlPropertyRawData::Flags, int,
   QList<QByteArray> const&) */

void __thiscall
QQmlPropertyCache::appendMethod
          (QQmlPropertyCache *this,undefined8 param_1,undefined4 param_3,undefined2 param_4,
          QList *param_5)

{
  uint uVar1;
  int iVar2;
  QQmlPropertyData *pQVar3;
  long lVar4;
  int local_30 [2];
  long local_28;
  ushort local_20;
  undefined2 uStack_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  long local_10;
  
  iVar2 = *(int *)(*(long *)param_5 + 0xc) - *(int *)(*(long *)param_5 + 8);
  FUN_00259f00(&local_20);
  local_1a = 0x29;
  local_1c = param_4;
  local_10 = createArgumentsObject(this,iVar2,param_5);
  for (lVar4 = 0; (int)lVar4 < iVar2; lVar4 = lVar4 + 1) {
    *(undefined4 *)(local_10 + lVar4 * 4 + 0x24) = 0x29;
  }
  *(byte *)(local_10 + 0x10) = *(byte *)(local_10 + 0x10) | 2;
  _local_20 = CONCAT22((short)((uint)param_3 >> 0x10),(ushort)param_3 & 0xfc00 | local_20 & 0x3ff);
  pQVar3 = findNamedProperty<QString>((QString *)this);
  if (pQVar3 != (QQmlPropertyData *)0x0) {
    FUN_002f7a10(&local_20,pQVar3);
  }
  uVar1 = *(uint *)(*(long *)(this + 0x30) + 4);
  FUN_002fb90c(this + 0x30,&local_20);
  iVar2 = *(int *)(this + 0x1c);
  local_28 = FUN_002fbaa4(this + 0x30);
  local_30[0] = uVar1 + iVar2;
  local_28 = local_28 + (-(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5);
  FUN_002fcc44(this + 0x40,param_1,local_30);
  this[0x80] = (QQmlPropertyCache)
               ((byte)this[0x80] & 0xfe | pQVar3 != (QQmlPropertyData *)0x0 | (byte)this[0x80] & 1);
  return;
}

