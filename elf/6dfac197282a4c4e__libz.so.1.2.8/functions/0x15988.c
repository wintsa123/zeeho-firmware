// 功能：实现 inflateGetHeader：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe，返回处理结果。
// 名称：inflateGetHeader
// 地址：0x15988
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 inflateGetHeader(int param_1,int param_2)

{
  int iVar1;

  if (((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) ||
     (-1 < *(int *)(iVar1 + 8) << 0x1e)) {
    return 0xfffffffe;
  }
  *(int *)(iVar1 + 0x20) = param_2;
  *(undefined4 *)(param_2 + 0x30) = 0;
  return 0;
}
