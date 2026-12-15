// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00242f00，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00242f88
// 地址：0x242f88
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00242f88(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_00242f00();
  iVar2 = FUN_00242f00(param_1,param_2 + 8,param_3 + 8,param_4,8);
  if (param_5 == 0x10) {
    param_2 = param_2 + param_4 * 8;
    param_3 = param_3 + param_4 * 8;
    iVar3 = FUN_00242f00(param_1,param_2,param_3,param_4,8);
    iVar4 = FUN_00242f00(param_1,param_2 + 8,param_3 + 8,param_4,8);
    return iVar1 + iVar2 + iVar3 + iVar4;
  }
  return iVar1 + iVar2;
}
