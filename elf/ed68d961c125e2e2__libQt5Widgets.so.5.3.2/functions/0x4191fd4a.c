// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；操作全局量 LAB_4191fd5c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4191fd4a
// 地址：0x4191fd4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4191fd4a(int param_1,QString *param_2)

{
  int iVar1;
  int iVar2;
  QString *pQVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(iVar2 + 0xc);
  if (iVar4 - *(int *)(iVar2 + 8) < 1) {
LAB_4191fd5c:
    iVar2 = -1;
  }
  else {
    pQVar3 = (QString *)(iVar2 + 0x10 + (*(int *)(iVar2 + 8) + -1) * 4);
    do {
      pQVar3 = pQVar3 + 4;
      if ((QString *)(iVar2 + 0x10 + iVar4 * 4) == pQVar3) goto LAB_4191fd5c;
      iVar1 = operator==(pQVar3,param_2);
    } while (iVar1 == 0);
    iVar2 = (int)pQVar3 -
            (*(int *)(param_1 + 0xc) + 0x10 + *(int *)(*(int *)(param_1 + 0xc) + 8) * 4) >> 2;
  }
  return iVar2;
}
