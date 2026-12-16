// 功能：QMessageAuthenticationCode：添加 数据。
// 名称：addData
// 地址：0x41505438
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageAuthenticationCode::addData(QIODevice*) */

undefined4 QMessageAuthenticationCode::addData(QIODevice *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  QIODevice *in_r1;
  char acStack_410 [1028];

  FUN_4150530c(*(undefined4 *)param_1);
  iVar3 = *(int *)param_1;
  iVar1 = QIODevice::isReadable(in_r1);
  if ((iVar1 == 0) || (iVar1 = QIODevice::isOpen(in_r1), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    while (iVar1 = QIODevice::read((char *)in_r1,0x400), 0 < iVar1) {
      QCryptographicHash::addData((QCryptographicHash *)(iVar3 + 8),acStack_410,iVar1);
    }
    uVar2 = (**(code **)(*(int *)in_r1 + 0x48))();
  }
  return uVar2;
}
