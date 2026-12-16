// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000429c8
// 地址：0x429c8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000429c8(int param_1)

{
  bool bVar1;

  bVar1 = false;
  if (*(int *)(param_1 + 0x2c) != 0) {
    bVar1 = false;
    if ((*(int *)(*(int *)(param_1 + 0x7c) + 0xfc) != 0) &&
       (bVar1 = false, *(int *)(*(int *)(param_1 + 0x7c) + 0xf4) != 0)) {
      if (*(int *)(param_1 + 0x1c) != 0) {
        return *(int *)(param_1 + 0x40) == 0 || *(int *)(param_1 + 0x40) == 0x14;
      }
      bVar1 = *(int *)(param_1 + 0x40) == 0xc;
    }
  }
  return bVar1;
}
