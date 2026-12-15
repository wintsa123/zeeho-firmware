// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005c1d4
// 地址：0x5c1d4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0005c1d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    __xmlRaiseError(0,0,0,0,0,5,9,2,0,0,0,0,0,param_4,0,param_3,param_4);
    return;
  }
  if ((*(int *)(param_1 + 0xd4) == 0) || (*(int *)(param_1 + 0xac) != -1)) {
    *(undefined4 *)(param_1 + 0x54) = 9;
    __xmlRaiseError(0,0,0,param_1,0,5,9,2,0,0,0,0,0,param_4,0,param_3,param_4);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}
