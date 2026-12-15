// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach_grow、FUN_41afce4c、FUN_41ad6ab4、QPixmap::~QPixmap、FUN_41ad6ade，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41afd6bc
// 地址：0x41afd6bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41afd6bc(int *param_1,int param_2,int param_3)

{
  Data *pDVar1;
  int iVar2;
  int iVar3;
  Data *pDVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  int local_1c;

  iVar5 = *param_1 + 0x10 + *(int *)(*param_1 + 8) * 4;
  piVar7 = param_1;
  local_1c = param_2;
  pDVar1 = (Data *)QListData::detach_grow(param_1,(int)&local_1c);
  iVar3 = *param_1 + 0x10;
  iVar2 = *(int *)(*param_1 + 8);
  FUN_41afce4c(iVar3 + iVar2 * 4,iVar3 + (local_1c + iVar2) * 4,iVar5,iVar3,piVar7);
  iVar2 = *param_1;
  FUN_41afce4c(iVar2 + 0x10 + (param_3 + local_1c + *(int *)(iVar2 + 8)) * 4,
               iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4,iVar5 + local_1c * 4);
  iVar2 = FUN_41ad6ab4(pDVar1);
  if (iVar2 == 0) {
    iVar2 = *(int *)(pDVar1 + 8);
    pDVar4 = pDVar1 + *(int *)(pDVar1 + 0xc) * 4 + 0x10;
    while (pDVar1 + iVar2 * 4 + 0x10 != pDVar4) {
      pDVar4 = pDVar4 + -4;
      pvVar6 = *(void **)pDVar4;
      if (pvVar6 != (void *)0x0) {
        QPixmap::~QPixmap((QPixmap *)((int)pvVar6 + 4));
        FUN_41ad6ade(pvVar6);
        operator_delete(pvVar6);
      }
    }
    QListData::dispose(pDVar1);
  }
  return *param_1 + 0x10 + (local_1c + *(int *)(*param_1 + 8)) * 4;
}
