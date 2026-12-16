// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007d568，根据条件分支处理，返回处理结果。
// 名称：FUN_0007d71c
// 地址：0x7d71c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0007d71c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (param_3 == 0 && param_2 == 0) {
    return 0;
  }
  uVar1 = FUN_0007d568();
  return uVar1;
}
