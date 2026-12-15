// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00125e68，根据条件分支处理，返回处理结果。
// 名称：FUN_0007c44e
// 地址：0x7c44e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined * FUN_0007c44e(int param_1)

{
  int iVar1;

  if (param_1 == 0xc) {
    iVar1 = 0;
  }
  else {
    if (param_1 != 3) {
      return (undefined *)0x0;
    }
    iVar1 = 1;
  }
  return &DAT_00125e68 + iVar1 * 0xc;
}
