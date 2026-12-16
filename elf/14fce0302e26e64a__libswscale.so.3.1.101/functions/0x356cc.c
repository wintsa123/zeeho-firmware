// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000356cc
// 地址：0x356cc
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000356cc(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  if (param_3 < 1) {
    return;
  }
  iVar2 = 0;
  do {
    *param_2 = *(undefined1 *)(param_4 + (uint)*(byte *)(param_1 + iVar2 * 2) * 4);
    param_2[1] = *(undefined1 *)(param_4 + (short)(ushort)*(byte *)(param_1 + iVar2 * 2) * 4 + 1);
    iVar1 = iVar2 * 2;
    iVar2 = iVar2 + 1;
    param_2[2] = *(undefined1 *)(param_4 + (short)(ushort)*(byte *)(param_1 + iVar1) * 4 + 2);
    param_2 = param_2 + 3;
  } while (param_3 != iVar2);
  return;
}
