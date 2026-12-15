// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030b08、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00030c88
// 地址：0x30c88
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00030c88(int *param_1,void *param_2,size_t param_3)

{
  int iVar1;

  if (param_3 == 0) {
    return true;
  }
  iVar1 = FUN_00030b08(param_1,param_3);
  if (iVar1 != 0) {
    memcpy((void *)(*param_1 + (param_1[1] - param_3)),param_2,param_3);
  }
  return iVar1 != 0;
}
