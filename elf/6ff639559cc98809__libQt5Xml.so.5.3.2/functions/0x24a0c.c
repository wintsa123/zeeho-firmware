// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002acb4、FUN_00023630、QString::simplified、FUN_00021dbe、FUN_00023594，操作全局量 LAB_00024a94、LAB_00024a78，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024a0c
// 地址：0x24a0c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00024a0c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  int local_24;

  piVar1 = (int *)(param_1 + 0x14);
  iVar5 = *(int *)(*piVar1 + 4);
  local_24 = param_2;
  do {
    if ((iVar5 == 0) ||
       (iVar2 = FUN_0002acb4(piVar1), *(int *)(iVar2 + 8) != *(int *)(*(int *)(iVar2 + 4) + 4))) {
      return 1;
    }
    if (*(int *)(param_1 + 0x7c) != 0) {
      if (*(char *)(param_1 + 0x42) == '\0') {
        FUN_00023630(param_1);
        QString::simplified();
        iVar2 = *(int *)(local_24 + 4);
        FUN_00021dbe(&local_24);
        if (iVar2 == 0) goto LAB_00024a94;
      }
      piVar4 = *(int **)(param_1 + 0x7c);
      pcVar6 = *(code **)(*piVar4 + 0x24);
      uVar3 = FUN_00023630(param_1);
      iVar2 = (*pcVar6)(piVar4,uVar3);
      if (iVar2 == 0) {
        pcVar6 = *(code **)(**(int **)(param_1 + 0x7c) + 0x34);
        goto LAB_00024a78;
      }
    }
LAB_00024a94:
    piVar4 = *(int **)(param_1 + 0x8c);
    *(undefined4 *)(param_1 + 0x6c4) = 0;
    *(undefined4 *)(param_1 + 0x6c0) = 0;
    if (piVar4 != (int *)0x0) {
      pcVar6 = *(code **)(*piVar4 + 0x14);
      uVar3 = FUN_0002acb4(piVar1);
      iVar2 = (*pcVar6)(piVar4,uVar3);
      if (iVar2 == 0) {
        pcVar6 = *(code **)(**(int **)(param_1 + 0x8c) + 0x24);
LAB_00024a78:
        (*pcVar6)(&local_24);
        FUN_00023594(param_1,&local_24);
        FUN_00021dbe(&local_24);
        return 0;
      }
    }
    iVar5 = iVar5 + -1;
    FUN_0002acd4(piVar1);
  } while( true );
}
