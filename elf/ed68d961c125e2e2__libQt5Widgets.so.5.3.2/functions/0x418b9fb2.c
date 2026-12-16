// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186dff2、QArrayData::allocate、QVariant::QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418b9fb2
// 地址：0x418b9fb2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418b9fb2(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar1 = FUN_4186dff2(*param_2);
  iVar2 = *param_2;
  if (iVar1 == 0) {
    if (*(char *)(iVar2 + 0xb) < '\0') {
      iVar1 = QArrayData::allocate(0x18,8,*(uint *)(iVar2 + 8) & 0x7fffffff,0);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = QArrayData::allocate(0x18,8,*(undefined4 *)(iVar2 + 4),0);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar3 = *param_2;
      iVar2 = *(int *)(iVar3 + 0xc);
      iVar5 = *(int *)(iVar3 + 4);
      puVar4 = (undefined4 *)(iVar1 + *(int *)(iVar1 + 0xc));
      for (puVar6 = (undefined4 *)(iVar3 + iVar2);
          puVar6 != (undefined4 *)(iVar5 * 0x18 + iVar2 + iVar3); puVar6 = puVar6 + 6) {
        *puVar4 = *puVar6;
        QVariant::QVariant((QVariant *)(puVar4 + 2),(QVariant *)(puVar6 + 2));
        puVar4 = puVar4 + 6;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    *param_1 = iVar2;
  }
  return param_1;
}
