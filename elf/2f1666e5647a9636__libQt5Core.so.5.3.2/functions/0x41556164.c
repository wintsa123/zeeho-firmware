// 功能：实现 resize：处理相关业务逻辑；调用 QFileDevice::resize、FUN_415568ca、QIODevice::isOpen、SBORROW4、QAbstractFileEngine::errorString，根据条件分支处理，返回处理结果。
// 名称：resize
// 地址：0x41556164
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::resize(long long) */

int QFileDevice::resize(longlong param_1)

{
  QIODevice *this;
  int iVar1;
  int iVar2;
  uint in_r2;
  int in_r3;
  int *piVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 uStack_20;

  this = (QIODevice *)param_1;
  piVar3 = *(int **)(this + 4);
  uStack_20 = param_1;
  iVar1 = FUN_415568ca(piVar3);
  iVar2 = 0;
  if (iVar1 != 0) {
    (**(code **)(*piVar3 + 0x14))(piVar3);
    iVar2 = QIODevice::isOpen(this);
    if ((iVar2 != 0) &&
       (uVar5 = (**(code **)(*(int *)piVar3[0x20] + 0x1c))(),
       iVar2 = (int)((ulonglong)uVar5 >> 0x20), bVar4 = in_r2 < (uint)uVar5,
       (int)((in_r3 - iVar2) - (uint)bVar4) < 0 !=
       (SBORROW4(in_r3,iVar2) != SBORROW4(in_r3 - iVar2,(uint)bVar4)))) {
      (**(code **)(*(int *)this + 0x44))(this);
    }
    iVar2 = (**(code **)(*(int *)piVar3[0x20] + 0x44))();
    if (iVar2 == 0) {
      piVar3[0x28] = 0;
      piVar3[0x29] = 0;
      QAbstractFileEngine::errorString();
      piVar3[0x2b] = 0xc;
      QString::operator=((QString *)(piVar3 + 0x11),(QString *)((int)&uStack_20 + 4));
      FUN_414d7bdc((QString *)((int)&uStack_20 + 4));
    }
    else {
      unsetError();
      piVar3[0x28] = in_r2;
      piVar3[0x29] = in_r3;
    }
  }
  return iVar2;
}
