// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0016e7f8
// 地址：0x16e7f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016e7f8(int param_1,int *param_2,int param_3)

{
  int local_c;

  local_c = param_1;
  if (*param_2 == 0) {
    local_c = param_3 + param_1;
  }
  memmove(param_2 + 1,param_2,0x18);
  *param_2 = local_c;
  return;
}
