// 功能：PhoneBookListModel：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x181b20
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::qt_metacast(char const*) */

PhoneBookListModel * __thiscall
PhoneBookListModel::qt_metacast(PhoneBookListModel *this,char *param_1)

{
  PhoneBookListModel *pPVar1;
  int iVar2;

  pPVar1 = (PhoneBookListModel *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"PhoneBookListModel");
    if (iVar2 != 0) {
      pPVar1 = (PhoneBookListModel *)QAbstractListModel::qt_metacast((char *)this);
      return pPVar1;
    }
    pPVar1 = this;
  }
  return pPVar1;
}
