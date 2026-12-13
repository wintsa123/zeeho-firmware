// 功能：构造 QFontEngineMulti 对象。
// rea decompile_all
// name: QFontEngineMulti::QFontEngineMulti
// address: 0x275930
// body: available
// range: 0x275930-0x275b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngineMulti::QFontEngineMulti(QFontEngine*, int, QStringList const&) */

void __thiscall
QFontEngineMulti::QFontEngineMulti
          (QFontEngineMulti *this,QFontEngine *param_1,int param_2,QStringList *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  QFontEngine QVar4;
  undefined2 uVar5;
  QFontEngineMulti QVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *local_8;
  
  QFontEngine::QFontEngine((QFontEngine *)this,1);
  *(undefined ***)this = &PTR__QFontEngineMulti_00488f80;
  *(undefined8 **)(this + 0xb0) = &QArrayData::shared_null;
  FUN_00200494(this + 0xb8,param_3);
  iVar1 = *(int *)(*(long *)(this + 0xb8) + 0xc);
  iVar2 = *(int *)(*(long *)(this + 0xb8) + 8);
  *(int *)(this + 0xc0) = param_2;
  QVar6 = (QFontEngineMulti)(iVar1 != iVar2);
  this[0xc4] = QVar6;
  if (!(bool)QVar6) {
    local_8 = &QArrayData::shared_null;
    FUN_001f39f0(this + 0xb8,&local_8);
    FUN_001f37ac(&local_8);
  }
  FUN_00277250(this + 0xb0,
               (*(int *)(*(long *)(this + 0xb8) + 0xc) - *(int *)(*(long *)(this + 0xb8) + 8)) + 1);
  FUN_00205278(param_1 + 0xc);
  FUN_002773fc(this + 0xb0);
  *(QFontEngine **)(*(long *)(this + 0xb0) + *(long *)(*(long *)(this + 0xb0) + 0x10)) = param_1;
  QString::operator=((QString *)(this + 0x10),(QString *)(param_1 + 0x10));
  QString::operator=((QString *)(this + 0x18),(QString *)(param_1 + 0x18));
  if (*(long *)(this + 0x20) != *(long *)(param_1 + 0x20)) {
    FUN_00200494(&local_8,param_1 + 0x20);
    puVar7 = *(undefined8 **)(this + 0x20);
    *(undefined8 **)(this + 0x20) = local_8;
    local_8 = puVar7;
    FUN_001fdc70(&local_8);
  }
  uVar5 = *(undefined2 *)(param_1 + 0x38);
  QVar4 = param_1[0x3b];
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
  uVar8 = *(undefined8 *)(param_1 + 0x30);
  *(undefined2 *)(this + 0x38) = uVar5;
  this[0x3a] = *(QFontEngineMulti *)(param_1 + 0x3a);
  this[0x3b] = (QFontEngineMulti)((byte)this[0x3b] & 0x80 | (byte)QVar4 & 0x7f);
  this[0x3b] = (QFontEngineMulti)((byte)QVar4 & 0x7f | (byte)param_1[0x3b] & 0x80);
  this[0x3c] = (QFontEngineMulti)((byte)this[0x3c] & 0xfc | (byte)param_1[0x3c] & 3);
  *(ushort *)(this + 0x3c) =
       *(ushort *)(this + 0x3c) & 0xc000 |
       *(ushort *)(this + 0x3c) & 3 | (*(ushort *)(param_1 + 0x3c) >> 2 & 0xfff) << 2;
  this[0x3d] = (QFontEngineMulti)((byte)this[0x3d] & 0x3f | (byte)param_1[0x3d] & 0xc0);
  QVar6 = this[0x3e];
  QVar4 = param_1[0x3e];
  this[0x3e] = (QFontEngineMulti)((byte)QVar6 & 0xfe | (byte)QVar4 & 1);
  this[0x3e] = (QFontEngineMulti)
               ((byte)QVar6 & 0xfc | (byte)QVar4 & 1 | ((byte)param_1[0x3e] >> 1 & 1) << 1);
  *(ushort *)(this + 0x3e) =
       *(ushort *)(this + 0x3e) & 3 |
       (ushort)(((uint)((long)((ulong)*(ushort *)(param_1 + 0x3e) << 0x30) >> 0x32) & 0x3fff) << 2);
  uVar3 = *(undefined4 *)(param_1 + 0x70);
  *(undefined8 *)(this + 0x30) = uVar8;
  *(undefined4 *)(this + 0x70) = uVar3;
  return;
}

