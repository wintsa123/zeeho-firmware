// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Activate_Size，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004b0b8
// 地址：0x4b0b8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b0b8(int param_1,int *param_2)

{
  if (((*(int *)(param_1 + 0xc) != *param_2) || (*(int *)(param_1 + 0x10) != param_2[1])) ||
     (*(int *)(param_1 + 0x14) != param_2[2])) {
    return 0;
  }
  if (((*(int *)(param_1 + 0x18) == 0) == (param_2[3] != 0)) ||
     ((*(int *)(param_1 + 0x18) == 0 &&
      ((*(int *)(param_1 + 0x1c) != param_2[4] || (*(int *)(param_1 + 0x20) != param_2[5])))))) {
    return 0;
  }
  FT_Activate_Size(*(undefined4 *)(param_1 + 8));
  return 1;
}
