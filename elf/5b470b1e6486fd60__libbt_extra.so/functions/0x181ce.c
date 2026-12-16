// 功能：实现 convertsf：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
// 名称：convertsf
// 地址：0x181ce
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void convertsf(int param_1,int param_2,int param_3)

{
  int iVar1;

  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    *(int *)(param_2 + iVar1 * 4) = (int)*(short *)(param_1 + iVar1 * 2);
  }
  return;
}
