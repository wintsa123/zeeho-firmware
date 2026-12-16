// 功能：QLibrary：设置 FileNameAndVersion。
// 名称：setFileNameAndVersion
// 地址：0x415967ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibrary::setFileNameAndVersion(QString const&, QString const&) */

void __thiscall QLibrary::setFileNameAndVersion(QLibrary *this,QString *param_1,QString *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(this + 8) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(this + 8) + 0x28);
    FUN_415974ac();
    *(undefined4 *)(this + 8) = 0;
    this[0xc] = (QLibrary)0x0;
  }
  iVar1 = FUN_415973bc(param_1,param_2,0);
  *(int *)(this + 8) = iVar1;
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  return;
}
