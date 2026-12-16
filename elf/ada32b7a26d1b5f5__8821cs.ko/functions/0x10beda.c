// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0010bde0，根据条件分支处理。
// 名称：FUN_0010beda
// 地址：0x10beda
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0010beda(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_0010bde0(param_1,0x38,0x3000,1);
    FUN_0010bde0(param_1,0x38,0x300,1);
  }
  else if (param_2 == 1) {
    FUN_0010bde0(param_1,0x38,0x3000,3);
    FUN_0010bde0(param_1,0x38,0x300,3);
  }
  else {
    FUN_0010bde0(param_1,0x38,0x3000,0);
    FUN_0010bde0(param_1,0x38,0x300,0);
  }
  return;
}
