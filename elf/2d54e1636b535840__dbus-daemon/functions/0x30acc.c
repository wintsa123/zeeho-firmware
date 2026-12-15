// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030594、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00030acc
// 地址：0x30acc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00030acc(undefined4 *param_1,undefined4 *param_2)

{
  void *__dest;

  __dest = (void *)FUN_00030594(param_1[1] + 1);
  *param_2 = __dest;
  if (__dest != (void *)0x0) {
    memcpy(__dest,(void *)*param_1,param_1[1] + 1);
  }
  return __dest != (void *)0x0;
}
