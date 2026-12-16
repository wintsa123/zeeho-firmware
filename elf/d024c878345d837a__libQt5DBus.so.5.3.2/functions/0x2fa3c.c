// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_0002fa3c
// 地址：0x2fa3c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002fa3c(uint *param_1,int param_2)

{
  uint uVar1;

  if (param_2 == 1) {
    uVar1 = *param_1 | 1;
  }
  else {
    uVar1 = *param_1 & 0xfffffffe;
  }
  *param_1 = uVar1;
  return;
}
