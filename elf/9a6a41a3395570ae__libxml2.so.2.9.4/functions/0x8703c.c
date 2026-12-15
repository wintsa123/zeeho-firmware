// 功能：实现 xmlRegExecErrInfo：处理相关业务逻辑；调用 FUN_00083e88，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlRegExecErrInfo
// 地址：0x8703c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlRegExecErrInfo(int *param_1,int *param_2)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (param_2 != (int *)0x0) {
    if (*param_1 == 0) {
      *param_2 = 0;
      uVar1 = FUN_00083e88(param_1,1);
      return uVar1;
    }
    *param_2 = param_1[0x14];
  }
  uVar1 = FUN_00083e88(param_1,1);
  return uVar1;
}
