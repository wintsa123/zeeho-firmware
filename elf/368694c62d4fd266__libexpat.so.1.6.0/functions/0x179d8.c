// 功能：实现 XML_SetElementHandler：设置、写入或发送数据；读写参数对象字段。
// 名称：XML_SetElementHandler
// 地址：0x179d8
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_SetElementHandler(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  *(undefined4 *)(param_1 + 0x38) = param_3;
  return;
}
