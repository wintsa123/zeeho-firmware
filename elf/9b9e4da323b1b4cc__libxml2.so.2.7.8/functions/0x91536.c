// 功能：实现 xmlTextReaderStandalone：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：xmlTextReaderStandalone
// 地址：0x91536
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderStandalone(int param_1)

{
  int iVar1;

  if ((param_1 == 0) ||
     ((iVar1 = *(int *)(param_1 + 4), iVar1 == 0 &&
      ((*(int *)(param_1 + 0x14) == 0 ||
       (iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 8), iVar1 == 0)))))) {
    return 0xffffffff;
  }
  return *(undefined4 *)(iVar1 + 0x28);
}
