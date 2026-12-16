// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d504、FUN_42020fa4，根据条件分支处理。
// 名称：FUN_4202114c
// 地址：0x4202114c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202114c(int param_1)

{
  undefined1 auStack_18 [4];
  undefined4 local_14;

  if (param_1 == 0) {
    return;
  }
  FUN_4202d504(auStack_18,param_1);
  FUN_42020fa4(auStack_18,0,local_14);
  return;
}
