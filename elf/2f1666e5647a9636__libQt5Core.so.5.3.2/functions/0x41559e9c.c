// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41559e9c
// 地址：0x41559e9c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41559e9c(int *param_1,undefined4 param_2,uint param_3,int param_4,longlong *param_5)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  longlong lVar4;

  iVar1 = (**(code **)(*param_1 + 0x38))();
  if (iVar1 == 0) {
    if (param_4 == -1 && param_3 == 0xffffffff) {
      lVar4 = (**(code **)(*param_1 + 0x40))(param_1);
      lVar4 = lVar4 - *(longlong *)(param_1 + 4);
    }
    else {
      lVar4 = (**(code **)(*param_1 + 0x40))();
      lVar4 = lVar4 - *(longlong *)(param_1 + 4);
      iVar1 = (int)((ulonglong)lVar4 >> 0x20);
      bVar3 = param_3 < (uint)lVar4;
      if ((int)((param_4 - iVar1) - (uint)bVar3) < 0 !=
          (SBORROW4(param_4,iVar1) != SBORROW4(param_4 - iVar1,(uint)bVar3))) {
        lVar4 = CONCAT44(param_4,param_3);
      }
    }
    piVar2 = (int *)param_1[3];
    *param_5 = lVar4;
    iVar1 = *piVar2 + param_1[4] + *(int *)(*piVar2 + 0xc);
  }
  else {
    iVar1 = 0;
    *param_5 = 0xff;
  }
  return iVar1;
}
