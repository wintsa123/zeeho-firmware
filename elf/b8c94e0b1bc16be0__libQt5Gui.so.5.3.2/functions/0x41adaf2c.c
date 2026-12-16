// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach_grow、memcpy、ExclusiveAccess、hasExclusiveAccess、QListData::dispose，操作全局量 LAB_41adafa6，根据条件分支处理，包含循环遍历。
// 名称：FUN_41adaf2c
// 地址：0x41adaf2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41adaf2c(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  Data *pDVar2;
  void *pvVar3;
  size_t __n;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int local_1c;
  int iStack_18;

  pvVar5 = (void *)(*param_1 + 0x10 + *(int *)(*param_1 + 8) * 4);
  local_1c = param_2;
  iStack_18 = param_3;
  pDVar2 = (Data *)QListData::detach_grow(param_1,(int)&local_1c);
  pvVar3 = (void *)(*param_1 + 0x10 + *(int *)(*param_1 + 8) * 4);
  if ((pvVar3 != pvVar5) && (0 < local_1c * 4)) {
    memcpy(pvVar3,pvVar5,local_1c * 4);
  }
  iVar6 = *param_1;
  pvVar5 = (void *)((int)pvVar5 + local_1c * 4);
  iVar4 = param_3 + local_1c + *(int *)(iVar6 + 8);
  pvVar3 = (void *)(iVar6 + 0x10 + iVar4 * 4);
  if ((pvVar3 != pvVar5) && (__n = *(int *)(iVar6 + 0xc) * 4 + iVar4 * -4, 0 < (int)__n)) {
    memcpy(pvVar3,pvVar5,__n);
  }
  if (*(int *)pDVar2 != 0) {
    if (*(int *)pDVar2 == -1) goto LAB_41adafa6;
    do {
      ExclusiveAccess(pDVar2);
      iVar4 = *(int *)pDVar2;
      bVar1 = (bool)hasExclusiveAccess(pDVar2);
    } while (!bVar1);
    *(int *)pDVar2 = iVar4 + -1;
    if (iVar4 + -1 != 0) goto LAB_41adafa6;
  }
  QListData::dispose(pDVar2);
LAB_41adafa6:
  return *param_1 + 0x10 + (local_1c + *(int *)(*param_1 + 8)) * 4;
}
