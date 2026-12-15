// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7ffffffe。
// 名称：FUN_00029828
// 地址：0x29828
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00029828(int param_1,uint param_2,int param_3)

{
  int iVar1;

  iVar1 = 4;
  if (4 < param_3) {
    do {
      if (param_2 < *(ushort *)(param_1 + iVar1 * 2)) break;
      iVar1 = iVar1 + 4;
    } while (iVar1 < param_3);
  }
  if (iVar1 <= param_3) {
    param_3 = iVar1;
  }
  iVar1 = (param_3 + 0x7ffffffe) * 2;
  if (param_2 < *(ushort *)(param_1 + (param_3 + 0x7ffffffe) * 2)) {
    param_3 = param_3 + -2;
  }
  else {
    iVar1 = iVar1 + 4;
  }
  if (param_2 < *(ushort *)(param_1 + iVar1 + -2)) {
    param_3 = param_3 + -1;
  }
  return param_3 + -1;
}
