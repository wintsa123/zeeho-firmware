// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d33c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202d824
// 地址：0x4202d824
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202d824(int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_4202d33c(param_1,param_1[1] + 1,param_3,param_4,param_4);
  if (iVar1 != 0) {
    *(undefined1 *)(*param_1 + param_1[1] + -1) = param_2;
  }
  return iVar1 != 0;
}
