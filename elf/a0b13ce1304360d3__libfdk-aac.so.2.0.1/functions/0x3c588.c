// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d080、FUN_0002d0a0、FUN_0002d0a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003c588
// 地址：0x3c588
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

bool FUN_0003c588(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_0002d080(0);
  if (piVar1 == (int *)0x0) {
    return true;
  }
  *param_1 = (int)piVar1;
  iVar2 = FUN_0002d0a0(0,param_2);
  *piVar1 = iVar2;
  iVar2 = FUN_0002d0a8(0,param_2);
  piVar1[1] = iVar2;
  return *piVar1 == 0 || iVar2 == 0;
}
