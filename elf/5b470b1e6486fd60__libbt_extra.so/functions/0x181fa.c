// 功能：实现 copyf：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
// 名称：copyf
// 地址：0x181fa
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void copyf(int param_1,int param_2,int param_3)

{
  int iVar1;

  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    *(undefined4 *)(param_2 + iVar1 * 4) = *(undefined4 *)(param_1 + iVar1 * 4);
  }
  return;
}
