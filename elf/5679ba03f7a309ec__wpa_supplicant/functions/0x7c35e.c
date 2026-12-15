// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00125e50，根据条件分支处理，返回处理结果。
// 名称：FUN_0007c35e
// 地址：0x7c35e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined * FUN_0007c35e(int param_1)

{
  int iVar1;

  if (param_1 == 2) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
    if (param_1 != 1) {
      return (undefined *)0x0;
    }
  }
  return &DAT_00125e50 + iVar1 * 0xc;
}
