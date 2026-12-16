// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00023044、FUN_00022fea、QHashData::rehash、QHashData::allocateNode、FUN_00022ea8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000227bc
// 地址：0x227bc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000227bc(int param_1,QString *param_2,int param_3)

{
  QString *pQVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QString *local_24;
  int iStack_20;

  iVar5 = param_1 + 4;
  local_24 = param_2;
  iStack_20 = param_3;
  FUN_00023044(iVar5);
  piVar2 = (int *)FUN_00022fea(iVar5,param_2,&local_24);
  piVar3 = (int *)*piVar2;
  if (piVar3 == (int *)*(int *)(param_1 + 4)) {
    if (piVar3[6] <= piVar3[3]) {
      QHashData::rehash((int)piVar3);
      piVar2 = (int *)FUN_00022fea(iVar5,param_2,&local_24);
    }
    pQVar1 = local_24;
    piVar3 = (int *)QHashData::allocateNode(*(int *)(param_1 + 4));
    *piVar3 = *piVar2;
    piVar3[1] = (int)pQVar1;
    piVar3[2] = *(int *)param_2;
    FUN_00022ea8();
    iVar5 = *(int *)(param_1 + 4);
    piVar3[3] = 0;
    iVar4 = *(int *)(iVar5 + 0xc);
    *piVar2 = (int)piVar3;
    *(int *)(iVar5 + 0xc) = iVar4 + 1;
  }
  piVar3[3] = param_3;
  QString::operator=((QString *)(param_3 + 0x10),param_2);
  return;
}
