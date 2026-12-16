// 功能：实现 XML_SetExternalEntityRefHandlerArg：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：XML_SetExternalEntityRefHandlerArg
// 地址：0x17a4c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_SetExternalEntityRefHandlerArg(int param_1,int param_2)

{
  if (param_2 == 0) {
    param_2 = param_1;
  }
  *(int *)(param_1 + 0x74) = param_2;
  return;
}
