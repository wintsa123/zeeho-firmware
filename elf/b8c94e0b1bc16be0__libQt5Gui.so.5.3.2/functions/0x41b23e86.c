// 功能：构造 QTextFormatCollection 对象。
// 名称：QTextFormatCollection
// 地址：0x41b23e86
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormatCollection::QTextFormatCollection(QTextFormatCollection const&) */

QTextFormatCollection * __thiscall
QTextFormatCollection::QTextFormatCollection
          (QTextFormatCollection *this,QTextFormatCollection *param_1)

{
  QTextFormatCollection *pQVar1;
  QTextFormatCollection *local_14;

  *(undefined4 **)this = &QArrayData::shared_null;
  *(undefined4 **)(this + 4) = &QArrayData::shared_null;
  *(undefined4 **)(this + 8) = &QHashData::shared_null;
  pQVar1 = this;
  local_14 = param_1;
  QFont::QFont((QFont *)(this + 0xc));
  if (*(int *)param_1 != *(int *)this) {
    FUN_41b258e8(&local_14,param_1,*(int *)param_1,*(int *)this,pQVar1);
    pQVar1 = *(QTextFormatCollection **)this;
    *(QTextFormatCollection **)this = local_14;
    local_14 = pQVar1;
    FUN_41b24f54(&local_14);
  }
  if (*(int *)(param_1 + 4) != *(int *)(this + 4)) {
    FUN_41b25b32(&local_14,param_1 + 4);
    pQVar1 = *(QTextFormatCollection **)(this + 4);
    *(QTextFormatCollection **)(this + 4) = local_14;
    local_14 = pQVar1;
    FUN_41b1da5a(&local_14);
  }
  return this;
}
