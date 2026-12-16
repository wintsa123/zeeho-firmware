// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010350，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010f3a
// 地址：0x10f3a
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00010f3a(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_00010350(*param_1,param_1[1],param_2,param_3,param_4,param_5,param_6);
  if (*param_4 == 9999) {
    *param_4 = 0x7fffffff;
  }
  return;
}
