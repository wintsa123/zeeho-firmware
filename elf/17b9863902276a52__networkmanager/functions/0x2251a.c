// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000224dc，读写参数对象字段。
// 名称：FUN_0002251a
// 地址：0x2251a
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_0002251a(int param_1)

{
  FUN_000224dc(param_1,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  *(int *)(param_1 + 0xc) = param_1 + 4;
  *(int *)(param_1 + 0x10) = param_1 + 4;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}
