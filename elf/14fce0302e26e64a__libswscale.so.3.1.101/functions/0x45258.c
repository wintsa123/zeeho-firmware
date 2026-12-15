// 功能：实现 sws_getCoefficients：查询、读取或获取所需数据；操作全局量 DAT_00047a64，根据条件分支处理，返回处理结果。
// 名称：sws_getCoefficients
// 地址：0x45258
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

undefined * sws_getCoefficients(uint param_1)

{
  int iVar1;

  if (param_1 < 8) {
    iVar1 = param_1 << 4;
  }
  else {
    iVar1 = 0x50;
  }
  return &DAT_00047a64 + iVar1;
}
