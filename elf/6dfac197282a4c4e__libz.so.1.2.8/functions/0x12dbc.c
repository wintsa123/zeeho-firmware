// 功能：实现 deflateSetHeader：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe，返回处理结果。
// 名称：deflateSetHeader
// 地址：0x12dbc
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 deflateSetHeader(int param_1,undefined4 param_2)

{
  int iVar1;

  if (((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) ||
     (*(int *)(iVar1 + 0x18) != 2)) {
    return 0xfffffffe;
  }
  *(undefined4 *)(iVar1 + 0x1c) = param_2;
  return 0;
}
