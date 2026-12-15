// 功能：QFileDevice：读取 LineData。
// 名称：readLineData
// 地址：0x41556464
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::readLineData(char*, long long) */

undefined8 QFileDevice::readLineData(char *param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;

  iVar2 = (int)((ulonglong)param_2 >> 0x20);
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = FUN_415568ca(iVar3);
  if (iVar1 == 0) {
    uVar5 = 0xffffffffffffffff;
  }
  else {
    iVar1 = (**(code **)(**(int **)(iVar3 + 0x80) + 0x8c))(*(int **)(iVar3 + 0x80),1);
    if (iVar1 == 0) {
      uVar5 = QIODevice::readLineData(param_1,param_2);
    }
    else {
      uVar5 = (**(code **)(**(int **)(iVar3 + 0x80) + 0x80))();
    }
    iVar1 = (int)((ulonglong)uVar5 >> 0x20);
    bVar4 = (uint)uVar5 < (uint)param_2;
    if ((int)((iVar1 - iVar2) - (uint)bVar4) < 0 !=
        (SBORROW4(iVar1,iVar2) != SBORROW4(iVar1 - iVar2,(uint)bVar4))) {
      *(undefined8 *)(iVar3 + 0xa0) = 0;
    }
  }
  return uVar5;
}
