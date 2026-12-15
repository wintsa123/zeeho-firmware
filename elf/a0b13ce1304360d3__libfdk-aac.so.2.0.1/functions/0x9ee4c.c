// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_000e5de0，根据条件分支处理，返回处理结果。
// 名称：FUN_0009ee4c
// 地址：0x9ee4c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009ee4c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = LZCOUNT(param_1);
  param_1 = param_1 >> (0x1cU - iVar1 & 0xff);
  iVar2 = 0x1e - iVar1;
  if (param_1 == 0xc) {
    iVar1 = 2;
  }
  else if (param_1 == 0xf) {
    iVar1 = 1;
  }
  else if (param_1 == 8) {
    iVar2 = 0x1d - iVar1;
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
  }
  if (param_2 == 1) {
    iVar2 = iVar2 + -4;
  }
  return *(undefined4 *)(&DAT_000e5de0 + ((param_2 & 1) * 0x24 + iVar1 * 9 + iVar2) * 4);
}
