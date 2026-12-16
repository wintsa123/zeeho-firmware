// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00081e1c
// 地址：0x81e1c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00081e1c(int param_1,int param_2)

{
  if ((param_2 != 0) && (*(int *)(*(int *)(param_1 + 0x14) + 0xc) != 0)) {
    (**(code **)(*(int *)(param_1 + 0x14) + 0xc))(*(undefined4 *)(param_1 + 0x18),param_2);
  }
  return;
}
