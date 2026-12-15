// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0005dbc4、DAT_0005dbbc，根据条件分支处理，返回处理结果。
// 名称：FUN_00017e3c
// 地址：0x17e3c
// 组件：init
// 反编译器：Ghidra 12.2

int FUN_00017e3c(uint param_1)

{
  int iVar1;

  if (DAT_0005dbc4 < param_1) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_0005dbbc + 0x80 + param_1;
  }
  return iVar1;
}
