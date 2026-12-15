// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ad6a76、FUN_41b25400、FUN_41b22de2、QVariant::QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b25d58
// 地址：0x41b25d58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b25d58(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar1 = FUN_41ad6a76(*param_2);
  iVar3 = *param_2;
  if (iVar1 == 0) {
    if (*(char *)(iVar3 + 0xb) < '\0') {
      iVar1 = FUN_41b25400(*(uint *)(iVar3 + 8) & 0x7fffffff,0);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = FUN_41b25400(*(undefined4 *)(iVar3 + 4),0);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar3 = *param_2;
      iVar5 = *(int *)(iVar3 + 0xc);
      puVar2 = (undefined4 *)FUN_41b22de2();
      puVar4 = (undefined4 *)(iVar1 + *(int *)(iVar1 + 0xc));
      for (puVar6 = (undefined4 *)(iVar5 + iVar3); puVar2 != puVar6; puVar6 = puVar6 + 6) {
        *puVar4 = *puVar6;
        QVariant::QVariant((QVariant *)(puVar4 + 2),(QVariant *)(puVar6 + 2));
        puVar4 = puVar4 + 6;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    *param_1 = iVar3;
  }
  return param_1;
}
