// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cf84，操作全局量 DAT_0009a10c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d3a0
// 地址：0x2d3a0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002d3a0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_0002cf84(param_1,0x4c,0,param_3,0);
  iVar1 = FUN_0002cf84(param_1,0x39,param_2,0,0);
  FUN_0002cf84(param_1,0x60,param_2,0,param_3);
  iVar3 = param_1[0x22];
  iVar2 = param_1[0x16];
  if (0 < iVar3) {
    *(undefined1 *)(iVar3 * 0x14 + iVar2 + -0x11) = 0x80;
  }
  if (iVar1 < 0) {
    iVar1 = iVar3 + -1;
  }
  if (*(char *)(*param_1 + 0x45) == '\0') {
    *(int *)(iVar1 * 0x14 + iVar2 + 8) = iVar3;
    return;
  }
  DAT_0009a10c = iVar3;
  return;
}
