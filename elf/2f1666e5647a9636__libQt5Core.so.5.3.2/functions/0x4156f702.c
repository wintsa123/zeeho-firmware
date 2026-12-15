// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4156f6de，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4156f702
// 地址：0x4156f702
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4156f702(int param_1,QString *param_2)

{
  int iVar1;
  int iVar2;

  if (((*(int *)(param_1 + 0xc) == 0) || (iVar2 = FUN_4156f6de(), iVar2 == 0)) ||
     (iVar1 = operator<(param_2,(QString *)(iVar2 + 0xc)), iVar1 != 0)) {
    iVar2 = 0;
  }
  return iVar2;
}
