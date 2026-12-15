// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x104、0x108、0x110。
// 名称：FUN_00036dec
// 地址：0x36dec
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00036dec(int param_1,int param_2)

{
  if ((((*(int *)(param_1 + 0x104) != param_2) && (*(int *)(param_1 + 0x108) != 0)) &&
      (*(int *)(param_1 + 0x110) != 0)) && (*(int *)(param_1 + 0x10c) != 0)) {
    *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
  }
  *(int *)(param_1 + 0x104) = param_2;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x104);
  return;
}
