// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_005805c4、DAT_00580604，读写参数对象字段，使用常量 0x1ec、0x1f0、0x1f2。
// 名称：FUN_00381a68
// 地址：0x381a68
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00381a68(int param_1,int param_2)

{
  *(int *)(param_1 + 0x1ec) = param_2;
  *(ushort *)(param_1 + 0x1f0) = (ushort)(byte)(&DAT_005805c4)[param_2] << 2;
  *(ushort *)(param_1 + 0x1f2) = (ushort)(byte)(&DAT_00580604)[param_2] << 2;
  return;
}
