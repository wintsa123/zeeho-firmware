// 功能：功能未能确认；可见对 QFontPrivate::QFontPrivate、QByteArray::isNull 的调用。
// rea decompile_all
// name: operator>>
// address: 0x26c554
// body: available
// range: 0x26c554-0x26c927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QFont&) */

QDataStream * operator>>(QDataStream *param_1,QFont *param_2)

{
  char *pcVar1;
  char *__s;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  QFontPrivate *this;
  size_t sVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  uchar local_15;
  uchar uStack_14;
  byte local_13;
  ushort local_12;
  undefined8 *local_10;
  undefined8 *local_8;
  
  this = operator_new(0x60);
  QFontPrivate::QFontPrivate(this);
  FUN_0026f45c(param_2,this);
  *(undefined4 *)(param_2 + 8) = 0x1ffff;
  local_12 = 1;
  if (*(int *)(param_1 + 0x18) == 1) {
    local_10 = &QArrayData::shared_null;
    operator>>(param_1,(QByteArray *)&local_10);
    lVar11 = *(long *)param_2;
    cVar5 = QByteArray::isNull();
    if (cVar5 == '\0') {
      __s = (char *)((long)local_10 + local_10[2]);
      if (__s == (char *)0x0) {
        uVar6 = 0;
      }
      else {
        lVar10 = 0;
        do {
          uVar6 = (uint)lVar10;
          if (*(uint *)((long)local_10 + 4) <= uVar6) break;
          pcVar1 = __s + lVar10;
          lVar10 = lVar10 + 1;
        } while (*pcVar1 != '\0');
      }
      if (__s != (char *)0x0 && uVar6 == 0xffffffff) {
        sVar8 = strlen(__s);
        uVar6 = (uint)sVar8;
      }
      local_8 = (undefined8 *)QString::fromLatin1_helper(__s,uVar6);
    }
    else {
      local_8 = &QArrayData::shared_null;
    }
    puVar9 = *(undefined8 **)(lVar11 + 8);
    *(undefined8 **)(lVar11 + 8) = local_8;
    local_8 = puVar9;
    FUN_001f37ac();
    FUN_002016dc((QByteArray *)&local_10);
  }
  else {
    operator>>(param_1,(QString *)(*(long *)param_2 + 8));
    if (0xf < *(int *)(param_1 + 0x18)) {
      operator>>(param_1,(QString *)(*(long *)param_2 + 0x10));
    }
  }
  if (*(int *)(param_1 + 0x18) < 7) {
    local_8 = (undefined8 *)CONCAT62(local_8._2_6_,0xffff);
    QDataStream::operator>>(param_1,(short *)&local_10);
    if (3 < *(int *)(param_1 + 0x18)) {
      QDataStream::operator>>(param_1,(short *)&local_8);
    }
    lVar11 = *(long *)param_2;
    iVar7 = (int)(short)(ushort)local_8;
    *(double *)(lVar11 + 0x20) = (double)(int)(short)local_10 / 10.0;
  }
  else {
    QDataStream::operator>>(param_1,(double *)&local_8);
    QDataStream::operator>>(param_1,(int *)&local_10);
    lVar11 = *(long *)param_2;
    *(undefined8 **)(lVar11 + 0x20) = local_8;
    iVar7 = (int)local_10;
  }
  *(double *)(lVar11 + 0x28) = (double)iVar7;
  QDataStream::operator>>(param_1,&local_15);
  if (4 < *(int *)(param_1 + 0x18)) {
    if (*(int *)(param_1 + 0x18) < 0x10) {
      QDataStream::operator>>(param_1,(uchar *)&local_8);
      local_12 = (ushort)(byte)local_8;
    }
    else {
      QDataStream::operator>>(param_1,(short *)&local_12);
    }
  }
  QDataStream::operator>>(param_1,&uStack_14);
  QDataStream::operator>>(param_1,&local_13);
  QDataStream::operator>>(param_1,(uchar *)&local_10);
  lVar11 = *(long *)param_2;
  *(uchar *)(lVar11 + 0x32) = local_15;
  *(ushort *)(lVar11 + 0x30) = local_12;
  *(byte *)(lVar11 + 0x33) = *(byte *)(lVar11 + 0x33) & 0x80 | local_13 & 0x7f;
  iVar7 = *(int *)(param_1 + 0x18);
  *(byte *)(lVar11 + 0x34) = *(byte *)(lVar11 + 0x34) & 0xfc | (byte)local_10._0_1_ & 1;
  bVar2 = *(byte *)(lVar11 + 0x48);
  bVar3 = (byte)local_10._0_1_ >> 1 & 1 | ((byte)local_10._0_1_ >> 6 & 1) << 1 |
          ((byte)local_10._0_1_ >> 2 & 1) << 2;
  *(byte *)(lVar11 + 0x48) = bVar2 & 0xf8 | bVar3;
  *(byte *)(lVar11 + 0x33) = local_13 & 0x7f | ((byte)local_10._0_1_ >> 3) << 7;
  if (6 < iVar7) {
    *(byte *)(lVar11 + 0x48) = bVar2 & 0xf0 | bVar3 | ((byte)local_10._0_1_ >> 4 & 1) << 3;
  }
  if ((char)local_10._0_1_ < '\0') {
    *(byte *)(lVar11 + 0x34) = *(byte *)(lVar11 + 0x34) & 0xfc | 2;
  }
  if (8 < *(int *)(param_1 + 0x18)) {
    QDataStream::operator>>(param_1,(short *)&local_8);
    uVar4 = *(ushort *)(*(long *)param_2 + 0x34);
    *(ushort *)(*(long *)param_2 + 0x34) =
         uVar4 & 0xc000 | uVar4 & 3 | ((ushort)local_8 & 0xfff) << 2;
  }
  if (9 < *(int *)(param_1 + 0x18)) {
    QDataStream::operator>>(param_1,(uchar *)&local_8);
    lVar11 = *(long *)param_2;
    *(byte *)(lVar11 + 0x36) = *(byte *)(lVar11 + 0x36) & 0xfe | (byte)local_8 & 1;
    *(byte *)(lVar11 + 0x48) = *(byte *)(lVar11 + 0x48) & 0x7f | ((byte)local_8 >> 1) << 7;
  }
  if (10 < *(int *)(param_1 + 0x18)) {
    QDataStream::operator>>(param_1,(int *)&local_8);
    *(undefined4 *)(*(long *)param_2 + 0x4c) = local_8._0_4_;
    QDataStream::operator>>(param_1,(int *)&local_8);
    *(undefined4 *)(*(long *)param_2 + 0x50) = local_8._0_4_;
  }
  if (0xf < *(int *)(param_1 + 0x18)) {
    QDataStream::operator>>(param_1,(uchar *)&local_8);
    *(byte *)(*(long *)param_2 + 0x35) =
         *(byte *)(*(long *)param_2 + 0x35) & 0x3f | (byte)local_8 << 6;
  }
  if (0x10 < *(int *)(param_1 + 0x18)) {
    QDataStream::operator>>(param_1,(uchar *)&local_8);
    bVar3 = *(byte *)(*(long *)param_2 + 0x48);
    *(byte *)(*(long *)param_2 + 0x48) = bVar3 & 0x80 | bVar3 & 0xf | ((byte)local_8 & 7) << 4;
  }
  return param_1;
}

