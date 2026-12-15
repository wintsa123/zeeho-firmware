// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e09c、QVariant::~QVariant、FUN_4186e0b6、QArrayData::deallocate、FUN_4186e0ca，根据条件分支处理，包含循环遍历。
// 名称：FUN_418a9e7e
// 地址：0x418a9e7e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a9e7e(int *param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  QArrayData *pQVar4;
  int iVar5;
  QArrayData *pQVar6;

  while (piVar3 = param_1, piVar3 != param_2) {
    param_1 = piVar3 + 1;
    if (((*piVar3 != 0) && (iVar1 = FUN_4186e09c(), iVar1 == 0)) &&
       (pvVar2 = (void *)*piVar3, pvVar2 != (void *)0x0)) {
      QVariant::~QVariant((QVariant *)((int)pvVar2 + 0x10));
      iVar1 = FUN_4186e0b6(*(undefined4 *)((int)pvVar2 + 0xc));
      if (iVar1 == 0) {
        pQVar4 = *(QArrayData **)((int)pvVar2 + 0xc);
        iVar5 = *(int *)(pQVar4 + 0xc);
        iVar1 = *(int *)(pQVar4 + 4);
        for (pQVar6 = pQVar4 + iVar5; pQVar6 != pQVar4 + iVar1 * 0x18 + iVar5;
            pQVar6 = pQVar6 + 0x18) {
          QVariant::~QVariant((QVariant *)(pQVar6 + 8));
        }
        QArrayData::deallocate(pQVar4,0x18,8);
      }
      FUN_4186e0ca((int)pvVar2 + 4);
      operator_delete(pvVar2);
    }
  }
  return;
}
