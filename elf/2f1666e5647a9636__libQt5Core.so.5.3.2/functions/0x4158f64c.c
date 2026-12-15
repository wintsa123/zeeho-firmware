// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffc，返回处理结果。
// 名称：FUN_4158f64c
// 地址：0x4158f64c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4158f64c(int *param_1)

{
  int iVar1;

  if (*param_1 << 0x1b < 0) {
    iVar1 = *(ushort *)(param_1 + 1) + 6;
  }
  else {
    iVar1 = param_1[1] + 8;
  }
  return iVar1 + 3U & 0xfffffffc;
}
