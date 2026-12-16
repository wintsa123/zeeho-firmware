// 功能：QSharedMemory：设置 NativeKey。
// 名称：setNativeKey
// 地址：0x415b8164
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSharedMemory::setNativeKey(QString const&) */

void __thiscall QSharedMemory::setNativeKey(QSharedMemory *this,QString *param_1)

{
  int iVar1;
  int iVar2;
  QString *local_1c;

  iVar2 = *(int *)(this + 4);
  local_1c = param_1;
  iVar1 = ::operator==(param_1,(QString *)(iVar2 + 0x4c));
  if ((iVar1 == 0) || (*(undefined1 **)(iVar2 + 0x48) != QArrayData::shared_null)) {
    iVar1 = isAttached(this);
    if (iVar1 != 0) {
      detach(this);
    }
    FUN_415ba714(iVar2);
    local_1c = *(QString **)(iVar2 + 0x48);
    *(undefined1 **)(iVar2 + 0x48) = QArrayData::shared_null;
    FUN_414d7bdc(&local_1c);
    QString::operator=((QString *)(iVar2 + 0x4c),param_1);
  }
  return;
}
