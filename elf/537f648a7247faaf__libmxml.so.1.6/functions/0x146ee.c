// 功能：实现 mxmlIndexEnum：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mxmlIndexEnum
// 地址：0x146ee
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlIndexEnum(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0xc), *(int *)(param_1 + 4) <= iVar1)) {
    return 0;
  }
  *(int *)(param_1 + 0xc) = iVar1 + 1;
  return *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar1 * 4);
}
