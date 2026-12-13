// 功能：功能未能确认；检查 param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: QFontPrivate::resolve
// address: 0x26afcc
// body: available
// range: 0x26afcc-0x26b16b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontPrivate::resolve(unsigned int, QFontPrivate const*) */

void __thiscall QFontPrivate::resolve(QFontPrivate *this,uint param_1,QFontPrivate *param_2)

{
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_2 + 0x40);
  if ((~param_1 & 0x1ffff) == 0) {
    return;
  }
  if ((param_1 & 1) == 0) {
    QString::operator=((QString *)(this + 8),(QString *)(param_2 + 8));
  }
  if ((param_1 >> 0x10 & 1) == 0) {
    QString::operator=((QString *)(this + 0x10),(QString *)(param_2 + 0x10));
  }
  if ((param_1 >> 1 & 1) == 0) {
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_2 + 0x28);
  }
  if ((param_1 >> 2 & 1) == 0) {
    this[0x32] = param_2[0x32];
  }
  if ((param_1 >> 3 & 1) == 0) {
    *(undefined2 *)(this + 0x30) = *(undefined2 *)(param_2 + 0x30);
  }
  if ((param_1 >> 4 & 1) == 0) {
    this[0x33] = (QFontPrivate)((byte)this[0x33] & 0x80 | (byte)param_2[0x33] & 0x7f);
  }
  if ((param_1 >> 5 & 1) == 0) {
    this[0x34] = (QFontPrivate)((byte)this[0x34] & 0xfc | (byte)param_2[0x34] & 3);
  }
  if ((param_1 >> 9 & 1) == 0) {
    this[0x33] = (QFontPrivate)((byte)this[0x33] & 0x7f | (byte)param_2[0x33] & 0x80);
  }
  if ((param_1 >> 10 & 1) == 0) {
    *(ushort *)(this + 0x34) =
         *(ushort *)(this + 0x34) & 0xc000 |
         *(ushort *)(this + 0x34) & 3 | (*(ushort *)(param_2 + 0x34) >> 2 & 0xfff) << 2;
  }
  if ((param_1 >> 0xf & 1) == 0) {
    this[0x35] = (QFontPrivate)((byte)this[0x35] & 0x3f | (byte)param_2[0x35] & 0xc0);
  }
  if ((param_1 >> 6 & 1) == 0) {
    this[0x48] = (QFontPrivate)((byte)this[0x48] & 0xfe | (byte)param_2[0x48] & 1);
  }
  if ((param_1 >> 7 & 1) == 0) {
    this[0x48] = (QFontPrivate)
                 ((byte)this[0x48] & 0xfc |
                 (byte)this[0x48] & 1 | ((byte)param_2[0x48] >> 1 & 1) << 1);
  }
  if ((param_1 >> 8 & 1) == 0) {
    this[0x48] = (QFontPrivate)
                 ((byte)this[0x48] & 0xf8 |
                 (byte)this[0x48] & 3 | ((byte)param_2[0x48] >> 2 & 1) << 2);
  }
  if ((param_1 >> 0xb & 1) == 0) {
    this[0x48] = (QFontPrivate)
                 ((byte)this[0x48] & 0xf0 |
                 (byte)this[0x48] & 7 | ((byte)param_2[0x48] >> 3 & 1) << 3);
  }
  if ((param_1 >> 0xd & 1) == 0) {
    *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
    this[0x48] = (QFontPrivate)((byte)this[0x48] & 0x7f | (byte)param_2[0x48] & 0x80);
  }
  if ((param_1 >> 0xe & 1) == 0) {
    *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_2 + 0x50);
  }
  if ((param_1 >> 0xc & 1) == 0) {
    this[0x48] = (QFontPrivate)
                 ((byte)this[0x48] & 0x80 |
                 (byte)this[0x48] & 0xf | ((byte)param_2[0x48] >> 4 & 7) << 4);
  }
  return;
}

