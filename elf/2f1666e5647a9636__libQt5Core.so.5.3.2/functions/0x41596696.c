// 功能：QLibrary：设置 FileName。
// 名称：setFileName
// 地址：0x41596696
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibrary::setFileName(QString const&) */

void __thiscall QLibrary::setFileName(QLibrary *this,QString *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QLibrary *pQVar3;
  QString *local_1c;

  pQVar3 = this;
  if (*(int *)(this + 8) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(this + 8) + 0x28);
    local_1c = param_1;
    FUN_415974ac();
    *(undefined4 *)(this + 8) = 0;
    this[0xc] = (QLibrary)0x0;
  }
  local_1c = (QString *)QArrayData::shared_null;
  uVar1 = FUN_415973bc(param_1,&local_1c,0,QArrayData::shared_null,pQVar3);
  *(undefined4 *)(this + 8) = uVar1;
  FUN_414d7bdc(&local_1c);
  *(undefined4 *)(*(int *)(this + 8) + 0x28) = uVar2;
  return;
}
