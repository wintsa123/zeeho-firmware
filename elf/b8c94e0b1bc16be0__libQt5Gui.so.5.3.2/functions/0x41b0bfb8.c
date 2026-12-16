// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b0bf68、FUN_41b0bf0c、FUN_41ada9e8、FUN_41ad6ade、QHashData::freeNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b0bfb8
// 地址：0x41b0bfb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b0bfb8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = 0;
  if (*(int *)(*param_1 + 0xc) != 0) {
    FUN_41b0bf68();
    iVar3 = *(int *)(*param_1 + 0xc);
    piVar1 = (int *)FUN_41b0bf0c(param_1,param_2,0,*param_1,param_4);
    if (*piVar1 != *param_1) {
      do {
        iVar4 = *(int *)*piVar1;
        if (*param_1 == iVar4) {
          iVar2 = 0;
        }
        else {
          iVar2 = operator==((QString *)(iVar4 + 8),(QString *)((int *)*piVar1 + 2));
        }
        iVar5 = *piVar1;
        FUN_41ada9e8(iVar5 + 0xc);
        FUN_41ad6ade(iVar5 + 8);
        QHashData::freeNode((void *)*param_1);
        *piVar1 = iVar4;
        iVar4 = *param_1;
        iVar5 = *(int *)(iVar4 + 0xc) + -1;
        *(int *)(iVar4 + 0xc) = iVar5;
      } while (iVar2 != 0);
      if (iVar5 <= *(int *)(iVar4 + 0x18) >> 3) {
        FUN_41b09380();
      }
    }
    iVar3 = iVar3 - *(int *)(*param_1 + 0xc);
  }
  return iVar3;
}
