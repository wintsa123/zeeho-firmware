// 功能：实现 zeros：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
// 名称：zeros
// 地址：0x18226
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void zeros(int param_1,int param_2)

{
  int iVar1;

  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    *(undefined2 *)(param_1 + iVar1 * 2) = 0;
  }
  return;
}
