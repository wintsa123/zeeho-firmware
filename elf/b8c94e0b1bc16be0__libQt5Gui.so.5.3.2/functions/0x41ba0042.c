// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41ba0042
// 地址：0x41ba0042
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41ba0042(int param_1,int *param_2)

{
  if (((*(int *)(param_1 + 8) < *param_2) || (param_2[2] < *(int *)(param_1 + 0x10))) ||
     (*(int *)(param_1 + 0xc) < param_2[1])) {
    return false;
  }
  return *(int *)(param_1 + 0x14) <= param_2[3];
}
