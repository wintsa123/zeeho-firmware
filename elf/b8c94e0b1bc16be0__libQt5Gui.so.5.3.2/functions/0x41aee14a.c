// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41aee11e、memcpy，根据条件分支处理，返回处理结果。
// 名称：FUN_41aee14a
// 地址：0x41aee14a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_41aee14a(void *param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    FUN_41aee11e();
  }
  else {
    memcpy(param_1,param_2,0x44);
  }
  return param_1;
}
