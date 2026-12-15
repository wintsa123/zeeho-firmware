// 功能：实现 xmlSchemaValueAppend：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：xmlSchemaValueAppend
// 地址：0x8a928
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaValueAppend(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0xffffffff;
  }
  *(int *)(param_1 + 4) = param_2;
  return 0;
}
