// 功能：功能未能确认；可见对 QString::startsWith、QString::endsWith 的调用。
// rea decompile_all
// name: FUN_00288954
// address: 0x288954
// body: available
// range: 0x288954-0x288e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant * FUN_00288954(QVariant *param_1,QString *param_2)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  QByteArray *pQVar10;
  QDataStream *this;
  QString *pQVar11;
  QByteArray aQStack_38 [8];
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;
  int local_18;
  int local_14;
  undefined4 local_8;
  
  cVar3 = QString::startsWith(param_2,0x40,1);
  if (cVar3 == '\0') goto LAB_00288e50;
  this = (QDataStream *)&local_20;
  cVar3 = QString::endsWith(param_2,0x29,1);
  if (cVar3 == '\0') {
LAB_00288dc8:
    FUN_0019e71c(this,&DAT_00420f8c);
    cVar3 = QString::startsWith(param_2,CONCAT44(iStack_1c,local_20),CONCAT44(local_14,local_18),1);
    if (cVar3 != '\0') {
      QString::mid((int)param_2,1);
                    /* try { // try from 00288e0c to 00288e0f has its CatchHandler @ 00288ec8 */
      QVariant::QVariant(param_1,(QString *)this);
LAB_00288a80:
      FUN_00198570(this);
      return param_1;
    }
LAB_00288e50:
    QVariant::QVariant(param_1,param_2);
    return param_1;
  }
  FUN_0019e71c(this,"@ByteArray(");
  cVar3 = QString::startsWith(param_2,CONCAT44(iStack_1c,local_20),CONCAT44(local_14,local_18),1);
  if (cVar3 != '\0') {
    QString::midRef(param_2,0xb,*(int *)(*(long *)param_2 + 4) + -0xc);
    QStringRef::toLatin1();
                    /* try { // try from 002889fc to 002889ff has its CatchHandler @ 00288e60 */
    QVariant::QVariant(param_1,(QByteArray *)&local_30);
    pQVar10 = (QByteArray *)&local_30;
    goto LAB_00288a04;
  }
  FUN_0019e71c(this,"@String(");
  cVar3 = QString::startsWith(param_2,CONCAT44(iStack_1c,local_20),CONCAT44(local_14,local_18),1);
  if (cVar3 != '\0') {
    QString::midRef(param_2,8,*(int *)(*(long *)param_2 + 4) + -9);
    QStringRef::toString();
                    /* try { // try from 00288a78 to 00288a7b has its CatchHandler @ 00288e74 */
    QVariant::QVariant(param_1,(QString *)&local_30);
    this = (QDataStream *)&local_30;
    goto LAB_00288a80;
  }
  FUN_0019e71c((QByteArray *)&local_30,"@Variant(");
  cVar3 = QString::startsWith(param_2,local_30,CONCAT44(uStack_24,local_28),1);
  if (cVar3 == '\0') {
    FUN_0019e71c(this,"@DateTime(");
    cVar3 = QString::startsWith(param_2,CONCAT44(iStack_1c,local_20),CONCAT44(local_14,local_18),1);
    if (cVar3 == '\0') {
      FUN_0019e71c(this,"@Rect(");
      cVar3 = QString::startsWith(param_2,CONCAT44(iStack_1c,local_20),CONCAT44(local_14,local_18),1
                                 );
      if (cVar3 == '\0') {
        FUN_0019e71c(this,"@Size(");
        cVar3 = QString::startsWith(param_2,CONCAT44(iStack_1c,local_20),CONCAT44(local_14,local_18)
                                    ,1);
        if (cVar3 == '\0') {
          FUN_0019e71c(this,"@Point(");
          cVar3 = QString::startsWith(param_2,CONCAT44(iStack_1c,local_20),
                                      CONCAT44(local_14,local_18),1);
          if (cVar3 == '\0') {
            FUN_0019e71c(this,"@Invalid()");
            cVar3 = QString::operator==(param_2,CONCAT44(iStack_1c,local_20),
                                        CONCAT44(local_14,local_18));
            if (cVar3 != '\0') {
              *(undefined8 *)param_1 = 0;
              *(undefined4 *)(param_1 + 8) = 0x80000000;
              return param_1;
            }
            goto LAB_00288dc8;
          }
          FUN_002883d4((QByteArray *)&local_30,param_2,6);
          iVar6 = FUN_001943e0((QByteArray *)&local_30);
          if (iVar6 == 2) {
                    /* try { // try from 00288d78 to 00288db3 has its CatchHandler @ 00288ec4 */
            pQVar11 = (QString *)FUN_0028e500((QByteArray *)&local_30,0);
            iVar6 = QString::toInt(pQVar11,(bool *)0x0,10);
            pQVar11 = (QString *)FUN_0028e500((QByteArray *)&local_30,1);
            iStack_1c = QString::toInt(pQVar11,(bool *)0x0,10);
            local_20 = iVar6;
            QVariant::QVariant(param_1,(QPoint *)this);
            goto LAB_00288db4;
          }
        }
        else {
          FUN_002883d4((QByteArray *)&local_30,param_2,5);
          iVar6 = FUN_001943e0((QByteArray *)&local_30);
          if (iVar6 == 2) {
                    /* try { // try from 00288bb0 to 00288bb3 has its CatchHandler @ 00288ec0 */
            pQVar11 = (QString *)FUN_0028e500((QByteArray *)&local_30,0);
                    /* try { // try from 00288cf4 to 00288d23 has its CatchHandler @ 00288ec0 */
            iVar6 = QString::toInt(pQVar11,(bool *)0x0,10);
            pQVar11 = (QString *)FUN_0028e500((QByteArray *)&local_30,1);
            iStack_1c = QString::toInt(pQVar11,(bool *)0x0,10);
            local_20 = iVar6;
            QVariant::QVariant(param_1,(QSize *)this);
            goto LAB_00288db4;
          }
        }
      }
      else {
        FUN_002883d4((QByteArray *)&local_30,param_2,5);
        iVar6 = FUN_001943e0((QByteArray *)&local_30);
        if (iVar6 == 4) {
                    /* try { // try from 00288c5c to 00288ce7 has its CatchHandler @ 00288eb0 */
          pQVar11 = (QString *)FUN_0028e500((QByteArray *)&local_30,0);
          iVar6 = QString::toInt(pQVar11,(bool *)0x0,10);
          pQVar11 = (QString *)FUN_0028e500((QByteArray *)&local_30,1);
          iVar7 = QString::toInt(pQVar11,(bool *)0x0,10);
          pQVar11 = (QString *)FUN_0028e500((QByteArray *)&local_30,2);
          iVar8 = QString::toInt(pQVar11,(bool *)0x0,10);
          pQVar11 = (QString *)FUN_0028e500((QByteArray *)&local_30,3);
          iVar9 = QString::toInt(pQVar11,(bool *)0x0,10);
          local_14 = iVar7 + iVar9 + -1;
          local_18 = iVar6 + iVar8 + -1;
          local_20 = iVar6;
          iStack_1c = iVar7;
          QVariant::QVariant(param_1,(QRect *)this);
LAB_00288db4:
          FUN_0019e79c((QByteArray *)&local_30);
          return param_1;
        }
      }
      FUN_0019e79c((QByteArray *)&local_30);
      goto LAB_00288dc8;
    }
  }
  sVar4 = FUN_001d9994(param_2,1);
  pQVar10 = aQStack_38;
  iVar6 = 10;
  if (sVar4 != 0x44) {
    iVar6 = 9;
  }
  uVar5 = 0x11;
  if (sVar4 != 0x44) {
    uVar5 = 7;
  }
  QString::midRef(param_2,iVar6,-1);
  QStringRef::toLatin1();
                    /* try { // try from 00288b08 to 00288b0b has its CatchHandler @ 00288ea8 */
  QDataStream::QDataStream(this,pQVar10,1);
  local_30 = 0;
  local_28 = 0x80000000;
  local_8 = uVar5;
                    /* try { // try from 00288bd0 to 00288bd3 has its CatchHandler @ 00288e84 */
  operator>>(this,(QVariant *)&local_30);
  *(undefined8 *)param_1 = local_30;
  uVar1 = *(uint *)(param_1 + 8) & 0xc0000000 | local_28 & 0x3fffffff;
  *(uint *)(param_1 + 8) = uVar1;
  bVar2 = local_28._3_1_ & 0x3f | (local_28._3_1_ >> 6 & 1) << 6;
  param_1[0xb] = (QVariant)((byte)(uVar1 >> 0x18) & 0x80 | bVar2);
  param_1[0xb] = (QVariant)(bVar2 | local_28._3_1_ & 0x80);
  local_30 = 0;
  local_28 = 0x80000000;
  QVariant::~QVariant((QVariant *)&local_30);
  QDataStream::~QDataStream(this);
LAB_00288a04:
  FUN_00198484(pQVar10);
  return param_1;
}

