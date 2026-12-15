// 功能：QTextLayout：清除 AdditionalFormats。
// 名称：clearAdditionalFormats
// 地址：0x41b1eafc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QTextLayout::clearAdditionalFormats() */

void __thiscall QTextLayout::clearAdditionalFormats(QTextLayout *this)

{
  int iVar1;
  code *pcVar2;
  void *pvVar3;

  setAdditionalFormats((QList *)this);
  iVar1 = FUN_41ad6ab4(&QListData::shared_null);
  if (iVar1 == 0) {
    iVar1 = _intersect * 4;
    pcVar2 = operator_new + _png_read_info * 4;
    while (operator_new + iVar1 != pcVar2) {
      pcVar2 = pcVar2 + -4;
      pvVar3 = *(void **)pcVar2;
      if (pvVar3 != (void *)0x0) {
        QTextFormat::~QTextFormat((QTextFormat *)((int)pvVar3 + 8));
        operator_delete(pvVar3);
      }
    }
    QListData::dispose((Data *)&QListData::shared_null);
  }
  return;
}
