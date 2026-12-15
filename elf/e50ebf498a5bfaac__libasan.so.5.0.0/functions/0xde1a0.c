// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e2d94、FUN_000e2c34，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000de1a0
// 地址：0xde1a0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_000de1a0(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    return param_1;
  }
  iVar1 = FUN_000e2d94();
  if (iVar1 != 0) {
    iVar2 = FUN_000e2c34(param_2);
    param_1 = (char *)(iVar2 + iVar1);
  }
  if (*param_1 != '.') {
    return param_1;
  }
  if (param_1[1] == '/') {
    param_1 = param_1 + 2;
  }
  return param_1;
}
