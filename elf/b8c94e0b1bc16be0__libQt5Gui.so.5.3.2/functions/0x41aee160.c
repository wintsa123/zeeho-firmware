// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 operator_new、FUN_41aee11e、memcpy，根据条件分支处理，返回处理结果。
// 名称：FUN_41aee160
// 地址：0x41aee160
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_41aee160(void *param_1)

{
  void *__dest;

  if (param_1 == (void *)0x0) {
    __dest = operator_new(0x44);
    FUN_41aee11e();
  }
  else {
    __dest = operator_new(0x44);
    memcpy(__dest,param_1,0x44);
  }
  return __dest;
}
