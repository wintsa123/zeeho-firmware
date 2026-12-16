// 功能：QTextFormatCollection：执行赋值操作。
// 名称：operator=
// 地址：0x41b23ef8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormatCollection::TEMPNAMEPLACEHOLDERVALUE(QTextFormatCollection const&) */

QTextFormatCollection * __thiscall
QTextFormatCollection::operator=(QTextFormatCollection *this,QTextFormatCollection *param_1)

{
  QTextFormatCollection *pQVar1;
  QTextFormatCollection *pQVar2;
  QTextFormatCollection *local_14;

  pQVar2 = this;
  local_14 = param_1;
  if (*(int *)param_1 != *(int *)this) {
    FUN_41b258e8(&local_14);
    pQVar1 = *(QTextFormatCollection **)this;
    *(QTextFormatCollection **)this = local_14;
    local_14 = pQVar1;
    FUN_41b24f54(&local_14);
  }
  if (*(int *)(param_1 + 4) != *(int *)(this + 4)) {
    FUN_41b25b32(&local_14,param_1 + 4,*(int *)(param_1 + 4),*(int *)(this + 4),pQVar2);
    pQVar2 = *(QTextFormatCollection **)(this + 4);
    *(QTextFormatCollection **)(this + 4) = local_14;
    local_14 = pQVar2;
    FUN_41b1da5a(&local_14);
  }
  return this;
}
