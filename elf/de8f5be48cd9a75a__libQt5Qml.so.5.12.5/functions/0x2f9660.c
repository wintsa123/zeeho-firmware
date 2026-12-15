// 功能：QQmlPropertyCache：追加 Signal。
// rea decompile_all
// name: QQmlPropertyCache::appendSignal
// address: 0x2f9660
// body: available
// range: 0x2f9660-0x2f98df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyCache::appendSignal(QString const&, QQmlPropertyRawData::Flags, int, int const*,
   QList<QByteArray> const&) */

void __thiscall
QQmlPropertyCache::appendSignal
          (QQmlPropertyCache *this,undefined8 param_1,undefined4 param_3,undefined2 param_4,
          int *param_5,QList *param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  undefined2 uVar5;
  long lVar6;
  QQmlPropertyData *pQVar7;
  long local_68;
  undefined4 local_60 [2];
  char *local_58;
  undefined4 *local_50;
  long local_48;
  ushort local_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined8 local_38;
  long local_30;
  undefined8 uStack_28;
  ulong local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_00259f00(&local_40);
  uStack_3e = (undefined2)((uint)param_3 >> 0x10);
  local_40 = (ushort)param_3 & 0xfc00 | local_40 & 0x3ff;
  uStack_3a = 0;
  local_30 = 0;
  local_20 = (ulong)CONCAT24(param_4,CONCAT22(uStack_3e,local_40)) | 0x4000000;
  local_18 = local_38;
  local_10 = 0;
  uStack_8 = uStack_28;
  uStack_3c = param_4;
  if (param_5 != (int *)0x0) {
    iVar2 = *param_5;
    lVar6 = createArgumentsObject(this,iVar2,param_6);
    uVar1 = iVar2 + 1;
    memcpy((void *)(lVar6 + 0x20),param_5,
           -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
    *(byte *)(lVar6 + 0x10) = *(byte *)(lVar6 + 0x10) | 2;
    local_30 = lVar6;
  }
  pQVar7 = findNamedProperty<QString>((QString *)this);
  if (pQVar7 != (QQmlPropertyData *)0x0) {
    FUN_002f7a10(&local_40,pQVar7);
  }
  uVar1 = *(uint *)(*(long *)(this + 0x30) + 4);
  FUN_002fb90c(this + 0x30,&local_40);
  uVar3 = *(uint *)(*(long *)(this + 0x38) + 4);
  FUN_002fb90c(this + 0x38,&local_20);
  local_60[0] = 2;
  local_58 = "on";
  local_50 = local_60;
  local_48 = param_1;
  FUN_00233e8c(&local_68,&local_50);
  lVar6 = local_68;
  uVar5 = QChar::toUpper((uint)*(ushort *)(local_68 + *(long *)(local_68 + 0x10) + 4));
  if (*(int *)(lVar6 + 4) < 3) {
    QString::resize(&local_68,3,0x20);
  }
  else {
    cVar4 = FUN_001bd1f8(lVar6);
    if ((cVar4 != '\0') || (*(long *)(local_68 + 0x10) != 0x18)) {
      QString::reallocData((uint)&local_68,(bool)((char)*(undefined4 *)(local_68 + 4) + '\x01'));
    }
  }
  *(undefined2 *)(local_68 + *(long *)(local_68 + 0x10) + 4) = uVar5;
  iVar2 = *(int *)(this + 0x1c);
  local_48 = FUN_002fbaa4(this + 0x30);
  local_48 = local_48 + (-(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5);
  local_50._0_4_ = uVar1 + iVar2;
  FUN_002fcc44(this + 0x40,param_1,&local_50);
  iVar2 = *(int *)(this + 0x20);
  this[0x80] = (QQmlPropertyCache)
               ((byte)this[0x80] & 0xfe | pQVar7 != (QQmlPropertyData *)0x0 | (byte)this[0x80] & 1);
  local_48 = FUN_002fbaa4(this + 0x38);
  local_50 = (undefined4 *)CONCAT44(local_50._4_4_,uVar3 + iVar2);
  local_48 = local_48 + (-(ulong)(uVar3 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar3 << 5);
  FUN_002fcc44(this + 0x40,&local_68,&local_50);
  this[0x80] = (QQmlPropertyCache)
               ((byte)this[0x80] & 0xfe | pQVar7 != (QQmlPropertyData *)0x0 | (byte)this[0x80] & 1);
  FUN_001be5ec(&local_68);
  return;
}

