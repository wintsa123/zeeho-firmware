// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、FUN_4156fb3a、FUN_414d5546、FUN_4159f7c4、QListData::dispose，根据条件分支处理。
// 名称：FUN_415a4bc0
// 地址：0x415a4bc0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a4bc0(QListData *param_1,int param_2)

{
  Data *pDVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *(int *)param_1;
  iVar3 = *(int *)(iVar2 + 8);
  pDVar1 = (Data *)QListData::detach(param_1,param_2);
  iVar4 = *(int *)param_1;
  FUN_4156fb3a(param_1,iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,
               iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,iVar2 + 0x10 + iVar3 * 4);
  iVar2 = FUN_414d5546(pDVar1);
  if (iVar2 == 0) {
    FUN_4159f7c4(pDVar1 + *(int *)(pDVar1 + 8) * 4 + 0x10,pDVar1 + *(int *)(pDVar1 + 0xc) * 4 + 0x10
                );
    QListData::dispose(pDVar1);
    return;
  }
  return;
}
