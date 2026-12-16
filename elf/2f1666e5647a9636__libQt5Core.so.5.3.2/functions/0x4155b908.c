// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QProcessEnvironment::QProcessEnvironment、QString::indexOf、QString::mid、FUN_414d5462、QString::truncate，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4155b908
// 地址：0x4155b908
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QProcessEnvironment * FUN_4155b908(QProcessEnvironment *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QString *pQVar4;
  QProcessEnvironment *pQStack_28;
  int *local_24;
  undefined4 uStack_20;

  pQStack_28 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  QProcessEnvironment::QProcessEnvironment(param_1);
  iVar3 = *param_2;
  iVar2 = *(int *)(iVar3 + 0xc);
  for (pQVar4 = (QString *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4);
      (QString *)(iVar3 + 0x10 + iVar2 * 4) != pQVar4; pQVar4 = pQVar4 + 4) {
    iVar1 = QString::indexOf(pQVar4,0x3d,1);
    if (0 < iVar1) {
      QString::mid((int)&pQStack_28,(int)pQVar4);
      local_24 = *(int **)pQVar4;
      FUN_414d5462();
      QString::truncate((QString *)&local_24,iVar1);
      QProcessEnvironment::insert(param_1,(QString *)&local_24,(QString *)&pQStack_28);
      FUN_414d7bdc((QString *)&local_24);
      FUN_414d7bdc(&pQStack_28);
    }
  }
  return param_1;
}
