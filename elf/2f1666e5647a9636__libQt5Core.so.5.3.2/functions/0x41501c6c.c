// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41501c6c
// 地址：0x41501c6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41501c6c(short *param_1,undefined4 param_2,short param_3)

{
  bool bVar1;
  short local_8;
  short local_6;

  local_8 = (short)param_2;
  if ((*param_1 == local_8) && (local_6 = (short)((uint)param_2 >> 0x10), param_1[1] == local_6)) {
    bVar1 = param_1[2] == param_3;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
