// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009b650，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009bab4
// 地址：0x9bab4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0009bab4(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 4);
  if ((*(int *)(puVar1[1] + 0xc) != 0) && (puVar1[2] != 0)) {
    *puVar1 = 2;
  }
  FUN_0009b650();
  return;
}
